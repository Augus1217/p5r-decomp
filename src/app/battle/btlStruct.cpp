#include "include_asm.h"
#include "app/battle/btlStruct.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/system/font/itfMesManager.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/script/scrScriptProcessAxis.h"

INCLUDE_ASM(itfMesManagerTaskReleaseMembers);
INCLUDE_ASM(_ZN10gameBattle5ResetEv);
INCLUDE_ASM(khBattleContextInit);
INCLUDE_ASM(itfMesManagerGuiRelease);
#ifdef NON_MATCHING
// 33/49 words differ
void btlUpdateRainBlockFlags(btlRainBlockUpdateArg *pArg)
{
    s32 state = fldCameraInputGetState((fldRainBlockList *)*fldCameraInputCtx);
    btlSwitchEntry *pEntry;
    s64 count;

    if (state == pArg->state) {
        return;
    }
    pArg->state = state;
    count = pArg->pRainBlockOwner;
    if (count != 0) {
        pEntry = (btlSwitchEntry *)pArg->pRainBlock;
        do {
            pEntry->owned = 1;
            pEntry++;
        } while (pEntry != (btlSwitchEntry *)pArg->pRainBlock + count);
    }
}
#else
INCLUDE_ASM(btlUpdateRainBlockFlags);
#endif

#ifdef NON_MATCHING
// 45/51 words differ
void btlStateFillFlags(btlItfMesWindow *pWindow)
{
    btlSwitchEntry *pEntries = (btlSwitchEntry *)pWindow->pBlock;
    s64 count = pWindow->pOwner;

    for (s64 i = 0; i < count; i++) {
        pEntries[i].owned = 1;
    }
}
#else
INCLUDE_ASM(btlStateFillFlags);
#endif

INCLUDE_ASM(itfMesManagerBindTaskRef);
INCLUDE_ASM(btlInputListBuild);
INCLUDE_ASM(btlSwitchBindingPush);
INCLUDE_ASM(btlSpriteGetRect);
void btlInputSwitchEnable(btlGuiAuthenticCommandAnimTbl2 *pTable, s32 index)
{
    fldInputHandle **pHandles = pTable->pHandles;
    if ((appInputSwitchGetBit((appInputSwitch *)pHandles[index], 0) & 1) != 0) {
        pHandles = pTable->pHandles;
        fldInputHandleEnable(pHandles[index]);
    }
}

INCLUDE_ASM(btlInputSwitchDisable);
INCLUDE_ASM(btlKeyhelpBuild);
INCLUDE_ASM(btlSwitchListPush);
INCLUDE_ASM(btlSpriteSlotFlush);
void btlInputSlotEnable(btlGuiGunSelectCursorShow *pCursor, s32 index)
{
    btlSwitchEntry *pEntries = pCursor->pEntries;
    if ((appInputSwitchGetBit((appInputSwitch *)pEntries[index].pRef, 0) & 1) == 0) {
        return;
    }
    pEntries = pCursor->pEntries;
    fldInputHandleEnable(pEntries[index].pRef);
}

void btlInputSlotDisable(btlGuiGunSelectCursorHide *pCursor, s32 index)
{
    btlSwitchEntry *pEntries = pCursor->pEntries;
    if ((appInputSwitchGetBit((appInputSwitch *)pEntries[index].pRef, 0) & 1) == 0) {
        pEntries = pCursor->pEntries;
        fldInputHandleDisable(pEntries[index].pRef);
    }
}

INCLUDE_ASM(btlCtrlTopBind);
INCLUDE_ASM(btlCtrlTopInputEnable);
void btlCtrlTopInputDisable(btlCtrlTopInputs *pInputs)
{
    if (appInputSwitchGetBit((appInputSwitch *)pInputs->pInputHandle, 0)) {
        return;
    }
    fldInputHandleDisable((fldInputHandle *)pInputs->pInputHandle);
}

INCLUDE_ASM(btlRushBind);
INCLUDE_ASM(btlRushInputEnable);
INCLUDE_ASM(btlRushInputDisable);
INCLUDE_ASM(btlStructBindGuardInputs);
INCLUDE_ASM(btlStructInitSelect);
INCLUDE_ASM(btlArgTestButtonState);
void btlArgSetListValue(btlArgBindList *list, s32 value)
{
    if (list->pBind != nullptr) {
        list->bindId = value;
        fldInputListSetCount(list->pBind, value);
    }
}

