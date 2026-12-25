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
#ifdef NON_MATCHING
// 9/19 words differ
void btlInputSwitchEnable(btlGuiAuthenticCommandAnimTbl2 *a0, s32 a1)
{
    fldInputHandle **pHandles = (fldInputHandle **)a0->pHandles;
    if ((appInputSwitchGetBit((appInputSwitch *)pHandles[a1], 0) & 1) != 0) {
        pHandles = (fldInputHandle **)a0->pHandles;
        fldInputHandleEnable(pHandles[a1]);
    }
}
#else
INCLUDE_ASM(btlInputSwitchEnable);
#endif

INCLUDE_ASM(btlInputSwitchDisable);
INCLUDE_ASM(btlKeyhelpBuild);
INCLUDE_ASM(btlSwitchListPush);
INCLUDE_ASM(btlSpriteSlotFlush);
#ifdef NON_MATCHING
// 10/21 words differ
void btlInputSlotEnable(btlGuiGunSelectCursorShow *a0, s32 a1)
{
    btlSwitchEntry *pEntries = (btlSwitchEntry *)a0->pEntries;
    if ((appInputSwitchGetBit((appInputSwitch *)pEntries[a1].pRef, 0) & 1) == 0) {
        return;
    }
    pEntries = (btlSwitchEntry *)a0->pEntries;
    fldInputHandleEnable((fldInputHandle *)pEntries[a1].pRef);
}
#else
INCLUDE_ASM(btlInputSlotEnable);
#endif

#ifdef NON_MATCHING
// 10/21 words differ
void btlInputSlotDisable(btlGuiGunSelectCursorHide *a0, s32 a1)
{
    btlSwitchEntry *pEntries = (btlSwitchEntry *)a0->pEntries;
    if ((appInputSwitchGetBit((appInputSwitch *)pEntries[a1].pRef, 0) & 1) == 0) {
        pEntries = (btlSwitchEntry *)a0->pEntries;
        fldInputHandleDisable((fldInputHandle *)pEntries[a1].pRef);
    }
}
#else
INCLUDE_ASM(btlInputSlotDisable);
#endif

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
    btlSwitchEntry *pSlots = (btlSwitchEntry *)args->pSlots;
    fldInputHandleEnable((fldInputHandle *)pSlots[index].pRef);
}

INCLUDE_ASM(btlStructBindKeyRange);
INCLUDE_ASM(btlStructBindFullScreen);
INCLUDE_ASM(btlInputBindTable);
INCLUDE_ASM(btlArgSetScrollPos);
INCLUDE_ASM(btlStructBindConfirmChangeInputs);
INCLUDE_ASM(btlStructBindConfirmInputs);
INCLUDE_ASM(btlScrollSetPos);
INCLUDE_ASM(btlArgSetInputHandle);
s32 btlArgSetStateChanged(btlArgState *a0, s32 a1)
{
    if (a0->state == a1) {
        return 0;
    }
    a0->state = a1;
    return 1;
}

INCLUDE_ASM(_ZN10gameBattle7GetNameEv);
INCLUDE_ASM(btlInitSwitchTable);
INCLUDE_ASM(_FLog);
INCLUDE_ASM(_ZN14btlTalkMessageC1EP16btlTalkOwner_tag);
INCLUDE_ASM(itfMesManagerRefDestroy);
INCLUDE_ASM(_ZN14btlTalkMessage10GetMessageEv);
INCLUDE_ASM(itfMesManagerClearRefSet);
