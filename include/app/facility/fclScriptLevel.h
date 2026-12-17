#pragma once

#include "types.h"
#include "forward.h"

struct sndPersonaLevelUpDrawWork_tag
{
    u8 flags;
    u8 unk1[107];
    f32 timer;
    s64 pTexture;
    s64 pIcon;
};
SIZE_ASSERT(sndPersonaLevelUpDrawWork_tag, 128);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork_tag, flags, 0);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork_tag, unk1, 1);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork_tag, timer, 108);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork_tag, pTexture, 112);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork_tag, pIcon, 120);

struct sndPersonaLevelUpWork_tag
{
    u8 flags[144];
    s16 playerIndex;
    u8 unk92[6];
    s64 pPersonaWork;
};
SIZE_ASSERT(sndPersonaLevelUpWork_tag, 160);
OFFSET_ASSERT(sndPersonaLevelUpWork_tag, flags, 0);
OFFSET_ASSERT(sndPersonaLevelUpWork_tag, playerIndex, 144);
OFFSET_ASSERT(sndPersonaLevelUpWork_tag, unk92, 146);
OFFSET_ASSERT(sndPersonaLevelUpWork_tag, pPersonaWork, 152);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CALL_WANTED_EXP_PANEL(void);
s64 fclScript_CALL_WANTED_EXP_NO_WAIT(void);
s64 fclScript_CALL_WANTED_EXP_BATTLE(void);
s64 fclScript_CALL_WANTED_EXP_LEVELUP(void);
s64 sndPersonaLevelUpSelect(sndPersonaLevelUpWork_tag *a0);
void sndPersonaLevelUpDraw(s64 a0, sndPersonaLevelUpDrawWork_tag *a1);
#ifdef __cplusplus
}
#endif
