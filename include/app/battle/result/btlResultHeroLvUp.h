#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2B8.
typedef struct btlResultHeroLvUpInit_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 timer; ///< 0x4
    s32 counter; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *pPacket; ///< 0x10
    s32 phase; ///< 0x18
    s8 num; ///< 0x1C
    u8 unk1d[11]; ///< 0x1D
    gfdTask *pTask; ///< 0x28
    gfdTask *pDrawTask; ///< 0x30
    u8 unk38[48]; ///< 0x38
    s32 fadeRate; ///< 0x68
    u8 isDone; ///< 0x6C
    u8 unk6d[3]; ///< 0x6D
    f32 expGain; ///< 0x70
    f32 expTotal; ///< 0x74
    s32 expTotalSaved; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 maxLv; ///< 0x80
    u8 isEnd; ///< 0x84
    u8 unk85[555]; ///< 0x85
    s32 cursor; ///< 0x2B0
    u8 isActive; ///< 0x2B4
    u8 unk2b5[3]; ///< 0x2B5
} btlResultHeroLvUpInit;
SIZE_ASSERT(btlResultHeroLvUpInit, 696);
OFFSET_ASSERT(btlResultHeroLvUpInit, flags, 0);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk2, 2);
OFFSET_ASSERT(btlResultHeroLvUpInit, timer, 4);
OFFSET_ASSERT(btlResultHeroLvUpInit, counter, 8);
OFFSET_ASSERT(btlResultHeroLvUpInit, unkc, 12);
OFFSET_ASSERT(btlResultHeroLvUpInit, pPacket, 16);
OFFSET_ASSERT(btlResultHeroLvUpInit, phase, 24);
OFFSET_ASSERT(btlResultHeroLvUpInit, num, 28);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk1d, 29);
OFFSET_ASSERT(btlResultHeroLvUpInit, pTask, 40);
OFFSET_ASSERT(btlResultHeroLvUpInit, pDrawTask, 48);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk38, 56);
OFFSET_ASSERT(btlResultHeroLvUpInit, fadeRate, 104);
OFFSET_ASSERT(btlResultHeroLvUpInit, isDone, 108);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk6d, 109);
OFFSET_ASSERT(btlResultHeroLvUpInit, expGain, 112);
OFFSET_ASSERT(btlResultHeroLvUpInit, expTotal, 116);
OFFSET_ASSERT(btlResultHeroLvUpInit, expTotalSaved, 120);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk7c, 124);
OFFSET_ASSERT(btlResultHeroLvUpInit, maxLv, 128);
OFFSET_ASSERT(btlResultHeroLvUpInit, isEnd, 132);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk85, 133);
OFFSET_ASSERT(btlResultHeroLvUpInit, cursor, 688);
OFFSET_ASSERT(btlResultHeroLvUpInit, isActive, 692);
OFFSET_ASSERT(btlResultHeroLvUpInit, unk2b5, 693);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlResultHeroLvUpWorkInit(gfdTask *pParent);
s64 btlResultHeroLvUpProc(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultHeroLvUpShutdown(gfdTask *id) HIDDEN;
#ifdef __cplusplus
}
#endif
