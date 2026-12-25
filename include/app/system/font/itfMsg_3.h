#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x835.
typedef struct itfMsgEffectPanelList_tag
{
    u8 unk0[12]; ///< 0x0
    u8 slot0Used; ///< 0xC
    u8 unkd[71]; ///< 0xD
    u8 slot1Used; ///< 0x54
    u8 unk55[71]; ///< 0x55
    u8 slot2Used; ///< 0x9C
    u8 unk9d[71]; ///< 0x9D
    u8 slot3Used; ///< 0xE4
    u8 unke5[71]; ///< 0xE5
    u8 slot4Used; ///< 0x12C
    u8 unk12d[71]; ///< 0x12D
    u8 slot5Used; ///< 0x174
    u8 unk175[71]; ///< 0x175
    u8 slot6Used; ///< 0x1BC
    u8 unk1bd[71]; ///< 0x1BD
    u8 slot7Used; ///< 0x204
    u8 unk205[71]; ///< 0x205
    u8 slot8Used; ///< 0x24C
    u8 unk24d[71]; ///< 0x24D
    u8 slot9Used; ///< 0x294
    u8 unk295[71]; ///< 0x295
    u8 slot10Used; ///< 0x2DC
    u8 unk2dd[71]; ///< 0x2DD
    u8 slot11Used; ///< 0x324
    u8 unk325[71]; ///< 0x325
    u8 slot12Used; ///< 0x36C
    u8 unk36d[71]; ///< 0x36D
    u8 slot13Used; ///< 0x3B4
    u8 unk3b5[71]; ///< 0x3B5
    u8 slot14Used; ///< 0x3FC
    u8 unk3fd[71]; ///< 0x3FD
    u8 slot15Used; ///< 0x444
    u8 unk445[71]; ///< 0x445
    u8 slot16Used; ///< 0x48C
    u8 unk48d[71]; ///< 0x48D
    u8 slot17Used; ///< 0x4D4
    u8 unk4d5[71]; ///< 0x4D5
    u8 slot18Used; ///< 0x51C
    u8 unk51d[71]; ///< 0x51D
    u8 slot19Used; ///< 0x564
    u8 unk565[71]; ///< 0x565
    u8 slot20Used; ///< 0x5AC
    u8 unk5ad[71]; ///< 0x5AD
    u8 slot21Used; ///< 0x5F4
    u8 unk5f5[71]; ///< 0x5F5
    u8 slot22Used; ///< 0x63C
    u8 unk63d[71]; ///< 0x63D
    u8 slot23Used; ///< 0x684
    u8 unk685[71]; ///< 0x685
    u8 slot24Used; ///< 0x6CC
    u8 unk6cd[71]; ///< 0x6CD
    u8 slot25Used; ///< 0x714
    u8 unk715[71]; ///< 0x715
    u8 slot26Used; ///< 0x75C
    u8 unk75d[71]; ///< 0x75D
    u8 slot27Used; ///< 0x7A4
    u8 unk7a5[71]; ///< 0x7A5
    u8 slot28Used; ///< 0x7EC
    u8 unk7ed[71]; ///< 0x7ED
    u8 slot29Used; ///< 0x834
} itfMsgEffectPanelList;
SIZE_ASSERT(itfMsgEffectPanelList, 2101);
OFFSET_ASSERT(itfMsgEffectPanelList, unk0, 0);
OFFSET_ASSERT(itfMsgEffectPanelList, slot0Used, 12);
OFFSET_ASSERT(itfMsgEffectPanelList, unkd, 13);
OFFSET_ASSERT(itfMsgEffectPanelList, slot1Used, 84);
OFFSET_ASSERT(itfMsgEffectPanelList, unk55, 85);
OFFSET_ASSERT(itfMsgEffectPanelList, slot2Used, 156);
OFFSET_ASSERT(itfMsgEffectPanelList, unk9d, 157);
OFFSET_ASSERT(itfMsgEffectPanelList, slot3Used, 228);
OFFSET_ASSERT(itfMsgEffectPanelList, unke5, 229);
OFFSET_ASSERT(itfMsgEffectPanelList, slot4Used, 300);
OFFSET_ASSERT(itfMsgEffectPanelList, unk12d, 301);
OFFSET_ASSERT(itfMsgEffectPanelList, slot5Used, 372);
OFFSET_ASSERT(itfMsgEffectPanelList, unk175, 373);
OFFSET_ASSERT(itfMsgEffectPanelList, slot6Used, 444);
OFFSET_ASSERT(itfMsgEffectPanelList, unk1bd, 445);
OFFSET_ASSERT(itfMsgEffectPanelList, slot7Used, 516);
OFFSET_ASSERT(itfMsgEffectPanelList, unk205, 517);
OFFSET_ASSERT(itfMsgEffectPanelList, slot8Used, 588);
OFFSET_ASSERT(itfMsgEffectPanelList, unk24d, 589);
OFFSET_ASSERT(itfMsgEffectPanelList, slot9Used, 660);
OFFSET_ASSERT(itfMsgEffectPanelList, unk295, 661);
OFFSET_ASSERT(itfMsgEffectPanelList, slot10Used, 732);
OFFSET_ASSERT(itfMsgEffectPanelList, unk2dd, 733);
OFFSET_ASSERT(itfMsgEffectPanelList, slot11Used, 804);
OFFSET_ASSERT(itfMsgEffectPanelList, unk325, 805);
OFFSET_ASSERT(itfMsgEffectPanelList, slot12Used, 876);
OFFSET_ASSERT(itfMsgEffectPanelList, unk36d, 877);
OFFSET_ASSERT(itfMsgEffectPanelList, slot13Used, 948);
OFFSET_ASSERT(itfMsgEffectPanelList, unk3b5, 949);
OFFSET_ASSERT(itfMsgEffectPanelList, slot14Used, 1020);
OFFSET_ASSERT(itfMsgEffectPanelList, unk3fd, 1021);
OFFSET_ASSERT(itfMsgEffectPanelList, slot15Used, 1092);
OFFSET_ASSERT(itfMsgEffectPanelList, unk445, 1093);
OFFSET_ASSERT(itfMsgEffectPanelList, slot16Used, 1164);
OFFSET_ASSERT(itfMsgEffectPanelList, unk48d, 1165);
OFFSET_ASSERT(itfMsgEffectPanelList, slot17Used, 1236);
OFFSET_ASSERT(itfMsgEffectPanelList, unk4d5, 1237);
OFFSET_ASSERT(itfMsgEffectPanelList, slot18Used, 1308);
OFFSET_ASSERT(itfMsgEffectPanelList, unk51d, 1309);
OFFSET_ASSERT(itfMsgEffectPanelList, slot19Used, 1380);
OFFSET_ASSERT(itfMsgEffectPanelList, unk565, 1381);
OFFSET_ASSERT(itfMsgEffectPanelList, slot20Used, 1452);
OFFSET_ASSERT(itfMsgEffectPanelList, unk5ad, 1453);
OFFSET_ASSERT(itfMsgEffectPanelList, slot21Used, 1524);
OFFSET_ASSERT(itfMsgEffectPanelList, unk5f5, 1525);
OFFSET_ASSERT(itfMsgEffectPanelList, slot22Used, 1596);
OFFSET_ASSERT(itfMsgEffectPanelList, unk63d, 1597);
OFFSET_ASSERT(itfMsgEffectPanelList, slot23Used, 1668);
OFFSET_ASSERT(itfMsgEffectPanelList, unk685, 1669);
OFFSET_ASSERT(itfMsgEffectPanelList, slot24Used, 1740);
OFFSET_ASSERT(itfMsgEffectPanelList, unk6cd, 1741);
OFFSET_ASSERT(itfMsgEffectPanelList, slot25Used, 1812);
OFFSET_ASSERT(itfMsgEffectPanelList, unk715, 1813);
OFFSET_ASSERT(itfMsgEffectPanelList, slot26Used, 1884);
OFFSET_ASSERT(itfMsgEffectPanelList, unk75d, 1885);
OFFSET_ASSERT(itfMsgEffectPanelList, slot27Used, 1956);
OFFSET_ASSERT(itfMsgEffectPanelList, unk7a5, 1957);
OFFSET_ASSERT(itfMsgEffectPanelList, slot28Used, 2028);
OFFSET_ASSERT(itfMsgEffectPanelList, unk7ed, 2029);
OFFSET_ASSERT(itfMsgEffectPanelList, slot29Used, 2100);

