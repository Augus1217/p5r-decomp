#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x158.
typedef struct cldAnimNodeSetEx_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCmpGroupA; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pCmpGroupB; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s64 pCmpGroupC; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pCmpGroupD; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pCmpGroupE; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pCmpGroupF; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 pCmpGroupG; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pCmpGroupH; ///< 0x80
    u8 unk88[8]; ///< 0x88
    s64 pCmpGroupI; ///< 0x90
    u8 unk98[8]; ///< 0x98
    s64 pCmpGroupJ; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 pCmpGroupK; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s64 pCmpGroupL; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    s64 pCmpGroupM; ///< 0xD0
    u8 unkd8[8]; ///< 0xD8
    s64 pCmpGroupN; ///< 0xE0
    u8 unke8[8]; ///< 0xE8
    s64 pCmpGroupO; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    s64 pCmpGroupP; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s64 pCmpGroupQ; ///< 0x110
    u8 unk118[8]; ///< 0x118
    s64 pCmpGroupR; ///< 0x120
    u8 unk128[8]; ///< 0x128
    s64 pCmpGroupS; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s64 pCmpGroupT; ///< 0x140
    u8 unk148[8]; ///< 0x148
    s64 pCmpGroupU; ///< 0x150
} cldAnimNodeSetEx;
SIZE_ASSERT(cldAnimNodeSetEx, 344);
OFFSET_ASSERT(cldAnimNodeSetEx, unk0, 0);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupA, 16);
OFFSET_ASSERT(cldAnimNodeSetEx, unk18, 24);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupB, 32);
OFFSET_ASSERT(cldAnimNodeSetEx, unk28, 40);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupC, 48);
OFFSET_ASSERT(cldAnimNodeSetEx, unk38, 56);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupD, 64);
OFFSET_ASSERT(cldAnimNodeSetEx, unk48, 72);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupE, 80);
OFFSET_ASSERT(cldAnimNodeSetEx, unk58, 88);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupF, 96);
OFFSET_ASSERT(cldAnimNodeSetEx, unk68, 104);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupG, 112);
OFFSET_ASSERT(cldAnimNodeSetEx, unk78, 120);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupH, 128);
OFFSET_ASSERT(cldAnimNodeSetEx, unk88, 136);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupI, 144);
OFFSET_ASSERT(cldAnimNodeSetEx, unk98, 152);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupJ, 160);
OFFSET_ASSERT(cldAnimNodeSetEx, unka8, 168);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupK, 176);
OFFSET_ASSERT(cldAnimNodeSetEx, unkb8, 184);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupL, 192);
OFFSET_ASSERT(cldAnimNodeSetEx, unkc8, 200);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupM, 208);
OFFSET_ASSERT(cldAnimNodeSetEx, unkd8, 216);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupN, 224);
OFFSET_ASSERT(cldAnimNodeSetEx, unke8, 232);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupO, 240);
OFFSET_ASSERT(cldAnimNodeSetEx, unkf8, 248);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupP, 256);
OFFSET_ASSERT(cldAnimNodeSetEx, unk108, 264);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupQ, 272);
OFFSET_ASSERT(cldAnimNodeSetEx, unk118, 280);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupR, 288);
OFFSET_ASSERT(cldAnimNodeSetEx, unk128, 296);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupS, 304);
OFFSET_ASSERT(cldAnimNodeSetEx, unk138, 312);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupT, 320);
OFFSET_ASSERT(cldAnimNodeSetEx, unk148, 328);
OFFSET_ASSERT(cldAnimNodeSetEx, pCmpGroupU, 336);

