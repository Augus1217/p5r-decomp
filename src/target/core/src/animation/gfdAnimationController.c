#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/animation/gfdAnimation.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldProperty.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "target/core/src/animation/gfdBipedIK.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/field/fldPC.h"

void gfdAnimControllerRelease(gfdAnimController *pAnimCtrl)
{
    if (pAnimCtrl->neck)
    {
        gfdAnimationRelease(pAnimCtrl->neck->pAnimHead);
        gfdAnimationRelease(pAnimCtrl->neck->pAnimMid);
        gfdAnimationRelease(pAnimCtrl->neck->pAnimNeck);
        gfdAnimationRelease(pAnimCtrl->neck->pAnimTail);
        gfdMemFree(pAnimCtrl->neck);
    }
    if (pAnimCtrl->effector)
    {
        gfdAnimEffectorRelease((gfdAnimEffector *)pAnimCtrl->effector);
    }
    if (pAnimCtrl->interpolator)
    {
        gfdAnimInterpolatorRelease((gfdAnimInterpolator *)pAnimCtrl->interpolator);
    }
    if (pAnimCtrl->baseArray)
    {
        gfdItemArrayRelease(pAnimCtrl->baseArray);
    }
    if (pAnimCtrl->additionalArray)
    {
        gfdItemArrayRelease(pAnimCtrl->additionalArray);
    }
    if (pAnimCtrl->bipedIK)
    {
        gfdBipedIKRelease((gfdBipedIK *)pAnimCtrl->bipedIK);
    }
    gfdMemFree(pAnimCtrl);
}

INCLUDE_ASM(gfdAnimControllerClone);
#ifdef NON_MATCHING
// 42/100 words differ
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    gfdAnimation *pAnim;
    gfdAnimEffector *pEffector;

    if ((u32)pArray->count > anim)
    {
        if ((u16)pAnimCtrl->track[track].type >= 2)
        {
            gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
            pArray = pAnimCtrl->baseArray;
        }
        s64 offset = pArray->element * (s64)(s32)anim;
        pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
        gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, blend, weight, flags, weight < 1.0f ? 2 : 1);
        pAnimCtrl->track[track].type = 1;
        pAnimCtrl->track[track].number = anim;
        pEffector = (gfdAnimEffector *)pAnimCtrl->effector;
        if (pEffector != NULL)
        {
            if (pAnimCtrl->flags & 8)
            {
                if (pAnim->flags & 0x10000000)
                {
                    gfdAnimEffectorSetEffect(pEffector, track, (gfdAnimationEffect *)pAnim->effect);
                    if (track != 0)
                    {
                        return;
                    }
                    goto neck;
                }
                gfdAnimEffectorDetachLoopEffect(pEffector, track);
            }
            if (track == 0)
            {
neck:
                if (pAnimCtrl->flags & 4)
                {
                    pEffector = (gfdAnimEffector *)pAnimCtrl->effector;
                    if (weight == 1.0f && (pAnim->flags & 0x20000000))
                    {
                        gfdAnimEffectorStartNeck(pEffector);
                    }
                    else
                    {
                        gfdAnimEffectorStopNeck(pEffector);
                    }
                }
            }
        }
    }
}

#else
INCLUDE_ASM(gfdAnimControllerSetAnimation);
#endif

INCLUDE_ASM(gfdAnimControllerClearAnimation);
INCLUDE_ASM(gfdAnimControllerSetAnimationInside);
void gfdAnimControllerSetAdditionalAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->additionalArray;

    if (pArray->count > anim) {
        gfdAnimControllerTrack *pTrack = &pAnimCtrl->track[track];
        s16 *pType = &pTrack->type;

        if ((u16)*pType != 0 && (u16)*pType != 2) {
            gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
            pArray = pAnimCtrl->additionalArray;
        }
        s64 offset = pArray->element * (s64)(s32)anim;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
        f32 useBlend = 0.0f;

        if ((pAnim->flags & 0x4000000) == 0) {
            useBlend = blend;
        }
        gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, useBlend, weight, flags, 3);
        *pType = 2;
        pAnimCtrl->track[track].number = anim;
    }
}


