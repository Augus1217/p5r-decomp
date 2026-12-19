#include "include_asm.h"
#include "app/battle/talk/btlTalkInput.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(btlTalkInputInit);
INCLUDE_ASM(btlStateBindSwitchFlags);
void btlArgClearInputs(btlArgInputs *a0)
{
    if (a0->isEnabled) {
        fldInputHandleEnable(a0->pInputHandle);
        fldInputHandleEnable(a0->pSubInputHandle);
    }
}

void btlArgEnableInputs(btlArgInputs *a0)
{
    if (a0->isEnabled) {
        fldInputHandleDisable(a0->pInputHandle);
        fldInputHandleDisable(a0->pSubInputHandle);
    }
}

void btlTalkInputDisable(btlTalkInput *a0)
{
    if (a0->inputEnabled) {
        fldInputHandleEnable(a0->inputHandle);
    }
}

void btlTalkInputEnable(btlTalkInput *a0)
{
    if (a0->inputEnabled) {
        fldInputHandleDisable(a0->inputHandle);
    }
}
