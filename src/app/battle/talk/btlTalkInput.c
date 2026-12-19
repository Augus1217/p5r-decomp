#include "include_asm.h"
#include "app/battle/talk/btlTalkInput.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(btlTalkInputInit);
INCLUDE_ASM(btlStateBindSwitchFlags);
void btlArgClearInputs(btlArgInputs *a0)
{
    if (a0->isEnabled) {
        fldInputHandleEnable((fldInputHandle *)a0->pInputHandle);
        fldInputHandleEnable((fldInputHandle *)a0->pSubInputHandle);
    }
}

void btlArgEnableInputs(btlArgInputs *a0)
{
    if (a0->isEnabled) {
        fldInputHandleDisable((fldInputHandle *)a0->pInputHandle);
        fldInputHandleDisable((fldInputHandle *)a0->pSubInputHandle);
    }
}

void btlTalkInputDisable(btlTalkInput *a0)
{
    if (a0->inputEnabled) {
        fldInputHandleEnable((fldInputHandle *)a0->inputHandle);
    }
}

void btlTalkInputEnable(btlTalkInput *a0)
{
    if (a0->inputEnabled) {
        fldInputHandleDisable((fldInputHandle *)a0->inputHandle);
    }
}