/// Size 0x310.
typedef struct cldAnimNodeSet_tag
{
    u8 unk0[4]; ///< 0x0
    s32 curFrame; ///< 0x4
    f32 timeSec; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s64 pListGroupA; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pListGroupB; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pListGroupC; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pListGroupD; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pListGroupE; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pListGroupF; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s64 pListGroupG; ///< 0x78
    u8 unk80[8]; ///< 0x80
    s64 pListGroupH; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 pListGroupI; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    s64 pListGroupJ; ///< 0xA8
    u8 unkb0[8]; ///< 0xB0
    s64 pListGroupK; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    s64 pListGroupL; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    s64 pListGroupM; ///< 0xD8
    u8 unke0[8]; ///< 0xE0
    s64 pListGroupN; ///< 0xE8
    u8 unkf0[8]; ///< 0xF0
    s64 pListGroupO; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    s64 pListGroupP; ///< 0x108
    u8 unk110[8]; ///< 0x110
    s64 pListGroupQ; ///< 0x118
    u8 unk120[8]; ///< 0x120
    s64 pListGroupR; ///< 0x128
    u8 unk130[8]; ///< 0x130
    s64 pListGroupS; ///< 0x138
    u8 unk140[8]; ///< 0x140
    s64 pListGroupT; ///< 0x148
    u8 unk150[8]; ///< 0x150
    s64 pListGroupU; ///< 0x158
    u8 unk160[8]; ///< 0x160
    s64 pListGroupV; ///< 0x168
    u8 unk170[8]; ///< 0x170
    s64 pListGroupW; ///< 0x178
    u8 unk180[8]; ///< 0x180
    s64 pListGroupX; ///< 0x188
    u8 unk190[8]; ///< 0x190
    s64 pListGroupY; ///< 0x198
    u8 unk1a0[8]; ///< 0x1A0
    s64 pListGroupZ; ///< 0x1A8
    u8 unk1b0[8]; ///< 0x1B0
    s64 pListGroupAa; ///< 0x1B8
    u8 unk1c0[8]; ///< 0x1C0
    s64 pListGroupAb; ///< 0x1C8
    u8 unk1d0[8]; ///< 0x1D0
    s64 pListGroupAc; ///< 0x1D8
    u8 unk1e0[8]; ///< 0x1E0
    s64 pListGroupAd; ///< 0x1E8
    u8 unk1f0[8]; ///< 0x1F0
    s64 pListGroupAe; ///< 0x1F8
    u8 unk200[8]; ///< 0x200
    s64 pListGroupAf; ///< 0x208
    u8 unk210[8]; ///< 0x210
    s64 pListGroupAg; ///< 0x218
    u8 unk220[8]; ///< 0x220
    s64 pListGroupAh; ///< 0x228
    u8 unk230[8]; ///< 0x230
    s64 pListGroupAi; ///< 0x238
    u8 unk240[8]; ///< 0x240
    s64 pListGroupAj; ///< 0x248
    u8 unk250[8]; ///< 0x250
    s64 pListGroupAk; ///< 0x258
    u8 unk260[8]; ///< 0x260
    s64 pListGroupAl; ///< 0x268
    u8 unk270[8]; ///< 0x270
    s64 pListGroupAm; ///< 0x278
    u8 unk280[8]; ///< 0x280
    s64 pListGroupAn; ///< 0x288
    u8 unk290[8]; ///< 0x290
    s64 pListGroupAo; ///< 0x298
    u8 unk2a0[8]; ///< 0x2A0
    s64 pListGroupAp; ///< 0x2A8
    u8 unk2b0[8]; ///< 0x2B0
    s64 pListGroupAq; ///< 0x2B8
    u8 unk2c0[8]; ///< 0x2C0
    s64 pListGroupAr; ///< 0x2C8
    u8 unk2d0[8]; ///< 0x2D0
    s64 pListGroupAs; ///< 0x2D8
    u8 unk2e0[8]; ///< 0x2E0
    s64 pListGroupAt; ///< 0x2E8
    u8 unk2f0[8]; ///< 0x2F0
    s64 pListGroupAu; ///< 0x2F8
    u8 unk300[8]; ///< 0x300
    s64 pListGroupAv; ///< 0x308
} cldAnimNodeSet;
SIZE_ASSERT(cldAnimNodeSet, 784);
OFFSET_ASSERT(cldAnimNodeSet, unk0, 0);
OFFSET_ASSERT(cldAnimNodeSet, curFrame, 4);
OFFSET_ASSERT(cldAnimNodeSet, timeSec, 8);
OFFSET_ASSERT(cldAnimNodeSet, unkc, 12);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupA, 24);
OFFSET_ASSERT(cldAnimNodeSet, unk20, 32);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupB, 40);
OFFSET_ASSERT(cldAnimNodeSet, unk30, 48);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupC, 56);
OFFSET_ASSERT(cldAnimNodeSet, unk40, 64);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupD, 72);
OFFSET_ASSERT(cldAnimNodeSet, unk50, 80);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupE, 88);
OFFSET_ASSERT(cldAnimNodeSet, unk60, 96);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupF, 104);
OFFSET_ASSERT(cldAnimNodeSet, unk70, 112);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupG, 120);
OFFSET_ASSERT(cldAnimNodeSet, unk80, 128);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupH, 136);
OFFSET_ASSERT(cldAnimNodeSet, unk90, 144);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupI, 152);
OFFSET_ASSERT(cldAnimNodeSet, unka0, 160);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupJ, 168);
OFFSET_ASSERT(cldAnimNodeSet, unkb0, 176);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupK, 184);
OFFSET_ASSERT(cldAnimNodeSet, unkc0, 192);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupL, 200);
OFFSET_ASSERT(cldAnimNodeSet, unkd0, 208);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupM, 216);
OFFSET_ASSERT(cldAnimNodeSet, unke0, 224);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupN, 232);
OFFSET_ASSERT(cldAnimNodeSet, unkf0, 240);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupO, 248);
OFFSET_ASSERT(cldAnimNodeSet, unk100, 256);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupP, 264);
OFFSET_ASSERT(cldAnimNodeSet, unk110, 272);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupQ, 280);
OFFSET_ASSERT(cldAnimNodeSet, unk120, 288);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupR, 296);
OFFSET_ASSERT(cldAnimNodeSet, unk130, 304);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupS, 312);
OFFSET_ASSERT(cldAnimNodeSet, unk140, 320);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupT, 328);
OFFSET_ASSERT(cldAnimNodeSet, unk150, 336);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupU, 344);
OFFSET_ASSERT(cldAnimNodeSet, unk160, 352);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupV, 360);
OFFSET_ASSERT(cldAnimNodeSet, unk170, 368);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupW, 376);
OFFSET_ASSERT(cldAnimNodeSet, unk180, 384);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupX, 392);
OFFSET_ASSERT(cldAnimNodeSet, unk190, 400);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupY, 408);
OFFSET_ASSERT(cldAnimNodeSet, unk1a0, 416);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupZ, 424);
OFFSET_ASSERT(cldAnimNodeSet, unk1b0, 432);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAa, 440);
OFFSET_ASSERT(cldAnimNodeSet, unk1c0, 448);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAb, 456);
OFFSET_ASSERT(cldAnimNodeSet, unk1d0, 464);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAc, 472);
OFFSET_ASSERT(cldAnimNodeSet, unk1e0, 480);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAd, 488);
OFFSET_ASSERT(cldAnimNodeSet, unk1f0, 496);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAe, 504);
OFFSET_ASSERT(cldAnimNodeSet, unk200, 512);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAf, 520);
OFFSET_ASSERT(cldAnimNodeSet, unk210, 528);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAg, 536);
OFFSET_ASSERT(cldAnimNodeSet, unk220, 544);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAh, 552);
OFFSET_ASSERT(cldAnimNodeSet, unk230, 560);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAi, 568);
OFFSET_ASSERT(cldAnimNodeSet, unk240, 576);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAj, 584);
OFFSET_ASSERT(cldAnimNodeSet, unk250, 592);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAk, 600);
OFFSET_ASSERT(cldAnimNodeSet, unk260, 608);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAl, 616);
OFFSET_ASSERT(cldAnimNodeSet, unk270, 624);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAm, 632);
OFFSET_ASSERT(cldAnimNodeSet, unk280, 640);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAn, 648);
OFFSET_ASSERT(cldAnimNodeSet, unk290, 656);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAo, 664);
OFFSET_ASSERT(cldAnimNodeSet, unk2a0, 672);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAp, 680);
OFFSET_ASSERT(cldAnimNodeSet, unk2b0, 688);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAq, 696);
OFFSET_ASSERT(cldAnimNodeSet, unk2c0, 704);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAr, 712);
OFFSET_ASSERT(cldAnimNodeSet, unk2d0, 720);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAs, 728);
OFFSET_ASSERT(cldAnimNodeSet, unk2e0, 736);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAt, 744);
OFFSET_ASSERT(cldAnimNodeSet, unk2f0, 752);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAu, 760);
OFFSET_ASSERT(cldAnimNodeSet, unk300, 768);
OFFSET_ASSERT(cldAnimNodeSet, pListGroupAv, 776);

