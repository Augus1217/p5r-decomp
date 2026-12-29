#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlListCtrl.h"

/// Size 0x388.
typedef struct fldListMenuDraw_tag
{
    u8 unk0[16]; ///< 0x0
    s32 visibleMask; ///< 0x10
    u8 unk14[20]; ///< 0x14
    u8 drawFlags; ///< 0x28
    u8 unk29[87]; ///< 0x29
    s64 pSpr; ///< 0x80
    s64 pPos; ///< 0x88
    u8 unk90[476]; ///< 0x90
    s32 unk26c; ///< 0x26C
    u8 unk270[4]; ///< 0x270
    s32 unk274; ///< 0x274
    s32 unk278; ///< 0x278
    s32 unk27c; ///< 0x27C
    s32 unk280; ///< 0x280
    u8 unk284[12]; ///< 0x284
    s32 unk290; ///< 0x290
    u8 unk294; ///< 0x294
    u8 unk295[3]; ///< 0x295
    s32 unk298; ///< 0x298
    u8 unk29c[2]; ///< 0x29C
    s16 unk29e; ///< 0x29E
    s16 unk2a0; ///< 0x2A0
    s16 unk2a2; ///< 0x2A2
    u8 unk2a4[220]; ///< 0x2A4
    s64 pEntries; ///< 0x380
} fldListMenuDraw;
SIZE_ASSERT(fldListMenuDraw, 904);
OFFSET_ASSERT(fldListMenuDraw, unk0, 0);
OFFSET_ASSERT(fldListMenuDraw, visibleMask, 16);
OFFSET_ASSERT(fldListMenuDraw, unk14, 20);
OFFSET_ASSERT(fldListMenuDraw, drawFlags, 40);
OFFSET_ASSERT(fldListMenuDraw, unk29, 41);
OFFSET_ASSERT(fldListMenuDraw, pSpr, 128);
OFFSET_ASSERT(fldListMenuDraw, pPos, 136);
OFFSET_ASSERT(fldListMenuDraw, unk90, 144);
OFFSET_ASSERT(fldListMenuDraw, unk26c, 620);
OFFSET_ASSERT(fldListMenuDraw, unk270, 624);
OFFSET_ASSERT(fldListMenuDraw, unk274, 628);
OFFSET_ASSERT(fldListMenuDraw, unk278, 632);
OFFSET_ASSERT(fldListMenuDraw, unk27c, 636);
OFFSET_ASSERT(fldListMenuDraw, unk280, 640);
OFFSET_ASSERT(fldListMenuDraw, unk284, 644);
OFFSET_ASSERT(fldListMenuDraw, unk290, 656);
OFFSET_ASSERT(fldListMenuDraw, unk294, 660);
OFFSET_ASSERT(fldListMenuDraw, unk295, 661);
OFFSET_ASSERT(fldListMenuDraw, unk298, 664);
OFFSET_ASSERT(fldListMenuDraw, unk29c, 668);
OFFSET_ASSERT(fldListMenuDraw, unk29e, 670);
OFFSET_ASSERT(fldListMenuDraw, unk2a0, 672);
OFFSET_ASSERT(fldListMenuDraw, unk2a2, 674);
OFFSET_ASSERT(fldListMenuDraw, unk2a4, 676);
OFFSET_ASSERT(fldListMenuDraw, pEntries, 896);

/// Size 0x30.
typedef struct fldLocalAstFacilQuery_tag
{
    u8 unk0[40]; ///< 0x0
    s16 facilType; ///< 0x28
    s16 facilId; ///< 0x2A
    s16 facilSub; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
} fldLocalAstFacilQuery;
SIZE_ASSERT(fldLocalAstFacilQuery, 48);
OFFSET_ASSERT(fldLocalAstFacilQuery, unk0, 0);
OFFSET_ASSERT(fldLocalAstFacilQuery, facilType, 40);
OFFSET_ASSERT(fldLocalAstFacilQuery, facilId, 42);
OFFSET_ASSERT(fldLocalAstFacilQuery, facilSub, 44);
OFFSET_ASSERT(fldLocalAstFacilQuery, unk2e, 46);

