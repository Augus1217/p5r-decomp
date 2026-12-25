#include "include_asm.h"
#include "app/field/fldBGObj.h"
#include "app/device/pakFile.h"
#include "app/field/fldResource.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldUnit.h"
#include "app/field/fldMain.h"
#include "target/core/src/animation/gfdAnimationKey.h"

INCLUDE_ASM(fldBGObjCtrlInit);
INCLUDE_ASM(fldBGObjReleaseRes);
INCLUDE_ASM(fldBGObjCtrlRelease);
INCLUDE_ASM(fldBGObjCtrlTaskUpdate);
INCLUDE_ASM(fldBGObjCtrlUpdate);
INCLUDE_ASM(fldBGObjUpdateMain);
INCLUDE_ASM(fldBGObjUpdateSlide);
INCLUDE_ASM(searchLightUpdate);
INCLUDE_ASM(fldBGObjCtrlPostUpdate);
#ifdef NON_MATCHING
// 13/55 words differ
gfdTask *fldBGObjDoorOpenStart(gfdTask *a1, appResrcUnit *a2)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(a1, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)a1;
    pWork->pResId = (s64)a2;
    pWork->state = 0;
    workData = a1->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return pTask;
}
#else
INCLUDE_ASM(fldBGObjDoorOpenStart);
#endif

#ifdef NON_MATCHING
// 13/56 words differ
fldBGObjDoorNotOpenStart_ret_t *fldBGObjDoorNotOpenStart(gfdTask *a1, appResrcUnit *a2)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(a1, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)a1;
    pWork->pResId = (s64)a2;
    pWork->state = 32;
    workData = a1->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return (fldBGObjDoorNotOpenStart_ret_t *)pTask;
}
#else
INCLUDE_ASM(fldBGObjDoorNotOpenStart);
#endif

INCLUDE_ASM(fldBGObjDoorOpenFadeStart);
s32 fldBGObjGetDoorFlag(fldBGObjDoorWork *a0)
{
    return a0->pDoorInfo->flags >> 7;
}

INCLUDE_ASM(fldBGObjSetDoorOpened);
INCLUDE_ASM(fldBGObjSetDoorClose);
INCLUDE_ASM(fldBGObjSearchUpdate);
INCLUDE_ASM(fldBGObjSetHitFlag);
INCLUDE_ASM(fldBGObjCheckHitEnable);
INCLUDE_ASM(fldBGObjCheckDoorSelect);
#ifdef NON_MATCHING
// 13/58 words differ
fldBGObjOrdDoorOpenStart_ret_t *fldBGObjOrdDoorOpenStart(gfdTask *a1, appResrcUnit *a2)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(a1, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)a1;
    pWork->pResId = (s64)a2;
    pWork->state = 12;
    workData = a1->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    fldUnitDetachPhysics((fldUnit_t *)&workData->fieldUnit);
    return (fldBGObjOrdDoorOpenStart_ret_t *)pTask;
}
#else
INCLUDE_ASM(fldBGObjOrdDoorOpenStart);
#endif