/// Size 0x130.
typedef struct cldDayCellLayout_tag
{
    s32 day; ///< 0x0
    s32 kind; ///< 0x4
    s32 step; ///< 0x8
    u8 isOn; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s64 pCell; ///< 0x10
    s32 baseScale; ///< 0x18
    s32 frame; ///< 0x1C
    s32 texId; ///< 0x20
    s32 colorR; ///< 0x24
    s32 colorG; ///< 0x28
    s32 colorB; ///< 0x2C
    s32 offsetX; ///< 0x30
    s32 offsetY; ///< 0x34
    s32 sizeX; ///< 0x38
    s32 sizeY; ///< 0x3C
    u8 slot; ///< 0x40
    u8 pad_41[1]; ///< 0x41
    s16 unk41; ///< 0x42
    u8 unk43[1]; ///< 0x44
    u8 pad_45[3]; ///< 0x45
    s64 startTime; ///< 0x48
    s32 dayAlpha; ///< 0x50
    s32 dayTint; ///< 0x54
    s32 baseX; ///< 0x58
    s32 weekAlpha; ///< 0x5C
    s32 subAlpha; ///< 0x60
    s32 baseY; ///< 0x64
    s32 isHidden; ///< 0x68
    u8 resId; ///< 0x6C
    u8 unk69[3]; ///< 0x6D
    s64 timeLeft; ///< 0x70
    s32 dayKind; ///< 0x78
    s32 dayAttr; ///< 0x7C
    s32 dayGroup; ///< 0x80
    s32 markX; ///< 0x84
    s32 markY; ///< 0x88
    s32 markW; ///< 0x8C
    s32 markH; ///< 0x90
    s32 markU; ///< 0x94
    s32 markV; ///< 0x98
    s32 isTarget; ///< 0x9C
    u8 pDayInfo; ///< 0xA0
    u8 pad_a1[1]; ///< 0xA1
    s16 unk9d; ///< 0xA2
    u8 unk9f[1]; ///< 0xA4
    u8 pad_a5[3]; ///< 0xA5
    s64 scaleX; ///< 0xA8
    s32 scaleY; ///< 0xB0
    s32 posZ; ///< 0xB4
    s32 scaleZ; ///< 0xB8
    s32 depth; ///< 0xBC
    s32 flashAlpha; ///< 0xC0
    s32 isLocked; ///< 0xC4
    s32 spriteId; ///< 0xC8
    u8 unkc4; ///< 0xCC
    u8 unkc5[3]; ///< 0xCD
    s64 spriteAlpha; ///< 0xD0
    s32 spriteFrame; ///< 0xD8
    s32 spriteKind; ///< 0xDC
    s32 markScale; ///< 0xE0
    s32 markScaleY; ///< 0xE4
    s32 cellState; ///< 0xE8
    s32 cellMode; ///< 0xEC
    s32 cellIdx; ///< 0xF0
    s32 cellTone; ///< 0xF4
    s32 isHover; ///< 0xF8
    s32 pCache; ///< 0xFC
    u8 unkf8; ///< 0x100
    u8 pad_101[1]; ///< 0x101
    s16 unkf9; ///< 0x102
    u8 unkfb[1]; ///< 0x104
    u8 pad_105[3]; ///< 0x105
    s64 pivotX; ///< 0x108
    s32 pivotY; ///< 0x110
    s32 pivotZ; ///< 0x114
    s32 texW; ///< 0x118
    s32 texH; ///< 0x11C
    s32 unk114; ///< 0x120
    s32 unk118; ///< 0x124
    s32 unk11c; ///< 0x128
    u8 pad_12c[4]; ///< 0x12C
} cldDayCellLayout;
SIZE_ASSERT(cldDayCellLayout, 304);
OFFSET_ASSERT(cldDayCellLayout, day, 0);
OFFSET_ASSERT(cldDayCellLayout, kind, 4);
OFFSET_ASSERT(cldDayCellLayout, step, 8);
OFFSET_ASSERT(cldDayCellLayout, isOn, 12);
OFFSET_ASSERT(cldDayCellLayout, unkd, 13);
OFFSET_ASSERT(cldDayCellLayout, pCell, 16);
OFFSET_ASSERT(cldDayCellLayout, baseScale, 24);
OFFSET_ASSERT(cldDayCellLayout, frame, 28);
OFFSET_ASSERT(cldDayCellLayout, texId, 32);
OFFSET_ASSERT(cldDayCellLayout, colorR, 36);
OFFSET_ASSERT(cldDayCellLayout, colorG, 40);
OFFSET_ASSERT(cldDayCellLayout, colorB, 44);
OFFSET_ASSERT(cldDayCellLayout, offsetX, 48);
OFFSET_ASSERT(cldDayCellLayout, offsetY, 52);
OFFSET_ASSERT(cldDayCellLayout, sizeX, 56);
OFFSET_ASSERT(cldDayCellLayout, sizeY, 60);
OFFSET_ASSERT(cldDayCellLayout, slot, 64);
OFFSET_ASSERT(cldDayCellLayout, unk41, 66);
OFFSET_ASSERT(cldDayCellLayout, unk43, 68);
OFFSET_ASSERT(cldDayCellLayout, startTime, 72);
OFFSET_ASSERT(cldDayCellLayout, dayAlpha, 80);
OFFSET_ASSERT(cldDayCellLayout, dayTint, 84);
OFFSET_ASSERT(cldDayCellLayout, baseX, 88);
OFFSET_ASSERT(cldDayCellLayout, weekAlpha, 92);
OFFSET_ASSERT(cldDayCellLayout, subAlpha, 96);
OFFSET_ASSERT(cldDayCellLayout, baseY, 100);
OFFSET_ASSERT(cldDayCellLayout, isHidden, 104);
OFFSET_ASSERT(cldDayCellLayout, resId, 108);
OFFSET_ASSERT(cldDayCellLayout, unk69, 109);
OFFSET_ASSERT(cldDayCellLayout, timeLeft, 112);
OFFSET_ASSERT(cldDayCellLayout, dayKind, 120);
OFFSET_ASSERT(cldDayCellLayout, dayAttr, 124);
OFFSET_ASSERT(cldDayCellLayout, dayGroup, 128);
OFFSET_ASSERT(cldDayCellLayout, markX, 132);
OFFSET_ASSERT(cldDayCellLayout, markY, 136);
OFFSET_ASSERT(cldDayCellLayout, markW, 140);
OFFSET_ASSERT(cldDayCellLayout, markH, 144);
OFFSET_ASSERT(cldDayCellLayout, markU, 148);
OFFSET_ASSERT(cldDayCellLayout, markV, 152);
OFFSET_ASSERT(cldDayCellLayout, isTarget, 156);
OFFSET_ASSERT(cldDayCellLayout, pDayInfo, 160);
OFFSET_ASSERT(cldDayCellLayout, unk9d, 162);
OFFSET_ASSERT(cldDayCellLayout, unk9f, 164);
OFFSET_ASSERT(cldDayCellLayout, scaleX, 168);
OFFSET_ASSERT(cldDayCellLayout, scaleY, 176);
OFFSET_ASSERT(cldDayCellLayout, posZ, 180);
OFFSET_ASSERT(cldDayCellLayout, scaleZ, 184);
OFFSET_ASSERT(cldDayCellLayout, depth, 188);
OFFSET_ASSERT(cldDayCellLayout, flashAlpha, 192);
OFFSET_ASSERT(cldDayCellLayout, isLocked, 196);
OFFSET_ASSERT(cldDayCellLayout, spriteId, 200);
OFFSET_ASSERT(cldDayCellLayout, unkc4, 204);
OFFSET_ASSERT(cldDayCellLayout, unkc5, 205);
OFFSET_ASSERT(cldDayCellLayout, spriteAlpha, 208);
OFFSET_ASSERT(cldDayCellLayout, spriteFrame, 216);
OFFSET_ASSERT(cldDayCellLayout, spriteKind, 220);
OFFSET_ASSERT(cldDayCellLayout, markScale, 224);
OFFSET_ASSERT(cldDayCellLayout, markScaleY, 228);
OFFSET_ASSERT(cldDayCellLayout, cellState, 232);
OFFSET_ASSERT(cldDayCellLayout, cellMode, 236);
OFFSET_ASSERT(cldDayCellLayout, cellIdx, 240);
OFFSET_ASSERT(cldDayCellLayout, cellTone, 244);
OFFSET_ASSERT(cldDayCellLayout, isHover, 248);
OFFSET_ASSERT(cldDayCellLayout, pCache, 252);
OFFSET_ASSERT(cldDayCellLayout, unkf8, 256);
OFFSET_ASSERT(cldDayCellLayout, unkf9, 258);
OFFSET_ASSERT(cldDayCellLayout, unkfb, 260);
OFFSET_ASSERT(cldDayCellLayout, pivotX, 264);
OFFSET_ASSERT(cldDayCellLayout, pivotY, 272);
OFFSET_ASSERT(cldDayCellLayout, pivotZ, 276);
OFFSET_ASSERT(cldDayCellLayout, texW, 280);
OFFSET_ASSERT(cldDayCellLayout, texH, 284);
OFFSET_ASSERT(cldDayCellLayout, unk114, 288);
OFFSET_ASSERT(cldDayCellLayout, unk118, 292);
OFFSET_ASSERT(cldDayCellLayout, unk11c, 296);

