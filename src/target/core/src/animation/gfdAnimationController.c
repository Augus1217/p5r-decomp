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
// 80/100 words differ
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    gfdAnimation *pAnim;
    u8 *pItems;

    if ((u32)pArray->count <= anim)
    {
        return;
    }
    if ((u16)pAnimCtrl->track[track].type >= 2)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
        pArray = pAnimCtrl->baseArray;
    }
    pItems = (u8 *)pArray->buffer;
    pAnim = *(gfdAnimation **)(pItems + pArray->element * (s64)(s32)anim);
    gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, blend, weight, flags, weight >= 1.0f ? 1 : 2);
    pAnimCtrl->track[track].type = 1;
    pAnimCtrl->track[track].number = anim;
    if (!pAnimCtrl->effector)
    {
        return;
    }
    if (pAnimCtrl->flags & 8)
    {
        if (pAnim->flags & 0x10000000)
        {
            gfdAnimEffectorSetEffect((gfdAnimEffector *)pAnimCtrl->effector, track, (gfdAnimationEffect *)pAnim->effect);
        }
        else
        {
            gfdAnimEffectorDetachLoopEffect((gfdAnimEffector *)pAnimCtrl->effector, track);
        }
    }
    if (track == 0 && (pAnimCtrl->flags & 4))
    {
        if (weight == 1.0f && (pAnim->flags & 0x20000000))
        {
            gfdAnimEffectorStartNeck((gfdAnimEffector *)pAnimCtrl->effector);
        }
        else
        {
            gfdAnimEffectorStopNeck((gfdAnimEffector *)pAnimCtrl->effector);
        }
    }
}

#else
#ifdef NON_MATCHING
// 46/100 words differ
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    gfdAnimation *pAnim;
    gfdAnimEffector *pEffector;

    if ((u32)pArray->count <= anim) {
        return;
    }
    if ((u16)pAnimCtrl->track[track].type >= 2) {
        gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
        pArray = pAnimCtrl->baseArray;
    }
    pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + pArray->element * (s64)(s32)anim);
    gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, blend, weight, flags, weight < 1.0f ? 2 : 1);
    pAnimCtrl->track[track].type = 1;
    pAnimCtrl->track[track].number = anim;
    pEffector = (gfdAnimEffector *)pAnimCtrl->effector;
    if (pEffector != NULL) {
        if (pAnimCtrl->flags & 8) {
            if (pAnim->flags & 0x10000000) {
                gfdAnimEffectorSetEffect(pEffector, track, (gfdAnimationEffect *)pAnim->effect);
                if (track != 0) {
                    return;
                }
            } else {
                gfdAnimEffectorDetachLoopEffect(pEffector, track);
                if (track != 0) {
                    return;
                }
            }
        } else if (track != 0) {
            return;
        }
        if (pAnimCtrl->flags & 4) {
            pEffector = (gfdAnimEffector *)pAnimCtrl->effector;
            if (weight == 1.0f && (pAnim->flags & 0x20000000)) {
                gfdAnimEffectorStartNeck(pEffector);
            } else {
                gfdAnimEffectorStopNeck(pEffector);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 45/100 words differ
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;

    if (pArray->count > anim) {
        gfdAnimControllerTrack *pTrack = &pAnimCtrl->track[track];
        s16 *pType = &pTrack->type;

        if ((u16)*pType >= 2) {
            gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
            pArray = pAnimCtrl->baseArray;
        }
        s64 offset = pArray->element * (s64)(s32)anim;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);

        gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, blend, weight, flags, weight < 1.0f ? 2 : 1);
        *pType = 1;
        pAnimCtrl->track[track].number = anim;
        if (pAnimCtrl->effector) {
            if (pAnimCtrl->flags & 8) {
                if (pAnim->flags & 0x10000000) {
                    gfdAnimEffectorSetEffect((gfdAnimEffector *)pAnimCtrl->effector, track, (gfdAnimationEffect *)pAnim->effect);
                } else {
                    gfdAnimEffectorDetachLoopEffect((gfdAnimEffector *)pAnimCtrl->effector, track);
                }
            }
            if (track) {
                return;
            }
            if (pAnimCtrl->flags & 4) {
                if (weight == 1.0f && (pAnim->flags & 0x20000000)) {
                    gfdAnimEffectorStartNeck((gfdAnimEffector *)pAnimCtrl->effector);
                } else {
                    gfdAnimEffectorStopNeck((gfdAnimEffector *)pAnimCtrl->effector);
                }
            }
        }
    }
}

