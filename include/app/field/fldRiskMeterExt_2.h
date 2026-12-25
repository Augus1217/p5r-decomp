#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x218.
typedef struct fldRiskMeterDraw_tag
{
    u8 unk0[12]; ///< 0x0
    s32 level; ///< 0xC
    u8 unk10[32]; ///< 0x10
    f32 ratio; ///< 0x30
    u8 unk34[28]; ///< 0x34
    s64 pSpriteList; ///< 0x50
    u8 unk58[16]; ///< 0x58
    s64 pRectColor; ///< 0x68
    f32 offsetX; ///< 0x70
    f32 offsetY; ///< 0x74
    u8 unk78[20]; ///< 0x78
    f32 originX; ///< 0x8C
    f32 meterX; ///< 0x90
    f32 meterY; ///< 0x94
    u8 unk98[12]; ///< 0x98
    f32 alpha; ///< 0xA4
    f32 lerpA; ///< 0xA8
    u8 unkac[100]; ///< 0xAC
    f32 baseX; ///< 0x110
    f32 needleX; ///< 0x114
    f32 needleY; ///< 0x118
    u8 unk11c[12]; ///< 0x11C
    f32 barAlpha; ///< 0x128
    f32 lerpE; ///< 0x12C
    u8 unk130[36]; ///< 0x130
    f32 shadeAlpha; ///< 0x154
    u8 unk158[16]; ///< 0x158
    f32 anchorX; ///< 0x168
    f32 markX; ///< 0x16C
    f32 markY; ///< 0x170
    u8 unk174[12]; ///< 0x174
    f32 tintAlpha; ///< 0x180
    f32 lerpB; ///< 0x184
    u8 unk188[12]; ///< 0x188
    f32 ringX; ///< 0x194
    f32 labelX; ///< 0x198
    f32 labelY; ///< 0x19C
    f32 ringScale; ///< 0x1A0
    u8 unk1a4[8]; ///< 0x1A4
    f32 glowAlpha; ///< 0x1AC
    f32 lerpC; ///< 0x1B0
    f32 ringLen; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    f32 barX; ///< 0x1C0
    f32 iconX; ///< 0x1C4
    f32 iconY; ///< 0x1C8
    f32 barScale; ///< 0x1CC
    u8 unk1d0[8]; ///< 0x1D0
    f32 ringAlpha; ///< 0x1D8
    f32 lerpD; ///< 0x1DC
    f32 barLen; ///< 0x1E0
    f32 startX; ///< 0x1E4
    f32 startY; ///< 0x1E8
    f32 endX; ///< 0x1EC
    f32 endY; ///< 0x1F0
    f32 shiftX; ///< 0x1F4
    f32 shiftY; ///< 0x1F8
    u8 unk1fc[12]; ///< 0x1FC
    s32 mode; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 pStatus; ///< 0x210
} fldRiskMeterDraw;
SIZE_ASSERT(fldRiskMeterDraw, 536);
OFFSET_ASSERT(fldRiskMeterDraw, unk0, 0);
OFFSET_ASSERT(fldRiskMeterDraw, level, 12);
OFFSET_ASSERT(fldRiskMeterDraw, unk10, 16);
OFFSET_ASSERT(fldRiskMeterDraw, ratio, 48);
OFFSET_ASSERT(fldRiskMeterDraw, unk34, 52);
OFFSET_ASSERT(fldRiskMeterDraw, pSpriteList, 80);
OFFSET_ASSERT(fldRiskMeterDraw, unk58, 88);
OFFSET_ASSERT(fldRiskMeterDraw, pRectColor, 104);
OFFSET_ASSERT(fldRiskMeterDraw, offsetX, 112);
OFFSET_ASSERT(fldRiskMeterDraw, offsetY, 116);
OFFSET_ASSERT(fldRiskMeterDraw, unk78, 120);
OFFSET_ASSERT(fldRiskMeterDraw, originX, 140);
OFFSET_ASSERT(fldRiskMeterDraw, meterX, 144);
OFFSET_ASSERT(fldRiskMeterDraw, meterY, 148);
OFFSET_ASSERT(fldRiskMeterDraw, unk98, 152);
OFFSET_ASSERT(fldRiskMeterDraw, alpha, 164);
OFFSET_ASSERT(fldRiskMeterDraw, lerpA, 168);
OFFSET_ASSERT(fldRiskMeterDraw, unkac, 172);
OFFSET_ASSERT(fldRiskMeterDraw, baseX, 272);
OFFSET_ASSERT(fldRiskMeterDraw, needleX, 276);
OFFSET_ASSERT(fldRiskMeterDraw, needleY, 280);
OFFSET_ASSERT(fldRiskMeterDraw, unk11c, 284);
OFFSET_ASSERT(fldRiskMeterDraw, barAlpha, 296);
OFFSET_ASSERT(fldRiskMeterDraw, lerpE, 300);
OFFSET_ASSERT(fldRiskMeterDraw, unk130, 304);
OFFSET_ASSERT(fldRiskMeterDraw, shadeAlpha, 340);
OFFSET_ASSERT(fldRiskMeterDraw, unk158, 344);
OFFSET_ASSERT(fldRiskMeterDraw, anchorX, 360);
OFFSET_ASSERT(fldRiskMeterDraw, markX, 364);
OFFSET_ASSERT(fldRiskMeterDraw, markY, 368);
OFFSET_ASSERT(fldRiskMeterDraw, unk174, 372);
OFFSET_ASSERT(fldRiskMeterDraw, tintAlpha, 384);
OFFSET_ASSERT(fldRiskMeterDraw, lerpB, 388);
OFFSET_ASSERT(fldRiskMeterDraw, unk188, 392);
OFFSET_ASSERT(fldRiskMeterDraw, ringX, 404);
OFFSET_ASSERT(fldRiskMeterDraw, labelX, 408);
OFFSET_ASSERT(fldRiskMeterDraw, labelY, 412);
OFFSET_ASSERT(fldRiskMeterDraw, ringScale, 416);
OFFSET_ASSERT(fldRiskMeterDraw, unk1a4, 420);
OFFSET_ASSERT(fldRiskMeterDraw, glowAlpha, 428);
OFFSET_ASSERT(fldRiskMeterDraw, lerpC, 432);
OFFSET_ASSERT(fldRiskMeterDraw, ringLen, 436);
OFFSET_ASSERT(fldRiskMeterDraw, unk1b8, 440);
OFFSET_ASSERT(fldRiskMeterDraw, barX, 448);
OFFSET_ASSERT(fldRiskMeterDraw, iconX, 452);
OFFSET_ASSERT(fldRiskMeterDraw, iconY, 456);
OFFSET_ASSERT(fldRiskMeterDraw, barScale, 460);
OFFSET_ASSERT(fldRiskMeterDraw, unk1d0, 464);
OFFSET_ASSERT(fldRiskMeterDraw, ringAlpha, 472);
OFFSET_ASSERT(fldRiskMeterDraw, lerpD, 476);
OFFSET_ASSERT(fldRiskMeterDraw, barLen, 480);
OFFSET_ASSERT(fldRiskMeterDraw, startX, 484);
OFFSET_ASSERT(fldRiskMeterDraw, startY, 488);
OFFSET_ASSERT(fldRiskMeterDraw, endX, 492);
OFFSET_ASSERT(fldRiskMeterDraw, endY, 496);
OFFSET_ASSERT(fldRiskMeterDraw, shiftX, 500);
OFFSET_ASSERT(fldRiskMeterDraw, shiftY, 504);
OFFSET_ASSERT(fldRiskMeterDraw, unk1fc, 508);
OFFSET_ASSERT(fldRiskMeterDraw, mode, 520);
OFFSET_ASSERT(fldRiskMeterDraw, unk20c, 524);
OFFSET_ASSERT(fldRiskMeterDraw, pStatus, 528);

