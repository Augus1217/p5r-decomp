#include "include_asm.h"
#include "app/pad/padManager.h"

INCLUDE_ASM(subInputMaskHasAny); // __int64 subInputMaskHasAny(__int64 a1, __int64 a2)
INCLUDE_ASM(sprInputCheckAnyHold); // __int64 sprInputCheckAnyHold(__int64 a1, __int64 a2)
INCLUDE_ASM(sprInputCheckAnyTrigger); // __int64 sprInputCheckAnyTrigger(__int64 a1, __int64 a2)
INCLUDE_ASM(appCameraInputGetAxisX); // __int64 appCameraInputGetAxisX()
INCLUDE_ASM(appCameraInputGetAxisY); // __int64 appCameraInputGetAxisY()
INCLUDE_ASM(padGetStickX); // __int64 padGetStickX()
INCLUDE_ASM(padGetStickY); // __int64 padGetStickY()
INCLUDE_ASM(padCheckHold); // __int64 padCheckHold(__int64 a1)
INCLUDE_ASM(padCheckHoldPad); // __int64 padCheckHoldPad(__int64 a1, __int64 a2)
INCLUDE_ASM(padCheckTrigger); // __int64 padCheckTrigger(__int64 a1)
INCLUDE_ASM(padCheckTriggerPad); // __int64 padCheckTriggerPad(__int64 a1, __int64 a2)
INCLUDE_ASM(padCheckPress); // __int64 padCheckPress(__int64 a1)
INCLUDE_ASM(padCheckPressPad); // __int64 padCheckPressPad(__int64 a1, __int64 a2)
