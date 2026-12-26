#include "include_asm.h"
#include "target/core/src/animation/gfdAnimation.h"

INCLUDE_ASM(gfdAnimationReleaseDelayed);
INCLUDE_ASM(gfdAnimationRelease);
INCLUDE_ASM(gfdAnimationReleaseDelayedAsync);
INCLUDE_ASM(gfdAnimationDestroy);
INCLUDE_ASM(gfdAnimationDeleteJoint);
#ifdef NON_MATCHING
// 2/4 words differ
gfdAnimationJoint *gfdAnimationGetJoint(gfdAnimation *pAnimation, s32 index)
{
    return (gfdAnimationJoint *)pAnimation->joints + index;
}
#else
INCLUDE_ASM(gfdAnimationGetJoint);
#endif

INCLUDE_ASM(gfdAnimationStreamRead);
s64 gfdAnimationReadStream(gfdStream *pStream)
{
    return gfdAnimationStreamRead(pStream, 0);
}

INCLUDE_ASM(gfdAnimationStreamWrite);
INCLUDE_ASM(gfdAnimationNewJoint);
INCLUDE_ASM(gfdAnimInterpolatorRelease);
INCLUDE_ASM(gfdAnimationCloneInterpolator);
INCLUDE_ASM(gfdAnimInterpolatorDeactivateAnimation);
INCLUDE_ASM(gfdAnimInterpolatorActivateAnimation);
INCLUDE_ASM(gfdAnimationInterpolate);
INCLUDE_ASM(gfdAnimInterpolatorUpdate);
INCLUDE_ASM(gfdAnimInterpolatorSetCurrentTime);
INCLUDE_ASM(gfdAnimationGetSequenceTime);
#ifdef NON_MATCHING
// 2/4 words differ
void gfdAnimInterpolatorSetFrequency(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 frequency)
{
    pAnimInterp->sequence[seqNo].frequency = frequency;
}
#else
INCLUDE_ASM(gfdAnimInterpolatorSetFrequency);
#endif

void gfdAnimInterpolatorSetSequenceWeight(gfdAnimInterpolator *pAnimInterp, u32 seqNo, f32 value)
{
    pAnimInterp->sequence[seqNo].weight = value;
}

f32 gfdAnimInterpolatorGetSequenceWeight(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    return pAnimInterp->sequence[seqNo].weight;
}

f32 gfdAnimInterpolatorGetDuration(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    gfdAnimation *pAnimation = (gfdAnimation *)pAnimInterp->sequence[seqNo].pAnimation;

    if (pAnimation) {
        return pAnimation->duration;
    }
    return 0.0f;
}

void gfdAnimInterpolatorResume(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    pAnimInterp->sequence[seqNo].flags &= ~2u;
}

void gfdAnimInterpolatorPause(gfdAnimInterpolator *pAnimInterp, u32 seqNo)
{
    pAnimInterp->sequence[seqNo].flags |= 2u;
}