/// Size 0x6C.
typedef struct fldRiskMeterGlyph_tag
{
    s32 spriteId; ///< 0x0
    u8 unk4[16]; ///< 0x4
    f32 baseX; ///< 0x14
    f32 baseY; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    f32 startX; ///< 0x38
    f32 startY; ///< 0x3C
    u8 unk40[16]; ///< 0x40
    f32 endX; ///< 0x50
    f32 endY; ///< 0x54
    u8 unk58[12]; ///< 0x58
    s16 polyId; ///< 0x64
    u8 unk66[2]; ///< 0x66
    s16 flags; ///< 0x68
    u8 pad_6a[2]; ///< 0x6A
} fldRiskMeterGlyph;
SIZE_ASSERT(fldRiskMeterGlyph, 108);
OFFSET_ASSERT(fldRiskMeterGlyph, spriteId, 0);
OFFSET_ASSERT(fldRiskMeterGlyph, unk4, 4);
OFFSET_ASSERT(fldRiskMeterGlyph, baseX, 20);
OFFSET_ASSERT(fldRiskMeterGlyph, baseY, 24);
OFFSET_ASSERT(fldRiskMeterGlyph, unk1c, 28);
OFFSET_ASSERT(fldRiskMeterGlyph, startX, 56);
OFFSET_ASSERT(fldRiskMeterGlyph, startY, 60);
OFFSET_ASSERT(fldRiskMeterGlyph, unk40, 64);
OFFSET_ASSERT(fldRiskMeterGlyph, endX, 80);
OFFSET_ASSERT(fldRiskMeterGlyph, endY, 84);
OFFSET_ASSERT(fldRiskMeterGlyph, unk58, 88);
OFFSET_ASSERT(fldRiskMeterGlyph, polyId, 100);
OFFSET_ASSERT(fldRiskMeterGlyph, unk66, 102);
OFFSET_ASSERT(fldRiskMeterGlyph, flags, 104);