/// Size 0x36.
typedef struct fldLocalCalendarQuery_tag
{
    u8 unk0[40]; ///< 0x0
    s16 kind; ///< 0x28
    s16 group; ///< 0x2A
    s16 id; ///< 0x2C
    s16 subId; ///< 0x2E
    u8 unk30[4]; ///< 0x30
    u8 flags; ///< 0x34
    u8 pad_35[1]; ///< 0x35
} fldLocalCalendarQuery;
SIZE_ASSERT(fldLocalCalendarQuery, 54);
OFFSET_ASSERT(fldLocalCalendarQuery, unk0, 0);
OFFSET_ASSERT(fldLocalCalendarQuery, kind, 40);
OFFSET_ASSERT(fldLocalCalendarQuery, group, 42);
OFFSET_ASSERT(fldLocalCalendarQuery, id, 44);
OFFSET_ASSERT(fldLocalCalendarQuery, subId, 46);
OFFSET_ASSERT(fldLocalCalendarQuery, unk30, 48);
OFFSET_ASSERT(fldLocalCalendarQuery, flags, 52);

/// Size 0x468.
typedef struct fldLocalMenuSlotTable_tag
{
    u8 unk0[1120]; ///< 0x0
    s16 slotNum; ///< 0x460
    u8 unk462[6]; ///< 0x462
} fldLocalMenuSlotTable;
SIZE_ASSERT(fldLocalMenuSlotTable, 1128);
OFFSET_ASSERT(fldLocalMenuSlotTable, unk0, 0);
OFFSET_ASSERT(fldLocalMenuSlotTable, slotNum, 1120);
OFFSET_ASSERT(fldLocalMenuSlotTable, unk462, 1122);

/// Size 0xB8.
typedef struct fldLocalParticleWork_tag
{
    s32 active; ///< 0x0
    f32 time; ///< 0x4
    u8 unk8[24]; ///< 0x8
    u8 lifeTable[128]; ///< 0x20
    s32 frame; ///< 0xA0
    s32 frameStart; ///< 0xA4
    s32 frameEnd; ///< 0xA8
    f32 startValue; ///< 0xAC
    f32 endValue; ///< 0xB0
    f32 scale; ///< 0xB4
} fldLocalParticleWork;
SIZE_ASSERT(fldLocalParticleWork, 184);
OFFSET_ASSERT(fldLocalParticleWork, active, 0);
OFFSET_ASSERT(fldLocalParticleWork, time, 4);
OFFSET_ASSERT(fldLocalParticleWork, unk8, 8);
OFFSET_ASSERT(fldLocalParticleWork, lifeTable, 32);
OFFSET_ASSERT(fldLocalParticleWork, frame, 160);
OFFSET_ASSERT(fldLocalParticleWork, frameStart, 164);
OFFSET_ASSERT(fldLocalParticleWork, frameEnd, 168);
OFFSET_ASSERT(fldLocalParticleWork, startValue, 172);
OFFSET_ASSERT(fldLocalParticleWork, endValue, 176);
OFFSET_ASSERT(fldLocalParticleWork, scale, 180);

