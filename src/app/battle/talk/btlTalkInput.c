#include "include_asm.h"
#include "app/battle/talk/btlTalkInput.h"

INCLUDE_ASM(btlTalkInputInit); // void btlTalkInputInit(btlTalkPointerLinkHead *, char)
INCLUDE_ASM(btlStateBindSwitchFlags); // unsigned int *btlStateBindSwitchFlags(btlSwitchState *)
INCLUDE_ASM(btlArgClearInputs); // void btlArgClearInputs(btlArgInputs *)
INCLUDE_ASM(btlArgEnableInputs); // void btlArgEnableInputs(btlArgInputs *)
INCLUDE_ASM(btlTalkInputDisable); // void btlTalkInputDisable(btlTalkInput *)
INCLUDE_ASM(btlTalkInputEnable); // void btlTalkInputEnable(btlTalkInput *)
