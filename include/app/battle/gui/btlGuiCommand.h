#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1498.
typedef struct btlCmd610CD4_tag
{
    u8 unk0[2016]; ///< 0x0
    s64 pTarget; ///< 0x7E0
    u8 unk7e8[8]; ///< 0x7E8
    s32 isActive; ///< 0x7F0
    u8 unk7f4[3232]; ///< 0x7F4
    s32 pendingNum; ///< 0x1494
} btlCmd610CD4;
SIZE_ASSERT(btlCmd610CD4, 5272);
OFFSET_ASSERT(btlCmd610CD4, unk0, 0);
OFFSET_ASSERT(btlCmd610CD4, pTarget, 2016);
OFFSET_ASSERT(btlCmd610CD4, unk7e8, 2024);
OFFSET_ASSERT(btlCmd610CD4, isActive, 2032);
OFFSET_ASSERT(btlCmd610CD4, unk7f4, 2036);
OFFSET_ASSERT(btlCmd610CD4, pendingNum, 5268);

/// Size 0x1498.
typedef struct btlCmd610EA4_tag
{
    u8 unk0[944]; ///< 0x0
    s64 initX; ///< 0x3B0
    s64 initY; ///< 0x3B8
    s64 initZ; ///< 0x3C0
    s64 initW; ///< 0x3C8
    s64 initAngle; ///< 0x3D0
    s64 initScale; ///< 0x3D8
    s64 initTime; ///< 0x3E0
    s64 initFlags; ///< 0x3E8
    u8 unk3f0[1112]; ///< 0x3F0
    s32 mode; ///< 0x848
    u8 unk84c[40]; ///< 0x84C
    u8 isActive; ///< 0x874
    u8 unk875[19]; ///< 0x875
    s64 startPos; ///< 0x888
    s64 endPos; ///< 0x890
    u8 unk898[32]; ///< 0x898
    s64 curX; ///< 0x8B8
    s64 curY; ///< 0x8C0
    s64 curZ; ///< 0x8C8
    s64 curW; ///< 0x8D0
    s64 curAngle; ///< 0x8D8
    s64 curScale; ///< 0x8E0
    s64 curTime; ///< 0x8E8
    s64 curFlags; ///< 0x8F0
    s64 lastStart; ///< 0x8F8
    s64 lastEnd; ///< 0x900
    u8 unk908[648]; ///< 0x908
#ifdef __cplusplus
    btl::TargetCursor *pCursor; ///< 0xB90
#else
    void *pCursor; ///< 0xB90
#endif
    u8 unkb98[2300]; ///< 0xB98
    f32 elapsed; ///< 0x1494
} btlCmd610EA4;
SIZE_ASSERT(btlCmd610EA4, 5272);
OFFSET_ASSERT(btlCmd610EA4, unk0, 0);
OFFSET_ASSERT(btlCmd610EA4, initX, 944);
OFFSET_ASSERT(btlCmd610EA4, initY, 952);
OFFSET_ASSERT(btlCmd610EA4, initZ, 960);
OFFSET_ASSERT(btlCmd610EA4, initW, 968);
OFFSET_ASSERT(btlCmd610EA4, initAngle, 976);
OFFSET_ASSERT(btlCmd610EA4, initScale, 984);
OFFSET_ASSERT(btlCmd610EA4, initTime, 992);
OFFSET_ASSERT(btlCmd610EA4, initFlags, 1000);
OFFSET_ASSERT(btlCmd610EA4, unk3f0, 1008);
OFFSET_ASSERT(btlCmd610EA4, mode, 2120);
OFFSET_ASSERT(btlCmd610EA4, unk84c, 2124);
OFFSET_ASSERT(btlCmd610EA4, isActive, 2164);
OFFSET_ASSERT(btlCmd610EA4, unk875, 2165);
OFFSET_ASSERT(btlCmd610EA4, startPos, 2184);
OFFSET_ASSERT(btlCmd610EA4, endPos, 2192);
OFFSET_ASSERT(btlCmd610EA4, unk898, 2200);
OFFSET_ASSERT(btlCmd610EA4, curX, 2232);
OFFSET_ASSERT(btlCmd610EA4, curY, 2240);
OFFSET_ASSERT(btlCmd610EA4, curZ, 2248);
OFFSET_ASSERT(btlCmd610EA4, curW, 2256);
OFFSET_ASSERT(btlCmd610EA4, curAngle, 2264);
OFFSET_ASSERT(btlCmd610EA4, curScale, 2272);
OFFSET_ASSERT(btlCmd610EA4, curTime, 2280);
OFFSET_ASSERT(btlCmd610EA4, curFlags, 2288);
OFFSET_ASSERT(btlCmd610EA4, lastStart, 2296);
OFFSET_ASSERT(btlCmd610EA4, lastEnd, 2304);
OFFSET_ASSERT(btlCmd610EA4, unk908, 2312);
OFFSET_ASSERT(btlCmd610EA4, pCursor, 2960);
OFFSET_ASSERT(btlCmd610EA4, unkb98, 2968);
OFFSET_ASSERT(btlCmd610EA4, elapsed, 5268);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void btlGuiGetCommandPanelFlag(btl::AuthenticCommand *a0);
#else
void btlGuiGetCommandPanelFlag(void *a0);
#endif
#ifdef __cplusplus
void btlGuiGetCommandPanelState(btl::AuthenticCommand *a0);
#else
void btlGuiGetCommandPanelState(void *a0);
#endif
#ifdef __cplusplus
s64 btlGuiGetCommandPanelType(btlCmd610CD4 *a0, btl::Package *a1);
#else
s64 btlGuiGetCommandPanelType(btlCmd610CD4 *a0, void *a1);
#endif
#ifdef __cplusplus
void btlGuiUpdateCommandList(btlCmd610EA4 *pCmd, btl::Package *pPackage, f32 deltaTime);
#else
void btlGuiUpdateCommandList(btlCmd610EA4 *pCmd, void *pPackage, f32 deltaTime);
#endif
#ifdef __cplusplus
void btlGuiGetCommandListFlag(btl::AuthenticCommand *a0);
#else
void btlGuiGetCommandListFlag(void *a0);
#endif
#ifdef __cplusplus
void btlGuiGetCommandListState(btl::AuthenticCommand *a0);
#else
void btlGuiGetCommandListState(void *a0);
#endif
#ifdef __cplusplus
}
#endif
