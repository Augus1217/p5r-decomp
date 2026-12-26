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
#include "app/field/fldCommon.h"
#include "app/data/datGlobal.h"
#include "app/data/datItem.h"
#include "app/script/scrTraceCode.h"
#include "app/field/fldLocal.h"
#include "app/field/fldMisc.h"
#include "app/unknown/appSave.h"
#include "app/sound/soundApp.h"
#include "app/field/fldResId.h"
#include "app/field/fldPC.h"
#include "app/field/fldParty.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldHit.h"

INCLUDE_ASM(fldBGObjCtrlInit);
INCLUDE_ASM(fldBGObjReleaseRes);
INCLUDE_ASM(fldBGObjCtrlRelease);
void fldBGObjCtrlTaskUpdate(gfdTask *pTask, f32 dt)
{
    fldBGObjCtrlUpdate(pTask->workData, dt);
}

INCLUDE_ASM(fldBGObjCtrlUpdate);
INCLUDE_ASM(fldBGObjUpdateMain);
INCLUDE_ASM(fldBGObjUpdateSlide);
INCLUDE_ASM(searchLightUpdate);
INCLUDE_ASM(fldBGObjCtrlPostUpdate);
#ifdef NON_MATCHING
// 13/55 words differ
gfdTask *fldBGObjDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 0;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *fldBGObjDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 0;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *fldBGObjDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 0;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return pTask;
}
#else
INCLUDE_ASM(fldBGObjDoorOpenStart);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 13/56 words differ
fldBGObjDoorNotOpenStart_ret_t *fldBGObjDoorNotOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 32;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return (fldBGObjDoorNotOpenStart_ret_t *)pTask;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
fldBGObjDoorNotOpenStart_ret_t *fldBGObjDoorNotOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 32;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return (fldBGObjDoorNotOpenStart_ret_t *)pTask;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
fldBGObjDoorNotOpenStart_ret_t *fldBGObjDoorNotOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 32;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    return (fldBGObjDoorNotOpenStart_ret_t *)pTask;
}
#else
INCLUDE_ASM(fldBGObjDoorNotOpenStart);
#endif

#endif

#endif

INCLUDE_ASM(fldBGObjDoorOpenFadeStart);
s32 fldBGObjGetDoorFlag(fldBGObjDoorWork *pDoor)
{
    return pDoor->pDoorInfo->flags >> 7;
}

INCLUDE_ASM(fldBGObjSetDoorOpened);
INCLUDE_ASM(fldBGObjSetDoorClose);
INCLUDE_ASM(fldBGObjSearchUpdate);
INCLUDE_ASM(fldBGObjSetHitFlag);
bool fldBGObjCheckHitEnable(gfdTask *pTask, s32 id)
{
    gfdTask_tag_48_t *workData = pTask->workData;
    s64 count = workData[2].field_5a0;
    char *entry = (char *)&workData[2].field_5c0 + 2;

    if (count == 0)
    {
        return true;
    }
    do
    {
        if (((s32 *)&entry[22])[0] == id)
        {
            return (*entry & 8) == 0;
        }
        entry += 64;
    } while (--count != 0);
    return true;
}

INCLUDE_ASM(fldBGObjCheckDoorSelect);
#ifdef NON_MATCHING
// 13/58 words differ
fldBGObjOrdDoorOpenStart_ret_t *fldBGObjOrdDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 12;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    fldUnitDetachPhysics((fldUnit_t *)&workData->fieldUnit);
    return (fldBGObjOrdDoorOpenStart_ret_t *)pTask;
}

