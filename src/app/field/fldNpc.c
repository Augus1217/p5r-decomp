#include "include_asm.h"
#include "app/field/fldNpc.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldNpcListFindById);
INCLUDE_ASM(fldPtrArrayGet);
INCLUDE_ASM(fldCurveApplyTransform);
INCLUDE_ASM(fldNpcAllocate);
void fldNpcFree(fldNpc_t *pNpc)
{
    if (pNpc)
    {
        fldCurveFree((fldCurve_t *)pNpc->pPath);
        gfdMemFree(pNpc);
    }
}

INCLUDE_ASM(fldNpcClone);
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
#ifdef NON_MATCHING
// 1/10 words differ
fldNpcSlot *fldNpcSetRadius(f32 radius, gfdTask *task, s64 id)
{
    fldNpcSlot *result = fldNpcFindById(task, id);
    if (!result)
        return result;
    result->radius = radius;
    return result;
}
#else
INCLUDE_ASM(fldNpcSetRadius);
#endif

INCLUDE_ASM(fldNpcIsFieldRes);
INCLUDE_ASM(fldNpcSetFlag);
INCLUDE_ASM(fldNpcResrcSetHoldFlag);
INCLUDE_ASM(fldNpcSetMeshDetach);
INCLUDE_ASM(fldNpcSetTimeScale);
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
INCLUDE_ASM(fldNpcGetIconType);
INCLUDE_ASM(fldNpcIsActive);
s32 fldNpcCtrlGetIconTextNo(fldNpcPack_t *pNpcPack)
{
    if (pNpcPack)
        return pNpcPack->packHandle;
    return 0;
}

INCLUDE_ASM(fldNpcCtrlCheckAutoScript);
INCLUDE_ASM(fldNpcCtrlScriptTask);
INCLUDE_ASM(fldNpcCtrlStartScriptPause);
INCLUDE_ASM(fldNpcStartRotate);
INCLUDE_ASM(fldNpcRotateReset);
INCLUDE_ASM(fldNpcRotateSync);
INCLUDE_ASM(fldNpcSetRotateRatio);
INCLUDE_ASM(fldNpcTurnAtTarget);
INCLUDE_ASM(fldNpcFollowCurve);
INCLUDE_ASM(fldNpcResetPosition);
INCLUDE_ASM(fldNpcSetPosAndDir);
INCLUDE_ASM(fldNpcGetTransform);
INCLUDE_ASM(fldNpcGetGreetingTime);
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
INCLUDE_ASM(fldNpcResetState);
INCLUDE_ASM(fldNpcInitItemArray);
INCLUDE_ASM(fldResrcLightCreate);
INCLUDE_ASM(fldEmyResrcRelease);
INCLUDE_ASM(fldNpcCollectTransforms);
INCLUDE_ASM(fldNpcSetDataDivIndex);
INCLUDE_ASM(fldNpcResrcHintArrayCreate);
INCLUDE_ASM(fldNpcSetNameId);
INCLUDE_ASM(fldNpcGetNameId);
INCLUDE_ASM(fldNpcSetMapObjectKind);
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