/// Size 0x3.
typedef struct itfMsgPanelKeyIndex_tag
{
    u8 keyIndexA; ///< 0x0
    u8 keyIndexB; ///< 0x1
    u8 keyIndexC; ///< 0x2
} itfMsgPanelKeyIndex;
SIZE_ASSERT(itfMsgPanelKeyIndex, 3);
OFFSET_ASSERT(itfMsgPanelKeyIndex, keyIndexA, 0);
OFFSET_ASSERT(itfMsgPanelKeyIndex, keyIndexB, 1);
OFFSET_ASSERT(itfMsgPanelKeyIndex, keyIndexC, 2);

/// Size 0x80.
typedef struct itfMsgPanelBlendState_tag
{
    u8 unk0[112]; ///< 0x0
    u8 blendMode; ///< 0x70
    itfMsgPanelKeyIndex keyIndex; ///< 0x71
    s32 blendStep; ///< 0x74
    s32 blendCount; ///< 0x78
    f32 blendAlpha; ///< 0x7C
} itfMsgPanelBlendState;
SIZE_ASSERT(itfMsgPanelBlendState, 128);
OFFSET_ASSERT(itfMsgPanelBlendState, unk0, 0);
OFFSET_ASSERT(itfMsgPanelBlendState, blendMode, 112);
OFFSET_ASSERT(itfMsgPanelBlendState, keyIndex, 113);
OFFSET_ASSERT(itfMsgPanelBlendState, blendStep, 116);
OFFSET_ASSERT(itfMsgPanelBlendState, blendCount, 120);
OFFSET_ASSERT(itfMsgPanelBlendState, blendAlpha, 124);

/// Size 0x180.
typedef struct itfMsgPanelCornerState_tag
{
    f32 ax; ///< 0x0
    f32 ay; ///< 0x4
    f32 az; ///< 0x8
    f32 aw; ///< 0xC
    f32 bx; ///< 0x10
    f32 by; ///< 0x14
    f32 bz; ///< 0x18
    f32 bw; ///< 0x1C
    f32 cx; ///< 0x20
    f32 cy; ///< 0x24
    f32 cz; ///< 0x28
    f32 cw; ///< 0x2C
    f32 dx; ///< 0x30
    f32 dy; ///< 0x34
    f32 dz; ///< 0x38
    f32 dw; ///< 0x3C
    u8 unk40[176]; ///< 0x40
    u8 mode; ///< 0xF0
    itfMsgPanelKeyIndex keyIndex; ///< 0xF1
    s32 fadeStep; ///< 0xF4
    s32 fadeCount; ///< 0xF8
    f32 fadeAlpha; ///< 0xFC
    f32 ex; ///< 0x100
    f32 ey; ///< 0x104
    f32 ez; ///< 0x108
    f32 ew; ///< 0x10C
    f32 fx; ///< 0x110
    f32 fy; ///< 0x114
    f32 fz; ///< 0x118
    f32 fw; ///< 0x11C
    f32 gx; ///< 0x120
    f32 gy; ///< 0x124
    f32 gz; ///< 0x128
    f32 gw; ///< 0x12C
    f32 hx; ///< 0x130
    f32 hy; ///< 0x134
    f32 hz; ///< 0x138
    f32 hw; ///< 0x13C
    f32 ix; ///< 0x140
    f32 iy; ///< 0x144
    f32 iz; ///< 0x148
    f32 iw; ///< 0x14C
    f32 jx; ///< 0x150
    f32 jy; ///< 0x154
    f32 jz; ///< 0x158
    f32 jw; ///< 0x15C
    f32 kx; ///< 0x160
    f32 ky; ///< 0x164
    f32 kz; ///< 0x168
    f32 kw; ///< 0x16C
    f32 lx; ///< 0x170
    f32 ly; ///< 0x174
    f32 lz; ///< 0x178
    f32 lw; ///< 0x17C
} itfMsgPanelCornerState;
SIZE_ASSERT(itfMsgPanelCornerState, 384);
OFFSET_ASSERT(itfMsgPanelCornerState, ax, 0);
OFFSET_ASSERT(itfMsgPanelCornerState, ay, 4);
OFFSET_ASSERT(itfMsgPanelCornerState, az, 8);
OFFSET_ASSERT(itfMsgPanelCornerState, aw, 12);
OFFSET_ASSERT(itfMsgPanelCornerState, bx, 16);
OFFSET_ASSERT(itfMsgPanelCornerState, by, 20);
OFFSET_ASSERT(itfMsgPanelCornerState, bz, 24);
OFFSET_ASSERT(itfMsgPanelCornerState, bw, 28);
OFFSET_ASSERT(itfMsgPanelCornerState, cx, 32);
OFFSET_ASSERT(itfMsgPanelCornerState, cy, 36);
OFFSET_ASSERT(itfMsgPanelCornerState, cz, 40);
OFFSET_ASSERT(itfMsgPanelCornerState, cw, 44);
OFFSET_ASSERT(itfMsgPanelCornerState, dx, 48);
OFFSET_ASSERT(itfMsgPanelCornerState, dy, 52);
OFFSET_ASSERT(itfMsgPanelCornerState, dz, 56);
OFFSET_ASSERT(itfMsgPanelCornerState, dw, 60);
OFFSET_ASSERT(itfMsgPanelCornerState, unk40, 64);
OFFSET_ASSERT(itfMsgPanelCornerState, mode, 240);
OFFSET_ASSERT(itfMsgPanelCornerState, keyIndex, 241);
OFFSET_ASSERT(itfMsgPanelCornerState, fadeStep, 244);
OFFSET_ASSERT(itfMsgPanelCornerState, fadeCount, 248);
OFFSET_ASSERT(itfMsgPanelCornerState, fadeAlpha, 252);
OFFSET_ASSERT(itfMsgPanelCornerState, ex, 256);
OFFSET_ASSERT(itfMsgPanelCornerState, ey, 260);
OFFSET_ASSERT(itfMsgPanelCornerState, ez, 264);
OFFSET_ASSERT(itfMsgPanelCornerState, ew, 268);
OFFSET_ASSERT(itfMsgPanelCornerState, fx, 272);
OFFSET_ASSERT(itfMsgPanelCornerState, fy, 276);
OFFSET_ASSERT(itfMsgPanelCornerState, fz, 280);
OFFSET_ASSERT(itfMsgPanelCornerState, fw, 284);
OFFSET_ASSERT(itfMsgPanelCornerState, gx, 288);
OFFSET_ASSERT(itfMsgPanelCornerState, gy, 292);
OFFSET_ASSERT(itfMsgPanelCornerState, gz, 296);
OFFSET_ASSERT(itfMsgPanelCornerState, gw, 300);
OFFSET_ASSERT(itfMsgPanelCornerState, hx, 304);
OFFSET_ASSERT(itfMsgPanelCornerState, hy, 308);
OFFSET_ASSERT(itfMsgPanelCornerState, hz, 312);
OFFSET_ASSERT(itfMsgPanelCornerState, hw, 316);
OFFSET_ASSERT(itfMsgPanelCornerState, ix, 320);
OFFSET_ASSERT(itfMsgPanelCornerState, iy, 324);
OFFSET_ASSERT(itfMsgPanelCornerState, iz, 328);
OFFSET_ASSERT(itfMsgPanelCornerState, iw, 332);
OFFSET_ASSERT(itfMsgPanelCornerState, jx, 336);
OFFSET_ASSERT(itfMsgPanelCornerState, jy, 340);
OFFSET_ASSERT(itfMsgPanelCornerState, jz, 344);
OFFSET_ASSERT(itfMsgPanelCornerState, jw, 348);
OFFSET_ASSERT(itfMsgPanelCornerState, kx, 352);
OFFSET_ASSERT(itfMsgPanelCornerState, ky, 356);
OFFSET_ASSERT(itfMsgPanelCornerState, kz, 360);
OFFSET_ASSERT(itfMsgPanelCornerState, kw, 364);
OFFSET_ASSERT(itfMsgPanelCornerState, lx, 368);
OFFSET_ASSERT(itfMsgPanelCornerState, ly, 372);
OFFSET_ASSERT(itfMsgPanelCornerState, lz, 376);
OFFSET_ASSERT(itfMsgPanelCornerState, lw, 380);

