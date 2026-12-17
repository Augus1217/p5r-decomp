#pragma once

#include "types.h"
#include "forward.h"

struct btlCmd610CD4_tag
{
    u8 unk0[2016];
    s64 pTarget;
    u8 unk7e8[8];
    s32 isActive;
    u8 unk7f4[3232];
    s32 pendingNum;
};
SIZE_ASSERT(btlCmd610CD4_tag, 5272);
OFFSET_ASSERT(btlCmd610CD4_tag, unk0, 0);
OFFSET_ASSERT(btlCmd610CD4_tag, pTarget, 2016);
OFFSET_ASSERT(btlCmd610CD4_tag, unk7e8, 2024);
OFFSET_ASSERT(btlCmd610CD4_tag, isActive, 2032);
OFFSET_ASSERT(btlCmd610CD4_tag, unk7f4, 2036);
OFFSET_ASSERT(btlCmd610CD4_tag, pendingNum, 5268);

struct btlCmd610EA4_tag
{
    u8 unk0[944];
    s64 initX;
    s64 initY;
    s64 initZ;
    s64 initW;
    s64 initAngle;
    s64 initScale;
    s64 initTime;
    s64 initFlags;
    u8 unk3f0[1112];
    s32 mode;
    u8 unk84c[40];
    u8 isActive;
    u8 unk875[19];
    s64 startPos;
    s64 endPos;
    u8 unk898[32];
    s64 curX;
    s64 curY;
    s64 curZ;
    s64 curW;
    s64 curAngle;
    s64 curScale;
    s64 curTime;
    s64 curFlags;
    s64 lastStart;
    s64 lastEnd;
    u8 unk908[648];
    s64 pCursor;
    u8 unkb98[2300];
    f32 elapsed;
};
SIZE_ASSERT(btlCmd610EA4_tag, 5272);
OFFSET_ASSERT(btlCmd610EA4_tag, unk0, 0);
OFFSET_ASSERT(btlCmd610EA4_tag, initX, 944);
OFFSET_ASSERT(btlCmd610EA4_tag, initY, 952);
OFFSET_ASSERT(btlCmd610EA4_tag, initZ, 960);
OFFSET_ASSERT(btlCmd610EA4_tag, initW, 968);
OFFSET_ASSERT(btlCmd610EA4_tag, initAngle, 976);
OFFSET_ASSERT(btlCmd610EA4_tag, initScale, 984);
OFFSET_ASSERT(btlCmd610EA4_tag, initTime, 992);
OFFSET_ASSERT(btlCmd610EA4_tag, initFlags, 1000);
OFFSET_ASSERT(btlCmd610EA4_tag, unk3f0, 1008);
OFFSET_ASSERT(btlCmd610EA4_tag, mode, 2120);
OFFSET_ASSERT(btlCmd610EA4_tag, unk84c, 2124);
OFFSET_ASSERT(btlCmd610EA4_tag, isActive, 2164);
OFFSET_ASSERT(btlCmd610EA4_tag, unk875, 2165);
OFFSET_ASSERT(btlCmd610EA4_tag, startPos, 2184);
OFFSET_ASSERT(btlCmd610EA4_tag, endPos, 2192);
OFFSET_ASSERT(btlCmd610EA4_tag, unk898, 2200);
OFFSET_ASSERT(btlCmd610EA4_tag, curX, 2232);
OFFSET_ASSERT(btlCmd610EA4_tag, curY, 2240);
OFFSET_ASSERT(btlCmd610EA4_tag, curZ, 2248);
OFFSET_ASSERT(btlCmd610EA4_tag, curW, 2256);
OFFSET_ASSERT(btlCmd610EA4_tag, curAngle, 2264);
OFFSET_ASSERT(btlCmd610EA4_tag, curScale, 2272);
OFFSET_ASSERT(btlCmd610EA4_tag, curTime, 2280);
OFFSET_ASSERT(btlCmd610EA4_tag, curFlags, 2288);
OFFSET_ASSERT(btlCmd610EA4_tag, lastStart, 2296);
OFFSET_ASSERT(btlCmd610EA4_tag, lastEnd, 2304);
OFFSET_ASSERT(btlCmd610EA4_tag, unk908, 2312);
OFFSET_ASSERT(btlCmd610EA4_tag, pCursor, 2960);
OFFSET_ASSERT(btlCmd610EA4_tag, unkb98, 2968);
OFFSET_ASSERT(btlCmd610EA4_tag, elapsed, 5268);

#ifdef __cplusplus
extern "C" {
#endif
void btlGuiGetCommandPanelFlag(btl_AuthenticCommand *a0);
void btlGuiGetCommandPanelState(btl_AuthenticCommand *a0);
s64 btlGuiGetCommandPanelType(btlCmd610CD4_tag *a0, btl_Package *a1);
void btlGuiUpdateCommandList(btlCmd610EA4_tag *a0, btl_Package *a1, f32 a2);
void btlGuiGetCommandListFlag(btl_AuthenticCommand *a0);
void btlGuiGetCommandListState(btl_AuthenticCommand *a0);
#ifdef __cplusplus
}
#endif
