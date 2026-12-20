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
INCLUDE_ASM(btlInputSwitchEnable);
INCLUDE_ASM(btlInputSwitchDisable);
INCLUDE_ASM(btlKeyhelpBuild);
INCLUDE_ASM(btlSwitchListPush);
INCLUDE_ASM(btlSpriteSlotFlush);
INCLUDE_ASM(btlInputSlotEnable);
INCLUDE_ASM(btlInputSlotDisable);
INCLUDE_ASM(btlCtrlTopBind);
INCLUDE_ASM(btlCtrlTopInputEnable);
INCLUDE_ASM(btlCtrlTopInputDisable);
INCLUDE_ASM(btlRushBind);
INCLUDE_ASM(btlRushInputEnable);
INCLUDE_ASM(btlRushInputDisable);
INCLUDE_ASM(btlStructBindGuardInputs);
INCLUDE_ASM(btlStructInitSelect);
INCLUDE_ASM(btlArgTestButtonState);
INCLUDE_ASM(btlArgSetListValue);
INCLUDE_ASM(btlStructRebuildBindings);
INCLUDE_ASM(btlOrderBindSwitch);
INCLUDE_ASM(btlArgGetSpriteRect);
INCLUDE_ASM(btlArgClearHandle);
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
