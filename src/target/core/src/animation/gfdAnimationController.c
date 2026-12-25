#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/animation/gfdAnimation.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldProperty.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(gfdAnimControllerRelease);
INCLUDE_ASM(gfdAnimControllerClone);
INCLUDE_ASM(gfdAnimControllerSetAnimation);
INCLUDE_ASM(gfdAnimControllerClearAnimation);
INCLUDE_ASM(gfdAnimControllerSetAnimationInside);
INCLUDE_ASM(gfdAnimControllerSetAdditionalAnimation);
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
INCLUDE_ASM(gfdAnimControllerGetBoundingBox);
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

INCLUDE_ASM(gfdAnimControllerSetLoop);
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

INCLUDE_ASM(gfdAnimControllerCheckLoop);
INCLUDE_ASM(gfdAnimControllerCheckEnd);
#ifdef NON_MATCHING
// 1/3 words differ
char gfdAnimControllerCheckPause(gfdAnimController *pAnimCtrl)
{
    return pAnimCtrl->flags & 1;
}

#else
INCLUDE_ASM(gfdAnimControllerCheckPause);
#endif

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
        return pAnimCtrl->baseArray->num;
    }
    return 0;
}

s32 gfdAnimControllerGetAdditionalAnimationCount(gfdAnimController *pAnimCtrl)
{
    if (pAnimCtrl->additionalArray)
    {
        return pAnimCtrl->additionalArray->num;
    }
    return 0;
}

INCLUDE_ASM(gfdAnimControllerSetInterpolator);
gfdAnimInterpolator *gfdAnimControllerGetInterpolator(gfdAnimController *pAnimCtrl)
{
    return pAnimCtrl->interpolator;
}

INCLUDE_ASM(gfdAnimControllerSetEffector);
gfdAnimEffector *gfdAnimControllerGetEffector(gfdAnimController *pAnimCtrl)
{
    return pAnimCtrl->effector;
}

INCLUDE_ASM(gfdAnimControllerCheckTranslation);
INCLUDE_ASM(gfdAnimControllerGetTranslation);
INCLUDE_ASM(gfdAnimControllerGetBlendingTranslation);
INCLUDE_ASM(gfdAnimControllerCheckExistAnimation);
INCLUDE_ASM(gfdAnimControllerGetBaseAnimationTime);
INCLUDE_ASM(gfdAnimControllerReleaseBaseRange);
INCLUDE_ASM(gfdAnimControllerReleaseBaseRangeAsync);
INCLUDE_ASM(gfdAnimControllerReleaseAdditionalRange);
INCLUDE_ASM(gfdAnimControllerReleaseAdditionalRangeAsync);
INCLUDE_ASM(gfdAnimControllerSetNeck);
INCLUDE_ASM(gfdMeshCreateAnimInterpolator);
INCLUDE_ASM(gfdAnimControllerLoadStream);
INCLUDE_ASM(gfdAnimControllerCreateStreamAsync);
INCLUDE_ASM(gfdAnimControllerCreateFileAsync);
INCLUDE_ASM(gfdAnimControllerLoadJob);
bool gfdAnimControllerIsReady(gfdMesh *a0)
{
    return (a0->object.id & 0x10000000) == 0;
}

INCLUDE_ASM(gfdAnimControllerStreamRead);
INCLUDE_ASM(gfdAnimControllerStreamWrite);