/// Size 0x418.
typedef struct fldLocalMenuState_tag
{
    fldLocalMenuState *pNext; ///< 0x0
    u8 unk8[4]; ///< 0x8
    u8 refreshMaskA; ///< 0xC
    u8 refreshMaskB; ///< 0xD
    u8 refreshMaskC; ///< 0xE
    u8 unkf[17]; ///< 0xF
    s64 pPanelMap; ///< 0x20
    s8 viewFlags; ///< 0x28
    u8 unk29; ///< 0x29
    u8 unk2a[2]; ///< 0x2A
    s32 state; ///< 0x2C
    s32 subState; ///< 0x30
    s32 mode; ///< 0x34
    f32 scrollPos; ///< 0x38
    f32 scrollTarget; ///< 0x3C
    u8 unk40[16]; ///< 0x40
    void *pRoadmapWork; ///< 0x50
    u8 unk58[4]; ///< 0x58
    s32 scriptId; ///< 0x5C
    s64 targetUid; ///< 0x60
    s64 pTarget; ///< 0x68
    u8 unk70[24]; ///< 0x70
    fldLocalMenuSlotTable *pSlots; ///< 0x88
    u8 unk90[40]; ///< 0x90
    s64 selectData; ///< 0xB8
    u8 unkc0[352]; ///< 0xC0
    s32 unk220; ///< 0x220
    u8 unk224[40]; ///< 0x224
    f32 randOffset; ///< 0x24C
    u8 unk250[24]; ///< 0x250
    utlListCtrlWork_s listCtrl; ///< 0x268
    u8 unk2a4[4]; ///< 0x2A4
    s32 curIndex; ///< 0x2A8
    s32 listScroll; ///< 0x2AC
    f32 posX; ///< 0x2B0
    f32 posY; ///< 0x2B4
    u8 unk2b8[4]; ///< 0x2B8
    fldLocalParticleWork particleWork; ///< 0x2BC
    u8 unk374[20]; ///< 0x374
    f32 moveStart; ///< 0x388
    f32 moveEnd; ///< 0x38C
    f32 scrollOffset; ///< 0x390
    s32 blinkAlpha; ///< 0x394
    s32 lastPosX; ///< 0x398
    s32 lastPosY; ///< 0x39C
    s32 drawPosX; ///< 0x3A0
    s32 drawPosY; ///< 0x3A4
    u8 unk3a8[8]; ///< 0x3A8
    s32 flags; ///< 0x3B0
    f32 blinkStart; ///< 0x3B4
    f32 blinkEnd; ///< 0x3B8
    f32 timer; ///< 0x3BC
    s32 pulseAlpha; ///< 0x3C0
    u8 unk3c4[16]; ///< 0x3C4
    u8 gap3D4[4]; ///< 0x3D4
    s64 flagBits; ///< 0x3D8
    s32 waitTime; ///< 0x3E0
    f32 fadeStart; ///< 0x3E4
    f32 fadePos; ///< 0x3E8
    f32 fadeAlpha; ///< 0x3EC
    s32 unk3ec; ///< 0x3F0
    u8 unk3f4[16]; ///< 0x3F4
    u8 gap404[4]; ///< 0x404
    s64 stateFlags; ///< 0x408
    s32 unk408; ///< 0x410
    u8 unk414[4]; ///< 0x414
} fldLocalMenuState;
SIZE_ASSERT(fldLocalMenuState, 1048);
OFFSET_ASSERT(fldLocalMenuState, pNext, 0);
OFFSET_ASSERT(fldLocalMenuState, unk8, 8);
OFFSET_ASSERT(fldLocalMenuState, refreshMaskA, 12);
OFFSET_ASSERT(fldLocalMenuState, refreshMaskB, 13);
OFFSET_ASSERT(fldLocalMenuState, refreshMaskC, 14);
OFFSET_ASSERT(fldLocalMenuState, unkf, 15);
OFFSET_ASSERT(fldLocalMenuState, pPanelMap, 32);
OFFSET_ASSERT(fldLocalMenuState, viewFlags, 40);
OFFSET_ASSERT(fldLocalMenuState, unk29, 41);
OFFSET_ASSERT(fldLocalMenuState, unk2a, 42);
OFFSET_ASSERT(fldLocalMenuState, state, 44);
OFFSET_ASSERT(fldLocalMenuState, subState, 48);
OFFSET_ASSERT(fldLocalMenuState, mode, 52);
OFFSET_ASSERT(fldLocalMenuState, scrollPos, 56);
OFFSET_ASSERT(fldLocalMenuState, scrollTarget, 60);
OFFSET_ASSERT(fldLocalMenuState, unk40, 64);
OFFSET_ASSERT(fldLocalMenuState, pRoadmapWork, 80);
OFFSET_ASSERT(fldLocalMenuState, unk58, 88);
OFFSET_ASSERT(fldLocalMenuState, scriptId, 92);
OFFSET_ASSERT(fldLocalMenuState, targetUid, 96);
OFFSET_ASSERT(fldLocalMenuState, pTarget, 104);
OFFSET_ASSERT(fldLocalMenuState, unk70, 112);
OFFSET_ASSERT(fldLocalMenuState, pSlots, 136);
OFFSET_ASSERT(fldLocalMenuState, unk90, 144);
OFFSET_ASSERT(fldLocalMenuState, selectData, 184);
OFFSET_ASSERT(fldLocalMenuState, unkc0, 192);
OFFSET_ASSERT(fldLocalMenuState, unk220, 544);
OFFSET_ASSERT(fldLocalMenuState, unk224, 548);
OFFSET_ASSERT(fldLocalMenuState, randOffset, 588);
OFFSET_ASSERT(fldLocalMenuState, unk250, 592);
OFFSET_ASSERT(fldLocalMenuState, listCtrl, 616);
OFFSET_ASSERT(fldLocalMenuState, unk2a4, 676);
OFFSET_ASSERT(fldLocalMenuState, curIndex, 680);
OFFSET_ASSERT(fldLocalMenuState, listScroll, 684);
OFFSET_ASSERT(fldLocalMenuState, posX, 688);
OFFSET_ASSERT(fldLocalMenuState, posY, 692);
OFFSET_ASSERT(fldLocalMenuState, unk2b8, 696);
OFFSET_ASSERT(fldLocalMenuState, particleWork, 700);
OFFSET_ASSERT(fldLocalMenuState, unk374, 884);
OFFSET_ASSERT(fldLocalMenuState, moveStart, 904);
OFFSET_ASSERT(fldLocalMenuState, moveEnd, 908);
OFFSET_ASSERT(fldLocalMenuState, scrollOffset, 912);
OFFSET_ASSERT(fldLocalMenuState, blinkAlpha, 916);
OFFSET_ASSERT(fldLocalMenuState, lastPosX, 920);
OFFSET_ASSERT(fldLocalMenuState, lastPosY, 924);
OFFSET_ASSERT(fldLocalMenuState, drawPosX, 928);
OFFSET_ASSERT(fldLocalMenuState, drawPosY, 932);
OFFSET_ASSERT(fldLocalMenuState, unk3a8, 936);
OFFSET_ASSERT(fldLocalMenuState, flags, 944);
OFFSET_ASSERT(fldLocalMenuState, blinkStart, 948);
OFFSET_ASSERT(fldLocalMenuState, blinkEnd, 952);
OFFSET_ASSERT(fldLocalMenuState, timer, 956);
OFFSET_ASSERT(fldLocalMenuState, pulseAlpha, 960);
OFFSET_ASSERT(fldLocalMenuState, unk3c4, 964);
OFFSET_ASSERT(fldLocalMenuState, gap3D4, 980);
OFFSET_ASSERT(fldLocalMenuState, flagBits, 984);
OFFSET_ASSERT(fldLocalMenuState, waitTime, 992);
OFFSET_ASSERT(fldLocalMenuState, fadeStart, 996);
OFFSET_ASSERT(fldLocalMenuState, fadePos, 1000);
OFFSET_ASSERT(fldLocalMenuState, fadeAlpha, 1004);
OFFSET_ASSERT(fldLocalMenuState, unk3ec, 1008);
OFFSET_ASSERT(fldLocalMenuState, unk3f4, 1012);
OFFSET_ASSERT(fldLocalMenuState, gap404, 1028);
OFFSET_ASSERT(fldLocalMenuState, stateFlags, 1032);
OFFSET_ASSERT(fldLocalMenuState, unk408, 1040);
OFFSET_ASSERT(fldLocalMenuState, unk414, 1044);