/// Size 0x310.
typedef struct itfMsgPanelKeyState_tag
{
    s32 keyCurCode; ///< 0x0
    s32 keyPrevCode; ///< 0x4
    s32 keyHoldFrames; ///< 0x8
    s32 keyRepeatFrames; ///< 0xC
    s32 keyFirstX; ///< 0x10
    s32 keyFirstY; ///< 0x14
    s32 keyLastX; ///< 0x18
    s32 keyLastY; ///< 0x1C
    s32 keyTargetX; ///< 0x20
    s32 keyTargetY; ///< 0x24
    s32 keyAnimStep; ///< 0x28
    s32 keyAnimTime; ///< 0x2C
    s32 keyAlpha; ///< 0x30
    s32 keyScale; ///< 0x34
    s32 keyColorR; ///< 0x38
    s32 keyColorG; ///< 0x3C
    s32 keyColorB; ///< 0x40
    s32 keyColorA; ///< 0x44
    s32 keyFocusTime; ///< 0x48
    s32 keyFocusStep; ///< 0x4C
    s32 keyBlinkTime; ///< 0x50
    s32 keyBlinkStep; ///< 0x54
    s32 keyWidth; ///< 0x58
    s32 keyHeight; ///< 0x5C
    s32 keyOffX; ///< 0x60
    s32 keyOffY; ///< 0x64
    s32 keyIconX; ///< 0x68
    s32 keyIconY; ///< 0x6C
    s32 keyIconW; ///< 0x70
    s32 keyIconH; ///< 0x74
    s32 keyLabelX; ///< 0x78
    s32 keyLabelY; ///< 0x7C
    s32 keyLabelW; ///< 0x80
    s32 keyLabelH; ///< 0x84
    s32 keyHintX; ///< 0x88
    s32 keyHintY; ///< 0x8C
    s32 keyHintW; ///< 0x90
    s32 keyHintH; ///< 0x94
    s32 keyBgX; ///< 0x98
    s32 keyBgY; ///< 0x9C
    s32 keyBgW; ///< 0xA0
    s32 keyBgH; ///< 0xA4
    s32 keyFrameX; ///< 0xA8
    s32 keyFrameY; ///< 0xAC
    s32 keyFrameW; ///< 0xB0
    s32 keyFrameH; ///< 0xB4
    s32 keyTextX; ///< 0xB8
    s32 keyTextY; ///< 0xBC
    s32 keyTextW; ///< 0xC0
    s32 keyTextH; ///< 0xC4
    s32 keyMarkX; ///< 0xC8
    s32 keyMarkY; ///< 0xCC
    s32 keyMarkW; ///< 0xD0
    s32 keyMarkH; ///< 0xD4
    s32 keyGuideX; ///< 0xD8
    s32 keyGuideY; ///< 0xDC
    s32 keyGuideW; ///< 0xE0
    s32 keyGuideH; ///< 0xE4
    s32 keyDimX; ///< 0xE8
    s32 keyDimY; ///< 0xEC
    s32 keyDimW; ///< 0xF0
    s32 keyDimH; ///< 0xF4
    s32 keyExtraX; ///< 0xF8
    s32 keyExtraY; ///< 0xFC
    u8 keyActive; ///< 0x100
    u8 keyPhase; ///< 0x101
    u8 keyKind; ///< 0x102
    u8 keyDirty; ///< 0x103
    s32 keyStartFlag; ///< 0x104
    s32 keyCount; ///< 0x108
    f32 keyTimer; ///< 0x10C
    s32 keyTexRes; ///< 0x110
    s32 keyTexLeft; ///< 0x114
    s32 keyTexRight; ///< 0x118
    s32 keyTexRightId; ///< 0x11C
    s32 keyTexTop; ///< 0x120
    s32 keyTexBottom; ///< 0x124
    s32 keyTexRect; ///< 0x128
    s32 keyTexRectId; ///< 0x12C
    s32 keyTexRegion; ///< 0x130
    s32 keyTexRegionId; ///< 0x134
    s32 keyTexFlip; ///< 0x138
    s32 keyTexFlipId; ///< 0x13C
    s32 keyTexSrc; ///< 0x140
    s32 keyTexSrcId; ///< 0x144
    s32 keyTexDst; ///< 0x148
    s32 keyTexDstId; ///< 0x14C
    s32 keyTexMask; ///< 0x150
    s32 keyTexMaskId; ///< 0x154
    s32 keyTexShadow; ///< 0x158
    s32 keyTexShadowId; ///< 0x15C
    s32 keyTexGlow; ///< 0x160
    s32 keyTexGlowId; ///< 0x164
    s32 keyTexEdge; ///< 0x168
    s32 keyTexEdgeId; ///< 0x16C
    s32 keyTexTint; ///< 0x170
    s32 keyTexTintId; ///< 0x174
    s32 keyTexOverlay; ///< 0x178
    s32 keyTexOverlayId; ///< 0x17C
    s32 keyTexFrame; ///< 0x180
    s32 keyTexFrameId; ///< 0x184
    s32 keyTexBack; ///< 0x188
    s32 keyTexBackId; ///< 0x18C
    s32 keyTexFront; ///< 0x190
    s32 keyTexFrontId; ///< 0x194
    s32 keyTexShade; ///< 0x198
    s32 keyTexShadeId; ///< 0x19C
    s32 keyTexLight; ///< 0x1A0
    s32 keyTexLightId; ///< 0x1A4
    s32 keyTexPanel; ///< 0x1A8
    s32 keyTexPanelId; ///< 0x1AC
    s32 keyTexTitle; ///< 0x1B0
    s32 keyTexTitleId; ///< 0x1B4
    s32 keyTexLabel; ///< 0x1B8
    s32 keyTexLabelId; ///< 0x1BC
    s32 keyTexHint; ///< 0x1C0
    s32 keyTexHintId; ///< 0x1C4
    s32 keyTexCursor; ///< 0x1C8
    s32 keyTexCursorId; ///< 0x1CC
    s32 keyFontRes; ///< 0x1D0
    s32 keyFontResId; ///< 0x1D4
    s32 keyFontGlyph; ///< 0x1D8
    s32 keyFontGlyphId; ///< 0x1DC
    s32 keyFontWidth; ///< 0x1E0
    s32 keyFontHeight; ///< 0x1E4
    s32 keyFontStride; ///< 0x1E8
    s32 keyFontStrideId; ///< 0x1EC
    s32 keyFontBase; ///< 0x1F0
    s32 keyFontBaseId; ///< 0x1F4
    s32 keyFontKern; ///< 0x1F8
    s32 keyFontKernId; ///< 0x1FC
    s32 keyFontSize; ///< 0x200
    s32 keyFontSizeId; ///< 0x204
    s32 keyFontCell; ///< 0x208
    s32 keyFontCellId; ///< 0x20C
    s32 keyFontRow; ///< 0x210
    s32 keyFontCol; ///< 0x214
    s32 keyFontSheet; ///< 0x218
    s32 keyFontSheetId; ///< 0x21C
    s32 keyFontLine; ///< 0x220
    s32 keyFontLineId; ///< 0x224
    s32 keyFontPage; ///< 0x228
    s32 keyFontPageId; ///< 0x22C
    s32 keyFontTop; ///< 0x230
    s32 keyFontLeft; ///< 0x234
    s32 keyFontRef; ///< 0x238
    s32 keyFontRefId; ///< 0x23C
    s32 keyFontAlpha; ///< 0x240
    s32 keyFontColor; ///< 0x244
    s32 keyFontTable; ///< 0x248
    s32 stateA; ///< 0x24C
    s32 stateB; ///< 0x250
    s32 stateC; ///< 0x254
    s32 tableValA; ///< 0x258
    s32 stateD; ///< 0x25C
    s32 stateE; ///< 0x260
    s32 ctrlFlags; ///< 0x264
    s32 tableValB; ///< 0x268
    s32 stateF; ///< 0x26C
    s32 keyDataA; ///< 0x270
    s32 stateG; ///< 0x274
    s32 keyDataB; ///< 0x278
    s32 stateH; ///< 0x27C
    s32 ctrlMode; ///< 0x280
    s32 stateI; ///< 0x284
    s32 srcA; ///< 0x288
    s32 stateJ; ///< 0x28C
    s32 ctrlHold; ///< 0x290
    s32 stateK; ///< 0x294
    s32 srcB; ///< 0x298
    s32 stateL; ///< 0x29C
    s32 ctrlPrev; ///< 0x2A0
    s32 stateM; ///< 0x2A4
    s32 srcC; ///< 0x2A8
    s32 stateN; ///< 0x2AC
    s32 ctrlState; ///< 0x2B0
    s32 stateO; ///< 0x2B4
    s32 srcD; ///< 0x2B8
    s32 stateP; ///< 0x2BC
    s32 ctrlSel; ///< 0x2C0
    s32 stateQ; ///< 0x2C4
    s32 srcE; ///< 0x2C8
    s32 stateR; ///< 0x2CC
    s32 ctrlAux; ///< 0x2D0
    s32 stateS; ///< 0x2D4
    s32 srcF; ///< 0x2D8
    s32 stateT; ///< 0x2DC
    s32 ctrlExtra; ///< 0x2E0
    s32 stateU; ///< 0x2E4
    s32 srcG; ///< 0x2E8
    s32 stateV; ///< 0x2EC
    s32 ctrlLast; ///< 0x2F0
    s32 stateW; ///< 0x2F4
    s32 srcH; ///< 0x2F8
    s32 stateX; ///< 0x2FC
    s32 ctrlOld; ///< 0x300
    s32 pOwner; ///< 0x304
    s32 pTarget; ///< 0x308
    s32 pSrc; ///< 0x30C
} itfMsgPanelKeyState;
SIZE_ASSERT(itfMsgPanelKeyState, 784);
OFFSET_ASSERT(itfMsgPanelKeyState, keyCurCode, 0);
OFFSET_ASSERT(itfMsgPanelKeyState, keyPrevCode, 4);
OFFSET_ASSERT(itfMsgPanelKeyState, keyHoldFrames, 8);
OFFSET_ASSERT(itfMsgPanelKeyState, keyRepeatFrames, 12);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFirstX, 16);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFirstY, 20);
OFFSET_ASSERT(itfMsgPanelKeyState, keyLastX, 24);
OFFSET_ASSERT(itfMsgPanelKeyState, keyLastY, 28);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTargetX, 32);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTargetY, 36);
OFFSET_ASSERT(itfMsgPanelKeyState, keyAnimStep, 40);
OFFSET_ASSERT(itfMsgPanelKeyState, keyAnimTime, 44);
OFFSET_ASSERT(itfMsgPanelKeyState, keyAlpha, 48);
OFFSET_ASSERT(itfMsgPanelKeyState, keyScale, 52);
OFFSET_ASSERT(itfMsgPanelKeyState, keyColorR, 56);
OFFSET_ASSERT(itfMsgPanelKeyState, keyColorG, 60);
OFFSET_ASSERT(itfMsgPanelKeyState, keyColorB, 64);
OFFSET_ASSERT(itfMsgPanelKeyState, keyColorA, 68);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFocusTime, 72);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFocusStep, 76);
OFFSET_ASSERT(itfMsgPanelKeyState, keyBlinkTime, 80);
OFFSET_ASSERT(itfMsgPanelKeyState, keyBlinkStep, 84);
OFFSET_ASSERT(itfMsgPanelKeyState, keyWidth, 88);
OFFSET_ASSERT(itfMsgPanelKeyState, keyHeight, 92);
OFFSET_ASSERT(itfMsgPanelKeyState, keyOffX, 96);
OFFSET_ASSERT(itfMsgPanelKeyState, keyOffY, 100);
OFFSET_ASSERT(itfMsgPanelKeyState, keyIconX, 104);
OFFSET_ASSERT(itfMsgPanelKeyState, keyIconY, 108);
OFFSET_ASSERT(itfMsgPanelKeyState, keyIconW, 112);
OFFSET_ASSERT(itfMsgPanelKeyState, keyIconH, 116);
OFFSET_ASSERT(itfMsgPanelKeyState, keyLabelX, 120);
OFFSET_ASSERT(itfMsgPanelKeyState, keyLabelY, 124);
OFFSET_ASSERT(itfMsgPanelKeyState, keyLabelW, 128);
OFFSET_ASSERT(itfMsgPanelKeyState, keyLabelH, 132);
OFFSET_ASSERT(itfMsgPanelKeyState, keyHintX, 136);
OFFSET_ASSERT(itfMsgPanelKeyState, keyHintY, 140);
OFFSET_ASSERT(itfMsgPanelKeyState, keyHintW, 144);
OFFSET_ASSERT(itfMsgPanelKeyState, keyHintH, 148);
OFFSET_ASSERT(itfMsgPanelKeyState, keyBgX, 152);
OFFSET_ASSERT(itfMsgPanelKeyState, keyBgY, 156);
OFFSET_ASSERT(itfMsgPanelKeyState, keyBgW, 160);
OFFSET_ASSERT(itfMsgPanelKeyState, keyBgH, 164);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFrameX, 168);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFrameY, 172);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFrameW, 176);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFrameH, 180);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTextX, 184);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTextY, 188);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTextW, 192);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTextH, 196);
OFFSET_ASSERT(itfMsgPanelKeyState, keyMarkX, 200);
OFFSET_ASSERT(itfMsgPanelKeyState, keyMarkY, 204);
OFFSET_ASSERT(itfMsgPanelKeyState, keyMarkW, 208);
OFFSET_ASSERT(itfMsgPanelKeyState, keyMarkH, 212);
OFFSET_ASSERT(itfMsgPanelKeyState, keyGuideX, 216);
OFFSET_ASSERT(itfMsgPanelKeyState, keyGuideY, 220);
OFFSET_ASSERT(itfMsgPanelKeyState, keyGuideW, 224);
OFFSET_ASSERT(itfMsgPanelKeyState, keyGuideH, 228);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDimX, 232);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDimY, 236);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDimW, 240);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDimH, 244);
OFFSET_ASSERT(itfMsgPanelKeyState, keyExtraX, 248);
OFFSET_ASSERT(itfMsgPanelKeyState, keyExtraY, 252);
OFFSET_ASSERT(itfMsgPanelKeyState, keyActive, 256);
OFFSET_ASSERT(itfMsgPanelKeyState, keyPhase, 257);
OFFSET_ASSERT(itfMsgPanelKeyState, keyKind, 258);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDirty, 259);
OFFSET_ASSERT(itfMsgPanelKeyState, keyStartFlag, 260);
OFFSET_ASSERT(itfMsgPanelKeyState, keyCount, 264);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTimer, 268);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRes, 272);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexLeft, 276);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRight, 280);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRightId, 284);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexTop, 288);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexBottom, 292);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRect, 296);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRectId, 300);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRegion, 304);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexRegionId, 308);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexFlip, 312);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexFlipId, 316);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexSrc, 320);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexSrcId, 324);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexDst, 328);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexDstId, 332);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexMask, 336);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexMaskId, 340);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexShadow, 344);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexShadowId, 348);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexGlow, 352);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexGlowId, 356);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexEdge, 360);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexEdgeId, 364);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexTint, 368);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexTintId, 372);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexOverlay, 376);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexOverlayId, 380);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexFrame, 384);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexFrameId, 388);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexBack, 392);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexBackId, 396);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexFront, 400);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexFrontId, 404);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexShade, 408);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexShadeId, 412);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexLight, 416);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexLightId, 420);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexPanel, 424);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexPanelId, 428);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexTitle, 432);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexTitleId, 436);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexLabel, 440);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexLabelId, 444);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexHint, 448);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexHintId, 452);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexCursor, 456);
OFFSET_ASSERT(itfMsgPanelKeyState, keyTexCursorId, 460);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontRes, 464);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontResId, 468);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontGlyph, 472);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontGlyphId, 476);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontWidth, 480);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontHeight, 484);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontStride, 488);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontStrideId, 492);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontBase, 496);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontBaseId, 500);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontKern, 504);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontKernId, 508);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontSize, 512);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontSizeId, 516);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontCell, 520);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontCellId, 524);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontRow, 528);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontCol, 532);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontSheet, 536);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontSheetId, 540);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontLine, 544);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontLineId, 548);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontPage, 552);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontPageId, 556);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontTop, 560);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontLeft, 564);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontRef, 568);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontRefId, 572);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontAlpha, 576);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontColor, 580);
OFFSET_ASSERT(itfMsgPanelKeyState, keyFontTable, 584);
OFFSET_ASSERT(itfMsgPanelKeyState, stateA, 588);
OFFSET_ASSERT(itfMsgPanelKeyState, stateB, 592);
OFFSET_ASSERT(itfMsgPanelKeyState, stateC, 596);
OFFSET_ASSERT(itfMsgPanelKeyState, tableValA, 600);
OFFSET_ASSERT(itfMsgPanelKeyState, stateD, 604);
OFFSET_ASSERT(itfMsgPanelKeyState, stateE, 608);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlFlags, 612);
OFFSET_ASSERT(itfMsgPanelKeyState, tableValB, 616);
OFFSET_ASSERT(itfMsgPanelKeyState, stateF, 620);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDataA, 624);
OFFSET_ASSERT(itfMsgPanelKeyState, stateG, 628);
OFFSET_ASSERT(itfMsgPanelKeyState, keyDataB, 632);
OFFSET_ASSERT(itfMsgPanelKeyState, stateH, 636);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlMode, 640);
OFFSET_ASSERT(itfMsgPanelKeyState, stateI, 644);
OFFSET_ASSERT(itfMsgPanelKeyState, srcA, 648);
OFFSET_ASSERT(itfMsgPanelKeyState, stateJ, 652);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlHold, 656);
OFFSET_ASSERT(itfMsgPanelKeyState, stateK, 660);
OFFSET_ASSERT(itfMsgPanelKeyState, srcB, 664);
OFFSET_ASSERT(itfMsgPanelKeyState, stateL, 668);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlPrev, 672);
OFFSET_ASSERT(itfMsgPanelKeyState, stateM, 676);
OFFSET_ASSERT(itfMsgPanelKeyState, srcC, 680);
OFFSET_ASSERT(itfMsgPanelKeyState, stateN, 684);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlState, 688);
OFFSET_ASSERT(itfMsgPanelKeyState, stateO, 692);
OFFSET_ASSERT(itfMsgPanelKeyState, srcD, 696);
OFFSET_ASSERT(itfMsgPanelKeyState, stateP, 700);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlSel, 704);
OFFSET_ASSERT(itfMsgPanelKeyState, stateQ, 708);
OFFSET_ASSERT(itfMsgPanelKeyState, srcE, 712);
OFFSET_ASSERT(itfMsgPanelKeyState, stateR, 716);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlAux, 720);
OFFSET_ASSERT(itfMsgPanelKeyState, stateS, 724);
OFFSET_ASSERT(itfMsgPanelKeyState, srcF, 728);
OFFSET_ASSERT(itfMsgPanelKeyState, stateT, 732);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlExtra, 736);
OFFSET_ASSERT(itfMsgPanelKeyState, stateU, 740);
OFFSET_ASSERT(itfMsgPanelKeyState, srcG, 744);
OFFSET_ASSERT(itfMsgPanelKeyState, stateV, 748);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlLast, 752);
OFFSET_ASSERT(itfMsgPanelKeyState, stateW, 756);
OFFSET_ASSERT(itfMsgPanelKeyState, srcH, 760);
OFFSET_ASSERT(itfMsgPanelKeyState, stateX, 764);
OFFSET_ASSERT(itfMsgPanelKeyState, ctrlOld, 768);
OFFSET_ASSERT(itfMsgPanelKeyState, pOwner, 772);
OFFSET_ASSERT(itfMsgPanelKeyState, pTarget, 776);
OFFSET_ASSERT(itfMsgPanelKeyState, pSrc, 780);