#else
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
#ifdef NON_MATCHING
// 43/100 words differ
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    gfdAnimation *pAnim;
    s64 offset;

    if ((u32)pArray->count <= anim)
    {
        return;
    }
    if ((u16)pAnimCtrl->track[track].type >= 2)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
        pArray = pAnimCtrl->baseArray;
    }
    offset = pArray->element * (s64)(s32)anim;
    pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
    gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, blend, weight, flags, weight < 1.0f ? 2 : 1);
    pAnimCtrl->track[track].type = 1;
    pAnimCtrl->track[track].number = anim;
    if (pAnimCtrl->effector)
    {
        if (pAnimCtrl->flags & 8)
        {
            if (pAnim->flags & 0x10000000)
            {
                gfdAnimEffectorSetEffect((gfdAnimEffector *)pAnimCtrl->effector, track, (gfdAnimationEffect *)pAnim->effect);
                if (track != 0)
                {
                    return;
                }
                goto neck;
            }
            gfdAnimEffectorDetachLoopEffect((gfdAnimEffector *)pAnimCtrl->effector, track);
        }
        if (track != 0)
        {
            return;
        }
neck:
        if (pAnimCtrl->flags & 4)
        {
            if (weight == 1.0f && (pAnim->flags & 0x20000000))
            {
                gfdAnimEffectorStartNeck((gfdAnimEffector *)pAnimCtrl->effector);
            }
            else
            {
                gfdAnimEffectorStopNeck((gfdAnimEffector *)pAnimCtrl->effector);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 50/100 words differ
void gfdAnimControllerSetAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    gfdAnimControllerTrack *pTrack;
    gfdAnimation *pAnim;

    if ((u32)pArray->count <= anim)
    {
        return;
    }
    pTrack = &pAnimCtrl->track[track];
    if ((u16)pTrack->type >= 2)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
        pArray = pAnimCtrl->baseArray;
    }
    pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + pArray->element * (s64)(s32)anim);
    gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, blend, weight, flags, weight < 1.0f ? 2 : 1);
    pTrack->type = 1;
    pAnimCtrl->track[track].number = anim;
    if (pAnimCtrl->effector == NULL)
    {
        return;
    }
    if (pAnimCtrl->flags & 8)
    {
        if (pAnim->flags & 0x10000000)
        {
            gfdAnimEffectorSetEffect((gfdAnimEffector *)pAnimCtrl->effector, track, (gfdAnimationEffect *)pAnim->effect);
        }
        else
        {
            gfdAnimEffectorDetachLoopEffect((gfdAnimEffector *)pAnimCtrl->effector, track);
        }
    }
    if (track != 0 || !(pAnimCtrl->flags & 4))
    {
        return;
    }
    if (weight == 1.0f && (pAnim->flags & 0x20000000))
    {
        gfdAnimEffectorStartNeck((gfdAnimEffector *)pAnimCtrl->effector);
    }
    else
    {
        gfdAnimEffectorStopNeck((gfdAnimEffector *)pAnimCtrl->effector);
    }
}

#else
INCLUDE_ASM(gfdAnimControllerSetAnimation);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdAnimControllerClearAnimation);
INCLUDE_ASM(gfdAnimControllerSetAnimationInside);
#ifdef NON_MATCHING
// 66/72 words differ
void gfdAnimControllerSetAdditionalAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->additionalArray;
    gfdAnimation *pAnim;
    u8 *pItems;

    if ((u32)pArray->count > anim)
    {
        if ((pAnimCtrl->track[track].type | 2) != 2)
        {
            gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
            pArray = pAnimCtrl->additionalArray;
        }
        pItems = (u8 *)pArray->buffer;
        pAnim = *(gfdAnimation **)(pItems + pArray->element * (s64)(s32)anim);
        gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, (pAnim->flags & 0x4000000) ? 0.0f : blend, weight, flags, 3);
        pAnimCtrl->track[track].type = 2;
        pAnimCtrl->track[track].number = anim;
    }
}

