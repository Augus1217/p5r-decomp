#include "include_asm.h"
#include "app/field/fldScrMisc.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/device/pakFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldScrUnitSyncTransform);
INCLUDE_ASM(fldScrReturnZero);
INCLUDE_ASM(fldScrTaskFreeWorkBase);
INCLUDE_ASM(fldScrLightColorInit);
INCLUDE_ASM(fldCameraLockField);
INCLUDE_ASM(fldScrModelTranslateStart);
INCLUDE_ASM(fldScrResrcPoseUpdate);
INCLUDE_ASM(updateMaskObject);
INCLUDE_ASM(recursiveMaskObjectFromNode);
INCLUDE_ASM(fldScrGetFieldMngResrc);
INCLUDE_ASM(fldScrModelTranslateUpdate);
INCLUDE_ASM(fldScrTaskFreeWork);
INCLUDE_ASM(fldScrModelRotateStart);
INCLUDE_ASM(fldScrModelRotateUpdate);
INCLUDE_ASM(fldScrModelRotateShutdown);
INCLUDE_ASM(fldScrModelPathTranslateStart);
INCLUDE_ASM(fldScrModelPathTranslateUpdate);
INCLUDE_ASM(fldScrTaskFreeWorkPath);
INCLUDE_ASM(fldScrModelVisibleStart);
INCLUDE_ASM(fldScrResrcSetColor);
INCLUDE_ASM(fldScrModelFadeUpdate);
INCLUDE_ASM(fldScrTaskFreeWorkSub);
INCLUDE_ASM(fldScrModelTranslationKeyStart);
INCLUDE_ASM(fldScrModelTranslationKeyUpdate);
INCLUDE_ASM(fldScrTaskFreeWorkKey);
INCLUDE_ASM(fldScrModelAttach);
INCLUDE_ASM(fldScrModelVisibleSync);
INCLUDE_ASM(fldScrTaskFreeWorkMesh);
INCLUDE_ASM(fldScrModelDetach);
INCLUDE_ASM(fldScrModelSyncCallback);
INCLUDE_ASM(fldScrModelAdjustGround);
INCLUDE_ASM(fldScrTaskCancel);
INCLUDE_ASM(fldScrUnitTranslateStart);
INCLUDE_ASM(fldScrUnitTranslateUpdate);
INCLUDE_ASM(fldScrUnitTranslateShutdown);
gfdTask *fldScrModelUnitTranslate(u64 *a0, _VmathVector3 *a1, s16 a2)
{
    return (gfdTask *)fldScrUnitTranslateStart((fldUnit_t *)a0, a1, NULL, a2, 0, 0.0f, 0.0f);
}

INCLUDE_ASM(fldScrModelDirTranslate);
INCLUDE_ASM(fldScrModelDstTranslate);
INCLUDE_ASM(fldScrModelTranslateSetFlag);
INCLUDE_ASM(fldScrUnitMoveFloatingStart);
INCLUDE_ASM(fldScrUnitTranslateCameraUpdate);
INCLUDE_ASM(fldScrTaskWorkFreeShutdown);
INCLUDE_ASM(fldScrUnitRotateStart);
INCLUDE_ASM(fldScrUnitMoveUpdate);
INCLUDE_ASM(fldScrUnitRotateShutdown);
INCLUDE_ASM(fldScrUnitRotateEnd);
INCLUDE_ASM(fldScrUnitSetState);
INCLUDE_ASM(fldScrUnitAnimUpdate);
INCLUDE_ASM(fldScrUnitRotateFinish);
INCLUDE_ASM(fldScrPcOfsTranslate);
INCLUDE_ASM(fldScrModelTalkAnim);
INCLUDE_ASM(fldScrModelCloneAddMotionStart);
INCLUDE_ASM(fldScrModelCloneAddMotionUpdate);
INCLUDE_ASM(fldScrModelAddMotionShutdown);
u32 fldScrMotionIdGet(u32 index)
{
    return FLD_SCR_MOTION_ID_TABLE[index];
}

INCLUDE_ASM(fldScrModelCloneAddMotionGetResrc);
INCLUDE_ASM(fldScrModelLoadSync);
#ifdef NON_MATCHING
// 2/8 words differ
bool fldScrModelAnimBlendDone(appResrcUnit *model)
{
    u32 blending = appResrcAnimationCheckBlend(model, 0);

    return (~blending & 1) != 0;
}
#else
INCLUDE_ASM(fldScrModelAnimBlendDone);
#endif

INCLUDE_ASM(fldScrModelEndAnimStart);
INCLUDE_ASM(fldScrResAnimTaskUpdate);
INCLUDE_ASM(fldScrModelEndAnimShutdown);
INCLUDE_ASM(fldScrCameraZoomStart);
INCLUDE_ASM(fldScrCameraZoomUpdate);
INCLUDE_ASM(fldScrCameraZoomShutdown);
INCLUDE_ASM(fldScrLoadPathStart);
INCLUDE_ASM(fldScrLoadPathUpdate);
INCLUDE_ASM(fldScrLoadPathShutdown);
fldCurve_t *fldScrLoadPathGetSpline(fldScrLoadPathArg *a0)
{
    return (fldCurve_t *)a0->pPathRef->pCurve;
}

bool fldScrLoadPathSync(fldScrPathSyncOwner *a0)
{
    return a0->pFlag->pending != 0;
}

void fldScrLoadPathDestroy(fldScrPathDestroyOwner *a0)
{
    a0->pFlag->flags |= 1;
}

INCLUDE_ASM(fldScrBossScriptStart);
INCLUDE_ASM(fldScrBossScriptUpdate);
void fldScrBossScriptShutdown(gfdTask *id)
{
    gfdTask_tag_48_t *work = id->workData;
    PAK_FILE *pak = (PAK_FILE *)work->pRes;

    if (pak)
    {
        freePakFile(pak);
    }
    gfdMemFree(work);
}

INCLUDE_ASM(fldScrSchObjBeginStart);
INCLUDE_ASM(fldScrSchObjBeginUpdate);
INCLUDE_ASM(fldScrSchObjBeginShutdown);
INCLUDE_ASM(fldScrSchObjEndStart);
INCLUDE_ASM(fldScrSchObjEndUpdate);
INCLUDE_ASM(fldScrObjEndTaskShutdown);
INCLUDE_ASM(fldScrObjEndRequest);
INCLUDE_ASM(fldScrTraestEffectStart);
INCLUDE_ASM(fldScrEffectFadeUpdate);
INCLUDE_ASM(fldScrFadeUpdate);
INCLUDE_ASM(fldScrGetMainWork);
INCLUDE_ASM(fldScrSetAfterTranslation);
INCLUDE_ASM(fldScrObjModelSetPosition);
INCLUDE_ASM(fldLocalUpdatePC);
INCLUDE_ASM(fldScrCalcDotRate);
INCLUDE_ASM(fldScrGmcPuzzleStart);
INCLUDE_ASM(fldScrPuzzleIsGone);
INCLUDE_ASM(fldScrGmcPuzzleParam);
INCLUDE_ASM(fldScrGmcObjMoveStart);
INCLUDE_ASM(fldScrModelTransformLerpUpdate);
INCLUDE_ASM(fldScrWorkFreeCheckedShutdown);
INCLUDE_ASM(fldScrGmcObjMoveIsGone);
INCLUDE_ASM(fldScrGmcTenkeyStart);
INCLUDE_ASM(fldScrGmcTenkeySync);
INCLUDE_ASM(fldTenkeyCtrlEntry);
INCLUDE_ASM(fldTenkeyEnd);
INCLUDE_ASM(fldSmpEventTaskStart);