s32 gfdAnimControllerGetActiveSequence(gfdAnimController *controller, u32 track)
{
    u32 mask = (u16)controller->track[track].slotMask;

    if (((mask >> controller->track[track].slotCurrent) & 1) != 0)
    {
        return (u16)controller->track[track].type;
    }
    return 0;
}

u32 gfdAnimControllerGetAnimationNumber(gfdAnimController *pAnimCtrl, u32 track)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    if ((mask >> slot) & 1) {
        return pAnimCtrl->track[track].number;
    }
    return -1;
}

INCLUDE_ASM(gfdAnimControllerUpdate);
#ifdef NON_MATCHING
// 81/96 words differ
char gfdAnimControllerGetBoundingBox(gfdAnimController *pAnimCtrl, gfdBoundingBox *pOut)
{
    gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    gfdAnimSequence *pSeq;
    u32 mask;
    s32 count;
    f32 maxX = -3.402823e+38f;
    f32 maxY = -3.402823e+38f;
    f32 maxZ = -3.402823e+38f;
    f32 minX = 3.402823e+38f;
    f32 minY = 3.402823e+38f;
    f32 minZ = 3.402823e+38f;

    if (!pInterp->sequenceMask)
    {
        return 0;
    }
    pOut->max[0] = maxX;
    pOut->max[1] = maxY;
    pOut->max[2] = maxZ;
    pOut->min[0] = minX;
    pOut->min[1] = minY;
    pOut->min[2] = minZ;
    count = 0;
    pSeq = pInterp->sequence;
    for (mask = pInterp->sequenceMask; mask; mask >>= 1, pSeq++)
    {
        gfdAnimation *pAnim;

        if (!(mask & 1))
        {
            continue;
        }
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (!(pAnim->flags & 0x40000000))
        {
            continue;
        }
        if (maxX < ((gfdBoundingBox *)pAnim->boundingBox)->max[0])
        {
            maxX = ((gfdBoundingBox *)pAnim->boundingBox)->max[0];
            pOut->max[0] = maxX;
        }
        if (maxY < ((gfdBoundingBox *)pAnim->boundingBox)->max[1])
        {
            maxY = ((gfdBoundingBox *)pAnim->boundingBox)->max[1];
            pOut->max[1] = maxY;
        }
        if (maxZ < ((gfdBoundingBox *)pAnim->boundingBox)->max[2])
        {
            maxZ = ((gfdBoundingBox *)pAnim->boundingBox)->max[2];
            pOut->max[2] = maxZ;
        }
        if (minX > ((gfdBoundingBox *)pAnim->boundingBox)->min[0])
        {
            minX = ((gfdBoundingBox *)pAnim->boundingBox)->min[0];
            pOut->min[0] = minX;
        }
        if (minY > ((gfdBoundingBox *)pAnim->boundingBox)->min[1])
        {
            minY = ((gfdBoundingBox *)pAnim->boundingBox)->min[1];
            pOut->min[1] = minY;
        }
        if (minZ > ((gfdBoundingBox *)pAnim->boundingBox)->min[2])
        {
            minZ = ((gfdBoundingBox *)pAnim->boundingBox)->min[2];
            pOut->min[2] = minZ;
        }
        count++;
    }
    return count != 0;
}

#else
INCLUDE_ASM(gfdAnimControllerGetBoundingBox);
#endif

void gfdAnimControllerSetSpeed(gfdAnimController *pAnimCtrl, u32 track, f32 speed)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    if ((mask >> slot) & 1)
    {
        gfdAnimInterpolatorSetFrequency(pAnimCtrl->interpolator, (u16)pAnimCtrl->track[track].slot[slot].sequence, speed);
    }
}

INCLUDE_ASM(gfdAnimControllerGetPlaybackRate);
void gfdAnimControllerSetTrackWeight(gfdAnimController *ctl, u32 track, f32 value)
{
    u16 mask = ctl->track[track].slotMask;
    u16 slot = ctl->track[track].slotCurrent;
    if ((mask >> slot) & 1)
    {
        gfdAnimInterpolatorSetSequenceWeight(ctl->interpolator, (u16)ctl->track[track].slot[slot].sequence, value);
    }
}