#else
#ifdef NON_MATCHING
// 66/72 words differ
void gfdAnimControllerSetAdditionalAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->additionalArray;
    gfdAnimation *pAnim;

    if ((u32)pArray->count <= anim)
    {
        return;
    }
    if (((u16)pAnimCtrl->track[track].type | 2) != 2)
    {
        gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
        pArray = pAnimCtrl->additionalArray;
    }
    pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + pArray->element * (s64)(s32)anim);
    gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, (pAnim->flags & 0x4000000) ? 0.0f : blend, weight, flags, 3);
    pAnimCtrl->track[track].type = 2;
    pAnimCtrl->track[track].number = anim;
}

#else
#ifdef NON_MATCHING
// 40/56 words differ
void gfdAnimControllerSetAdditionalAnimation(gfdAnimController *pAnimCtrl, u32 track, u32 anim, f32 blend, f32 weight, u32 flags)
{
    gfdItemArray *pArray = pAnimCtrl->additionalArray;
    gfdAnimControllerTrack *pTrack;
    s16 *pType;
    s32 type;
    gfdAnimation *pAnim;
    f32 useBlend;

    if ((u32)pArray->count > anim) {
        pTrack = &pAnimCtrl->track[track];
        pType = &pTrack->type;
        type = (u16)*pType;
        if ((type | 2) != 2) {
            gfdAnimControllerClearAnimation(pAnimCtrl, track, 0.0f);
            pArray = pAnimCtrl->additionalArray;
        }
        pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + pArray->element * (s64)(s32)anim);
        useBlend = 0.0f;
        if ((pAnim->flags & 0x4000000) == 0) {
            useBlend = blend;
        }
        gfdAnimControllerSetAnimationInside(pAnimCtrl, track, pAnim, useBlend, weight, flags, 3);
        *pType = 2;
        pAnimCtrl->track[track].number = anim;
    }
}

#else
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

#endif

#endif

#endif

INCLUDE_ASM(gfdAnimControllerGetActiveSequence);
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
#ifdef NON_MATCHING
// 85/96 words differ
char gfdAnimControllerGetBoundingBox(gfdAnimController *pAnimCtrl, gfdBoundingBox *pOut)
{
    gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    gfdAnimSequence *pSeq;
    gfdAnimation *pAnim;
    gfdBoundingBox *pBox;
    static const gfdBoundingBox init = {
        { -3.402823e+38f, -3.402823e+38f, -3.402823e+38f },
        { 3.402823e+38f, 3.402823e+38f, 3.402823e+38f },
    };
    u32 mask;
    s32 count;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;

    if (pInterp->sequenceMask == 0)
    {
        return 0;
    }
    *pOut = init;
    maxX = -3.402823e+38f;
    maxY = -3.402823e+38f;
    maxZ = -3.402823e+38f;
    minX = 3.402823e+38f;
    minY = 3.402823e+38f;
    minZ = 3.402823e+38f;
    count = 0;
    pSeq = pInterp->sequence;
    for (mask = pInterp->sequenceMask; mask != 0; mask >>= 1, pSeq++)
    {
        if (!(mask & 1))
        {
            continue;
        }
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (!(pAnim->flags & 0x40000000))
        {
            continue;
        }
        pBox = (gfdBoundingBox *)pAnim->boundingBox;
        if (maxX < pBox->max[0])
        {
            maxX = pBox->max[0];
            pOut->max[0] = maxX;
        }
        if (maxY < pBox->max[1])
        {
            maxY = pBox->max[1];
            pOut->max[1] = maxY;
        }
        if (maxZ < pBox->max[2])
        {
            maxZ = pBox->max[2];
            pOut->max[2] = maxZ;
        }
        if (minX > pBox->min[0])
        {
            minX = pBox->min[0];
            pOut->min[0] = minX;
        }
        if (minY > pBox->min[1])
        {
            minY = pBox->min[1];
            pOut->min[1] = minY;
        }
        if (minZ > pBox->min[2])
        {
            minZ = pBox->min[2];
            pOut->min[2] = minZ;
        }
        count++;
    }
    return count != 0;
}

