#include "include_asm.h"
#include "app/field/fldNpc.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldLocal.h"
#include "app/field/fldParty.h"
#include "app/event/fldEvt.h"

INCLUDE_ASM(fldNpcListFindById);
void *fldPtrArrayGet(void * pPath, u32 index)
{
    if (pPath)
    {
        return *((fldEnmyPath_t **)pPath + index + 2);
    }
    return (fldEnmyPath_t *)pPath;
}

INCLUDE_ASM(fldCurveApplyTransform);
fldNpc_t *fldNpcAllocate(s32 num)
{
    if (num < 1)
    {
        return NULL;
    }
    fldNpc_t *pNpc = (fldNpc_t *)gfdMemAllocCore(sizeof(fldNpc_t));
    gfdDevMemSetZero(pNpc, sizeof(fldNpc_t));
    pNpc->dir.x = 0.0f;
    pNpc->dir.y = 0.0f;
    pNpc->speed = 1.0f;
    pNpc->dir.z = 1.0f;
    pNpc->pPath = fldCurveAllocate(num);
    return pNpc;
}

void fldNpcFree(fldNpc_t *pNpc)
{
    if (pNpc)
    {
        fldCurveFree(pNpc->pPath);
        gfdMemFree(pNpc);
    }
}

#ifdef NON_MATCHING
// 20/36 words differ
fldNpc_t *fldNpcClone(fldNpc_t *pSrc)
{
    if (pSrc == NULL)
    {
        return NULL;
    }
    if (pSrc->pPath == NULL || pSrc->pPath->node_num == 0)
    {
        return NULL;
    }
    fldNpc_t *pNpc = (fldNpc_t *)gfdMemAllocCore(sizeof(fldNpc_t));
    *pNpc = *pSrc;
    pNpc->pPath = fldCurveClone(pSrc->pPath);
    return pNpc;
}
#else
INCLUDE_ASM(fldNpcClone);
#endif

INCLUDE_ASM(fldNpcCtrlTask);
INCLUDE_ASM(fldNpcCtrlUpdate);
INCLUDE_ASM(fldNpcCtrlShutdown);
INCLUDE_ASM(fldNpcCtrlPause);
INCLUDE_ASM(fldNpcCheckDataDivIndex);
INCLUDE_ASM(fldNpcReload);
INCLUDE_ASM(fldNpcSetSuspend);
INCLUDE_ASM(fldNpcCtrlRemoveAllResource);
void fldNpcRequestUpdate(fldNpcRequest *a0)
{
    if (a0)
        setupNpcData((fldNpcSet *)a0->pNpcSet);
}

INCLUDE_ASM(setupNpcData);
INCLUDE_ASM(fldNpcCtrlRemoveResource);
INCLUDE_ASM(gfdNavGenerateThread);
INCLUDE_ASM(syncResrcRead);
INCLUDE_ASM(fldNpcSetDefMotion);
INCLUDE_ASM(fldNpcFindById);
INCLUDE_ASM(fldNpcSetEmoteAnim);
INCLUDE_ASM(fldNpcCancelEngulf);
fldNpcSlot *fldNpcSetRadius(f32 radius, gfdTask *task, s64 id)
{
    fldNpcSlot *result = fldNpcFindById(task, id);
    if (!result)
        return result;
    result->radius = radius;
    return result;
}


bool fldNpcIsFieldRes(fldNpcRotateRef *a0)
{
    if (a0 == NULL)
    {
        return false;
    }
    return ((fldMapObjectExtra *)a0->pResInfo)->mode == 11;
}