/// Size 0x10.
typedef struct cldDecoObject_tag
{
    u8 unk0[4]; ///< 0x0
    s32 startX; ///< 0x4
    s64 pTarget; ///< 0x8
} cldDecoObject;
SIZE_ASSERT(cldDecoObject, 16);
OFFSET_ASSERT(cldDecoObject, unk0, 0);
OFFSET_ASSERT(cldDecoObject, startX, 4);
OFFSET_ASSERT(cldDecoObject, pTarget, 8);

/// Size 0x70.
typedef struct cldFadeItem_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 value; ///< 0x4
    f32 valueStart; ///< 0x8
    f32 valueTarget; ///< 0xC
    f32 blend; ///< 0x10
    f32 blendStart; ///< 0x14
    f32 blendEnd; ///< 0x18
    f32 alpha; ///< 0x1C
    f32 alphaStart; ///< 0x20
    f32 alphaEnd; ///< 0x24
    f32 scale; ///< 0x28
    f32 scaleStart; ///< 0x2C
    f32 scaleEnd; ///< 0x30
    u8 mode; ///< 0x34
    u8 pad_35[3]; ///< 0x35
    f64 timer; ///< 0x38
    f64 timerMax; ///< 0x40
    u8 unk37[1]; ///< 0x48
    u8 pad_49[3]; ///< 0x49
    f32 fadeOrigin; ///< 0x4C
    f32 fade; ///< 0x50
    f32 fadeStart; ///< 0x54
    f32 fadeEnd; ///< 0x58
    f32 unk48; ///< 0x5C
    f32 unk4c; ///< 0x60
    f32 unk50; ///< 0x64
    f32 unk54; ///< 0x68
    f32 unk58; ///< 0x6C
} cldFadeItem;
SIZE_ASSERT(cldFadeItem, 112);
OFFSET_ASSERT(cldFadeItem, isActive, 0);
OFFSET_ASSERT(cldFadeItem, unk1, 1);
OFFSET_ASSERT(cldFadeItem, value, 4);
OFFSET_ASSERT(cldFadeItem, valueStart, 8);
OFFSET_ASSERT(cldFadeItem, valueTarget, 12);
OFFSET_ASSERT(cldFadeItem, blend, 16);
OFFSET_ASSERT(cldFadeItem, blendStart, 20);
OFFSET_ASSERT(cldFadeItem, blendEnd, 24);
OFFSET_ASSERT(cldFadeItem, alpha, 28);
OFFSET_ASSERT(cldFadeItem, alphaStart, 32);
OFFSET_ASSERT(cldFadeItem, alphaEnd, 36);
OFFSET_ASSERT(cldFadeItem, scale, 40);
OFFSET_ASSERT(cldFadeItem, scaleStart, 44);
OFFSET_ASSERT(cldFadeItem, scaleEnd, 48);
OFFSET_ASSERT(cldFadeItem, mode, 52);
OFFSET_ASSERT(cldFadeItem, timer, 56);
OFFSET_ASSERT(cldFadeItem, timerMax, 64);
OFFSET_ASSERT(cldFadeItem, unk37, 72);
OFFSET_ASSERT(cldFadeItem, fadeOrigin, 76);
OFFSET_ASSERT(cldFadeItem, fade, 80);
OFFSET_ASSERT(cldFadeItem, fadeStart, 84);
OFFSET_ASSERT(cldFadeItem, fadeEnd, 88);
OFFSET_ASSERT(cldFadeItem, unk48, 92);
OFFSET_ASSERT(cldFadeItem, unk4c, 96);
OFFSET_ASSERT(cldFadeItem, unk50, 100);
OFFSET_ASSERT(cldFadeItem, unk54, 104);
OFFSET_ASSERT(cldFadeItem, unk58, 108);

/// Size 0x18.
typedef struct cldFallingItemB_tag
{
    s32 scale; ///< 0x0
    u8 unk4[4]; ///< 0x4
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    s32 state; ///< 0x10
    u8 isDone; ///< 0x14
    u8 unk15[3]; ///< 0x15
} cldFallingItemB;
SIZE_ASSERT(cldFallingItemB, 24);
OFFSET_ASSERT(cldFallingItemB, scale, 0);
OFFSET_ASSERT(cldFallingItemB, unk4, 4);
OFFSET_ASSERT(cldFallingItemB, posX, 8);
OFFSET_ASSERT(cldFallingItemB, posY, 12);
OFFSET_ASSERT(cldFallingItemB, state, 16);
OFFSET_ASSERT(cldFallingItemB, isDone, 20);
OFFSET_ASSERT(cldFallingItemB, unk15, 21);

/// Size 0x4498.
typedef struct cldHigawariWorkTail_tag
{
    u8 unk0[17548]; ///< 0x0
    f32 curValue; ///< 0x448C
    f32 targetValue; ///< 0x4490
    f32 stepRate; ///< 0x4494
} cldHigawariWorkTail;
SIZE_ASSERT(cldHigawariWorkTail, 17560);
OFFSET_ASSERT(cldHigawariWorkTail, unk0, 0);
OFFSET_ASSERT(cldHigawariWorkTail, curValue, 17548);
OFFSET_ASSERT(cldHigawariWorkTail, targetValue, 17552);
OFFSET_ASSERT(cldHigawariWorkTail, stepRate, 17556);

