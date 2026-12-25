#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x34.
typedef struct ktaiMenuPanelDraw_tag
{
    u8 unk0[4]; ///< 0x0
    s32 upperNumber; ///< 0x4
    u8 unk8[12]; ///< 0x8
    s32 lowerNumber; ///< 0x14
    u8 unk18[20]; ///< 0x18
    f32 posX; ///< 0x2C
    u8 alpha; ///< 0x30
    u8 pad_31[3]; ///< 0x31
} ktaiMenuPanelDraw;
SIZE_ASSERT(ktaiMenuPanelDraw, 52);
OFFSET_ASSERT(ktaiMenuPanelDraw, unk0, 0);
OFFSET_ASSERT(ktaiMenuPanelDraw, upperNumber, 4);
OFFSET_ASSERT(ktaiMenuPanelDraw, unk8, 8);
OFFSET_ASSERT(ktaiMenuPanelDraw, lowerNumber, 20);
OFFSET_ASSERT(ktaiMenuPanelDraw, unk18, 24);
OFFSET_ASSERT(ktaiMenuPanelDraw, posX, 44);
OFFSET_ASSERT(ktaiMenuPanelDraw, alpha, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_SET_REPUTATION(void);
s64 fclScript_GET_REPUTATION(void);
s32 fclScript_ADD_REPUTATION(void);
s64 fclScript_ADD_REPUTATION_NO_WAIT(void);
s64 fclScript_ADD_REPUTATION_FORCE_END(void);
f32 ktaiMenuDrawPanel(s64 a0, ktaiMenuPanelDraw *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