#ifdef NON_MATCHING
// 7/12 words differ
void fldNpcSetFlag(fldNpcFlagTask *a0, char a1)
{
    u32 *pFlags;
    u64 bit;

    if (a0 != NULL)
    {
        pFlags = (u32 *)a0->pFlags;
        bit = (a1 & 1) ? 0x100 : 0;
        *pFlags = (*pFlags & ~0x100u) | bit;
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void fldNpcSetFlag(fldNpcFlagTask *a0, char a1)
{
    if (a0)
    {
        s32 *pFlags = (s32 *)a0->pFlags;
        s32 bit = 0;

        if (a1 & 1)
        {
            bit = 256;
        }
        *pFlags = (*pFlags & 0xFFFFFEFF) | bit;
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void fldNpcSetFlag(fldNpcFlagTask *a0, char a1)
{
    u32 *pFlags;

    if (a0)
    {
        pFlags = (u32 *)a0->pFlags;
        if (a1 & 1)
        {
            *pFlags |= 0x100;
        }
        else
        {
            *pFlags &= ~0x100;
        }
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void fldNpcSetFlag(fldNpcFlagTask *pTask, char bEnable)
{
    u32 *pFlags;

    if (pTask != NULL) {
        pFlags = (u32 *)pTask->pFlags;
        if (bEnable & 1) {
            *pFlags = (*pFlags & 0xFFFFFEFF) | 0x100;
        } else {
            *pFlags = (*pFlags & 0xFFFFFEFF);
        }
    }
}

#else
INCLUDE_ASM(fldNpcSetFlag);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldNpcResrcSetHoldFlag);
INCLUDE_ASM(fldNpcSetMeshDetach);
void fldNpcSetTimeScale(fldNpcSpeedTask *pTask, f32 scale)
{
    fldNpcSpeedWork *pWork;

    if (pTask != NULL) {
        pWork = pTask->pWork;
        if (pWork->pTask != 0) {
            f32 speed = (scale > 1.0f ? 1.0f : scale) * 1.2f;

            pWork->speedCur = scale < 0.0f ? 0.0f : speed;
        }
    }
}

INCLUDE_ASM(fldNpcIsDone);
INCLUDE_ASM(fldNpcTakeFirstUpdate);
INCLUDE_ASM(fldNpcCheckAllReady);
INCLUDE_ASM(fldNpcStateResume);
INCLUDE_ASM(fldNpcStateSearchId);
INCLUDE_ASM(fldNpcSyncFade);
INCLUDE_ASM(syncResrcBillBoardRead);
INCLUDE_ASM(fldNpcSetupMesh);
INCLUDE_ASM(fldNpcSetEnable);
INCLUDE_ASM(fldNpcCheckResrcReady);
INCLUDE_ASM(fldNpcGetExistValue);
INCLUDE_ASM(fldNpcCheckGroupBit);
INCLUDE_ASM(fldNpcCtrlGetResrcFromFbnID);
INCLUDE_ASM(fldNpcFbnIdToNpcId);
INCLUDE_ASM(fldNpcSearchByModelId);
INCLUDE_ASM(fldNpcSetLookAtFlag);
INCLUDE_ASM(fldNpcFindEntry);
INCLUDE_ASM(fldNpcSetLookAtDisable);
INCLUDE_ASM(fldNpcLookAtReset);
INCLUDE_ASM(fldNpcSetTalkIconForceDisp);
INCLUDE_ASM(fldNpcSetTalkIconUndisp);
INCLUDE_ASM(fldNpcSetTalkDisable);
INCLUDE_ASM(fldNpcSetShadowCast);
INCLUDE_ASM(fldNpcSetGreetingDisable);
INCLUDE_ASM(fldNpcSetNearPauseDisable);
INCLUDE_ASM(fldNpcTestCollision);
INCLUDE_ASM(fldNpcCtrlCheckScript);
s32 fldNpcGetIconType(fldNpcIconInfo *a0)
{
    if (a0 == NULL)
    {
        return 0;
    }
    return (a0->flags & 1) ? 7 : 5;
}

#ifdef NON_MATCHING
// 10/24 words differ
bool fldNpcIsActive(fldNpcActiveRef *pNpc)
{
    if (pNpc == NULL)
    {
        return false;
    }
    s32 isSlotActive = 0;
    appResrcFieldMng *pMng = appResrcFieldMngGet();
    if (pMng != NULL)
    {
        fldNpcSlot *pSlot = fldNpcFindById(pMng->pNpcMng, (u16)pNpc->npcId);
        if (pSlot != NULL)
        {
            isSlotActive = pSlot->flags & 1;
        }
    }
    return ~isSlotActive & ((pNpc->flags >> 5) & 1);
}
#else
INCLUDE_ASM(fldNpcIsActive);
#endif

s32 fldNpcCtrlGetIconTextNo(fldNpcPack_t *pNpcPack)
{
    if (pNpcPack)
        return pNpcPack->packHandle;
    return 0;
}

INCLUDE_ASM(fldNpcCtrlCheckAutoScript);
INCLUDE_ASM(fldNpcCtrlScriptTask);
void fldNpcCtrlStartScriptPause(gfdTask *id, char pause)
{
    ((fldNpcTask *)id->workData)->scriptPause = pause & 1;
}

INCLUDE_ASM(fldNpcStartRotate);
INCLUDE_ASM(fldNpcRotateReset);
INCLUDE_ASM(fldNpcRotateSync);
INCLUDE_ASM(fldNpcSetRotateRatio);
INCLUDE_ASM(fldNpcTurnAtTarget);
INCLUDE_ASM(fldNpcFollowCurve);
INCLUDE_ASM(fldNpcResetPosition);
INCLUDE_ASM(fldNpcSetPosAndDir);
INCLUDE_ASM(fldNpcGetTransform);
f32 fldNpcGetGreetingTime(fldNpcGreetOwner *a0)
{
    if (a0 == NULL)
    {
        return 0.0f;
    }
    return a0->pState->timer;
}

INCLUDE_ASM(fldNpcSetVisibleAll);
INCLUDE_ASM(fldNpcSetRiskFlower);
INCLUDE_ASM(fldNpcCtrlStopChaser);
INCLUDE_ASM(fldNpcCtrlStartChaser);
INCLUDE_ASM(fldNpcCtrlCheckChaseStat);
INCLUDE_ASM(fldNpcCtrlSetLookAt);
INCLUDE_ASM(fldNpcCtrlPrgAnimCtrl);
INCLUDE_ASM(fldNpcSetPathNode);
INCLUDE_ASM(fldNpcStopNow);
INCLUDE_ASM(fldNpcGetCurrentPathNode);
INCLUDE_ASM(fldNpcSetPathNode_0);
INCLUDE_ASM(fldNpcSetRunState);
INCLUDE_ASM(fldNpcSetRunStateMode);
INCLUDE_ASM(fldNpcSetEffectTarget);
INCLUDE_ASM(mdlAttachModel);
INCLUDE_ASM(fldNpcSetPartyOut);
INCLUDE_ASM(fldNpcResrcRelease);
INCLUDE_ASM(fldPartyModelReload);
INCLUDE_ASM(requestResrcRead);
INCLUDE_ASM(fldNpcIsGroupReady);
INCLUDE_ASM(fldPartyModelDefaultCheck);
#ifdef NON_MATCHING
// 11/28 words differ
s64 fldNpcResetState(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    if (pWork == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t_2A0_t *pQueue = pWork->pQueue;
    if (pQueue == NULL)
    {
        return 1;
    }
    if ((u64)pQueue->entryTag >> 58 != 11)
    {
        return 1;
    }
    gfdNpcHolder *pNpc = pQueue->pNpc;
    if (pNpc == NULL)
    {
        return 1;
    }
    fldEvtCmdTableFlagWriteParam *pFlagParam = (fldEvtCmdTableFlagWriteParam *)pNpc->pFlagParam;
    if (pFlagParam->tableType == 11)
    {
        pFlagParam->tableType = pFlagParam->tableKey;
    }
    return fldNpcCheckAllReady((gfdTask *)pNpc);
}
#else
INCLUDE_ASM(fldNpcResetState);
#endif

INCLUDE_ASM(fldNpcInitItemArray);
INCLUDE_ASM(fldResrcLightCreate);
INCLUDE_ASM(fldEmyResrcRelease);
INCLUDE_ASM(fldNpcCollectTransforms);
INCLUDE_ASM(fldNpcSetDataDivIndex);
INCLUDE_ASM(fldNpcResrcHintArrayCreate);
INCLUDE_ASM(fldNpcSetNameId);
INCLUDE_ASM(fldNpcGetNameId);
void fldNpcSetMapObjectKind(fldMapObjectWork *a0)
{
    if (a0 != NULL)
    {
        a0->pParam->mode = 12;
    }
}

INCLUDE_ASM(fldNpcUpdateGroups);
INCLUDE_ASM(fldMainNpcUpdate);
INCLUDE_ASM(fldNpcAddToGroup);
INCLUDE_ASM(fldNpcModelIdGetGroup);
INCLUDE_ASM(fldMatrixInvert);
INCLUDE_ASM(fldNpcResrcFree);
INCLUDE_ASM(fldFreeBufferWhenDone);
INCLUDE_ASM(fldFreeWorkDataC);
INCLUDE_ASM(fldFreePakWhenDone);
INCLUDE_ASM(fldTaskFreeWorkData);
INCLUDE_ASM(fldNpcAttachModelDetach);
INCLUDE_ASM(fldNpcIconRemove);
INCLUDE_ASM(fldNpcUpdateIconFade);
INCLUDE_ASM(fldFieldTaskFreeWorkData);
INCLUDE_ASM(fldNpcCtrlScriptUpdate);
INCLUDE_ASM(fldFreeWorkDataE);
INCLUDE_ASM(fldNpcUpdateRotation);
