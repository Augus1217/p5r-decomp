#include "include_asm.h"
#include "app/battle/btlStruct.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(itfMesManagerTaskReleaseMembers);
INCLUDE_ASM(_ZN10gameBattle5ResetEv);
INCLUDE_ASM(khBattleContextInit);
INCLUDE_ASM(itfMesManagerGuiRelease);
INCLUDE_ASM(btlUpdateRainBlockFlags);
INCLUDE_ASM(btlStateFillFlags);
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
INCLUDE_ASM(btlCtrlTopInputDisable);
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
INCLUDE_ASM(itfMesManagerRefDestroy);
INCLUDE_ASM(_ZN14btlTalkMessage10GetMessageEv);
INCLUDE_ASM(itfMesManagerClearRefSet);