#else
#ifdef NON_MATCHING
// 87/96 words differ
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
        gfdBoundingBox *pBox;

        if (!(mask & 1))
        {
            continue;
        }
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (!(pAnim->flags & 0x40000000))
        {
            continue;
        }
        pBox = (gfdBoundingBox *)pAnim->boundingBox;
        if (maxX < pBox->max[0])
        {
            maxX = pBox->max[0];
            pOut->max[0] = maxX;
        }
        if (maxY < pBox->max[1])
        {
            maxY = pBox->max[1];
            pOut->max[1] = maxY;
        }
        if (maxZ < pBox->max[2])
        {
            maxZ = pBox->max[2];
            pOut->max[2] = maxZ;
        }
        if (minX > pBox->min[0])
        {
            minX = pBox->min[0];
            pOut->min[0] = minX;
        }
        if (minY > pBox->min[1])
        {
            minY = pBox->min[1];
            pOut->min[1] = minY;
        }
        if (minZ > pBox->min[2])
        {
            minZ = pBox->min[2];
            pOut->min[2] = minZ;
        }
        count++;
    }
    return count != 0;
}

#else
#ifdef NON_MATCHING
// 87/96 words differ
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
    for (mask = pInterp->sequenceMask; mask != 0; mask >>= 1, pSeq++)
    {
        gfdAnimation *pAnim;
        gfdBoundingBox *pBox;

        if (!(mask & 1))
        {
            continue;
        }
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (!(pAnim->flags & 0x40000000))
        {
            continue;
        }
        pBox = (gfdBoundingBox *)pAnim->boundingBox;
        if (maxX < pBox->max[0])
        {
            maxX = pBox->max[0];
            pOut->max[0] = maxX;
        }
        if (maxY < pBox->max[1])
        {
            maxY = pBox->max[1];
            pOut->max[1] = maxY;
        }
        if (maxZ < pBox->max[2])
        {
            maxZ = pBox->max[2];
            pOut->max[2] = maxZ;
        }
        if (minX > pBox->min[0])
        {
            minX = pBox->min[0];
            pOut->min[0] = minX;
        }
        if (minY > pBox->min[1])
        {
            minY = pBox->min[1];
            pOut->min[1] = minY;
        }
        if (minZ > pBox->min[2])
        {
            minZ = pBox->min[2];
            pOut->min[2] = minZ;
        }
        count++;
    }
    return count != 0;
}

#else
#ifdef NON_MATCHING
// 87/96 words differ
char gfdAnimControllerGetBoundingBox(gfdAnimController *pAnimCtrl, gfdBoundingBox *pOut)
{
    gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    gfdAnimSequence *pSeq;
    gfdAnimation *pAnim;
    gfdBoundingBox *pBox;
    u32 mask;
    s32 count;

    if (pInterp->sequenceMask == 0)
    {
        return 0;
    }
    pOut->max[0] = -3.402823e38f;
    pOut->max[1] = -3.402823e38f;
    pOut->max[2] = -3.402823e38f;
    pOut->min[0] = 3.402823e38f;
    pOut->min[1] = 3.402823e38f;
    pOut->min[2] = 3.402823e38f;
    count = 0;
    pSeq = pInterp->sequence;
    for (mask = pInterp->sequenceMask; mask != 0; mask >>= 1, pSeq++)
    {
        if (!(mask & 1))
        {
            continue;
        }
        pAnim = pSeq->pAnimation;
        if (!(pAnim->flags & 0x40000000))
        {
            continue;
        }
        pBox = pAnim->boundingBox;
        if (pOut->max[0] < pBox->max[0])
        {
            pOut->max[0] = pBox->max[0];
        }
        pBox = pAnim->boundingBox;
        if (pOut->max[1] < pBox->max[1])
        {
            pOut->max[1] = pBox->max[1];
        }
        pBox = pAnim->boundingBox;
        if (pOut->max[2] < pBox->max[2])
        {
            pOut->max[2] = pBox->max[2];
        }
        pBox = pAnim->boundingBox;
        if (pOut->min[0] > pBox->min[0])
        {
            pOut->min[0] = pBox->min[0];
        }
        pBox = pAnim->boundingBox;
        if (pOut->min[1] > pBox->min[1])
        {
            pOut->min[1] = pBox->min[1];
        }
        pBox = pAnim->boundingBox;
        if (pOut->min[2] > pBox->min[2])
        {
            pOut->min[2] = pBox->min[2];
        }
        count++;
    }
    return count != 0;
}

