#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 subInputMaskHasAny(u32 pad, u32 mask);
bool sprInputCheckAnyHold(u32 pad, u32 mask);
s32 sprInputCheckAnyTrigger(u32 pad, u32 mask);
s64 appCameraInputGetAxisX(void);
s64 appCameraInputGetAxisY(void);
s64 padGetStickX(void);
s64 padGetStickY(void);
bool padCheckHold(s32 id);
s64 padCheckHoldPad(s64 a1, s64 a2);
bool padCheckTrigger(u32 button);
bool padCheckTriggerPad(u32 pad, u32 button);
bool padCheckPress(u32 button);
bool padCheckPressPad(u32 pad, u32 button);
extern u8 gfdFeatureFlagA HIDDEN;
extern u8 gfdFeatureFlagB HIDDEN;
#ifdef __cplusplus
}
#endif