/// Size 0xD0.
typedef struct itfMsgPanelScaledState_tag
{
    u8 unk0[140]; ///< 0x0
    f32 scale; ///< 0x8C
    u8 unk90[48]; ///< 0x90
    u8 state; ///< 0xC0
    itfMsgPanelKeyIndex keyIndex; ///< 0xC1
    s32 step; ///< 0xC4
    s32 stepCount; ///< 0xC8
    f32 timer; ///< 0xCC
} itfMsgPanelScaledState;
SIZE_ASSERT(itfMsgPanelScaledState, 208);
OFFSET_ASSERT(itfMsgPanelScaledState, unk0, 0);
OFFSET_ASSERT(itfMsgPanelScaledState, scale, 140);
OFFSET_ASSERT(itfMsgPanelScaledState, unk90, 144);
OFFSET_ASSERT(itfMsgPanelScaledState, state, 192);
OFFSET_ASSERT(itfMsgPanelScaledState, keyIndex, 193);
OFFSET_ASSERT(itfMsgPanelScaledState, step, 196);
OFFSET_ASSERT(itfMsgPanelScaledState, stepCount, 200);
OFFSET_ASSERT(itfMsgPanelScaledState, timer, 204);

/// Size 0x50.
typedef struct itfMsgWindowAnimState_tag
{
    u8 flags; ///< 0x0
    u8 animIndex; ///< 0x1
    s16 phase; ///< 0x2
    s16 animState; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 timeCur; ///< 0x8
    f32 timeTarget; ///< 0xC
    s32 valA; ///< 0x10
    f32 tgtA; ///< 0x14
    s32 valB; ///< 0x18
    f32 tgtB; ///< 0x1C
    s32 valC; ///< 0x20
    f32 tgtC; ///< 0x24
    f32 valD; ///< 0x28
    f32 tgtD; ///< 0x2C
    s32 prevA; ///< 0x30
    s32 prevB; ///< 0x34
    s32 stateSave; ///< 0x38
    f32 valE; ///< 0x3C
    f32 tgtE; ///< 0x40
    s32 blend; ///< 0x44
    f32 blendVal; ///< 0x48
    f32 blendAdd; ///< 0x4C
} itfMsgWindowAnimState;
SIZE_ASSERT(itfMsgWindowAnimState, 80);
OFFSET_ASSERT(itfMsgWindowAnimState, flags, 0);
OFFSET_ASSERT(itfMsgWindowAnimState, animIndex, 1);
OFFSET_ASSERT(itfMsgWindowAnimState, phase, 2);
OFFSET_ASSERT(itfMsgWindowAnimState, animState, 4);
OFFSET_ASSERT(itfMsgWindowAnimState, unk6, 6);
OFFSET_ASSERT(itfMsgWindowAnimState, timeCur, 8);
OFFSET_ASSERT(itfMsgWindowAnimState, timeTarget, 12);
OFFSET_ASSERT(itfMsgWindowAnimState, valA, 16);
OFFSET_ASSERT(itfMsgWindowAnimState, tgtA, 20);
OFFSET_ASSERT(itfMsgWindowAnimState, valB, 24);
OFFSET_ASSERT(itfMsgWindowAnimState, tgtB, 28);
OFFSET_ASSERT(itfMsgWindowAnimState, valC, 32);
OFFSET_ASSERT(itfMsgWindowAnimState, tgtC, 36);
OFFSET_ASSERT(itfMsgWindowAnimState, valD, 40);
OFFSET_ASSERT(itfMsgWindowAnimState, tgtD, 44);
OFFSET_ASSERT(itfMsgWindowAnimState, prevA, 48);
OFFSET_ASSERT(itfMsgWindowAnimState, prevB, 52);
OFFSET_ASSERT(itfMsgWindowAnimState, stateSave, 56);
OFFSET_ASSERT(itfMsgWindowAnimState, valE, 60);
OFFSET_ASSERT(itfMsgWindowAnimState, tgtE, 64);
OFFSET_ASSERT(itfMsgWindowAnimState, blend, 68);
OFFSET_ASSERT(itfMsgWindowAnimState, blendVal, 72);
OFFSET_ASSERT(itfMsgWindowAnimState, blendAdd, 76);

