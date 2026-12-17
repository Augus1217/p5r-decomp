#include "include_asm.h"
#include "app/battle/talk/btlTalkInput.h"

INCLUDE_ASM(btlTalkInputInit); // void btlTalkInputInit(btlTalkPointerLinkHead_tag *, char)
INCLUDE_ASM(btlStateBindSwitchFlags); // unsigned int *btlStateBindSwitchFlags(btlSwitchState_tag *)
INCLUDE_ASM(btlArgClearInputs); // void btlArgClearInputs(btlArgInputs_tag *)
INCLUDE_ASM(btlArgEnableInputs); // void btlArgEnableInputs(btlArgInputs_tag *)
INCLUDE_ASM(btlTalkInputDisable); // void btlTalkInputDisable(btlTalkInput_tag *)
INCLUDE_ASM(btlTalkInputEnable); // void btlTalkInputEnable(btlTalkInput_tag *)