#else
#ifdef NON_MATCHING
// 82/96 words differ
char gfdAnimControllerGetBoundingBox(gfdAnimController *pAnimCtrl, gfdBoundingBox *pOut)
{
    gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    u32 mask;
    s32 count;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    gfdAnimSequence *pSeq;

    if (pInterp->sequenceMask == 0)
    {
        return 0;
    }
    pOut->max[0] = -0x1.fffffap127f;
    pOut->max[1] = -0x1.fffffap127f;
    pOut->max[2] = -0x1.fffffap127f;
    pOut->min[0] = 0x1.fffffap127f;
    pOut->min[1] = 0x1.fffffap127f;
    pOut->min[2] = 0x1.fffffap127f;
    mask = pInterp->sequenceMask;
    count = 0;
    if (mask != 0)
    {
        maxX = -0x1.fffffap127f;
        maxY = -0x1.fffffap127f;
        maxZ = -0x1.fffffap127f;
        minX = 0x1.fffffap127f;
        minY = 0x1.fffffap127f;
        minZ = 0x1.fffffap127f;
        for (pSeq = pInterp->sequence; mask != 0; mask >>= 1, pSeq++)
        {
            gfdAnimControllerNode *pNode;
            gfdAnimControllerKeyPose *pKeyPose;

            if ((mask & 1) == 0)
            {
                continue;
            }
            pNode = (gfdAnimControllerNode *)pSeq->pAnimation;
            if ((pNode->flags & 0x40) == 0)
            {
                continue;
            }
            pKeyPose = pNode->pKeyPose;
            if (maxX < pKeyPose->keyTime)
            {
                pOut->max[0] = pKeyPose->keyTime;
                pKeyPose = pNode->pKeyPose;
                maxX = pKeyPose->keyTime;
            }
            if (maxY < pKeyPose->valueX)
            {
                pOut->max[1] = pKeyPose->valueX;
                pKeyPose = pNode->pKeyPose;
                maxY = pKeyPose->valueX;
            }
            if (maxZ < pKeyPose->valueY)
            {
                pOut->max[2] = pKeyPose->valueY;
                pKeyPose = pNode->pKeyPose;
                maxZ = pKeyPose->valueY;
            }
            if (minX > pKeyPose->valueZ)
            {
                pOut->min[0] = pKeyPose->valueZ;
                pKeyPose = pNode->pKeyPose;
                minX = pKeyPose->valueZ;
            }
            if (minY > pKeyPose->valueW)
            {
                pOut->min[1] = pKeyPose->valueW;
                pKeyPose = pNode->pKeyPose;
                minY = pKeyPose->valueW;
            }
            if (minZ > pKeyPose->valueS)
            {
                minZ = pKeyPose->valueS;
                pOut->min[2] = minZ;
            }
            count++;
        }
    }
    return count != 0;
}
#else
INCLUDE_ASM(gfdAnimControllerGetBoundingBox);
#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    gfdAnimInterpolator *pInterp;
    u16 seq;
    u32 bit;

    if (!((mask >> slot) & 1))
    {
        return;
    }
    pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    if (pInterp == NULL)
    {
        return;
    }
    seq = pAnimCtrl->track[track].slot[slot].sequence;
    bit = 1 << seq;
    if (bit & pInterp->sequenceMask)
    {
        pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    gfdAnimInterpolator *pInterp;
    s64 seq;

    if ((mask >> slot) & 1)
    {
        pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
        if (pInterp)
        {
            seq = (u16)pAnimCtrl->track[track].slot[slot].sequence;
            if (((1 << seq) & pInterp->sequenceMask) != 0)
            {
                pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;

    if ((mask >> slot) & 1) {
        gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;

        if (pInterp != NULL) {
            s64 seq = (u16)pAnimCtrl->track[track].slot[slot].sequence;

            if (((1 << seq) & pInterp->sequenceMask) != 0) {
                pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;

    if (((mask >> slot) & 1) != 0)
    {
        gfdAnimController_tag_8_t *pInterp = pAnimCtrl->interpolator;
        if (pInterp != NULL)
        {
            s64 seq = (u16)pAnimCtrl->track[track].slot[slot].sequence;
            s32 bit = 1 << seq;
            if ((bit & pInterp->seqMask) != 0)
            {
                gfdAnimSequence *pSeq = &((gfdAnimInterpolator *)pInterp)->sequence[seq];
                pSeq->flags = (pSeq->flags & 0xFFFFFFFE) | (b & 1);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    gfdAnimControllerTrack *pTrack = &pAnimCtrl->track[track];
    u16 mask = pTrack->slotMask;
    s64 slot = (u16)pTrack->slotCurrent;

    if ((mask >> slot) & 1) {
        gfdAnimController_tag_8_t *pInterp = pAnimCtrl->interpolator;

        if (pInterp) {
            s64 sequence = (u16)pAnimCtrl->track[track].slot[slot].sequence;

            if (((1 << sequence) & pInterp->seqMask) != 0) {
                u32 *pFlags = (u32 *)&pInterp->unk0[32 * sequence];

                *pFlags = (*pFlags & 0xFFFFFFFE) | (b & 1);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    gfdAnimInterpolator *pInterp;
    u32 bit;
    u16 seq;

    if ((mask >> slot) & 1)
    {
        pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
        if (pInterp != NULL)
        {
            seq = pAnimCtrl->track[track].slot[slot].sequence;
            bit = 1 << seq;
            if ((pInterp->sequenceMask & bit) == bit)
            {
                pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
            }
        }
    }
}

#else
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
            s64 seq = (u16)pAnimCtrl->track[track].slot[slot].sequence;
            s32 bit = 1 << seq;

            if (bit & pInterp->sequenceMask)
            {
                pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    u16 slot = pAnimCtrl->track[track].slotCurrent;
    gfdAnimInterpolator *pInterp;
    u16 seq;
    u32 bit;

    if (!((mask >> slot) & 1))
    {
        return;
    }
    pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    if (pInterp == NULL)
    {
        return;
    }
    seq = pAnimCtrl->track[track].slot[slot].sequence;
    bit = 1 << seq;
    if (bit & pInterp->sequenceMask)
    {
        pInterp->sequence[seq].flags = (pInterp->sequence[seq].flags & ~1) | (b & 1);
    }
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
void gfdAnimControllerSetLoop(gfdAnimController *pAnimCtrl, u32 track, char b)
{
    u16 mask = pAnimCtrl->track[track].slotMask;
    s64 slotIndex = (u16)pAnimCtrl->track[track].slotCurrent;

    if (((mask >> slotIndex) & 1) != 0)
    {
        gfdAnimInterpolator *pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;

        if (pInterp)
        {
            s64 sequence = (u16)pAnimCtrl->track[track].slot[slotIndex].sequence;
            u32 bit = 1 << sequence;
            u32 flags;

            if ((bit & pInterp->sequenceMask) == 0)
            {
                return;
            }
            flags = pInterp->sequence[sequence].flags;
            pInterp->sequence[sequence].flags = (flags & 0xFFFFFFFE) | (b & 1);
        }
    }
}
#else
INCLUDE_ASM(gfdAnimControllerSetLoop);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 7/52 words differ
bool gfdAnimControllerCheckEnd(gfdAnimController *pAnimCtrl, u32 trackIndex)
{
    u16 mask = pAnimCtrl->track[trackIndex].slotMask;
    u16 slot = pAnimCtrl->track[trackIndex].slotCurrent;
    gfdAnimInterpolator *pInterp;
    u16 seq;
    f32 duration;
    f32 time;

    if (!((mask >> slot) & 1))
    {
        return true;
    }
    pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
    seq = pAnimCtrl->track[trackIndex].slot[slot].sequence;
    if (!((pInterp->sequenceMask >> seq) & 1))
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

#else
#ifdef NON_MATCHING
// 1/52 words differ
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

#else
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

#endif

#endif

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

#ifdef NON_MATCHING
// 1/36 words differ
bool gfdAnimControllerCheckTranslation(gfdAnimController *pAnimCtrl)
{
    u16 mask = pAnimCtrl->track[0].slotMask;
    u16 slot = pAnimCtrl->track[0].slotCurrent;
    gfdAnimInterpolator *pInterp;
    gfdAnimSequence *pSeq;
    u16 seq;
    gfdAnimation *pAnim;

    if ((mask >> slot) & 1)
    {
        pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
        seq = pAnimCtrl->track[0].slot[slot].sequence;
        pSeq = ((pInterp->sequenceMask >> seq) & 1) ? &pInterp->sequence[seq] : NULL;
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (pAnim != NULL)
        {
            return (u32)pAnim->flags >> 31;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
bool gfdAnimControllerCheckTranslation(gfdAnimController *pAnimCtrl)
{
    u16 mask = pAnimCtrl->track[0].slotMask;
    u16 slot = pAnimCtrl->track[0].slotCurrent;
    gfdAnimInterpolator *pInterp;
    gfdAnimSequence *pSeq;
    u16 seq;
    gfdAnimation *pAnim;

    if ((mask >> slot) & 1) {
        pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
        seq = pAnimCtrl->track[0].slot[slot].sequence;
        pSeq = ((pInterp->sequenceMask >> seq) & 1) ? &pInterp->sequence[seq] : NULL;
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (pAnim != NULL) {
            return (u32)pAnim->flags >> 31;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 1/36 words differ
bool gfdAnimControllerCheckTranslation(gfdAnimController *pAnimCtrl)
{
    u16 mask = pAnimCtrl->track[0].slotMask;
    u16 slot = pAnimCtrl->track[0].slotCurrent;
    gfdAnimInterpolator *pInterp;
    gfdAnimSequence *pSeq;
    u16 seq;
    gfdAnimation *pAnim;

    if ((mask >> slot) & 1)
    {
        pInterp = (gfdAnimInterpolator *)pAnimCtrl->interpolator;
        seq = pAnimCtrl->track[0].slot[slot].sequence;
        pSeq = ((pInterp->sequenceMask >> seq) & 1) ? &pInterp->sequence[seq] : NULL;
        pAnim = (gfdAnimation *)pSeq->pAnimation;
        if (pAnim != NULL)
        {
            return (u32)pAnim->flags >> 31;
        }
    }
    return false;
}

#else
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

#endif

#endif

#endif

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

INCLUDE_ASM(gfdAnimControllerGetTranslation);
INCLUDE_ASM(gfdAnimControllerGetBlendingTranslation);
#ifdef NON_MATCHING
// 2/40 words differ
bool gfdAnimControllerCheckExistAnimation(gfdAnimController *pAnimCtrl, u32 anim)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    gfdAnimation *pEntry;
    s64 offset;

    if (pArray == NULL || (u32)pArray->count <= anim)
    {
        return false;
    }
    offset = pArray->element * (s64)(s32)anim;
    pEntry = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
    return pEntry != NULL && pEntry->numJoints != 0;
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
bool gfdAnimControllerCheckExistAnimation(gfdAnimController *pAnimCtrl, u32 anim)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    char *pEntries;
    gfdAnimation *pAnim;

    if (pArray == NULL || (u32)pArray->count <= anim) {
        return false;
    }
    pEntries = (char *)pArray->buffer;
    pAnim = *(gfdAnimation **)(pEntries + pArray->element * (s64)(s32)anim);
    if (pAnim == NULL) {
        return false;
    }
    return pAnim->numJoints != 0;
}

#else
#ifdef NON_MATCHING
// 1/40 words differ
bool gfdAnimControllerCheckExistAnimation(gfdAnimController *pAnimCtrl, u32 anim)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;

    if (pArray != NULL && (u32)pArray->count > anim)
    {
        s64 offset = pArray->element * (s64)(s32)anim;
        gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
        if (pAnim != NULL)
        {
            return pAnim->numJoints != 0;
        }
    }
    return false;
}

#else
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

#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 5/32 words differ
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

#else
#ifdef NON_MATCHING
// 2/32 words differ
f32 gfdAnimControllerGetBaseAnimationTime(gfdAnimController *pAnimCtrl, u32 index)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    f32 time = 0.0f;

    if (pArray != NULL) {
        if ((u32)pArray->count > index) {
            s64 offset = pArray->element * (s64)(s32)index;
            gfdAnimation *pAnim = *(gfdAnimation **)(offset + (u8 *)pArray->buffer);
            if (pAnim != NULL) {
                if (pAnim->numJoints != 0) {
                    return pAnim->duration;
                }
            }
        }
    }
    return time;
}

#else
#ifdef NON_MATCHING
// 1/32 words differ
f32 gfdAnimControllerGetBaseAnimationTime(gfdAnimController *pAnimCtrl, u32 index)
{
    gfdItemArray *pArray = pAnimCtrl->baseArray;
    f32 time = 0.0f;

    if (pArray != NULL)
    {
        if ((u32)pArray->count > index)
        {
            s64 offset = pArray->element * (s64)(s32)index;
            gfdAnimation *pAnim = *(gfdAnimation **)((u8 *)pArray->buffer + offset);
            if (pAnim != NULL)
            {
                if (pAnim->numJoints != 0)
                {
                    return pAnim->duration;
                }
            }
        }
    }
    return time;
}

#else
INCLUDE_ASM(gfdAnimControllerGetBaseAnimationTime);
#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 38/80 words differ
void gfdAnimControllerReleaseBaseRange(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray *pArray;
    s32 index;
    s32 count;

    pAnimCtrl->baseArray->destructor = gfdAnimationReleaseDelayed;
    pArray = pAnimCtrl->baseArray;
    index = last;
    if (pArray != NULL) {
        count = pArray->count - 1;
        if (first != 0) {
            goto remove;
        }
    } else {
        count = -1;
        if (first != 0) {
            goto remove;
        }
    }
    if (count <= last) {
        gfdItemArrayClear(pArray);
        goto done;
    }
remove:
    if (last >= first) {
        for (;;) {
            gfdItemArrayRemove(pArray, index);
            if (index <= first) {
                break;
            }
            pArray = pAnimCtrl->baseArray;
            index--;
        }
    }
done:
    pAnimCtrl->baseArray->destructor = gfdAnimationRelease;
}

#else
#ifdef NON_MATCHING
// 39/80 words differ
void gfdAnimControllerReleaseBaseRange(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray *pArray;
    s32 index;
    s32 count;

    pAnimCtrl->baseArray->destructor = gfdAnimationReleaseDelayed;
    pArray = pAnimCtrl->baseArray;
    index = last;
    if (pArray != NULL)
    {
        count = pArray->count - 1;
        if (first != 0)
        {
            goto remove;
        }
    }
    else
    {
        count = -1;
        if (first != 0)
        {
            goto remove;
        }
    }
    if (count <= last)
    {
        gfdItemArrayClear(pArray);
        goto done;
    }
remove:
    if (last >= first)
    {
        for (;;)
        {
            gfdItemArrayRemove(pArray, index);
            if (index <= first)
            {
                break;
            }
            pArray = pAnimCtrl->baseArray;
            index--;
        }
    }
done:
    pAnimCtrl->baseArray->destructor = gfdAnimationRelease;
}

#else
#ifdef NON_MATCHING
// 35/40 words differ
void gfdAnimControllerReleaseBaseRange(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray *pArray;
    s32 index;
    s32 count;

    pAnimCtrl->baseArray->destructor = gfdAnimationReleaseDelayed;
    pArray = pAnimCtrl->baseArray;
    index = last;
    if (pArray != NULL)
    {
        count = pArray->count - 1;
    }
    else
    {
        count = -1;
    }
    if (first == 0 && count <= last)
    {
        gfdItemArrayClear(pArray);
    }
    else if (last >= first)
    {
        for (;;)
        {
            gfdItemArrayRemove(pArray, index);
            if (index <= first)
            {
                break;
            }
            pArray = pAnimCtrl->baseArray;
            index--;
        }
    }
    pAnimCtrl->baseArray->destructor = gfdAnimationRelease;
}

#else
#ifdef NON_MATCHING
// 33/40 words differ
void gfdAnimControllerReleaseBaseRange(gfdAnimController *pAnimCtrl, s32 first, s32 last)
{
    gfdItemArray *pArray;
    s32 count;
    s32 index;

    pAnimCtrl->baseArray->destructor = gfdAnimationReleaseDelayed;
    pArray = pAnimCtrl->baseArray;
    count = pArray != NULL ? pArray->count - 1 : -1;
    if (first == 0 && count <= last)
    {
        gfdItemArrayClear(pArray);
    }
    else
    {
        for (index = last; index >= first; index--)
        {
            gfdItemArrayRemove(pArray, index);
            pArray = pAnimCtrl->baseArray;
        }
    }
    pAnimCtrl->baseArray->destructor = gfdAnimationRelease;
}

#else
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

#endif

#endif

#endif

#endif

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
INCLUDE_ASM(gfdAnimControllerStreamWrite);