/// Size 0x84.
typedef struct fldPanelPrimIndex_tag
{
    s16 idxQuadA; ///< 0x0
    s16 idxQuadB; ///< 0x2
    s16 idxQuadC; ///< 0x4
    s16 idxQuadD; ///< 0x6
    s16 idxStripA; ///< 0x8
    s16 idxStripB; ///< 0xA
    s16 idxStripC; ///< 0xC
    s16 idxStripD; ///< 0xE
    s16 idxFanA; ///< 0x10
    s16 idxFanB; ///< 0x12
    s16 idxFanC; ///< 0x14
    s16 idxFanD; ///< 0x16
    s16 idxLineA; ///< 0x18
    s16 idxLineB; ///< 0x1A
    s16 idxLineC; ///< 0x1C
    s16 idxLineD; ///< 0x1E
    s16 idxHalfA; ///< 0x20
    s16 idxHalfB; ///< 0x22
    s16 idxHalfC; ///< 0x24
    s16 idxHalfD; ///< 0x26
    s16 idxTop; ///< 0x28
    s16 topLo; ///< 0x2A
    s16 topHi; ///< 0x2C
    s16 idxBottom; ///< 0x2E
    s16 bottomLo; ///< 0x30
    s16 bottomHi; ///< 0x32
    s16 idxLeft; ///< 0x34
    s16 leftLo; ///< 0x36
    s16 leftHi; ///< 0x38
    s16 idxRight; ///< 0x3A
    s16 rightLo; ///< 0x3C
    s16 rightHi; ///< 0x3E
    s16 idxCenter; ///< 0x40
    s16 centerLo; ///< 0x42
    s16 centerHi; ///< 0x44
    s16 idxEdgeA; ///< 0x46
    s16 edgeALo; ///< 0x48
    s16 edgeAHi; ///< 0x4A
    s16 idxEdgeB; ///< 0x4C
    s16 edgeBLo; ///< 0x4E
    s16 edgeBHi; ///< 0x50
    s16 idxCornerA; ///< 0x52
    s16 cornerALo; ///< 0x54
    s16 cornerAHi; ///< 0x56
    s16 idxCornerB; ///< 0x58
    s16 cornerBLo; ///< 0x5A
    s16 cornerBHi; ///< 0x5C
    s16 idxCornerC; ///< 0x5E
    s16 cornerCLo; ///< 0x60
    s16 cornerCHi; ///< 0x62
    s16 idxCornerD; ///< 0x64
    s16 cornerDLo; ///< 0x66
    s16 cornerDHi; ///< 0x68
    s16 idxFrameA; ///< 0x6A
    s16 frameALo; ///< 0x6C
    s16 frameAHi; ///< 0x6E
    s16 idxFrameB; ///< 0x70
    s16 frameBLo; ///< 0x72
    s16 frameBHi; ///< 0x74
    s16 idxFrameC; ///< 0x76
    s16 frameCLo; ///< 0x78
    s16 frameCHi; ///< 0x7A
    s16 idxFrameD; ///< 0x7C
    s16 frameDLo; ///< 0x7E
    s16 frameDHi; ///< 0x80
    s16 idxFrameE; ///< 0x82
} fldPanelPrimIndex;
SIZE_ASSERT(fldPanelPrimIndex, 132);
OFFSET_ASSERT(fldPanelPrimIndex, idxQuadA, 0);
OFFSET_ASSERT(fldPanelPrimIndex, idxQuadB, 2);
OFFSET_ASSERT(fldPanelPrimIndex, idxQuadC, 4);
OFFSET_ASSERT(fldPanelPrimIndex, idxQuadD, 6);
OFFSET_ASSERT(fldPanelPrimIndex, idxStripA, 8);
OFFSET_ASSERT(fldPanelPrimIndex, idxStripB, 10);
OFFSET_ASSERT(fldPanelPrimIndex, idxStripC, 12);
OFFSET_ASSERT(fldPanelPrimIndex, idxStripD, 14);
OFFSET_ASSERT(fldPanelPrimIndex, idxFanA, 16);
OFFSET_ASSERT(fldPanelPrimIndex, idxFanB, 18);
OFFSET_ASSERT(fldPanelPrimIndex, idxFanC, 20);
OFFSET_ASSERT(fldPanelPrimIndex, idxFanD, 22);
OFFSET_ASSERT(fldPanelPrimIndex, idxLineA, 24);
OFFSET_ASSERT(fldPanelPrimIndex, idxLineB, 26);
OFFSET_ASSERT(fldPanelPrimIndex, idxLineC, 28);
OFFSET_ASSERT(fldPanelPrimIndex, idxLineD, 30);
OFFSET_ASSERT(fldPanelPrimIndex, idxHalfA, 32);
OFFSET_ASSERT(fldPanelPrimIndex, idxHalfB, 34);
OFFSET_ASSERT(fldPanelPrimIndex, idxHalfC, 36);
OFFSET_ASSERT(fldPanelPrimIndex, idxHalfD, 38);
OFFSET_ASSERT(fldPanelPrimIndex, idxTop, 40);
OFFSET_ASSERT(fldPanelPrimIndex, topLo, 42);
OFFSET_ASSERT(fldPanelPrimIndex, topHi, 44);
OFFSET_ASSERT(fldPanelPrimIndex, idxBottom, 46);
OFFSET_ASSERT(fldPanelPrimIndex, bottomLo, 48);
OFFSET_ASSERT(fldPanelPrimIndex, bottomHi, 50);
OFFSET_ASSERT(fldPanelPrimIndex, idxLeft, 52);
OFFSET_ASSERT(fldPanelPrimIndex, leftLo, 54);
OFFSET_ASSERT(fldPanelPrimIndex, leftHi, 56);
OFFSET_ASSERT(fldPanelPrimIndex, idxRight, 58);
OFFSET_ASSERT(fldPanelPrimIndex, rightLo, 60);
OFFSET_ASSERT(fldPanelPrimIndex, rightHi, 62);
OFFSET_ASSERT(fldPanelPrimIndex, idxCenter, 64);
OFFSET_ASSERT(fldPanelPrimIndex, centerLo, 66);
OFFSET_ASSERT(fldPanelPrimIndex, centerHi, 68);
OFFSET_ASSERT(fldPanelPrimIndex, idxEdgeA, 70);
OFFSET_ASSERT(fldPanelPrimIndex, edgeALo, 72);
OFFSET_ASSERT(fldPanelPrimIndex, edgeAHi, 74);
OFFSET_ASSERT(fldPanelPrimIndex, idxEdgeB, 76);
OFFSET_ASSERT(fldPanelPrimIndex, edgeBLo, 78);
OFFSET_ASSERT(fldPanelPrimIndex, edgeBHi, 80);
OFFSET_ASSERT(fldPanelPrimIndex, idxCornerA, 82);
OFFSET_ASSERT(fldPanelPrimIndex, cornerALo, 84);
OFFSET_ASSERT(fldPanelPrimIndex, cornerAHi, 86);
OFFSET_ASSERT(fldPanelPrimIndex, idxCornerB, 88);
OFFSET_ASSERT(fldPanelPrimIndex, cornerBLo, 90);
OFFSET_ASSERT(fldPanelPrimIndex, cornerBHi, 92);
OFFSET_ASSERT(fldPanelPrimIndex, idxCornerC, 94);
OFFSET_ASSERT(fldPanelPrimIndex, cornerCLo, 96);
OFFSET_ASSERT(fldPanelPrimIndex, cornerCHi, 98);
OFFSET_ASSERT(fldPanelPrimIndex, idxCornerD, 100);
OFFSET_ASSERT(fldPanelPrimIndex, cornerDLo, 102);
OFFSET_ASSERT(fldPanelPrimIndex, cornerDHi, 104);
OFFSET_ASSERT(fldPanelPrimIndex, idxFrameA, 106);
OFFSET_ASSERT(fldPanelPrimIndex, frameALo, 108);
OFFSET_ASSERT(fldPanelPrimIndex, frameAHi, 110);
OFFSET_ASSERT(fldPanelPrimIndex, idxFrameB, 112);
OFFSET_ASSERT(fldPanelPrimIndex, frameBLo, 114);
OFFSET_ASSERT(fldPanelPrimIndex, frameBHi, 116);
OFFSET_ASSERT(fldPanelPrimIndex, idxFrameC, 118);
OFFSET_ASSERT(fldPanelPrimIndex, frameCLo, 120);
OFFSET_ASSERT(fldPanelPrimIndex, frameCHi, 122);
OFFSET_ASSERT(fldPanelPrimIndex, idxFrameD, 124);
OFFSET_ASSERT(fldPanelPrimIndex, frameDLo, 126);
OFFSET_ASSERT(fldPanelPrimIndex, frameDHi, 128);
OFFSET_ASSERT(fldPanelPrimIndex, idxFrameE, 130);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalParticleUpdate(fldLocalParticleWork *a0);
void fldLocalMenuListUpdate(fldLocalMenuState *a0);
s64 fldPanelRoadmapMenuUpdate(fldLocalMenuState *a0, fldLocalMenuInput *a1);
void fldPanelGaugeBuildVertices(s64 a0, fldPair *a1, char a2, f32 a3, f32 a4);
void fldPanelPrimIndexInit(fldPanelPrimIndex *a0, s16 a1);
s64 fldLocalMenuSlotsSwapEndian(void *a0) HIDDEN;
s32 fldLocalMenuStartCurrentScript(fldLocalMenuState *a0);
s32 fldLocalMenuStartFirstSlotScript(fldLocalMenuState *a0);
s32 fldLocalMenuStartFirstFreeSlotScript(fldLocalMenuState *a0);
s64 fldPakFileTaskUpdate(gfdTask *pTask) HIDDEN;
s64 fldDrawListMenu(fldListMenuDraw *a0, s32 a1, s32 a2, u8 a3, long double a4, long double a5, long double a6, long double a7) HIDDEN;
s32 fldLocalGetCalendarEventId(fldLocalCalendarQuery *a0);
s32 fldLocalGetAstFacilKind(fldLocalAstFacilQuery *a0);
extern fldPanelTableEntry fldListMenuTable HIDDEN;
#ifdef __cplusplus
}
#endif