f32 gfdAnimControllerGetTrackWeight(gfdAnimController *ctl, u32 track)
{
    u16 mask = ctl->track[track].slotMask;
    u16 slot = ctl->track[track].slotCurrent;
    if ((mask >> slot) & 1)
    {
        return gfdAnimInterpolatorGetSequenceWeight(ctl->interpolator, (u16)ctl->track[track].slot[slot].sequence);
    }
    return 0.0f;
}

void gfdAnimControllerSetCurrentTime(gfdAnimController *pAnimCtrl, u32 track, f32 time)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    if ((mask >> slot) & 1)
    {
        gfdAnimInterpolatorSetCurrentTime(pAnimCtrl->interpolator, (u16)pAnimCtrl->track[track].slot[slot].sequence, time);
    }
}

f32 gfdAnimControllerRefreshTrack(gfdAnimController *ctl, u32 track)
{
    u16 mask = ctl->track[track].slotMask;
    u16 slot = ctl->track[track].slotCurrent;
    if ((mask >> slot) & 1)
    {
        return gfdAnimationGetSequenceTime(ctl->interpolator, (u16)ctl->track[track].slot[slot].sequence);
    }
    return 0.0f;
}

f32 gfdAnimControllerGetDuration(gfdAnimController *pAnimCtrl, u32 track)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    if ((mask >> slot) & 1)
    {
        return gfdAnimInterpolatorGetDuration(pAnimCtrl->interpolator, (u16)pAnimCtrl->track[track].slot[slot].sequence);
    }
    return 0.0f;
}

#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;

    if ((mask >> slot) & 1)
    {
        gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;

        if (pInterp)
        {
            u16 seq = pAnimCtrl->track[track].slot[slot].sequence;
            u32 bit = 1 << seq;

            if ((pInterp->sequenceMask & bit) == bit)
            {
                pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
            }
        }
    }
}

#else
INCLUDE_ASM(gfdAnimControllerSetLoop);
#endif

INCLUDE_ASM(gfdAnimControllerResume);
INCLUDE_ASM(gfdAnimControllerPause);
char gfdAnimControllerCheckActive(gfdAnimController *pAnimCtrl, u32 track)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    if ((mask >> slot) & 1) {
        return (pAnimCtrl->interpolator->seqMask >> (u16)pAnimCtrl->track[track].slot[slot].sequence) & 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 23/28 words differ
bool gfdAnimControllerCheckLoop(gfdAnimController *pAnimCtrl, u32 trackIndex)
{
    gfdAnimControllerTrack *pTrack = &pAnimCtrl->track[trackIndex];
    s64 slotIndex = (u16)pTrack->slotCurrent;
    bool result;
    gfdAnimInterpolator *pInterp;
    s64 sequence;

    if ((((u16)pTrack->slotMask >> slotIndex) & 1) == 0)
    {
        return false;
    }
    result = false;
    pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    if (pInterp)
    {
        sequence = (u16)pAnimCtrl->track[trackIndex].slot[slotIndex].sequence;
        if (((1 << sequence) & pInterp->sequenceMask) != 0)
        {
            return pInterp->sequence[sequence].flags & 1;
        }
    }
    return result;
}

#else
INCLUDE_ASM(gfdAnimControllerCheckLoop);
#endif

bool gfdAnimControllerCheckEnd(gfdAnimController *pAnimCtrl, u32 trackIndex)
{
    u16 mask = pAnimCtrl->track[trackIndex].slotMask;
    u16 slot = pAnimCtrl->track[trackIndex].slotCurrent;
    gfdAnimInterpolator *pInterp;
    u32 seqMask;
    u16 seq;
    f32 duration;
    f32 time;

    if (!((mask >> slot) & 1))
    {
        return true;
    }
    pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    seqMask = pInterp->sequenceMask;
    seq = pAnimCtrl->track[trackIndex].slot[slot].sequence;
    if (!((seqMask >> seq) & 1))
    {
        return true;
    }
    if (pInterp && (pInterp->sequence[seq].flags & 1))
    {
        return false;
    }
    duration = gfdAnimInterpolatorGetDuration(pInterp, seq);
    mask = pAnimCtrl->track[trackIndex].slotMask;
    slot = pAnimCtrl->track[trackIndex].slotCurrent;
    if ((mask >> slot) & 1)
    {
        time = gfdAnimationGetSequenceTime((gfdAnimInterpolator *)pAnimCtrl->interpolator, (u16)pAnimCtrl->track[trackIndex].slot[slot].sequence);
    }
    else
    {
        time = 0.0f;
    }
    return time >= duration;
}


s32 gfdAnimControllerCheckPause(gfdAnimController *pAnimCtrl)
{
    return pAnimCtrl->flags & 1;
}

char gfdAnimControllerCheckBlend(gfdAnimController *pAnimCtrl, u32 track)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    if ((mask >> slot) & 1) {
        return (pAnimCtrl->interpolator->seqMask >> (u16)pAnimCtrl->track[track].slot[slot].sequence) & (mask > 1);
    }
    return 0;
}