/// Size 0x40.
typedef struct cldMonthLabelItem_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 timer; ///< 0x8
    f32 startVal; ///< 0xC
    f32 field_10; ///< 0x10
    s32 labelX; ///< 0x14
    s32 prevX; ///< 0x18
    s32 nextX; ///< 0x1C
    s32 labelY; ///< 0x20
    s32 prevY; ///< 0x24
    s32 nextY; ///< 0x28
    s32 labelW; ///< 0x2C
    s32 prevW; ///< 0x30
    s32 nextW; ///< 0x34
    u8 unk38[2]; ///< 0x38
    u8 enabled; ///< 0x3A
    u8 unk3b[5]; ///< 0x3B
} cldMonthLabelItem;
SIZE_ASSERT(cldMonthLabelItem, 64);
OFFSET_ASSERT(cldMonthLabelItem, state, 0);
OFFSET_ASSERT(cldMonthLabelItem, unk4, 4);
OFFSET_ASSERT(cldMonthLabelItem, timer, 8);
OFFSET_ASSERT(cldMonthLabelItem, startVal, 12);
OFFSET_ASSERT(cldMonthLabelItem, field_10, 16);
OFFSET_ASSERT(cldMonthLabelItem, labelX, 20);
OFFSET_ASSERT(cldMonthLabelItem, prevX, 24);
OFFSET_ASSERT(cldMonthLabelItem, nextX, 28);
OFFSET_ASSERT(cldMonthLabelItem, labelY, 32);
OFFSET_ASSERT(cldMonthLabelItem, prevY, 36);
OFFSET_ASSERT(cldMonthLabelItem, nextY, 40);
OFFSET_ASSERT(cldMonthLabelItem, labelW, 44);
OFFSET_ASSERT(cldMonthLabelItem, prevW, 48);
OFFSET_ASSERT(cldMonthLabelItem, nextW, 52);
OFFSET_ASSERT(cldMonthLabelItem, unk38, 56);
OFFSET_ASSERT(cldMonthLabelItem, enabled, 58);
OFFSET_ASSERT(cldMonthLabelItem, unk3b, 59);

/// Size 0x8.
typedef struct cldSceneBitFlags_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} cldSceneBitFlags;
SIZE_ASSERT(cldSceneBitFlags, 8);
OFFSET_ASSERT(cldSceneBitFlags, flags, 0);
OFFSET_ASSERT(cldSceneBitFlags, unk2, 2);

