#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct padRumbleState_tag
{
    s32 amplitude; ///< 0x0
    s32 period; ///< 0x4
    s32 phase; ///< 0x8
    s32 duration; ///< 0xC
    s32 ampTarget; ///< 0x10
    u8 unk14[4]; ///< 0x14
} padRumbleState;
SIZE_ASSERT(padRumbleState, 24);
OFFSET_ASSERT(padRumbleState, amplitude, 0);
OFFSET_ASSERT(padRumbleState, period, 4);
OFFSET_ASSERT(padRumbleState, phase, 8);
OFFSET_ASSERT(padRumbleState, duration, 12);
OFFSET_ASSERT(padRumbleState, ampTarget, 16);
OFFSET_ASSERT(padRumbleState, unk14, 20);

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