s32 gfdAnimControllerGetBaseAnimationCount(gfdAnimController *pAnimCtrl)
{
    if (pAnimCtrl->baseArray)
    {
        return pAnimCtrl->baseArray->count;
    }
    return 0;
}

s32 gfdAnimControllerGetAdditionalAnimationCount(gfdAnimController *pAnimCtrl)
{
    if (pAnimCtrl->additionalArray)
    {
        return pAnimCtrl->additionalArray->count;
    }
    return 0;
}

INCLUDE_ASM(gfdAnimControllerSetInterpolator);
gfdAnimInterpolator *gfdAnimControllerGetInterpolator(gfdAnimController *pAnimCtrl)
{
    return pAnimCtrl->interpolator;
}

void gfdAnimControllerSetEffector(gfdAnimController *pAnimCtrl, gfdAnimEffector *pAnimEffector)
{
    if (pAnimCtrl->effector)
    {
        gfdAnimEffectorRelease((gfdAnimEffector *)pAnimCtrl->effector);
        pAnimCtrl->flags &= ~8;
    }
    pAnimCtrl->effector = pAnimEffector;
    if (pAnimEffector)
    {
        pAnimCtrl->flags |= 8;
        gfdAtomicIncrement(&pAnimEffector->ref.count);
    }
}

gfdAnimEffector *gfdAnimControllerGetEffector(gfdAnimController *pAnimCtrl)
{
    return pAnimCtrl->effector;
}

bool gfdAnimControllerCheckTranslation(gfdAnimController *pAnimCtrl)
{
    u16 mask = pAnimCtrl->track[0].slotMask;
    s64 slotCurrent = (u16)pAnimCtrl->track[0].slotCurrent;

    if (((mask >> slotCurrent) & 1) != 0)
    {
        gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
        s64 sequence = (u16)pAnimCtrl->track[0].slot[slotCurrent].sequence;
        gfdAnimSequence *pSeq = ((pInterp->sequenceMask >> sequence) & 1) != 0 ? &pInterp->sequence[sequence] : NULL;
        gfdAnimation *pAnim = (gfdAnimation *)pSeq->pAnimation;

        if (pAnim)
        {
            return (u32)pAnim->flags >> 31;
        }
    }
    return false;
}


bool gfdAnimControllerCheckBaseAnimationLoop(gfdAnimController *pAnimCtrl, u32 index)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;

    if ((u32)pArray->count > index)
    {
        s64 offset = pArray->element * (s64)(s32)index;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);

        return (u32)pAnim->flags >> 31;
    }
    return false;
}