/// Size 0x78.
typedef struct itfSelectPieceTable_tag
{
    u8 unk0[112]; ///< 0x0
    u8 mode; ///< 0x70
    u8 type; ///< 0x71
    u8 state; ///< 0x72
    u8 flag; ///< 0x73
    u8 unk74[4]; ///< 0x74
} itfSelectPieceTable;
SIZE_ASSERT(itfSelectPieceTable, 120);
OFFSET_ASSERT(itfSelectPieceTable, unk0, 0);
OFFSET_ASSERT(itfSelectPieceTable, mode, 112);
OFFSET_ASSERT(itfSelectPieceTable, type, 113);
OFFSET_ASSERT(itfSelectPieceTable, state, 114);
OFFSET_ASSERT(itfSelectPieceTable, flag, 115);
OFFSET_ASSERT(itfSelectPieceTable, unk74, 116);

/// Size 0x160.
typedef struct itfSelectPiece_tag
{
    f32 blendA; ///< 0x0
    f32 blendB; ///< 0x4
    f32 blendC; ///< 0x8
    f32 blendD; ///< 0xC
    f32 blendE; ///< 0x10
    f32 blendF; ///< 0x14
    f32 blendG; ///< 0x18
    f32 blendH; ///< 0x1C
    f32 blendI; ///< 0x20
    f32 blendJ; ///< 0x24
    f32 blendK; ///< 0x28
    f32 blendL; ///< 0x2C
    f32 blendM; ///< 0x30
    f32 blendN; ///< 0x34
    f32 blendO; ///< 0x38
    f32 blendP; ///< 0x3C
    f32 blendQ; ///< 0x40
    f32 blendR; ///< 0x44
    f32 blendS; ///< 0x48
    f32 blendT; ///< 0x4C
    f32 blendU; ///< 0x50
    f32 blendV; ///< 0x54
    f32 blendW; ///< 0x58
    f32 blendX; ///< 0x5C
    f32 blendY; ///< 0x60
    f32 blendZ; ///< 0x64
    f32 blendAa; ///< 0x68
    f32 blendAb; ///< 0x6C
    u8 unk70; ///< 0x70
    u8 unk71; ///< 0x71
    u8 unk72; ///< 0x72
    u8 unk73; ///< 0x73
    s32 progress; ///< 0x74
    s32 progressRate; ///< 0x78
    f32 progressStep; ///< 0x7C
    f32 fromA; ///< 0x80
    f32 fromB; ///< 0x84
    f32 toA; ///< 0x88
    f32 toB; ///< 0x8C
    f32 fromC; ///< 0x90
    f32 fromD; ///< 0x94
    f32 toC; ///< 0x98
    f32 toD; ///< 0x9C
    f32 fromE; ///< 0xA0
    f32 fromF; ///< 0xA4
    f32 toE; ///< 0xA8
    f32 toF; ///< 0xAC
    f32 fromG; ///< 0xB0
    f32 fromH; ///< 0xB4
    f32 toG; ///< 0xB8
    f32 toH; ///< 0xBC
    f32 fromI; ///< 0xC0
    f32 fromJ; ///< 0xC4
    f32 toI; ///< 0xC8
    f32 toJ; ///< 0xCC
    f32 fromK; ///< 0xD0
    f32 fromL; ///< 0xD4
    f32 toK; ///< 0xD8
    f32 toL; ///< 0xDC
    f32 fromM; ///< 0xE0
    f32 fromN; ///< 0xE4
    f32 toM; ///< 0xE8
    f32 toN; ///< 0xEC
    f32 fromO; ///< 0xF0
    f32 fromP; ///< 0xF4
    f32 toO; ///< 0xF8
    f32 toP; ///< 0xFC
    f32 fromQ; ///< 0x100
    f32 fromR; ///< 0x104
    f32 toQ; ///< 0x108
    f32 toR; ///< 0x10C
    f32 fromS; ///< 0x110
    f32 fromT; ///< 0x114
    f32 toS; ///< 0x118
    f32 toT; ///< 0x11C
    f32 fromU; ///< 0x120
    f32 fromV; ///< 0x124
    f32 toU; ///< 0x128
    f32 toV; ///< 0x12C
    f32 fromW; ///< 0x130
    f32 fromX; ///< 0x134
    f32 toW; ///< 0x138
    f32 toX; ///< 0x13C
    f32 fromY; ///< 0x140
    f32 fromZ; ///< 0x144
    f32 toY; ///< 0x148
    f32 toZ; ///< 0x14C
    f32 fromAa; ///< 0x150
    f32 fromAb; ///< 0x154
    f32 toAa; ///< 0x158
    f32 toAb; ///< 0x15C
} itfSelectPiece;
SIZE_ASSERT(itfSelectPiece, 352);
OFFSET_ASSERT(itfSelectPiece, blendA, 0);
OFFSET_ASSERT(itfSelectPiece, blendB, 4);
OFFSET_ASSERT(itfSelectPiece, blendC, 8);
OFFSET_ASSERT(itfSelectPiece, blendD, 12);
OFFSET_ASSERT(itfSelectPiece, blendE, 16);
OFFSET_ASSERT(itfSelectPiece, blendF, 20);
OFFSET_ASSERT(itfSelectPiece, blendG, 24);
OFFSET_ASSERT(itfSelectPiece, blendH, 28);
OFFSET_ASSERT(itfSelectPiece, blendI, 32);
OFFSET_ASSERT(itfSelectPiece, blendJ, 36);
OFFSET_ASSERT(itfSelectPiece, blendK, 40);
OFFSET_ASSERT(itfSelectPiece, blendL, 44);
OFFSET_ASSERT(itfSelectPiece, blendM, 48);
OFFSET_ASSERT(itfSelectPiece, blendN, 52);
OFFSET_ASSERT(itfSelectPiece, blendO, 56);
OFFSET_ASSERT(itfSelectPiece, blendP, 60);
OFFSET_ASSERT(itfSelectPiece, blendQ, 64);
OFFSET_ASSERT(itfSelectPiece, blendR, 68);
OFFSET_ASSERT(itfSelectPiece, blendS, 72);
OFFSET_ASSERT(itfSelectPiece, blendT, 76);
OFFSET_ASSERT(itfSelectPiece, blendU, 80);
OFFSET_ASSERT(itfSelectPiece, blendV, 84);
OFFSET_ASSERT(itfSelectPiece, blendW, 88);
OFFSET_ASSERT(itfSelectPiece, blendX, 92);
OFFSET_ASSERT(itfSelectPiece, blendY, 96);
OFFSET_ASSERT(itfSelectPiece, blendZ, 100);
OFFSET_ASSERT(itfSelectPiece, blendAa, 104);
OFFSET_ASSERT(itfSelectPiece, blendAb, 108);
OFFSET_ASSERT(itfSelectPiece, unk70, 112);
OFFSET_ASSERT(itfSelectPiece, unk71, 113);
OFFSET_ASSERT(itfSelectPiece, unk72, 114);
OFFSET_ASSERT(itfSelectPiece, unk73, 115);
OFFSET_ASSERT(itfSelectPiece, progress, 116);
OFFSET_ASSERT(itfSelectPiece, progressRate, 120);
OFFSET_ASSERT(itfSelectPiece, progressStep, 124);
OFFSET_ASSERT(itfSelectPiece, fromA, 128);
OFFSET_ASSERT(itfSelectPiece, fromB, 132);
OFFSET_ASSERT(itfSelectPiece, toA, 136);
OFFSET_ASSERT(itfSelectPiece, toB, 140);
OFFSET_ASSERT(itfSelectPiece, fromC, 144);
OFFSET_ASSERT(itfSelectPiece, fromD, 148);
OFFSET_ASSERT(itfSelectPiece, toC, 152);
OFFSET_ASSERT(itfSelectPiece, toD, 156);
OFFSET_ASSERT(itfSelectPiece, fromE, 160);
OFFSET_ASSERT(itfSelectPiece, fromF, 164);
OFFSET_ASSERT(itfSelectPiece, toE, 168);
OFFSET_ASSERT(itfSelectPiece, toF, 172);
OFFSET_ASSERT(itfSelectPiece, fromG, 176);
OFFSET_ASSERT(itfSelectPiece, fromH, 180);
OFFSET_ASSERT(itfSelectPiece, toG, 184);
OFFSET_ASSERT(itfSelectPiece, toH, 188);
OFFSET_ASSERT(itfSelectPiece, fromI, 192);
OFFSET_ASSERT(itfSelectPiece, fromJ, 196);
OFFSET_ASSERT(itfSelectPiece, toI, 200);
OFFSET_ASSERT(itfSelectPiece, toJ, 204);
OFFSET_ASSERT(itfSelectPiece, fromK, 208);
OFFSET_ASSERT(itfSelectPiece, fromL, 212);
OFFSET_ASSERT(itfSelectPiece, toK, 216);
OFFSET_ASSERT(itfSelectPiece, toL, 220);
OFFSET_ASSERT(itfSelectPiece, fromM, 224);
OFFSET_ASSERT(itfSelectPiece, fromN, 228);
OFFSET_ASSERT(itfSelectPiece, toM, 232);
OFFSET_ASSERT(itfSelectPiece, toN, 236);
OFFSET_ASSERT(itfSelectPiece, fromO, 240);
OFFSET_ASSERT(itfSelectPiece, fromP, 244);
OFFSET_ASSERT(itfSelectPiece, toO, 248);
OFFSET_ASSERT(itfSelectPiece, toP, 252);
OFFSET_ASSERT(itfSelectPiece, fromQ, 256);
OFFSET_ASSERT(itfSelectPiece, fromR, 260);
OFFSET_ASSERT(itfSelectPiece, toQ, 264);
OFFSET_ASSERT(itfSelectPiece, toR, 268);
OFFSET_ASSERT(itfSelectPiece, fromS, 272);
OFFSET_ASSERT(itfSelectPiece, fromT, 276);
OFFSET_ASSERT(itfSelectPiece, toS, 280);
OFFSET_ASSERT(itfSelectPiece, toT, 284);
OFFSET_ASSERT(itfSelectPiece, fromU, 288);
OFFSET_ASSERT(itfSelectPiece, fromV, 292);
OFFSET_ASSERT(itfSelectPiece, toU, 296);
OFFSET_ASSERT(itfSelectPiece, toV, 300);
OFFSET_ASSERT(itfSelectPiece, fromW, 304);
OFFSET_ASSERT(itfSelectPiece, fromX, 308);
OFFSET_ASSERT(itfSelectPiece, toW, 312);
OFFSET_ASSERT(itfSelectPiece, toX, 316);
OFFSET_ASSERT(itfSelectPiece, fromY, 320);
OFFSET_ASSERT(itfSelectPiece, fromZ, 324);
OFFSET_ASSERT(itfSelectPiece, toY, 328);
OFFSET_ASSERT(itfSelectPiece, toZ, 332);
OFFSET_ASSERT(itfSelectPiece, fromAa, 336);
OFFSET_ASSERT(itfSelectPiece, fromAb, 340);
OFFSET_ASSERT(itfSelectPiece, toAa, 344);
OFFSET_ASSERT(itfSelectPiece, toAb, 348);