INCLUDE_ASM(fldBGObjStartDoorOpenArg);
INCLUDE_ASM(fldBGObjStartDoorOpen);
INCLUDE_ASM(fldBGObjStartDoorOpenImd);
INCLUDE_ASM(fldBGObjIsFixedKind);
INCLUDE_ASM(fldBGObjSelectTBoxItem);
INCLUDE_ASM(fldBGObjTBoxOpenStart);
INCLUDE_ASM(fldBGObjStartTBoxOpen);
INCLUDE_ASM(fldBGObjStartTBoxOpenSub);
INCLUDE_ASM(fldBGObjStartTBoxOpenAlt);
INCLUDE_ASM(fldBGObjTBoxUpdateResult);
INCLUDE_ASM(fldBGObjTBoxGet);
INCLUDE_ASM(fldBGObjSchItemGet);
INCLUDE_ASM(fldBGObjSetTBoxItem);
INCLUDE_ASM(fldBGObjSchRollItems);
INCLUDE_ASM(fldBGObjGetSchObjEnemy);
INCLUDE_ASM(fldBGObjSetSchParam);
INCLUDE_ASM(fldBGObjGetSchObjCoin);
INCLUDE_ASM(fldBGObjGetSchFixItem);
INCLUDE_ASM(fldBGObjSetFixItem);
INCLUDE_ASM(fldBGObjIsTBox);
INCLUDE_ASM(fldBGObjCalcDoorPose);
INCLUDE_ASM(fldBGObjFridgeOpenStart);
INCLUDE_ASM(fldBGObjFridgeUpdate);
INCLUDE_ASM(fldBGObjFridgeShutdown);
INCLUDE_ASM(fldBGObjFridgeCheckOpenEnd);
INCLUDE_ASM(fldBGObjFridgeCloseStart);
INCLUDE_ASM(fldBGObjFridgeCheckCloseEnd);
INCLUDE_ASM(fldBGObjFridgeGetResClone);
INCLUDE_ASM(fldBGObjButtonPushStart);
INCLUDE_ASM(fldBGObjSwitchOffStart);
INCLUDE_ASM(fldBGObjSwitchFailureStart);
INCLUDE_ASM(fldBGObjElevatorStart);
INCLUDE_ASM(fldBGObjOverturnTagStart);
INCLUDE_ASM(fldBGObjBreakWallStart);
INCLUDE_ASM(fldBGObjStateUpdate);
INCLUDE_ASM(fldBGObjCtrlRelease_0);
INCLUDE_ASM(fldBGObjCheckHit);
INCLUDE_ASM(fldBGObjPitfallStart);
INCLUDE_ASM(fldBGObjPitfallUpdate);
INCLUDE_ASM(fldBGObjFreeWorkData);
INCLUDE_ASM(fldBGObjSirenEnvAnimStart);
INCLUDE_ASM(fldBGObjSirenEnvAnimUpdate);
INCLUDE_ASM(fldBGObjSirenEnvAnimRelease);
INCLUDE_ASM(fldMainSetResrcFlagBit);
INCLUDE_ASM(fldBGObjSetEnvReq);
INCLUDE_ASM(fldBGObjCollectFlagged);
INCLUDE_ASM(fldBGObjUpdateSound);
INCLUDE_ASM(fldBGObjAnimApplyList);
INCLUDE_ASM(fldBGObjAnimSetFirst);
INCLUDE_ASM(fldBGObjSetFlagBit);
INCLUDE_ASM(fldBGObjGetFlagBit);
INCLUDE_ASM(fldBGObjRareSmnCtrl);
INCLUDE_ASM(fldBGObjPanelSE);
INCLUDE_ASM(fldBGObjNoticeCheck);
INCLUDE_ASM(fldBGObjReqSearchObject);
INCLUDE_ASM(fldBGObjIsActive);
INCLUDE_ASM(fldBGObjReqSearchObjectUID);
INCLUDE_ASM(fldBGObjGetSearchRatio);
INCLUDE_ASM(clearCPosIcon);
INCLUDE_ASM(fldBGObjUpdate);
INCLUDE_ASM(fldBGObjSetWireTarget);
INCLUDE_ASM(fldBGObjGetMaxSlotValue);
INCLUDE_ASM(fldBGObjCheckGimmickCameraEnable);
void fldBGObjSetGimmickCameraEnable(appResrcFieldObj3 *pObj, bool enable)
{
    appResrcFieldObjSetGimmickCameraEnable(pObj, enable);
}

INCLUDE_ASM(fldBGObjAddHitIcon);
INCLUDE_ASM(fldBGObjSetCPosIcon);
INCLUDE_ASM(fldBGObjSetDoorHitType);
INCLUDE_ASM(fldBGObjGetDoorInfo);
INCLUDE_ASM(fldBGObjCheckBackSide);
INCLUDE_ASM(fldBGObjAddGmkCameraUid);
INCLUDE_ASM(fldBGObjHasGmkCameraUid);
INCLUDE_ASM(fldBGObjCheckSetFlag);
INCLUDE_ASM(fldBGObjRecordFind);
INCLUDE_ASM(fldBGObjSetSoundPause);
INCLUDE_ASM(fldBGObjSetupSound);
INCLUDE_ASM(fldBGObjMeshUpdateColor);
INCLUDE_ASM(fldBGObjUpdate_0);
INCLUDE_ASM(fldBGObjGetSearchRatio_0);
INCLUDE_ASM(fldBGObjCalcCameraView);
INCLUDE_ASM(gfdMatrix4Inverse_0);
INCLUDE_ASM(fldBGObjInsertSearchPath);
INCLUDE_ASM(fldBGObjUpdateSoundPos);
INCLUDE_ASM(fldBGObjUpdateSearchColor);
INCLUDE_ASM(fldBGObjDoorOpenUpdate);
void fldBGObjDoorOpenShutdown(gfdTask *id)
{
    fldBGObjDoorOpenWork *work = (fldBGObjDoorOpenWork *)id->workData;
    if (work->pPakFile)
        freePakFile(work->pPakFile);
    gfdMemFree(work);
}

INCLUDE_ASM(fldBGObjTBoxOpenUpdate);
void fldBGObjTBoxOpenShutdown(gfdTask *id)
{
    fldBGObjTBoxOpenTaskWork *workData = (fldBGObjTBoxOpenTaskWork *)id->workData;

    if (workData->pResrcUnit0)
    {
        fldResourceReleaseRes(workData->pResrcUnit0);
    }
    if (workData->pResrcUnit1)
    {
        fldResourceReleaseRes(workData->pResrcUnit1);
    }
    gfdMemFree(workData);
}

INCLUDE_ASM(fldBGObjTBoxGiveItems);
INCLUDE_ASM(setTBoxCutCamera);
INCLUDE_ASM(fldBGObjButtonPushUpdate);
INCLUDE_ASM(fldUnitRestoreUpdate);
INCLUDE_ASM(fldMainSummonTask);
INCLUDE_ASM(fldUnitRestoreFree);