#ifdef NON_MATCHING
// 101/120 words differ
char gfdAnimControllerGetTranslation(gfdAnimController *pAnimCtrl, f32 deltaTime, _VmathVector3 *pTranslate, _VmathQuat *pRotate)
{
    u16 slot = pAnimCtrl->track[0].slotCurrent;
    gfdAnimInterpolator *pInterp;
    gfdAnimSequence *pSeq;
    gfdAnimation *pAnim;
    gfdKeySeekState seek;
    f32 time;
    f32 length;

    if (!(((u16)pAnimCtrl->track[0].slotMask >> slot) & 1))
    {
        if (pTranslate)
        {
            pTranslate->x = fldDefaultPcPoint->x;
            pTranslate->y = fldDefaultPcPoint->y;
            pTranslate->z = fldDefaultPcPoint->z;
        }
        if (!pRotate)
        {
            return 0;
        }
        pRotate->x = 0.0f;
        pRotate->y = 0.0f;
        pRotate->z = 0.0f;
        pRotate->w = 1.0f;
        return 0;
    }
    pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    pSeq = &pInterp->sequence[(u16)pAnimCtrl->track[0].slot[slot].sequence];
    if (!((pInterp->sequenceMask >> (u16)pAnimCtrl->track[0].slot[slot].sequence) & 1))
    {
        pSeq = NULL;
    }
    pAnim = (gfdAnimation *)pSeq->pAnimation;
    if (!pAnim)
    {
        if (pTranslate)
        {
            pTranslate->x = fldDefaultPcPoint->x;
            pTranslate->y = fldDefaultPcPoint->y;
            pTranslate->z = fldDefaultPcPoint->z;
        }
        if (!pRotate)
        {
            return 0;
        }
        pRotate->x = 0.0f;
        pRotate->y = 0.0f;
        pRotate->z = 0.0f;
        pRotate->w = 1.0f;
        return 0;
    }
    if (!(pAnim->flags & 0x80000000))
    {
        return 0;
    }
    time = pSeq->currentTime + pSeq->frequency * deltaTime;
    length = pAnim->duration;
    if (time >= length)
    {
        if (length > 0.0f && (pSeq->flags & 1))
        {
            do
            {
                time -= length;
            } while (time >= length);
        }
        else
        {
            time = length;
        }
    }
    else if (time < 0.0f)
    {
        if (length > 0.0f && (pSeq->flags & 1))
        {
            do
            {
                time = length + time;
            } while (time > 0.0f);
        }
        else
        {
            time = 0.0f;
        }
    }
    seek.flags = 0;
    gfdKeyNodeMakeKeySeek(&seek, (u32 *)pAnim->translation + 8, time);
    if (seek.flags & 1)
    {
        if (pTranslate)
        {
            pTranslate->x = seek.posX;
            pTranslate->y = seek.posY;
            pTranslate->z = seek.posZ;
        }
        if (pRotate)
        {
            pRotate->x = seek.posW;
            pRotate->y = seek.targetX;
            pRotate->z = seek.targetY;
            pRotate->w = seek.targetZ;
        }
    }
    else
    {
        if (pTranslate)
        {
            pTranslate->x = fldDefaultPcPoint->x;
            pTranslate->y = fldDefaultPcPoint->y;
            pTranslate->z = fldDefaultPcPoint->z;
        }
        if (pRotate)
        {
            pRotate->x = 0.0f;
            pRotate->y = 0.0f;
            pRotate->z = 0.0f;
            pRotate->w = 1.0f;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(gfdAnimControllerGetTranslation);
#endif

INCLUDE_ASM(gfdAnimControllerGetBlendingTranslation);
bool gfdAnimControllerCheckExistAnimation(gfdAnimController *pAnimCtrl, u32 anim)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;

    if (pArray && (u32)pArray->count > anim)
    {
        s64 offset = pArray->element * (s64)(s32)anim;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);

        return pAnim && pAnim->numJoints != 0;
    }
    return false;
}


bool gfdAnimControllerCheckExistAdditionalAnimation(gfdAnimController *pAnimCtrl, u32 index)
{
    gfdItemArray *pArray = pAnimCtrl->additionalArray;

    if (pArray && (u32)pArray->count > index)
    {
        s64 offset = pArray->element * (s64)(s32)index;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);

        return pAnim && pAnim->numJoints != 0;
    }
    return false;
}

