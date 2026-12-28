#include "include_asm.h"
#include "app/field/fldScrMisc.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/device/pakFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldScrUnitSyncTransform);
s64 fldScrReturnZero()
{
    return 0;
}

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
void fldScrModelRotateShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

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
gfdTask *fldScrModelUnitTranslate(u64 *pUnit, _VmathVector3 *pPos, s16 a2)
{
    return fldScrUnitTranslateStart((fldUnit_t *)pUnit, pPos, NULL, a2, 0, 0.0f, 0.0f);
}

INCLUDE_ASM(fldScrModelDirTranslate);
INCLUDE_ASM(fldScrModelDstTranslate);
INCLUDE_ASM(fldScrModelTranslateSetFlag);
INCLUDE_ASM(fldScrUnitMoveFloatingStart);
INCLUDE_ASM(fldScrUnitTranslateCameraUpdate);
void fldScrTaskWorkFreeShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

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
void fldScrModelAddMotionShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

u32 fldScrMotionIdGet(u32 index)
{
    return FLD_SCR_MOTION_ID_TABLE[index];
}

INCLUDE_ASM(fldScrModelCloneAddMotionGetResrc);
INCLUDE_ASM(fldScrModelLoadSync);
bool fldScrModelAnimBlendDone(appResrcUnit *model)
{
    u32 blending = appResrcAnimationCheckBlend(model, 0);

    return (~blending & 1) != 0;
}

INCLUDE_ASM(fldScrModelEndAnimStart);
INCLUDE_ASM(fldScrResAnimTaskUpdate);
void fldScrModelEndAnimShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldScrCameraZoomStart);
INCLUDE_ASM(fldScrCameraZoomUpdate);
void fldScrCameraZoomShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldScrLoadPathStart);
INCLUDE_ASM(fldScrLoadPathUpdate);
INCLUDE_ASM(fldScrLoadPathShutdown);
fldCurve_t *fldScrLoadPathGetSpline(fldScrLoadPathArg *pArg)
{
    return pArg->pPathRef->pCurve;
}

bool fldScrLoadPathSync(fldScrPathSyncOwner *pOwner)
{
    return pOwner->pFlag->pending != 0;
}

void fldScrLoadPathDestroy(fldScrPathDestroyOwner *pOwner)
{
    pOwner->pFlag->flags |= 1;
}

INCLUDE_ASM(fldScrBossScriptStart);
INCLUDE_ASM(fldScrBossScriptUpdate);
void fldScrBossScriptShutdown(gfdTask *id)
{
    fldEnemyEncountCmdWork *work = (fldEnemyEncountCmdWork *)id->workData;
    PAK_FILE *pak = work->pPakFile;

    if (pak)
    {
        freePakFile(pak);
    }
    gfdMemFree(work);
}

INCLUDE_ASM(fldScrSchObjBeginStart);
INCLUDE_ASM(fldScrSchObjBeginUpdate);
void fldScrSchObjBeginShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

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
