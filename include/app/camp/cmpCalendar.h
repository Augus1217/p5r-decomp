#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"

struct cmpCalendarGridWork_tag
{
    u8 unk0[516];
    s32 dayMon;
};
SIZE_ASSERT(cmpCalendarGridWork_tag, 520);
OFFSET_ASSERT(cmpCalendarGridWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarGridWork_tag, dayMon, 516);

struct cmpCalendarWork_tag
{
    s16 flags;
    u8 unk2[10];
    s32 year;
    s32 firstWday;
    u8 unk14[496];
    s32 mon;
    s32 weekOffset;
    _B6733AC314D88DA0C444A622E59D68DE stateBits;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fade;
    f32 offX;
    f32 offY;
    f32 fadeSpd;
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTarget;
    u8 unk224[188];
    s16 cellX;
    s16 cellY;
    f32 blend;
    f32 alpha;
    f32 scale;
    f32 blendOut;
    u8 unk2f4[5228];
    s64 unk1760;
    u8 unk1768[508];
    s32 monPrev;
};
SIZE_ASSERT(cmpCalendarWork_tag, 6504);
OFFSET_ASSERT(cmpCalendarWork_tag, flags, 0);
OFFSET_ASSERT(cmpCalendarWork_tag, unk2, 2);
OFFSET_ASSERT(cmpCalendarWork_tag, year, 12);
OFFSET_ASSERT(cmpCalendarWork_tag, firstWday, 16);
OFFSET_ASSERT(cmpCalendarWork_tag, unk14, 20);
OFFSET_ASSERT(cmpCalendarWork_tag, mon, 516);
OFFSET_ASSERT(cmpCalendarWork_tag, weekOffset, 520);
OFFSET_ASSERT(cmpCalendarWork_tag, stateBits, 524);
OFFSET_ASSERT(cmpCalendarWork_tag, fade, 528);
OFFSET_ASSERT(cmpCalendarWork_tag, offX, 532);
OFFSET_ASSERT(cmpCalendarWork_tag, offY, 536);
OFFSET_ASSERT(cmpCalendarWork_tag, fadeSpd, 540);
OFFSET_ASSERT(cmpCalendarWork_tag, fadeTarget, 544);
OFFSET_ASSERT(cmpCalendarWork_tag, unk224, 548);
OFFSET_ASSERT(cmpCalendarWork_tag, cellX, 736);
OFFSET_ASSERT(cmpCalendarWork_tag, cellY, 738);
OFFSET_ASSERT(cmpCalendarWork_tag, blend, 740);
OFFSET_ASSERT(cmpCalendarWork_tag, alpha, 744);
OFFSET_ASSERT(cmpCalendarWork_tag, scale, 748);
OFFSET_ASSERT(cmpCalendarWork_tag, blendOut, 752);
OFFSET_ASSERT(cmpCalendarWork_tag, unk2f4, 756);
OFFSET_ASSERT(cmpCalendarWork_tag, unk1760, 5984);
OFFSET_ASSERT(cmpCalendarWork_tag, unk1768, 5992);
OFFSET_ASSERT(cmpCalendarWork_tag, monPrev, 6500);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCalendarDraw(cmpCalendarWork_tag *a0);
s64 cmpCalendarDrawWeekMarkers(cmpCalendarGridWork_tag *a0, u32 a1, u32 a2, s32 a3, long double a4);
s64 cmpCalendarDrawDayNumber(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f64 a8, f64 a9);
f64 cmpCalendarDrawCursorSprites(s64 a1, s64 a1_, f32 a3, f32 a4);
s64 cmpCalendarDrawNumberSprite(sprWork_s *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8);
#ifdef __cplusplus
}
#endif