f32 gfdAnimControllerGetBaseAnimationTime(gfdAnimController *pAnimCtrl, u32 index)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    f32 time = 0.0f;
    s64 offset;
    gfdAnimation *pEntry;

    if (pArray && (u32)pArray->count > index)
    {
        offset = pArray->element * (s64)(s32)index;
        pEntry = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
        if (pEntry && pEntry->numJoints)
        {
            return pEntry->duration;
        }
    }
    return time;
}


#ifdef NON_MATCHING
// 1/16 words differ
f32 gfdAnimControllerGetBaseAnimationSpeed(gfdAnimController *pAnimCtrl, u32 index)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;

    if (pArray && (u32)pArray->count > index)
    {
        s64 offset = pArray->element * (s64)(s32)index;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);

        if (pAnim && pAnim->numJoints != 0)
        {
            return pAnim->frequency;
        }
    }
    return 1.0f;
}

#else
INCLUDE_ASM(gfdAnimControllerGetBaseAnimationSpeed);
#endif

void gfdAnimControllerReleaseBaseRange(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray **ppArray = &pAnimCtrl->baseArray;
    s32 count;
    s32 index;

    (*ppArray)->destructor = gfdAnimationReleaseDelayed;
    count = *ppArray != NULL ? (*ppArray)->count - 1 : -1;
    if (first == 0 && count <= last)
    {
        gfdItemArrayClear(*ppArray);
    }
    else
    {
        for (index = last; index >= first; index--)
        {
            gfdItemArrayRemove(*ppArray, index);
        }
    }
    (*ppArray)->destructor = gfdAnimationRelease;
}


#ifdef NON_MATCHING
// 12/80 words differ
gfdItemArray *gfdAnimControllerReleaseBaseRangeAsync(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray **ppArray = &pAnimCtrl->baseArray;
    s32 count;
    s32 index;

    (*ppArray)->destructor = gfdAnimationReleaseDelayedAsync;
    count = *ppArray != NULL ? (*ppArray)->count - 1 : -1;
    if (first == 0 && count <= last)
    {
        gfdItemArrayClear(*ppArray);
    }
    else
    {
        for (index = last; index >= first; index--)
        {
            gfdItemArrayRemove(*ppArray, index);
        }
    }
    (*ppArray)->destructor = gfdAnimationRelease;
    return *ppArray;
}

#else
INCLUDE_ASM(gfdAnimControllerReleaseBaseRangeAsync);
#endif

#ifdef NON_MATCHING
// 12/80 words differ
gfdItemArray *gfdAnimControllerReleaseAdditionalRange(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray **ppArray = &pAnimCtrl->additionalArray;
    s32 count;
    s32 index;

    (*ppArray)->destructor = gfdAnimationReleaseDelayed;
    count = *ppArray != NULL ? (*ppArray)->count - 1 : -1;
    if (first == 0 && count <= last)
    {
        gfdItemArrayClear(*ppArray);
    }
    else
    {
        for (index = last; index >= first; index--)
        {
            gfdItemArrayRemove(*ppArray, index);
        }
    }
    (*ppArray)->destructor = gfdAnimationRelease;
    return *ppArray;
}

#else
INCLUDE_ASM(gfdAnimControllerReleaseAdditionalRange);
#endif

#ifdef NON_MATCHING
// 13/120 words differ
gfdItemArray *gfdAnimControllerReleaseAdditionalRangeAsync(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray **ppArray = &pAnimCtrl->additionalArray;
    s32 count;
    s32 index;

    (*ppArray)->destructor = gfdAnimationReleaseDelayedAsync;
    count = *ppArray != NULL ? (*ppArray)->count - 1 : -1;
    if (first == 0 && count <= last)
    {
        gfdItemArrayClear(*ppArray);
    }
    else
    {
        for (index = last; index >= first; index--)
        {
            gfdItemArrayRemove(*ppArray, index);
        }
    }
    (*ppArray)->destructor = gfdAnimationRelease;
    return *ppArray;
}

