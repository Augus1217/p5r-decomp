#pragma once

#include "types.h"
#include "forward.h"

struct ktaiMenuPanelDraw_tag
{
    u8 unk0[4];
    s32 upperNumber;
    u8 unk8[12];
    s32 lowerNumber;
    u8 unk18[20];
    f32 posX;
    u8 alpha;
    u8 pad_31[3];
};
SIZE_ASSERT(ktaiMenuPanelDraw_tag, 52);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, unk0, 0);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, upperNumber, 4);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, unk8, 8);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, lowerNumber, 20);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, unk18, 24);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, posX, 44);
OFFSET_ASSERT(ktaiMenuPanelDraw_tag, alpha, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_SET_REPUTATION(void);
s64 fclScript_GET_REPUTATION(void);
s64 fclScript_ADD_REPUTATION(void);
s64 fclScript_ADD_REPUTATION_NO_WAIT(void);
s64 fclScript_ADD_REPUTATION_FORCE_END(void);
f32 ktaiMenuDrawPanel(s64 a0, ktaiMenuPanelDraw_tag *a1);
#ifdef __cplusplus
}
#endif