/// Size 0xC1C.
typedef struct itfSelectWindowDraw_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s16 mode; ///< 0x10
    u8 unk12[142]; ///< 0x12
    f32 baseX; ///< 0xA0
    f32 baseY; ///< 0xA4
    u8 unka8[8]; ///< 0xA8
    f32 offsetX; ///< 0xB0
    f32 offsetY; ///< 0xB4
    u8 unkb8[52]; ///< 0xB8
    f32 fade; ///< 0xEC
    u8 unkf0[8]; ///< 0xF0
    f32 scale; ///< 0xF8
    u8 unkfc[16]; ///< 0xFC
    f32 slideX; ///< 0x10C
    u8 unk110[8]; ///< 0x110
    f32 slideY; ///< 0x118
    u8 unk11c[8]; ///< 0x11C
    f32 angle; ///< 0x124
    u8 unk128[8]; ///< 0x128
    u8 drawFlags; ///< 0x130
    u8 unk131[3]; ///< 0x131
    s16 axis; ///< 0x134
    u8 unk136[42]; ///< 0x136
    f32 progress; ///< 0x160
    f32 progressStep; ///< 0x164
    f32 progressOfs; ///< 0x168
    u8 unk16c[8]; ///< 0x16C
    f32 shiftX; ///< 0x174
    f32 shiftY; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s32 stateA; ///< 0x180
    s32 stateB; ///< 0x184
    u8 unk188[56]; ///< 0x188
    s32 prevA; ///< 0x1C0
    s32 prevB; ///< 0x1C4
    u8 unk1c8[24]; ///< 0x1C8
    s32 nextA; ///< 0x1E0
    s32 nextB; ///< 0x1E4
    u8 unk1e8[192]; ///< 0x1E8
    s32 lastA; ///< 0x2A8
    s32 lastB; ///< 0x2AC
    u8 unk2b0[80]; ///< 0x2B0
    s32 cacheA; ///< 0x300
    s32 cacheB; ///< 0x304
    u8 unk308[72]; ///< 0x308
    s32 historyA; ///< 0x350
    s32 historyB; ///< 0x354
    u8 unk358[920]; ///< 0x358
    u8 visFlags; ///< 0x6F0
    u8 unk6f1[47]; ///< 0x6F1
    f32 zoom; ///< 0x720
    u8 unk724[4]; ///< 0x724
    f32 pivotX; ///< 0x728
    u8 unk72c[8]; ///< 0x72C
    f32 speed; ///< 0x734
    f32 angleOfs; ///< 0x738
    u8 unk73c[988]; ///< 0x73C
    u8 ctrlFlags; ///< 0xB18
    u8 unkb19[251]; ///< 0xB19
    f32 widthScale; ///< 0xC14
    f32 textOfs; ///< 0xC18
} itfSelectWindowDraw_t;
SIZE_ASSERT(itfSelectWindowDraw_t, 3100);
OFFSET_ASSERT(itfSelectWindowDraw_t, flags, 0);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk4, 4);
OFFSET_ASSERT(itfSelectWindowDraw_t, mode, 16);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk12, 18);
OFFSET_ASSERT(itfSelectWindowDraw_t, baseX, 160);
OFFSET_ASSERT(itfSelectWindowDraw_t, baseY, 164);
OFFSET_ASSERT(itfSelectWindowDraw_t, unka8, 168);
OFFSET_ASSERT(itfSelectWindowDraw_t, offsetX, 176);
OFFSET_ASSERT(itfSelectWindowDraw_t, offsetY, 180);
OFFSET_ASSERT(itfSelectWindowDraw_t, unkb8, 184);
OFFSET_ASSERT(itfSelectWindowDraw_t, fade, 236);
OFFSET_ASSERT(itfSelectWindowDraw_t, unkf0, 240);
OFFSET_ASSERT(itfSelectWindowDraw_t, scale, 248);
OFFSET_ASSERT(itfSelectWindowDraw_t, unkfc, 252);
OFFSET_ASSERT(itfSelectWindowDraw_t, slideX, 268);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk110, 272);
OFFSET_ASSERT(itfSelectWindowDraw_t, slideY, 280);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk11c, 284);
OFFSET_ASSERT(itfSelectWindowDraw_t, angle, 292);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk128, 296);
OFFSET_ASSERT(itfSelectWindowDraw_t, drawFlags, 304);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk131, 305);
OFFSET_ASSERT(itfSelectWindowDraw_t, axis, 308);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk136, 310);
OFFSET_ASSERT(itfSelectWindowDraw_t, progress, 352);
OFFSET_ASSERT(itfSelectWindowDraw_t, progressStep, 356);
OFFSET_ASSERT(itfSelectWindowDraw_t, progressOfs, 360);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk16c, 364);
OFFSET_ASSERT(itfSelectWindowDraw_t, shiftX, 372);
OFFSET_ASSERT(itfSelectWindowDraw_t, shiftY, 376);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk17c, 380);
OFFSET_ASSERT(itfSelectWindowDraw_t, stateA, 384);
OFFSET_ASSERT(itfSelectWindowDraw_t, stateB, 388);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk188, 392);
OFFSET_ASSERT(itfSelectWindowDraw_t, prevA, 448);
OFFSET_ASSERT(itfSelectWindowDraw_t, prevB, 452);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk1c8, 456);
OFFSET_ASSERT(itfSelectWindowDraw_t, nextA, 480);
OFFSET_ASSERT(itfSelectWindowDraw_t, nextB, 484);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk1e8, 488);
OFFSET_ASSERT(itfSelectWindowDraw_t, lastA, 680);
OFFSET_ASSERT(itfSelectWindowDraw_t, lastB, 684);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk2b0, 688);
OFFSET_ASSERT(itfSelectWindowDraw_t, cacheA, 768);
OFFSET_ASSERT(itfSelectWindowDraw_t, cacheB, 772);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk308, 776);
OFFSET_ASSERT(itfSelectWindowDraw_t, historyA, 848);
OFFSET_ASSERT(itfSelectWindowDraw_t, historyB, 852);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk358, 856);
OFFSET_ASSERT(itfSelectWindowDraw_t, visFlags, 1776);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk6f1, 1777);
OFFSET_ASSERT(itfSelectWindowDraw_t, zoom, 1824);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk724, 1828);
OFFSET_ASSERT(itfSelectWindowDraw_t, pivotX, 1832);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk72c, 1836);
OFFSET_ASSERT(itfSelectWindowDraw_t, speed, 1844);
OFFSET_ASSERT(itfSelectWindowDraw_t, angleOfs, 1848);
OFFSET_ASSERT(itfSelectWindowDraw_t, unk73c, 1852);
OFFSET_ASSERT(itfSelectWindowDraw_t, ctrlFlags, 2840);
OFFSET_ASSERT(itfSelectWindowDraw_t, unkb19, 2841);
OFFSET_ASSERT(itfSelectWindowDraw_t, widthScale, 3092);
OFFSET_ASSERT(itfSelectWindowDraw_t, textOfs, 3096);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgPanelSelectNextKeys(itfMsgPanelKeyState *a0);
void itfMsgPanelBlendKeys(itfMsgPanelBlendState *a0, f32 a1);
void itfMsgPanelPickKeyIndices(itfMsgPanelKeyIndex *a0, char a1);
void itfMsgPanelBlendCornerKeys(itfMsgPanelCornerState *a0, f32 a1);
void itfMsgPanelBlendScaledKeys(itfMsgPanelScaledState *a0, f32 a1);
void itfMsgEffectPanelStart(itfMsgEffectPanelList *a0, f32 a1, f32 a2);
s32 itfMsgWindowAnimUpdate(itfMsgWindowAnimState *a0);
void itfSelectWindowDraw(s64 a0, itfSelectWindowDraw_t *a1) HIDDEN;
void itfSelectPieceNextPattern(itfSelectPieceTable *a0, f32 a1);
void itfSelectPieceUpdate(itfSelectPiece *a0, f32 a1, f32 a2);
extern u32 ITF_MSG_PANEL_KEY_TABLE[132] HIDDEN;
#ifdef __cplusplus
}
#endif