#else
INCLUDE_ASM(gfdAnimControllerReleaseAdditionalRangeAsync);
#endif

INCLUDE_ASM(gfdAnimControllerSetNeck);
gfdAnimController *gfdMeshCreateAnimInterpolator(gfdStream *pStream)
{
    gfdAnimController *pAnimCtrl = (gfdAnimController *)gfdMemAllocCore(sizeof(gfdAnimController));
    s32 i;
    s32 j;

    gfdDevMemSetZero(pAnimCtrl, sizeof(gfdAnimController));
    for (i = 0; i < 8; i++)
    {
        for (j = 0; j < 4; j++)
        {
            pAnimCtrl->track[i].slot[j].sequence = i * 4 + j;
        }
        pAnimCtrl->track[i].slotMask = 0;
        pAnimCtrl->track[i].slotCurrent = 0;
    }
    gfdAnimControllerStreamRead(pStream, pAnimCtrl, 0);
    return pAnimCtrl;
}

INCLUDE_ASM(gfdAnimControllerLoadStream);
INCLUDE_ASM(gfdAnimControllerCreateStreamAsync);
INCLUDE_ASM(gfdAnimControllerCreateFileAsync);
INCLUDE_ASM(gfdAnimControllerLoadJob);
bool gfdAnimControllerIsReady(gfdMesh *pMesh)
{
    return (pMesh->object.id & 0x10000000) == 0;
}

INCLUDE_ASM(gfdAnimControllerStreamRead);
#ifdef NON_MATCHING
// 3/116 words differ
s32 gfdAnimControllerStreamWrite(gfdStream *pStream, gfdAnimController *pAnimCtrl)
{
    s32 total = gfdStreamWriteUInt32(pStream, pAnimCtrl->flags);
    u32 count;
    u32 i;

    if (pAnimCtrl->baseArray)
    {
        count = pAnimCtrl->baseArray->count;
        total += gfdStreamWriteUInt32(pStream, count);
        for (i = 0; i != count; i++)
        {
            s64 offset = pAnimCtrl->baseArray->element * (s64)(s32)i;
            total += gfdAnimationStreamWrite(pStream, *(gfdAnimation **)((u8 *)pAnimCtrl->baseArray->buffer + offset));
        }
    }
    else
    {
        total += gfdStreamWriteUInt32(pStream, 0);
    }
    if (pAnimCtrl->additionalArray)
    {
        count = pAnimCtrl->additionalArray->count;
        total += gfdStreamWriteUInt32(pStream, count);
        for (i = 0; i != count; i++)
        {
            s64 offset = pAnimCtrl->additionalArray->element * (s64)(s32)i;
            total += gfdAnimationStreamWrite(pStream, *(gfdAnimation **)((u8 *)pAnimCtrl->additionalArray->buffer + offset));
        }
    }
    else
    {
        total += gfdStreamWriteUInt32(pStream, 0);
    }
    if (pAnimCtrl->flags & 4)
    {
        total = gfdAnimationStreamWrite(pStream, pAnimCtrl->neck->pAnimHead) + total;
        total = total + gfdStreamWriteFloat(pStream, *(f32 *)&pAnimCtrl->neck->poseX);
        total = gfdAnimationStreamWrite(pStream, pAnimCtrl->neck->pAnimMid) + total;
        total = total + gfdStreamWriteFloat(pStream, *(f32 *)&pAnimCtrl->neck->poseY);
        total = gfdAnimationStreamWrite(pStream, pAnimCtrl->neck->pAnimNeck) + total;
        total = total + gfdStreamWriteFloat(pStream, *(f32 *)&pAnimCtrl->neck->poseZ);
        total = gfdAnimationStreamWrite(pStream, pAnimCtrl->neck->pAnimTail) + total;
        total = total + gfdStreamWriteFloat(pStream, *(f32 *)&pAnimCtrl->neck->poseW);
    }
    return total;
}
#else
INCLUDE_ASM(gfdAnimControllerStreamWrite);
#endif
