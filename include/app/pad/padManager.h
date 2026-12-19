#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 subInputMaskHasAny(s64 a1, s64 a2);
s64 sprInputCheckAnyHold(s64 a1, s64 a2);
s64 sprInputCheckAnyTrigger(s64 a1, s64 a2);
s64 appCameraInputGetAxisX(void);
s64 appCameraInputGetAxisY(void);
s64 padGetStickX(void);
s64 padGetStickY(void);
s64 padCheckHold(s64 a1);
s64 padCheckHoldPad(s64 a1, s64 a2);
s64 padCheckTrigger(s64 a1);
s32 padCheckTriggerPad(s64 a1, s64 a2);
s64 padCheckPress(s64 a1);
s32 padCheckPressPad(s64 a1, s64 a2);
#ifdef __cplusplus
}
#endif