#else
#ifdef NON_MATCHING
// 2/60 words differ
fldBGObjOrdDoorOpenStart_ret_t *fldBGObjOrdDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 12;
    workData = pParent->workData;
    fldUnitSetPosition((fldUnit_t *)&workData->fieldUnit, fldUnitGetSavePosition((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetRotation((fldUnit_t *)&workData->fieldUnit, (_VmathQuat *)fldUnitGetSaveRotation((fldUnit_t *)&workData->fieldUnit));
    fldUnitSetFlag((fldUnit_t *)&workData->fieldUnit, 0x40000);
    fldMenuSetLock((fldMenuWork *)workData, 1);
    fldUnitDetachPhysics((fldUnit_t *)&workData->fieldUnit);
    return (fldBGObjOrdDoorOpenStart_ret_t *)pTask;
}

#else
#ifdef NON_MATCHING
// 2/60 words differ
fldBGObjOrdDoorOpenStart_ret_t *fldBGObjOrdDoorOpenStart(gfdTask *pParent, appResrcUnit *pRes)
{
    fldBGObjDoorOpenWork *pWork = (fldBGObjDoorOpenWork *)gfdMemCalloc(1, 1728);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_door_open", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjDoorOpenUpdate, NULL, fldBGObjDoorOpenShutdown, pWork, NULL);
    gfdTask_tag_48_t *workData;

    pWork->pOwner = (s64)pParent;
    pWork->pResId = (s64)pRes;
    pWork->state = 12;
    workData = pParent->workData;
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

#endif

#endif

INCLUDE_ASM(fldBGObjStartDoorOpenArg);
INCLUDE_ASM(fldBGObjStartDoorOpen);
INCLUDE_ASM(fldBGObjStartDoorOpenImd);
#ifdef NON_MATCHING
// 8/12 words differ
bool fldBGObjIsFixedKind(u64 *id)
{
    bool result = false;

    if ((*id >> 58) == 13)
    {
        u32 kind = (u32)*id & 0xFFF;

        result = kind >= 200 && kind < 220;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
bool fldBGObjIsFixedKind(u64 *id)
{
    u64 resId = *id;

    if ((resId >> 58) != 13)
    {
        return false;
    }
    return ((u32)resId & 0xFFF) - 200 < 20;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
bool fldBGObjIsFixedKind(u64 *id)
{
    if ((*id >> 58) == 13)
    {
        return ((u32)*id & 0xFFF) - 200 < 20;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
bool fldBGObjIsFixedKind(u64 *id)
{
    return *id >> 58 == 13 && ((u32)*id & 0xFFF) - 200 < 20;
}
#else
INCLUDE_ASM(fldBGObjIsFixedKind);
#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 24/36 words differ
void fldBGObjSetFixItem(fldBGObjFixItem *pFixItem, u16 itemId, s32 count, char itemKind)
{
    scrGetMessageID();
    datSetItemTableValue(itemId, datGetItemTableValue(itemId) + count, 1);
    pFixItem->state = 0;
    pFixItem->itemId = itemId;
    pFixItem->count = count;
    pFixItem->itemKind = itemKind;
}

#else
INCLUDE_ASM(fldBGObjSetFixItem);
#endif

bool fldBGObjIsTBox(u64 *obj)
{
    return (*obj & 0xFC00000FFFF00000ULL) == 0x3400000012C00000ULL;
}

INCLUDE_ASM(fldBGObjCalcDoorPose);
INCLUDE_ASM(fldBGObjFridgeOpenStart);
INCLUDE_ASM(fldBGObjFridgeUpdate);
INCLUDE_ASM(fldBGObjFridgeShutdown);
INCLUDE_ASM(fldBGObjFridgeCheckOpenEnd);
INCLUDE_ASM(fldBGObjFridgeCloseStart);
INCLUDE_ASM(fldBGObjFridgeCheckCloseEnd);
#ifdef NON_MATCHING
// 8/20 words differ
fldBGObj_A71F80_ret_t *fldBGObjFridgeGetResClone(gfdTask *pTask)
{
    gfdTask_tag_48_t *workData = pTask->workData;
    fldBGObj_A71F80_ret_t *pRet = NULL;

    if (fldLocalCheckTaskRun((gfdTask *)workData->pWindow, (u64)workData->pSound) & 1)
    {
        pRet = (fldBGObj_A71F80_ret_t *)((gfdTask *)workData->pWindow)->workData->pNode;
    }
    return pRet;
}
#else
INCLUDE_ASM(fldBGObjFridgeGetResClone);
#endif

INCLUDE_ASM(fldBGObjButtonPushStart);
INCLUDE_ASM(fldBGObjSwitchOffStart);
INCLUDE_ASM(fldBGObjSwitchFailureStart);
INCLUDE_ASM(fldBGObjElevatorStart);
INCLUDE_ASM(fldBGObjOverturnTagStart);
INCLUDE_ASM(fldBGObjBreakWallStart);
INCLUDE_ASM(fldBGObjStateUpdate);
void fldBGObjCtrlRelease_0(gfdTask *id)
{
    gfdMemFree(id->workData);
}

INCLUDE_ASM(fldBGObjCheckHit);
INCLUDE_ASM(fldBGObjPitfallStart);
INCLUDE_ASM(fldBGObjPitfallUpdate);
void fldBGObjFreeWorkData(gfdTask *id)
{
    gfdMemFree(id->workData);
}

#ifdef NON_MATCHING
// 2/36 words differ
fldBgObj *fldBGObjSirenEnvAnimStart(gfdTask *pParent, appResrcUnit *pRes)
{
    sub_FB7E00_ret_t *pWork = (sub_FB7E00_ret_t *)gfdMemCalloc(1, 24);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_siren_env_anim", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldBGObjSirenEnvAnimUpdate, NULL, (void(*)(gfdTask *))fldBGObjSirenEnvAnimRelease, pWork, NULL);

    pWork->pCmrData = (appResrcCmrData *)pParent;
    pWork->pDataPtr = (sub_FB7E00_ret_t_8_t *)pRes;
    (*(u16 *)&pRes->unk18[8])++;
    return (fldBgObj *)pTask;
}

#else
INCLUDE_ASM(fldBGObjSirenEnvAnimStart);
#endif

INCLUDE_ASM(fldBGObjSirenEnvAnimUpdate);
INCLUDE_ASM(fldBGObjSirenEnvAnimRelease);
void fldMainSetResrcFlagBit(gfdTask *task, bool flag)
{
    u32 *pFlags = (u32 *)&task->workData->pRes;

    *pFlags = (*pFlags & ~1u) | flag;
}

INCLUDE_ASM(fldBGObjSetEnvReq);
INCLUDE_ASM(fldBGObjCollectFlagged);
INCLUDE_ASM(fldBGObjUpdateSound);
INCLUDE_ASM(fldBGObjAnimApplyList);
INCLUDE_ASM(fldBGObjAnimSetFirst);
void fldBGObjSetFlagBit(fldBGObjRef *pRef, char bit)
{
    s32 *flags = (s32 *)(pRef->pFlagBlock + 74528);

    *flags |= 1 << bit;
}

s32 fldBGObjGetFlagBit(fldBGObjRef *pRef, char bit)
{
    return (*(u32 *)(pRef->pFlagBlock + 74528) >> bit) & 1;
}

INCLUDE_ASM(fldBGObjRareSmnCtrl);
INCLUDE_ASM(fldBGObjPanelSE);
INCLUDE_ASM(fldBGObjNoticeCheck);
INCLUDE_ASM(fldBGObjReqSearchObject);
s32 fldBGObjIsActive(fldBGObjCtx *pCtx)
{
    gfdTask_tag_48_t *workData = pCtx->pWork;

    return *(u16 *)&workData[2].unk10a8[256] & 1;
}

#ifdef NON_MATCHING
// 7/16 words differ
void fldBGObjReqSearchObjectUID(gfdTask *id, u16 uid, char flag)
{
    u16 *work = (u16 *)&id->workData[2].unk10a8[256];
    u16 cur = work[0];

    work[0] = (flag & 1) ? (cur | 16) : (cur & 0xFFEF);
    work[1] = uid;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
void fldBGObjReqSearchObjectUID(gfdTask *id, u16 uid, char flag)
{
    u16 *work = (u16 *)&id->workData[2].unk10a8[256];

    if (flag & 1)
    {
        work[0] |= 16;
    }
    else
    {
        work[0] &= 0xFFEF;
    }
    work[1] = uid;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldBGObjReqSearchObjectUID(gfdTask *id, u16 uid, char flag)
{
    u16 *work = (u16 *)&id->workData[2].unk10a8[256];
    u16 bit = (flag & 1) ? 16 : 0;

    work[0] = (work[0] & 0xFFEF) | bit;
    work[1] = uid;
}

#else
INCLUDE_ASM(fldBGObjReqSearchObjectUID);
#endif

#endif

#endif

INCLUDE_ASM(fldBGObjGetSearchRatio);
INCLUDE_ASM(clearCPosIcon);
INCLUDE_ASM(fldBGObjUpdate);
INCLUDE_ASM(fldBGObjSetWireTarget);
INCLUDE_ASM(fldBGObjGetMaxSlotValue);
bool fldBGObjCheckGimmickCameraEnable(fldBGObj *obj)
{
    return appResrcFieldObjCheckGimmickCameraEnable(obj);
}

void fldBGObjSetGimmickCameraEnable(appResrcFieldObj3 *pObj, bool enable)
{
    appResrcFieldObjSetGimmickCameraEnable(pObj, enable);
}

INCLUDE_ASM(fldBGObjAddHitIcon);
INCLUDE_ASM(fldBGObjSetCPosIcon);
INCLUDE_ASM(fldBGObjSetDoorHitType);
INCLUDE_ASM(fldBGObjGetDoorInfo);
#ifdef NON_MATCHING
// 10/36 words differ
char fldBGObjCheckBackSide(appResrcUnit *pRes, _VmathVector3 *pPos)
{
    _VmathVector3 front;
    _VmathVector3 dir;
    f32 dot;

    fldVec3MakeOrientation(&front, (_VmathQuat *)appResrcGetRotateNode(pRes));
    fldVec3SubXZPlane(&dir, pPos, (_VmathVector3 *)appResrcGetTranslateNode(pRes));
    fldVec3Normalize(&dir, &dir);
    dot = front.x * dir.x + front.y * dir.y + front.z * dir.z;
    return !(dot > 0.0f);
}

#else
#ifdef NON_MATCHING
// 11/36 words differ
char fldBGObjCheckBackSide(appResrcUnit *pRes, _VmathVector3 *pPos)
{
    _VmathVector3 front;
    _VmathVector3 dir;

    fldVec3MakeOrientation(&front, (_VmathQuat *)appResrcGetRotateNode(pRes));
    fldVec3SubXZPlane(&dir, pPos, (_VmathVector3 *)appResrcGetTranslateNode(pRes));
    fldVec3Normalize(&dir, &dir);
    return !(front.x * dir.x + front.y * dir.y + front.z * dir.z > 0.0f);
}

#else
INCLUDE_ASM(fldBGObjCheckBackSide);
#endif

#endif

INCLUDE_ASM(fldBGObjAddGmkCameraUid);
#ifdef NON_MATCHING
// 22/100 words differ
s32 fldBGObjHasGmkCameraUid(gfdTask *pTask, u16 uid)
{
    gfdTask_tag_48_t *workData = pTask->workData;
    u32 count = workData[2].slotNum;
    u32 i = 0;
    s16 *slot = &workData[2].iconSlots.refCount;

    if (count == 0)
    {
        return 0;
    }
    do
    {
        if ((u16)slot[0] == uid)
        {
            return 1;
        }
        i++;
        slot += 2;
    } while (i < count);
    return 0;
}

#else
#ifdef NON_MATCHING
// 18/20 words differ
s32 fldBGObjHasGmkCameraUid(gfdTask *pTask, u16 uid)
{
    gfdTask_tag_48_t *workData = pTask->workData;
    u32 count = workData[2].slotNum;
    s16 *slot;
    u32 i;

    if (count == 0)
    {
        return 0;
    }
    slot = &workData[2].iconSlots.refCount;
    for (i = 0; i < count; i++, slot += 2)
    {
        if ((u16)*slot == uid)
        {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 18/20 words differ
s32 fldBGObjHasGmkCameraUid(gfdTask *pTask, u16 uid)
{
    gfdTask_tag_48_t *workData = pTask->workData;
    u32 count = workData[2].slotNum;
    s16 *slot;
    u32 i;

    if (count == 0)
    {
        return 0;
    }
    i = 0;
    slot = &workData[2].iconSlots.refCount;
    while ((u16)*slot != uid)
    {
        i++;
        slot += 2;
        if (i >= count)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldBGObjHasGmkCameraUid);
#endif

#endif

#endif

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
void fldUnitRestoreFree(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}