/// Size 0x7E20.
typedef struct cldHigawariWork_tag
{
    s32 cellTable; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s64 pSprCommon; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pSprMain; ///< 0x28
    s64 pSprSub; ///< 0x30
    s64 pAllocBuf; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pPakFile; ///< 0x48
    s64 unk50; ///< 0x50
    s32 totalDay; ///< 0x58
    s32 totalDayEnd; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    s32 month; ///< 0x64
    u8 unk68[8]; ///< 0x68
    u8 fadeState; ///< 0x70
    u8 unk71[3]; ///< 0x71
    u8 pad_74[4]; ///< 0x74
    s64 fadeTimer; ///< 0x78
    s64 cellA; ///< 0x80
    s64 cellB; ///< 0x88
    s64 cellC; ///< 0x90
    s64 cellD; ///< 0x98
    s32 isEnabled; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    u8 isDirty; ///< 0xA8
    u8 pad_a9[1]; ///< 0xA9
    s16 unka5; ///< 0xAA
    u8 unka7[1]; ///< 0xAC
    u8 pad_ad[3]; ///< 0xAD
    s64 uiScale; ///< 0xB0
    s32 uiAlpha; ///< 0xB8
    u8 pad_bc[4]; ///< 0xBC
    s64 uiZoom; ///< 0xC0
    s32 uiBaseScale; ///< 0xC8
    u8 unkcc_[8]; ///< 0xCC
    s32 unkc8; ///< 0xD4
    u8 unkcc[3980]; ///< 0xD8
    cldFallingItemB fallingItem; ///< 0x1064
    u8 unk107c[2116]; ///< 0x107C
    u8 stateData; ///< 0x18C0
    u8 unk18c1[3]; ///< 0x18C1
    s32 stateMode; ///< 0x18C4
    f32 statePosX; ///< 0x18C8
    f32 statePosY; ///< 0x18CC
    s64 pStateObj; ///< 0x18D0
    s64 pStateSub; ///< 0x18D8
    s64 pStateData; ///< 0x18E0
    s64 pStateWork; ///< 0x18E8
    s32 stateFrame; ///< 0x18F0
    u8 unk18f4[4]; ///< 0x18F4
    s64 pStateAnim; ///< 0x18F8
    s32 stateFlags; ///< 0x1900
    u8 pad_1904[4]; ///< 0x1904
    s64 camScale; ///< 0x1908
    s64 camZoom; ///< 0x1910
    s64 blendAlpha; ///< 0x1918
    s64 cellSize; ///< 0x1920
    s32 selIndex; ///< 0x1928
    u8 unk191c[4]; ///< 0x192C
    s64 cursorPos; ///< 0x1930
    s64 dayFrame; ///< 0x1938
    s64 weekFrame; ///< 0x1940
    s64 scrollPos; ///< 0x1948
    s64 hideFlags; ///< 0x1950
    u8 unk1948[4]; ///< 0x1958
    s32 mapTime; ///< 0x195C
    s32 mapRate; ///< 0x1960
    f32 mapPosX; ///< 0x1964
    f32 field_1968; ///< 0x1968
    s32 mapScale; ///< 0x196C
    s32 mapAlpha; ///< 0x1970
    s32 mapGain; ///< 0x1974
    u8 unk1978[4]; ///< 0x1978
    s32 unk196c; ///< 0x197C
    u8 unk1970[312]; ///< 0x1980
    cldFadeItem fadeItem; ///< 0x1AB8
    u8 unk1b28[16]; ///< 0x1B28
    f32 cellX; ///< 0x1B38
    f32 cellY; ///< 0x1B3C
    u8 unk1b40[3840]; ///< 0x1B40
    s32 dragLimit; ///< 0x2A40
    u8 unk2a44_[12]; ///< 0x2A44
    s32 unk2a40; ///< 0x2A50
    u8 unk2a44[2124]; ///< 0x2A54
    u8 cellPairArray[1504]; ///< 0x32A0
    s64 gridSpan; ///< 0x3880
    s64 unk3878; ///< 0x3888
    s32 unk3880; ///< 0x3890
    s32 state; ///< 0x3894
    u8 unk3888[12]; ///< 0x3898
    s32 unk3894; ///< 0x38A4
    u8 unk3898[384]; ///< 0x38A8
    s32 unk3a18; ///< 0x3A28
    u8 unk3a1c[264]; ///< 0x3A2C
    s32 dragSpd; ///< 0x3B34
    s32 dragX; ///< 0x3B38
    s32 dragY; ///< 0x3B3C
    s32 dragZ; ///< 0x3B40
    s32 posX; ///< 0x3B44
    s32 posY; ///< 0x3B48
    s32 posZ; ///< 0x3B4C
    s32 dragFlags; ///< 0x3B50
    s32 unk3b44; ///< 0x3B54
    s32 dropIndex; ///< 0x3B58
    s32 unk3b4c; ///< 0x3B5C
    s64 pCurTarget; ///< 0x3B60
    s32 itemSpacing; ///< 0x3B68
    u8 unk3b5c[4]; ///< 0x3B6C
    s64 itemScale; ///< 0x3B70
    s64 itemAlpha; ///< 0x3B78
    s64 dayCells; ///< 0x3B80
    s32 unk3b78; ///< 0x3B88
    u8 unk3b7c[2296]; ///< 0x3B8C
    cldMonthLabelItem monthLabel; ///< 0x4484
    u8 unk44c4[36]; ///< 0x44C4
    s64 pMonthPrev; ///< 0x44E8
    s64 pMonthNext; ///< 0x44F0
    s64 pExtra; ///< 0x44F8
    s64 pOverlay; ///< 0x4500
    s64 overlayIndex; ///< 0x4508
    s64 unk4500; ///< 0x4510
    u8 unk4508[76]; ///< 0x4518
    s32 isPending; ///< 0x4564
    u8 unk4568[72]; ///< 0x4568
    cldSceneBitFlags sceneBits; ///< 0x45B0
    u8 unk45b8[160]; ///< 0x45B8
    s64 unk4648; ///< 0x4658
    u8 unk4650[14208]; ///< 0x4660
    cldSceneBitFlags sceneBitsSub; ///< 0x7DE0
    u8 unk7de8[32]; ///< 0x7DE8
    s64 unk7df8; ///< 0x7E08
    u8 unk7e00[8]; ///< 0x7E10
    s64 unk7e08; ///< 0x7E18
} cldHigawariWork;
SIZE_ASSERT(cldHigawariWork, 32288);
OFFSET_ASSERT(cldHigawariWork, cellTable, 0);
OFFSET_ASSERT(cldHigawariWork, unk4, 4);
OFFSET_ASSERT(cldHigawariWork, unk8, 8);
OFFSET_ASSERT(cldHigawariWork, pSprCommon, 24);
OFFSET_ASSERT(cldHigawariWork, unk20, 32);
OFFSET_ASSERT(cldHigawariWork, pSprMain, 40);
OFFSET_ASSERT(cldHigawariWork, pSprSub, 48);
OFFSET_ASSERT(cldHigawariWork, pAllocBuf, 56);
OFFSET_ASSERT(cldHigawariWork, unk40, 64);
OFFSET_ASSERT(cldHigawariWork, pPakFile, 72);
OFFSET_ASSERT(cldHigawariWork, unk50, 80);
OFFSET_ASSERT(cldHigawariWork, totalDay, 88);
OFFSET_ASSERT(cldHigawariWork, totalDayEnd, 92);
OFFSET_ASSERT(cldHigawariWork, unk60, 96);
OFFSET_ASSERT(cldHigawariWork, month, 100);
OFFSET_ASSERT(cldHigawariWork, unk68, 104);
OFFSET_ASSERT(cldHigawariWork, fadeState, 112);
OFFSET_ASSERT(cldHigawariWork, unk71, 113);
OFFSET_ASSERT(cldHigawariWork, fadeTimer, 120);
OFFSET_ASSERT(cldHigawariWork, cellA, 128);
OFFSET_ASSERT(cldHigawariWork, cellB, 136);
OFFSET_ASSERT(cldHigawariWork, cellC, 144);
OFFSET_ASSERT(cldHigawariWork, cellD, 152);
OFFSET_ASSERT(cldHigawariWork, isEnabled, 160);
OFFSET_ASSERT(cldHigawariWork, unka4, 164);
OFFSET_ASSERT(cldHigawariWork, isDirty, 168);
OFFSET_ASSERT(cldHigawariWork, unka5, 170);
OFFSET_ASSERT(cldHigawariWork, unka7, 172);
OFFSET_ASSERT(cldHigawariWork, uiScale, 176);
OFFSET_ASSERT(cldHigawariWork, uiAlpha, 184);
OFFSET_ASSERT(cldHigawariWork, uiZoom, 192);
OFFSET_ASSERT(cldHigawariWork, uiBaseScale, 200);
OFFSET_ASSERT(cldHigawariWork, unkcc_, 204);
OFFSET_ASSERT(cldHigawariWork, unkc8, 212);
OFFSET_ASSERT(cldHigawariWork, unkcc, 216);
OFFSET_ASSERT(cldHigawariWork, fallingItem, 4196);
OFFSET_ASSERT(cldHigawariWork, unk107c, 4220);
OFFSET_ASSERT(cldHigawariWork, stateData, 6336);
OFFSET_ASSERT(cldHigawariWork, unk18c1, 6337);
OFFSET_ASSERT(cldHigawariWork, stateMode, 6340);
OFFSET_ASSERT(cldHigawariWork, statePosX, 6344);
OFFSET_ASSERT(cldHigawariWork, statePosY, 6348);
OFFSET_ASSERT(cldHigawariWork, pStateObj, 6352);
OFFSET_ASSERT(cldHigawariWork, pStateSub, 6360);
OFFSET_ASSERT(cldHigawariWork, pStateData, 6368);
OFFSET_ASSERT(cldHigawariWork, pStateWork, 6376);
OFFSET_ASSERT(cldHigawariWork, stateFrame, 6384);
OFFSET_ASSERT(cldHigawariWork, unk18f4, 6388);
OFFSET_ASSERT(cldHigawariWork, pStateAnim, 6392);
OFFSET_ASSERT(cldHigawariWork, stateFlags, 6400);
OFFSET_ASSERT(cldHigawariWork, camScale, 6408);
OFFSET_ASSERT(cldHigawariWork, camZoom, 6416);
OFFSET_ASSERT(cldHigawariWork, blendAlpha, 6424);
OFFSET_ASSERT(cldHigawariWork, cellSize, 6432);
OFFSET_ASSERT(cldHigawariWork, selIndex, 6440);
OFFSET_ASSERT(cldHigawariWork, unk191c, 6444);
OFFSET_ASSERT(cldHigawariWork, cursorPos, 6448);
OFFSET_ASSERT(cldHigawariWork, dayFrame, 6456);
OFFSET_ASSERT(cldHigawariWork, weekFrame, 6464);
OFFSET_ASSERT(cldHigawariWork, scrollPos, 6472);
OFFSET_ASSERT(cldHigawariWork, hideFlags, 6480);
OFFSET_ASSERT(cldHigawariWork, unk1948, 6488);
OFFSET_ASSERT(cldHigawariWork, mapTime, 6492);
OFFSET_ASSERT(cldHigawariWork, mapRate, 6496);
OFFSET_ASSERT(cldHigawariWork, mapPosX, 6500);
OFFSET_ASSERT(cldHigawariWork, field_1968, 6504);
OFFSET_ASSERT(cldHigawariWork, mapScale, 6508);
OFFSET_ASSERT(cldHigawariWork, mapAlpha, 6512);
OFFSET_ASSERT(cldHigawariWork, mapGain, 6516);
OFFSET_ASSERT(cldHigawariWork, unk1978, 6520);
OFFSET_ASSERT(cldHigawariWork, unk196c, 6524);
OFFSET_ASSERT(cldHigawariWork, unk1970, 6528);
OFFSET_ASSERT(cldHigawariWork, fadeItem, 6840);
OFFSET_ASSERT(cldHigawariWork, unk1b28, 6952);
OFFSET_ASSERT(cldHigawariWork, cellX, 6968);
OFFSET_ASSERT(cldHigawariWork, cellY, 6972);
OFFSET_ASSERT(cldHigawariWork, unk1b40, 6976);
OFFSET_ASSERT(cldHigawariWork, dragLimit, 10816);
OFFSET_ASSERT(cldHigawariWork, unk2a44_, 10820);
OFFSET_ASSERT(cldHigawariWork, unk2a40, 10832);
OFFSET_ASSERT(cldHigawariWork, unk2a44, 10836);
OFFSET_ASSERT(cldHigawariWork, cellPairArray, 12960);
OFFSET_ASSERT(cldHigawariWork, gridSpan, 14464);
OFFSET_ASSERT(cldHigawariWork, unk3878, 14472);
OFFSET_ASSERT(cldHigawariWork, unk3880, 14480);
OFFSET_ASSERT(cldHigawariWork, state, 14484);
OFFSET_ASSERT(cldHigawariWork, unk3888, 14488);
OFFSET_ASSERT(cldHigawariWork, unk3894, 14500);
OFFSET_ASSERT(cldHigawariWork, unk3898, 14504);
OFFSET_ASSERT(cldHigawariWork, unk3a18, 14888);
OFFSET_ASSERT(cldHigawariWork, unk3a1c, 14892);
OFFSET_ASSERT(cldHigawariWork, dragSpd, 15156);
OFFSET_ASSERT(cldHigawariWork, dragX, 15160);
OFFSET_ASSERT(cldHigawariWork, dragY, 15164);
OFFSET_ASSERT(cldHigawariWork, dragZ, 15168);
OFFSET_ASSERT(cldHigawariWork, posX, 15172);
OFFSET_ASSERT(cldHigawariWork, posY, 15176);
OFFSET_ASSERT(cldHigawariWork, posZ, 15180);
OFFSET_ASSERT(cldHigawariWork, dragFlags, 15184);
OFFSET_ASSERT(cldHigawariWork, unk3b44, 15188);
OFFSET_ASSERT(cldHigawariWork, dropIndex, 15192);
OFFSET_ASSERT(cldHigawariWork, unk3b4c, 15196);
OFFSET_ASSERT(cldHigawariWork, pCurTarget, 15200);
OFFSET_ASSERT(cldHigawariWork, itemSpacing, 15208);
OFFSET_ASSERT(cldHigawariWork, unk3b5c, 15212);
OFFSET_ASSERT(cldHigawariWork, itemScale, 15216);
OFFSET_ASSERT(cldHigawariWork, itemAlpha, 15224);
OFFSET_ASSERT(cldHigawariWork, dayCells, 15232);
OFFSET_ASSERT(cldHigawariWork, unk3b78, 15240);
OFFSET_ASSERT(cldHigawariWork, unk3b7c, 15244);
OFFSET_ASSERT(cldHigawariWork, monthLabel, 17540);
OFFSET_ASSERT(cldHigawariWork, unk44c4, 17604);
OFFSET_ASSERT(cldHigawariWork, pMonthPrev, 17640);
OFFSET_ASSERT(cldHigawariWork, pMonthNext, 17648);
OFFSET_ASSERT(cldHigawariWork, pExtra, 17656);
OFFSET_ASSERT(cldHigawariWork, pOverlay, 17664);
OFFSET_ASSERT(cldHigawariWork, overlayIndex, 17672);
OFFSET_ASSERT(cldHigawariWork, unk4500, 17680);
OFFSET_ASSERT(cldHigawariWork, unk4508, 17688);
OFFSET_ASSERT(cldHigawariWork, isPending, 17764);
OFFSET_ASSERT(cldHigawariWork, unk4568, 17768);
OFFSET_ASSERT(cldHigawariWork, sceneBits, 17840);
OFFSET_ASSERT(cldHigawariWork, unk45b8, 17848);
OFFSET_ASSERT(cldHigawariWork, unk4648, 18008);
OFFSET_ASSERT(cldHigawariWork, unk4650, 18016);
OFFSET_ASSERT(cldHigawariWork, sceneBitsSub, 32224);
OFFSET_ASSERT(cldHigawariWork, unk7de8, 32232);
OFFSET_ASSERT(cldHigawariWork, unk7df8, 32264);
OFFSET_ASSERT(cldHigawariWork, unk7e00, 32272);
OFFSET_ASSERT(cldHigawariWork, unk7e08, 32280);

