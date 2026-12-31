#include "include_asm.h"
#include "app/battle/talk/btlTalkInput.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "app/event/evtSkip.h"

INCLUDE_ASM(btlTalkInputInit);
INCLUDE_ASM(btlStateBindSwitchFlags);
void btlArgClearInputs(btlArgInputs *pInputs)
{
    if (pInputs->isEnabled) {
        fldInputHandleEnable(pInputs->pInputHandle);
        fldInputHandleEnable(pInputs->pSubInputHandle);
    }
}

void btlArgEnableInputs(btlArgInputs *pInputs)
{
    if (pInputs->isEnabled) {
        fldInputHandleDisable(pInputs->pInputHandle);
        fldInputHandleDisable(pInputs->pSubInputHandle);
    }
}

void btlTalkInputDisable(btlTalkInput *pInput)
{
    if (pInput->inputEnabled) {
        fldInputHandleEnable(pInput->inputHandle);
    }
}

void btlTalkInputEnable(btlTalkInput *pInput)
{
    if (pInput->inputEnabled) {
        fldInputHandleDisable(pInput->inputHandle);
    }
}
