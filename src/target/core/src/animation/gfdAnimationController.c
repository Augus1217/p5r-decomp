#include "include_asm.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(gfdAnimControllerRelease);
INCLUDE_ASM(gfdAnimControllerClone);
INCLUDE_ASM(gfdAnimControllerSetAnimation);
INCLUDE_ASM(gfdAnimControllerClearAnimation);
INCLUDE_ASM(gfdAnimControllerSetAnimationInside);
INCLUDE_ASM(gfdAnimControllerSetAdditionalAnimation);
INCLUDE_ASM(gfdAnimControllerGetActiveSequence);
INCLUDE_ASM(gfdAnimControllerGetAnimationNumber);
INCLUDE_ASM(gfdAnimControllerUpdate);
INCLUDE_ASM(gfdAnimControllerGetBoundingBox);
INCLUDE_ASM(gfdAnimControllerSetSpeed);
INCLUDE_ASM(gfdAnimControllerGetPlaybackRate);
INCLUDE_ASM(gfdAnimControllerSetTrackWeight);
INCLUDE_ASM(gfdAnimControllerGetTrackWeight);
INCLUDE_ASM(gfdAnimControllerSetCurrentTime);
INCLUDE_ASM(gfdAnimControllerRefreshTrack);
INCLUDE_ASM(gfdAnimControllerGetDuration);
INCLUDE_ASM(gfdAnimControllerSetLoop);
INCLUDE_ASM(gfdAnimControllerResume);
INCLUDE_ASM(gfdAnimControllerPause);
INCLUDE_ASM(gfdAnimControllerCheckActive);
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

INCLUDE_ASM(gfdAnimControllerCheckBlend);
INCLUDE_ASM(gfdAnimControllerGetBaseAnimationCount);
INCLUDE_ASM(gfdAnimControllerGetAdditionalAnimationCount);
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
INCLUDE_ASM(gfdAnimControllerIsReady);
INCLUDE_ASM(gfdAnimControllerStreamRead);
INCLUDE_ASM(gfdAnimControllerStreamWrite);