/// Size 0x8.
typedef struct cldParticleSlotHeader_tag
{
    u8 inUse; ///< 0x0
    u8 unk1[7]; ///< 0x1
} cldParticleSlotHeader;
SIZE_ASSERT(cldParticleSlotHeader, 8);
OFFSET_ASSERT(cldParticleSlotHeader, inUse, 0);
OFFSET_ASSERT(cldParticleSlotHeader, unk1, 1);

/// Size 0x8.
typedef struct cldShuffleOrder_tag
{
    u8 unk0[2]; ///< 0x0
    s16 first; ///< 0x2
    s16 second; ///< 0x4
    s16 third; ///< 0x6
} cldShuffleOrder;
SIZE_ASSERT(cldShuffleOrder, 8);
OFFSET_ASSERT(cldShuffleOrder, unk0, 0);
OFFSET_ASSERT(cldShuffleOrder, first, 2);
OFFSET_ASSERT(cldShuffleOrder, second, 4);
OFFSET_ASSERT(cldShuffleOrder, third, 6);

/// Size 0x1644.
typedef struct cldShootingStarSet_tag
{
    u8 unk0[2]; ///< 0x0
    s16 spawnKinds[31]; ///< 0x2
    s16 spawnMax; ///< 0x40
    s16 spawnIndex; ///< 0x42
    cldShuffleOrder shuffleOrder; ///< 0x44
    s16 shuffleCursor; ///< 0x4C
    u8 unk4e[2]; ///< 0x4E
    s16 shuffleEntry1; ///< 0x50
    s16 shuffleEntry2; ///< 0x52
    s32 fixScale; ///< 0x54
    s16 spawnMode; ///< 0x58
    u8 unk5a[58]; ///< 0x5A
    cldParticleSlotHeader slotHeaderA; ///< 0x94
    u8 unk9c[5480]; ///< 0x9C
    cldParticleSlotHeader slotHeaderB; ///< 0x1604
    u8 unk160c[48]; ///< 0x160C
    f32 spawnTimer; ///< 0x163C
    f32 spawnInterval; ///< 0x1640
} cldShootingStarSet;
SIZE_ASSERT(cldShootingStarSet, 5700);
OFFSET_ASSERT(cldShootingStarSet, unk0, 0);
OFFSET_ASSERT(cldShootingStarSet, spawnKinds, 2);
OFFSET_ASSERT(cldShootingStarSet, spawnMax, 64);
OFFSET_ASSERT(cldShootingStarSet, spawnIndex, 66);
OFFSET_ASSERT(cldShootingStarSet, shuffleOrder, 68);
OFFSET_ASSERT(cldShootingStarSet, shuffleCursor, 76);
OFFSET_ASSERT(cldShootingStarSet, unk4e, 78);
OFFSET_ASSERT(cldShootingStarSet, shuffleEntry1, 80);
OFFSET_ASSERT(cldShootingStarSet, shuffleEntry2, 82);
OFFSET_ASSERT(cldShootingStarSet, fixScale, 84);
OFFSET_ASSERT(cldShootingStarSet, spawnMode, 88);
OFFSET_ASSERT(cldShootingStarSet, unk5a, 90);
OFFSET_ASSERT(cldShootingStarSet, slotHeaderA, 148);
OFFSET_ASSERT(cldShootingStarSet, unk9c, 156);
OFFSET_ASSERT(cldShootingStarSet, slotHeaderB, 5636);
OFFSET_ASSERT(cldShootingStarSet, unk160c, 5644);
OFFSET_ASSERT(cldShootingStarSet, spawnTimer, 5692);
OFFSET_ASSERT(cldShootingStarSet, spawnInterval, 5696);

