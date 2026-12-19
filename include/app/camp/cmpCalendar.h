#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpUi.h"

/// Size 0x208.
typedef struct cmpCalendarGridWork_tag
{
    u8 unk0[516]; ///< 0x0
    s32 dayMon; ///< 0x204
} cmpCalendarGridWork;
SIZE_ASSERT(cmpCalendarGridWork, 520);
OFFSET_ASSERT(cmpCalendarGridWork, unk0, 0);
OFFSET_ASSERT(cmpCalendarGridWork, dayMon, 516);

/// Size 0x1968.
typedef struct cmpCalendarWork_tag
{
    s16 flags; ///< 0x0
    s16 wdayOffsets[5]; ///< 0x2
    s32 year; ///< 0xC
    s32 firstWday; ///< 0x10
    u8 unk14[124]; ///< 0x14
    u16 weekOffsets[186]; ///< 0x90
    s32 mon; ///< 0x204
    s32 weekOffset; ///< 0x208
    _B6733AC314D88DA0C444A622E59D68DE stateBits; ///< 0x20C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fade; ///< 0x210
    f32 offX; ///< 0x214
    f32 offY; ///< 0x218
    f32 fadeSpd; ///< 0x21C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTarget; ///< 0x220
    cmpParticleParam particleParam; ///< 0x224
    s16 cellX; ///< 0x2E0
    s16 cellY; ///< 0x2E2
    f32 blend; ///< 0x2E4
    f32 alpha; ///< 0x2E8
    f32 scale; ///< 0x2EC
    f32 blendOut; ///< 0x2F0
    u8 unk2f4[172]; ///< 0x2F4
    f32 rate; ///< 0x3A0
    u8 unk3a4[5052]; ///< 0x3A4
    s64 unk1760; ///< 0x1760
    u8 unk1768[508]; ///< 0x1768
    s32 monPrev; ///< 0x1964
} cmpCalendarWork;
SIZE_ASSERT(cmpCalendarWork, 6504);
OFFSET_ASSERT(cmpCalendarWork, flags, 0);
OFFSET_ASSERT(cmpCalendarWork, wdayOffsets, 2);
OFFSET_ASSERT(cmpCalendarWork, year, 12);
OFFSET_ASSERT(cmpCalendarWork, firstWday, 16);
OFFSET_ASSERT(cmpCalendarWork, unk14, 20);
OFFSET_ASSERT(cmpCalendarWork, weekOffsets, 144);
OFFSET_ASSERT(cmpCalendarWork, mon, 516);
OFFSET_ASSERT(cmpCalendarWork, weekOffset, 520);
OFFSET_ASSERT(cmpCalendarWork, stateBits, 524);
OFFSET_ASSERT(cmpCalendarWork, fade, 528);
OFFSET_ASSERT(cmpCalendarWork, offX, 532);
OFFSET_ASSERT(cmpCalendarWork, offY, 536);
OFFSET_ASSERT(cmpCalendarWork, fadeSpd, 540);
OFFSET_ASSERT(cmpCalendarWork, fadeTarget, 544);
OFFSET_ASSERT(cmpCalendarWork, particleParam, 548);
OFFSET_ASSERT(cmpCalendarWork, cellX, 736);
OFFSET_ASSERT(cmpCalendarWork, cellY, 738);
OFFSET_ASSERT(cmpCalendarWork, blend, 740);
OFFSET_ASSERT(cmpCalendarWork, alpha, 744);
OFFSET_ASSERT(cmpCalendarWork, scale, 748);
OFFSET_ASSERT(cmpCalendarWork, blendOut, 752);
OFFSET_ASSERT(cmpCalendarWork, unk2f4, 756);
OFFSET_ASSERT(cmpCalendarWork, rate, 928);
OFFSET_ASSERT(cmpCalendarWork, unk3a4, 932);
OFFSET_ASSERT(cmpCalendarWork, unk1760, 5984);
OFFSET_ASSERT(cmpCalendarWork, unk1768, 5992);
OFFSET_ASSERT(cmpCalendarWork, monPrev, 6500);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCalendarDraw(cmpCalendarWork *a0);
s64 cmpCalendarDrawWeekMarkers(cmpCalendarGridWork *a0, u32 a1, u32 a2, s32 a3, long double a4);
s64 cmpCalendarDrawDayNumber(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f64 a8, f64 a9);
f64 cmpCalendarDrawCursorSprites(s64 a1, s64 a2, f32 a3, f32 a4);
s64 cmpCalendarDrawNumberSprite(sprWork_s *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8);
extern cmpRowVector cmpQuestRowTable HIDDEN;
#ifdef __cplusplus
}
#endif