INCLUDE_ASM(btlStructRebuildBindings);
INCLUDE_ASM(btlOrderBindSwitch);
INCLUDE_ASM(btlArgGetSpriteRect);
void btlArgClearHandle(btlSpriteSlotHandleArg *args, s32 index)
{
    btlSwitchEntry *pSlots = args->pSlots;
    fldInputHandleEnable(pSlots[index].pRef);
}

INCLUDE_ASM(btlStructBindKeyRange);
INCLUDE_ASM(btlStructBindFullScreen);
INCLUDE_ASM(btlInputBindTable);
INCLUDE_ASM(btlArgSetScrollPos);
INCLUDE_ASM(btlStructBindConfirmChangeInputs);
INCLUDE_ASM(btlStructBindConfirmInputs);
INCLUDE_ASM(btlScrollSetPos);
INCLUDE_ASM(btlArgSetInputHandle);
s32 btlArgSetStateChanged(btlArgState *pArg, s32 newState)
{
    if (pArg->state == newState) {
        return 0;
    }
    pArg->state = newState;
    return 1;
}

INCLUDE_ASM(_ZN10gameBattle7GetNameEv);
INCLUDE_ASM(btlInitSwitchTable);
INCLUDE_ASM(_FLog);
INCLUDE_ASM(_ZN14btlTalkMessageC1EP16btlTalkOwner_tag);
#ifdef NON_MATCHING
// 1/40 words differ
u32 *itfMesManagerRefDestroy(btlTalkTaskObj *pObj)
{
    itfMesManagerWork *pWork;

    pObj->pVtbl = (s64)(itfMesManagerRefVtbl + 16);
    pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        itfMesManagerReleaseRef(pWork);
    }
    if (pObj->pRefPrev != 0) {
        utlRefCountedRelease((utlRefCounted2 *)pObj->pRefPrev);
    }
    if (pObj->pRefNext != 0) {
        utlRefCountedRelease((utlRefCounted2 *)pObj->pRefNext);
    }
    if (pObj->pRefMain != 0) {
        utlRefCountedRelease((utlRefCounted2 *)pObj->pRefMain);
    }
    if (pObj->pRefSub != 0) {
        utlRefCountedRelease((utlRefCounted2 *)pObj->pRefSub);
    }
    if (pObj->pRefList != 0) {
        utlRefCountedRelease((utlRefCounted2 *)pObj->pRefList);
    }
    if (pObj->pRefCounted != 0) {
        utlRefCountedRelease((utlRefCounted2 *)pObj->pRefCounted);
    }
    if (pObj->pResult != 0) {
        return utlRefCountedRelease((utlRefCounted2 *)pObj->pResult);
    }
    return nullptr;
}
#else
INCLUDE_ASM(itfMesManagerRefDestroy);
#endif

INCLUDE_ASM(_ZN14btlTalkMessage10GetMessageEv);
u32 *itfMesManagerClearRefSet(itfMesManagerRefSet *pSet)
{
    utlRefCounted2 *pRef;
    itfMesManagerWork *pWork;

    pRef = (utlRefCounted2 *)pSet->pRefA;
    pSet->pRefA = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pSet->pRefB;
    pSet->isRefA = 0;
    pSet->isRefB = 0;
    pSet->pRefB = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pSet->pRefC;
    pSet->isRefC = 0;
    pSet->pRefC = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pSet->pRefD;
    pSet->isRefD = 0;
    pSet->pRefD = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pSet->pRefE;
    pSet->isRefE = 0;
    pSet->pRefE = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pSet->pRefF;
    pSet->isRefF = 0;
    pSet->pRefF = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pSet->pRefG;
    pSet->isRefG = 0;
    pSet->pRefG = 0;
    if (pRef != nullptr) {
        utlRefCountedRelease(pRef);
    }
    pWork = (itfMesManagerWork *)gfdTaskFindByName("CalcMsgMng")->pWork;
    if (pWork != nullptr) {
        return itfMesManagerReleaseRef(pWork);
    }
    return nullptr;
}