/// Size 0xA0.
typedef struct cldSparkleSet_tag
{
    u8 unk0[4]; ///< 0x0
    s32 count; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 cosAngle; ///< 0xC
    f32 sinAngle; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pGroupA; ///< 0x18
    s64 pGroupB; ///< 0x20
    s64 pGroupC; ///< 0x28
    s64 pGroupD; ///< 0x30
    s64 pGroupE; ///< 0x38
    s64 pGroupF; ///< 0x40
    s64 pGroupG; ///< 0x48
    s64 pGroupH; ///< 0x50
    s64 pGroupI; ///< 0x58
    s64 pGroupJ; ///< 0x60
    s64 pGroupK; ///< 0x68
    s64 pGroupL; ///< 0x70
    s64 pAnimM; ///< 0x78
    s64 pAnimN; ///< 0x80
    s64 pAnimO; ///< 0x88
    s64 pAnimP; ///< 0x90
    s64 pGroupQ; ///< 0x98
} cldSparkleSet;
SIZE_ASSERT(cldSparkleSet, 160);
OFFSET_ASSERT(cldSparkleSet, unk0, 0);
OFFSET_ASSERT(cldSparkleSet, count, 4);
OFFSET_ASSERT(cldSparkleSet, unk8, 8);
OFFSET_ASSERT(cldSparkleSet, cosAngle, 12);
OFFSET_ASSERT(cldSparkleSet, sinAngle, 16);
OFFSET_ASSERT(cldSparkleSet, unk14, 20);
OFFSET_ASSERT(cldSparkleSet, pGroupA, 24);
OFFSET_ASSERT(cldSparkleSet, pGroupB, 32);
OFFSET_ASSERT(cldSparkleSet, pGroupC, 40);
OFFSET_ASSERT(cldSparkleSet, pGroupD, 48);
OFFSET_ASSERT(cldSparkleSet, pGroupE, 56);
OFFSET_ASSERT(cldSparkleSet, pGroupF, 64);
OFFSET_ASSERT(cldSparkleSet, pGroupG, 72);
OFFSET_ASSERT(cldSparkleSet, pGroupH, 80);
OFFSET_ASSERT(cldSparkleSet, pGroupI, 88);
OFFSET_ASSERT(cldSparkleSet, pGroupJ, 96);
OFFSET_ASSERT(cldSparkleSet, pGroupK, 104);
OFFSET_ASSERT(cldSparkleSet, pGroupL, 112);
OFFSET_ASSERT(cldSparkleSet, pAnimM, 120);
OFFSET_ASSERT(cldSparkleSet, pAnimN, 128);
OFFSET_ASSERT(cldSparkleSet, pAnimO, 136);
OFFSET_ASSERT(cldSparkleSet, pAnimP, 144);
OFFSET_ASSERT(cldSparkleSet, pGroupQ, 152);

#ifdef __cplusplus
extern "C" {
#endif
void cldHigawariInitWork(cldHigawariWork *a0);
void cldHigawariLoadSpd(cldHigawariWork *a0);
s64 cldHigawariResetWork(cldHigawariWork *a0);
void cldHigawariInitFallingItems(cldHigawariWork *a0);
void cldHigawariInitSparkles(cldSparkleSet *a0);
s64 cldHigawariInitAnimNodes(cldAnimNodeSet *a0);
s64 cldHigawariInitAnimNodesEx(cldAnimNodeSetEx *a0);
utlListNodeWork_s *cldHigawariInitDecoObject(cldDecoObject *a0);
void cldHigawariInitShootingStars(cldShootingStarSet *a0, f32 a1);
void cldHigawariInitClouds(s64 a0);
void cldHigawariInitCloudPiece(s64 a0, s32 a1, char a2, s32 a3);
void cldHigawariInitDayCell(cldDayCellLayout *a0, s32 a1, s32 a2);
utlListNodeWork_s *cldHigawariStartNodeAnim(utlListNodeWork_s *result, s16 a1);
void cldHigawariSpawnStars(s64 a1, s64 a2);
void cldHigawariShuffleOrder(cldShootingStarSet *a0);
s16 *cldHigawariAllocParticle(cldShootingStarSet *a0);
s32 cldHigawariUpdateDays(cldHigawariWork *a0);
s32 cldFadeItemUpdate(cldFadeItem *a0, u32 a1, u32 a2);
s32 cldHigawariFadeUpdate(cldHigawariWorkTail *a0);
void cldHigawariResetLayout(cldHigawariWork *a0, char a1);
utlListNodeWork_s *cldHigawariStartHeaderAnim(utlListNodeWork_s *result);
extern u32 cldFadeCurveTypes[4] HIDDEN;
extern u32 cldCloudSideTable[2] HIDDEN;
extern s32 cldSparkleOriginTable[0] HIDDEN;
extern f32 cldRainChanceTable[6] HIDDEN;
extern u8 cldCloudKindTable[2] HIDDEN;
extern u32 cldCloudColorTable[3] HIDDEN;
extern f32 cldHigawariBounceTable[7] HIDDEN;
extern u64 cldCursorPathTable[10] HIDDEN;
extern f32 cldHigawariScaleTable[5] HIDDEN;
extern const char *cldNightSpdPathTable[11] HIDDEN;
#ifdef __cplusplus
}
#endif