/// Size 0x6C.
typedef struct fldRiskMeterIcon_tag
{
    u8 unk0[56]; ///< 0x0
    f32 startX; ///< 0x38
    f32 startY; ///< 0x3C
    u8 unk40[16]; ///< 0x40
    f32 endX; ///< 0x50
    f32 endY; ///< 0x54
    u8 unk58[16]; ///< 0x58
    s16 flags; ///< 0x68
    u8 pad_6a[2]; ///< 0x6A
} fldRiskMeterIcon;
SIZE_ASSERT(fldRiskMeterIcon, 108);
OFFSET_ASSERT(fldRiskMeterIcon, unk0, 0);
OFFSET_ASSERT(fldRiskMeterIcon, startX, 56);
OFFSET_ASSERT(fldRiskMeterIcon, startY, 60);
OFFSET_ASSERT(fldRiskMeterIcon, unk40, 64);
OFFSET_ASSERT(fldRiskMeterIcon, endX, 80);
OFFSET_ASSERT(fldRiskMeterIcon, endY, 84);
OFFSET_ASSERT(fldRiskMeterIcon, unk58, 88);
OFFSET_ASSERT(fldRiskMeterIcon, flags, 104);

/// Size 0x218.
typedef struct fldRiskMeterWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 kind; ///< 0xC
    s32 phase; ///< 0x10
    u8 unk14[28]; ///< 0x14
    f32 scale; ///< 0x30
    u8 unk34[28]; ///< 0x34
    s64 pSprite; ///< 0x50
    u8 unk58[16]; ///< 0x58
    s64 pPolygon; ///< 0x68
    f32 posX; ///< 0x70
    f32 posY; ///< 0x74
    u8 unk78[20]; ///< 0x78
    f32 transX; ///< 0x8C
    f32 transY; ///< 0x90
    f32 transZ; ///< 0x94
    u8 unk98[12]; ///< 0x98
    f32 unka4; ///< 0xA4
    f32 blendA; ///< 0xA8
    u8 unkac[100]; ///< 0xAC
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    u8 unk11c[12]; ///< 0x11C
    f32 unk128; ///< 0x128
    f32 unk12c; ///< 0x12C
    u8 unk130[12]; ///< 0x130
    f32 baseY; ///< 0x13C
    f32 extraX; ///< 0x140
    f32 extraY; ///< 0x144
    u8 unk148[12]; ///< 0x148
    f32 unk154; ///< 0x154
    f32 blendB; ///< 0x158
    u8 unk15c[12]; ///< 0x15C
    f32 unk168; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[12]; ///< 0x174
    f32 unk180; ///< 0x180
    f32 unk184; ///< 0x184
    u8 unk188[12]; ///< 0x188
    f32 unk194; ///< 0x194
    f32 unk198; ///< 0x198
    f32 unk19c; ///< 0x19C
    f32 unk1a0; ///< 0x1A0
    u8 unk1a4[8]; ///< 0x1A4
    f32 unk1ac; ///< 0x1AC
    f32 unk1b0; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    f32 unk1c0; ///< 0x1C0
    f32 unk1c4; ///< 0x1C4
    f32 unk1c8; ///< 0x1C8
    f32 unk1cc; ///< 0x1CC
    u8 unk1d0[8]; ///< 0x1D0
    f32 unk1d8; ///< 0x1D8
    f32 unk1dc; ///< 0x1DC
    f32 unk1e0; ///< 0x1E0
    f32 xMin; ///< 0x1E4
    f32 yMin; ///< 0x1E8
    f32 xMax; ///< 0x1EC
    f32 yMax; ///< 0x1F0
    f32 sizeX; ///< 0x1F4
    f32 sizeY; ///< 0x1F8
    u8 unk1fc[12]; ///< 0x1FC
    s32 hasAnim; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 pMainWork; ///< 0x210
} fldRiskMeterWork;
SIZE_ASSERT(fldRiskMeterWork, 536);
OFFSET_ASSERT(fldRiskMeterWork, unk0, 0);
OFFSET_ASSERT(fldRiskMeterWork, kind, 12);
OFFSET_ASSERT(fldRiskMeterWork, phase, 16);
OFFSET_ASSERT(fldRiskMeterWork, unk14, 20);
OFFSET_ASSERT(fldRiskMeterWork, scale, 48);
OFFSET_ASSERT(fldRiskMeterWork, unk34, 52);
OFFSET_ASSERT(fldRiskMeterWork, pSprite, 80);
OFFSET_ASSERT(fldRiskMeterWork, unk58, 88);
OFFSET_ASSERT(fldRiskMeterWork, pPolygon, 104);
OFFSET_ASSERT(fldRiskMeterWork, posX, 112);
OFFSET_ASSERT(fldRiskMeterWork, posY, 116);
OFFSET_ASSERT(fldRiskMeterWork, unk78, 120);
OFFSET_ASSERT(fldRiskMeterWork, transX, 140);
OFFSET_ASSERT(fldRiskMeterWork, transY, 144);
OFFSET_ASSERT(fldRiskMeterWork, transZ, 148);
OFFSET_ASSERT(fldRiskMeterWork, unk98, 152);
OFFSET_ASSERT(fldRiskMeterWork, unka4, 164);
OFFSET_ASSERT(fldRiskMeterWork, blendA, 168);
OFFSET_ASSERT(fldRiskMeterWork, unkac, 172);
OFFSET_ASSERT(fldRiskMeterWork, unk110, 272);
OFFSET_ASSERT(fldRiskMeterWork, unk114, 276);
OFFSET_ASSERT(fldRiskMeterWork, unk118, 280);
OFFSET_ASSERT(fldRiskMeterWork, unk11c, 284);
OFFSET_ASSERT(fldRiskMeterWork, unk128, 296);
OFFSET_ASSERT(fldRiskMeterWork, unk12c, 300);
OFFSET_ASSERT(fldRiskMeterWork, unk130, 304);
OFFSET_ASSERT(fldRiskMeterWork, baseY, 316);
OFFSET_ASSERT(fldRiskMeterWork, extraX, 320);
OFFSET_ASSERT(fldRiskMeterWork, extraY, 324);
OFFSET_ASSERT(fldRiskMeterWork, unk148, 328);
OFFSET_ASSERT(fldRiskMeterWork, unk154, 340);
OFFSET_ASSERT(fldRiskMeterWork, blendB, 344);
OFFSET_ASSERT(fldRiskMeterWork, unk15c, 348);
OFFSET_ASSERT(fldRiskMeterWork, unk168, 360);
OFFSET_ASSERT(fldRiskMeterWork, unk16c, 364);
OFFSET_ASSERT(fldRiskMeterWork, unk170, 368);
OFFSET_ASSERT(fldRiskMeterWork, unk174, 372);
OFFSET_ASSERT(fldRiskMeterWork, unk180, 384);
OFFSET_ASSERT(fldRiskMeterWork, unk184, 388);
OFFSET_ASSERT(fldRiskMeterWork, unk188, 392);
OFFSET_ASSERT(fldRiskMeterWork, unk194, 404);
OFFSET_ASSERT(fldRiskMeterWork, unk198, 408);
OFFSET_ASSERT(fldRiskMeterWork, unk19c, 412);
OFFSET_ASSERT(fldRiskMeterWork, unk1a0, 416);
OFFSET_ASSERT(fldRiskMeterWork, unk1a4, 420);
OFFSET_ASSERT(fldRiskMeterWork, unk1ac, 428);
OFFSET_ASSERT(fldRiskMeterWork, unk1b0, 432);
OFFSET_ASSERT(fldRiskMeterWork, unk1b4, 436);
OFFSET_ASSERT(fldRiskMeterWork, unk1b8, 440);
OFFSET_ASSERT(fldRiskMeterWork, unk1c0, 448);
OFFSET_ASSERT(fldRiskMeterWork, unk1c4, 452);
OFFSET_ASSERT(fldRiskMeterWork, unk1c8, 456);
OFFSET_ASSERT(fldRiskMeterWork, unk1cc, 460);
OFFSET_ASSERT(fldRiskMeterWork, unk1d0, 464);
OFFSET_ASSERT(fldRiskMeterWork, unk1d8, 472);
OFFSET_ASSERT(fldRiskMeterWork, unk1dc, 476);
OFFSET_ASSERT(fldRiskMeterWork, unk1e0, 480);
OFFSET_ASSERT(fldRiskMeterWork, xMin, 484);
OFFSET_ASSERT(fldRiskMeterWork, yMin, 488);
OFFSET_ASSERT(fldRiskMeterWork, xMax, 492);
OFFSET_ASSERT(fldRiskMeterWork, yMax, 496);
OFFSET_ASSERT(fldRiskMeterWork, sizeX, 500);
OFFSET_ASSERT(fldRiskMeterWork, sizeY, 504);
OFFSET_ASSERT(fldRiskMeterWork, unk1fc, 508);
OFFSET_ASSERT(fldRiskMeterWork, hasAnim, 520);
OFFSET_ASSERT(fldRiskMeterWork, unk20c, 524);
OFFSET_ASSERT(fldRiskMeterWork, pMainWork, 528);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldRiskMeterDrawAll(s64 context, fldRiskMeterDraw *draw) HIDDEN;
s64 fldRiskMeterGetLabel(fldRiskMeterWork *a0);
s64 fldRiskMeterDrawComponent(fldRiskMeterWork *a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5, long double a6);
void fldRiskMeterDrawGlyph(fldRiskMeterWork *a0, fldRiskMeterGlyph *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 fldRiskMeterDrawFade(fldRiskMeterWork *a0, u8 a1, long double a2);
void fldRiskMeterDrawIcon(fldRiskMeterWork *a0, fldRiskMeterIcon *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
void fldRiskMeterDrawFullScreen(void);
extern u64 FLD_RISK_METER_SPRITE_SETS[13] HIDDEN;
extern u32 FLD_RISK_METER_KIND_TABLE[13] HIDDEN;
#ifdef __cplusplus
}
#endif
