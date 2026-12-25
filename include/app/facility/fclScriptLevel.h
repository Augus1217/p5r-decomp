#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x80.
typedef struct sndPersonaLevelUpDrawWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[107]; ///< 0x1
    f32 timer; ///< 0x6C
    s64 pTexture; ///< 0x70
    s64 pIcon; ///< 0x78
} sndPersonaLevelUpDrawWork;
SIZE_ASSERT(sndPersonaLevelUpDrawWork, 128);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork, flags, 0);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork, unk1, 1);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork, timer, 108);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork, pTexture, 112);
OFFSET_ASSERT(sndPersonaLevelUpDrawWork, pIcon, 120);

/// Size 0xA0.
typedef struct sndPersonaLevelUpWork_tag
{
    u8 flags[144]; ///< 0x0
    s16 playerIndex; ///< 0x90
    u8 unk92[6]; ///< 0x92
    s64 pPersonaWork; ///< 0x98
} sndPersonaLevelUpWork;
SIZE_ASSERT(sndPersonaLevelUpWork, 160);
OFFSET_ASSERT(sndPersonaLevelUpWork, flags, 0);
OFFSET_ASSERT(sndPersonaLevelUpWork, playerIndex, 144);
OFFSET_ASSERT(sndPersonaLevelUpWork, unk92, 146);
OFFSET_ASSERT(sndPersonaLevelUpWork, pPersonaWork, 152);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CALL_WANTED_EXP_PANEL(void);
s64 fclScript_CALL_WANTED_EXP_NO_WAIT(void);
s64 fclScript_CALL_WANTED_EXP_BATTLE(void);
s64 fclScript_CALL_WANTED_EXP_LEVELUP(void);
s32 sndPersonaLevelUpSelect(sndPersonaLevelUpWork *a0);
void sndPersonaLevelUpDraw(s64 a0, sndPersonaLevelUpDrawWork *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
