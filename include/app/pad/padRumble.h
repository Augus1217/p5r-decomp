#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 padRumbleSetEnabled(s64 a1, s64 a2);
void padRumbleStartL(s32 PadNo, s32 Power, s32 Frame, s32 WaitFrame, s32 Num, s32 TotalFrame);
void padRumbleStopS(s32 PadNo);
void padRumbleStartS(s32 PadNo, s32 Frame, s32 WaitFrame, s32 Num, s32 TotalFrame);
void padRumbleStop(u32 a0);
void padRumbleUpdate(void);
s32 scrCommand_RUMBLE_START_L(void);
s32 scrCommand_RUMBLE_STOP_L(void);
s32 scrCommand_RUMBLE_START_S(void);
s32 scrCommand_RUMBLE_STOP_S(void);
s32 scrCommand_RUMBLE_STOP(void);
extern s32 padRumbleParam[0] HIDDEN;
extern padRumbleState padRumbleStateL HIDDEN;
extern padRumbleState padRumbleStateS HIDDEN;
#ifdef __cplusplus
}
#endif
