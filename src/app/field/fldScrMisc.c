#include "include_asm.h"
#include "app/field/fldScrMisc.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/device/pakFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldLocal.h"
#include "app/field/fldCamera.h"
#include "app/field/fldCulling.h"
#include "target/core/src/kernel/gfdMem.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(fldScrUnitSyncTransform);
s64 fldScrReturnZero()
{
    return 0;
}

INCLUDE_ASM(fldScrTaskFreeWorkBase);
INCLUDE_ASM(fldScrLightColorInit);
#ifdef NON_MATCHING
// 15/32 words differ
gfdTask *fldCameraLockField(bool bLock)
{
    gfdTask *pFieldTask = fldLocalGetFieldTask();
    fldLocalCameraAisacWork *pWork;
    gfdTask *pCameraTask;

    if (!pFieldTask)
    {
        return pFieldTask;
    }
    pWork = (fldLocalCameraAisacWork *)pFieldTask->workData;
    if (!pWork)
    {
        return pFieldTask;
    }
    pCameraTask = pWork->pTask;
    if (bLock)
    {
        if (pCameraTask)
        {
            fldCameraSetLockState(pCameraTask, 1);
            fldCameraCancelLerp(pWork->pTask);
            fldCameraStateReset(pWork->pTask);
        }
        return (gfdTask *)fldLocalUpdateCameraAisac(pWork);
    }
    if (pCameraTask)
    {
        fldCameraSetLockState(pCameraTask, 0);
    }
    fldCullingRequestUpdate();
    return (gfdTask *)fldLocalUpdateCameraAisac(pWork);
}

#else
#ifdef NON_MATCHING
// 15/32 words differ
gfdTask *fldCameraLockField(bool bLock)
{
    gfdTask *pFieldTask = fldLocalGetFieldTask();
    if (!pFieldTask) {
        return pFieldTask;
    }
    fldLocalCameraAisacWork *pWork = (fldLocalCameraAisacWork *)pFieldTask->workData;
    if (!pWork) {
        return pFieldTask;
    }
    gfdTask *pCameraTask = pWork->pTask;
    if ((bLock & 1) == 0) {
        if (pCameraTask) {
            fldCameraSetLockState(pCameraTask, 0);
        }
        fldCullingRequestUpdate();
        return (gfdTask *)fldLocalUpdateCameraAisac(pWork);
    }
    if (pCameraTask) {
        fldCameraSetLockState(pCameraTask, 1);
        fldCameraCancelLerp(pWork->pTask);
        fldCameraStateReset(pWork->pTask);
    }
    return (gfdTask *)fldLocalUpdateCameraAisac(pWork);
}

#else
#ifdef NON_MATCHING
// 15/32 words differ
gfdTask *fldCameraLockField(bool bLock)
{
    gfdTask *pFieldTask = fldLocalGetFieldTask();
    if (pFieldTask)
    {
        fldLocalCameraAisacWork *pWork = (fldLocalCameraAisacWork *)pFieldTask->workData;
        if (pWork)
        {
            gfdTask *pCameraTask = pWork->pTask;
            if (bLock)
            {
                if (pCameraTask)
                {
                    fldCameraSetLockState(pCameraTask, 1);
                    fldCameraCancelLerp(pWork->pTask);
                    fldCameraStateReset(pWork->pTask);
                }
                return (gfdTask *)fldLocalUpdateCameraAisac(pWork);
            }
            if (pCameraTask)
            {
                fldCameraSetLockState(pCameraTask, 0);
            }
            fldCullingRequestUpdate();
            return (gfdTask *)fldLocalUpdateCameraAisac(pWork);
        }
    }
    return pFieldTask;
}
#else
INCLUDE_ASM(fldCameraLockField);
#endif

#endif

#endif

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

gfdTask *fldScrModelDirTranslate(u64 *a0, u32 *a1, s16 a2, f32 a3)
{
    return fldScrUnitTranslateStart((fldUnit_t *)a0, NULL, a1, a2, 0x8000, a3, 0.0f);
}

gfdTask *fldScrModelDstTranslate(u64 *a0, _VmathVector3 *a1, s16 a2, f32 a3)
{
    return fldScrUnitTranslateStart((fldUnit_t *)a0, a1, NULL, a2, 0x4000, 0.0f, a3);
}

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
fldMainWork_t *fldScrGetMainWork(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask)
    {
        return (fldMainWork_t *)pTask->workData;
    }
    return NULL;
}

INCLUDE_ASM(fldScrSetAfterTranslation);
void fldScrObjModelSetPosition(appResrcUnit *pRes, _VmathVector3 *pPos, _VmathQuat *pRot)
{
    appResrcSetTranslateNode(pRes, pPos);
    appResrcSetRotateNode(pRes, pRot);
    j_gfdNodeEvaluateTransformHierarchy(appResrcGetNode(pRes));
    gfdMesh *pMesh = appResrcGetMesh(pRes);
    j_gfdNodeEvaluateTransformHierarchy(pMesh->hierarchy);
    appResrcUnit *pField = NULL;
    if (pRes && (pRes->resId >> 58) == 13) {
        pField = pRes;
    }
    if (appResrcGetPhysicsSystem(pRes) && !(pField[1].stat & 4)) {
        appResrcFieldObjectRemoveBulletObject(pRes);
        appResrcFieldObjectCreateBulletObject(pRes);
    }
    appResrcFieldConnectObj(fldScrGetFieldMngResrc(), pRes);
}

INCLUDE_ASM(fldLocalUpdatePC);
f32 fldScrCalcDotRate(_VmathVector3 *pA, _VmathVector3 *pB)
{
    f32 ax = pA->x;
    f32 ay = pA->y;
    f32 az = pA->z;
    f32 bx = pB->x;
    f32 by = pB->y;
    f32 bz = pB->z;
    f32 dot = ax * bx + ay * by + az * bz;
    f32 clamped = dot < -1.0f ? -1.0f : (1.0f < dot ? 1.0f : dot);
    f32 angle = j_acosf_got(clamped);
    return fldCalcRateLinear(angle, 0.17453292f, 3.1415927f) * 0.33333334f + 0.0f;
}

INCLUDE_ASM(fldScrGmcPuzzleStart);
INCLUDE_ASM(fldScrPuzzleIsGone);
INCLUDE_ASM(fldScrGmcPuzzleParam);
INCLUDE_ASM(fldScrGmcObjMoveStart);
INCLUDE_ASM(fldScrModelTransformLerpUpdate);
INCLUDE_ASM(fldScrWorkFreeCheckedShutdown);
s32 fldScrGmcObjMoveIsGone(s32 no)
{
    char name[64];
    gfdDevMemSetZero(name, sizeof(name));
    j_sprintf_got(name, "fld_gmc_obj_move_%d", no);
    return gfdTaskFindByName(name) == NULL;
}

INCLUDE_ASM(fldScrGmcTenkeyStart);
INCLUDE_ASM(fldScrGmcTenkeySync);
INCLUDE_ASM(fldTenkeyCtrlEntry);
INCLUDE_ASM(fldTenkeyEnd);
INCLUDE_ASM(fldSmpEventTaskStart);
