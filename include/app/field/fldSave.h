#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct cmpFlagSnapshot_tag
{
    u8 flagA; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 flagB; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 flagC; ///< 0x8
    u8 unk9[3]; ///< 0x9
    u8 flagD; ///< 0xC
    u8 unkd[3]; ///< 0xD
    u8 flagE; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u8 flagF; ///< 0x14
    u8 unk15[3]; ///< 0x15
    u8 flagG; ///< 0x18
    u8 unk19[3]; ///< 0x19
    u8 flagH; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    u8 flagI; ///< 0x20
    u8 unk21[3]; ///< 0x21
    u8 flagJ; ///< 0x24
    u8 unk25[3]; ///< 0x25
    u8 flagK; ///< 0x28
    u8 unk29[3]; ///< 0x29
    u8 flagL; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} cmpFlagSnapshot_t;
SIZE_ASSERT(cmpFlagSnapshot_t, 48);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagA, 0);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk1, 1);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagB, 4);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk5, 5);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagC, 8);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk9, 9);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagD, 12);
OFFSET_ASSERT(cmpFlagSnapshot_t, unkd, 13);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagE, 16);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk11, 17);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagF, 20);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk15, 21);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagG, 24);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk19, 25);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagH, 28);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk1d, 29);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagI, 32);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk21, 33);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagJ, 36);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk25, 37);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagK, 40);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk29, 41);
OFFSET_ASSERT(cmpFlagSnapshot_t, flagL, 44);
OFFSET_ASSERT(cmpFlagSnapshot_t, unk2d, 45);

/// Size 0xC0.
typedef struct cmpInheritCmpEntry_tag
{
    s32 flagIdA; ///< 0x0
    u8 flagValA; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 flagIdB; ///< 0x8
    u8 flagValB; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s32 flagIdC; ///< 0x10
    u8 flagValC; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s32 flagIdD; ///< 0x18
    u8 flagValD; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    s32 flagIdE; ///< 0x20
    u8 flagValE; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 flagIdF; ///< 0x28
    u8 flagValF; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    s32 flagIdG; ///< 0x30
    u8 flagValG; ///< 0x34
    u8 unk35[3]; ///< 0x35
    s32 flagIdH; ///< 0x38
    u8 flagValH; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s32 flagIdI; ///< 0x40
    u8 flagValI; ///< 0x44
    u8 unk45[3]; ///< 0x45
    s32 flagIdJ; ///< 0x48
    u8 flagValJ; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
    s32 flagIdK; ///< 0x50
    u8 flagValK; ///< 0x54
    u8 unk55[3]; ///< 0x55
    s32 flagIdL; ///< 0x58
    u8 flagValL; ///< 0x5C
    u8 unk5d[3]; ///< 0x5D
    s32 flagIdM; ///< 0x60
    u8 flagValM; ///< 0x64
    u8 unk65[3]; ///< 0x65
    s32 flagIdN; ///< 0x68
    u8 flagValN; ///< 0x6C
    u8 unk6d[3]; ///< 0x6D
    s32 flagIdO; ///< 0x70
    u8 flagValO; ///< 0x74
    u8 unk75[3]; ///< 0x75
    s32 flagIdP; ///< 0x78
    u8 flagValP; ///< 0x7C
    u8 unk7d[3]; ///< 0x7D
    s32 flagIdQ; ///< 0x80
    u8 flagValQ; ///< 0x84
    u8 unk85[3]; ///< 0x85
    s32 flagIdR; ///< 0x88
    u8 flagValR; ///< 0x8C
    u8 unk8d[3]; ///< 0x8D
    s32 flagIdS; ///< 0x90
    u8 flagValS; ///< 0x94
    u8 unk95[3]; ///< 0x95
    s32 flagIdT; ///< 0x98
    u8 flagValT; ///< 0x9C
    u8 unk9d[3]; ///< 0x9D
    s32 flagIdU; ///< 0xA0
    u8 flagValU; ///< 0xA4
    u8 unka5[3]; ///< 0xA5
    s32 flagIdV; ///< 0xA8
    u8 flagValV; ///< 0xAC
    u8 unkad[3]; ///< 0xAD
    s32 flagIdW; ///< 0xB0
    u8 flagValW; ///< 0xB4
    u8 unkb5[3]; ///< 0xB5
    s32 flagIdX; ///< 0xB8
    u8 flagValX; ///< 0xBC
    u8 unkbd[3]; ///< 0xBD
} cmpInheritCmpEntry;
SIZE_ASSERT(cmpInheritCmpEntry, 192);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdA, 0);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValA, 4);
OFFSET_ASSERT(cmpInheritCmpEntry, unk5, 5);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdB, 8);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValB, 12);
OFFSET_ASSERT(cmpInheritCmpEntry, unkd, 13);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdC, 16);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValC, 20);
OFFSET_ASSERT(cmpInheritCmpEntry, unk15, 21);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdD, 24);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValD, 28);
OFFSET_ASSERT(cmpInheritCmpEntry, unk1d, 29);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdE, 32);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValE, 36);
OFFSET_ASSERT(cmpInheritCmpEntry, unk25, 37);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdF, 40);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValF, 44);
OFFSET_ASSERT(cmpInheritCmpEntry, unk2d, 45);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdG, 48);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValG, 52);
OFFSET_ASSERT(cmpInheritCmpEntry, unk35, 53);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdH, 56);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValH, 60);
OFFSET_ASSERT(cmpInheritCmpEntry, unk3d, 61);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdI, 64);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValI, 68);
OFFSET_ASSERT(cmpInheritCmpEntry, unk45, 69);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdJ, 72);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValJ, 76);
OFFSET_ASSERT(cmpInheritCmpEntry, unk4d, 77);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdK, 80);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValK, 84);
OFFSET_ASSERT(cmpInheritCmpEntry, unk55, 85);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdL, 88);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValL, 92);
OFFSET_ASSERT(cmpInheritCmpEntry, unk5d, 93);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdM, 96);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValM, 100);
OFFSET_ASSERT(cmpInheritCmpEntry, unk65, 101);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdN, 104);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValN, 108);
OFFSET_ASSERT(cmpInheritCmpEntry, unk6d, 109);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdO, 112);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValO, 116);
OFFSET_ASSERT(cmpInheritCmpEntry, unk75, 117);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdP, 120);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValP, 124);
OFFSET_ASSERT(cmpInheritCmpEntry, unk7d, 125);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdQ, 128);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValQ, 132);
OFFSET_ASSERT(cmpInheritCmpEntry, unk85, 133);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdR, 136);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValR, 140);
OFFSET_ASSERT(cmpInheritCmpEntry, unk8d, 141);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdS, 144);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValS, 148);
OFFSET_ASSERT(cmpInheritCmpEntry, unk95, 149);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdT, 152);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValT, 156);
OFFSET_ASSERT(cmpInheritCmpEntry, unk9d, 157);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdU, 160);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValU, 164);
OFFSET_ASSERT(cmpInheritCmpEntry, unka5, 165);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdV, 168);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValV, 172);
OFFSET_ASSERT(cmpInheritCmpEntry, unkad, 173);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdW, 176);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValW, 180);
OFFSET_ASSERT(cmpInheritCmpEntry, unkb5, 181);
OFFSET_ASSERT(cmpInheritCmpEntry, flagIdX, 184);
OFFSET_ASSERT(cmpInheritCmpEntry, flagValX, 188);
OFFSET_ASSERT(cmpInheritCmpEntry, unkbd, 189);

/// Size 0xC0.
typedef struct fldBurst_tag
{
    s16 flags; ///< 0x0
    s16 type; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 maxLife; ///< 0x8
    s32 initParams; ///< 0x10
    u8 unk10[28]; ///< 0x14
    u8 initData[32]; ///< 0x30
    u8 workData[32]; ///< 0x50
    u8 unk70[4]; ///< 0x70
    u8 pad_74[4]; ///< 0x74
    s64 spawnPos; ///< 0x78
    f32 posX; ///< 0x80
    f32 posY; ///< 0x84
    f32 angle; ///< 0x88
    f32 baseX; ///< 0x8C
    f32 offsetX; ///< 0x90
    f32 offsetY; ///< 0x94
    f32 scaleX; ///< 0x98
    f32 scaleY; ///< 0x9C
    f32 alpha; ///< 0xA0
    f32 fade; ///< 0xA4
    f32 radius; ///< 0xA8
    f32 elapsed; ///< 0xAC
    f32 unka8; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
    s64 unkac; ///< 0xB8
} fldBurst;
SIZE_ASSERT(fldBurst, 192);
OFFSET_ASSERT(fldBurst, flags, 0);
OFFSET_ASSERT(fldBurst, type, 2);
OFFSET_ASSERT(fldBurst, maxLife, 8);
OFFSET_ASSERT(fldBurst, initParams, 16);
OFFSET_ASSERT(fldBurst, unk10, 20);
OFFSET_ASSERT(fldBurst, initData, 48);
OFFSET_ASSERT(fldBurst, workData, 80);
OFFSET_ASSERT(fldBurst, unk70, 112);
OFFSET_ASSERT(fldBurst, spawnPos, 120);
OFFSET_ASSERT(fldBurst, posX, 128);
OFFSET_ASSERT(fldBurst, posY, 132);
OFFSET_ASSERT(fldBurst, angle, 136);
OFFSET_ASSERT(fldBurst, baseX, 140);
OFFSET_ASSERT(fldBurst, offsetX, 144);
OFFSET_ASSERT(fldBurst, offsetY, 148);
OFFSET_ASSERT(fldBurst, scaleX, 152);
OFFSET_ASSERT(fldBurst, scaleY, 156);
OFFSET_ASSERT(fldBurst, alpha, 160);
OFFSET_ASSERT(fldBurst, fade, 164);
OFFSET_ASSERT(fldBurst, radius, 168);
OFFSET_ASSERT(fldBurst, elapsed, 172);
OFFSET_ASSERT(fldBurst, unka8, 176);
OFFSET_ASSERT(fldBurst, unkac, 184);

/// Size 0x50.
typedef struct fldClearDataCheckQuery_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} fldClearDataCheckQuery;
SIZE_ASSERT(fldClearDataCheckQuery, 80);
OFFSET_ASSERT(fldClearDataCheckQuery, unk0, 0);
OFFSET_ASSERT(fldClearDataCheckQuery, pData, 72);

/// Size 0x50.
typedef struct fldClearDataCheck_tag
{
    u8 unk0[72]; ///< 0x0
    s32 *pData; ///< 0x48
} fldClearDataCheck;
SIZE_ASSERT(fldClearDataCheck, 80);
OFFSET_ASSERT(fldClearDataCheck, unk0, 0);
OFFSET_ASSERT(fldClearDataCheck, pData, 72);

/// Size 0xE8.
typedef struct fldEffectColorWork_tag
{
    s16 state; ///< 0x0
    s16 voiceIndex; ///< 0x2
    f32 timer; ///< 0x4
    f32 startValue; ///< 0x8
    f32 endValue; ///< 0xC
    f32 colorR; ///< 0x10
    f32 colorG; ///< 0x14
    f32 colorB; ///< 0x18
    f32 colorA; ///< 0x1C
    s32 packedColor; ///< 0x20
    f32 tintR; ///< 0x24
    f32 tintG; ///< 0x28
    f32 tintB; ///< 0x2C
    f32 fromR; ///< 0x30
    f32 fromG; ///< 0x34
    f32 fromB; ///< 0x38
    f32 fromA; ///< 0x3C
    u8 unk40[1]; ///< 0x40
    u8 pad_41[7]; ///< 0x41
    f64 tintRG; ///< 0x48
    f64 toRG; ///< 0x50
    f64 toBA; ///< 0x58
    f32 rgbaBytes; ///< 0x60
    f32 alphaScale; ///< 0x64
    f32 tintToR; ///< 0x68
    f32 tintToG; ///< 0x6C
    f32 weight; ///< 0x70
    f32 scale; ///< 0x74
    f32 holdTimer; ///< 0x78
    u8 unk60[1]; ///< 0x7C
    u8 pad_7d[3]; ///< 0x7D
    f64 vecA; ///< 0x80
    f64 vecB; ///< 0x88
    f64 vecC; ///< 0x90
    f32 rotTimer; ///< 0x98
    f32 rotAngle; ///< 0x9C
    f32 rotBlend; ///< 0xA0
    f32 rotFrom; ///< 0xA4
    f32 rotTo; ///< 0xA8
    f32 pos; ///< 0xAC
    f32 unk7c; ///< 0xB0
    f32 unk80; ///< 0xB4
    f32 unk84; ///< 0xB8
    f32 unk88; ///< 0xBC
    f32 unk8c; ///< 0xC0
    f32 unk90; ///< 0xC4
    f32 unk94; ///< 0xC8
    f32 unk98; ///< 0xCC
    f32 unk9c; ///< 0xD0
    f32 unka0; ///< 0xD4
    f32 unka4; ///< 0xD8
    f32 unka8; ///< 0xDC
    f32 unkac; ///< 0xE0
    f32 unkb0; ///< 0xE4
} fldEffectColorWork;
SIZE_ASSERT(fldEffectColorWork, 232);
OFFSET_ASSERT(fldEffectColorWork, state, 0);
OFFSET_ASSERT(fldEffectColorWork, voiceIndex, 2);
OFFSET_ASSERT(fldEffectColorWork, timer, 4);
OFFSET_ASSERT(fldEffectColorWork, startValue, 8);
OFFSET_ASSERT(fldEffectColorWork, endValue, 12);
OFFSET_ASSERT(fldEffectColorWork, colorR, 16);
OFFSET_ASSERT(fldEffectColorWork, colorG, 20);
OFFSET_ASSERT(fldEffectColorWork, colorB, 24);
OFFSET_ASSERT(fldEffectColorWork, colorA, 28);
OFFSET_ASSERT(fldEffectColorWork, packedColor, 32);
OFFSET_ASSERT(fldEffectColorWork, tintR, 36);
OFFSET_ASSERT(fldEffectColorWork, tintG, 40);
OFFSET_ASSERT(fldEffectColorWork, tintB, 44);
OFFSET_ASSERT(fldEffectColorWork, fromR, 48);
OFFSET_ASSERT(fldEffectColorWork, fromG, 52);
OFFSET_ASSERT(fldEffectColorWork, fromB, 56);
OFFSET_ASSERT(fldEffectColorWork, fromA, 60);
OFFSET_ASSERT(fldEffectColorWork, unk40, 64);
OFFSET_ASSERT(fldEffectColorWork, tintRG, 72);
OFFSET_ASSERT(fldEffectColorWork, toRG, 80);
OFFSET_ASSERT(fldEffectColorWork, toBA, 88);
OFFSET_ASSERT(fldEffectColorWork, rgbaBytes, 96);
OFFSET_ASSERT(fldEffectColorWork, alphaScale, 100);
OFFSET_ASSERT(fldEffectColorWork, tintToR, 104);
OFFSET_ASSERT(fldEffectColorWork, tintToG, 108);
OFFSET_ASSERT(fldEffectColorWork, weight, 112);
OFFSET_ASSERT(fldEffectColorWork, scale, 116);
OFFSET_ASSERT(fldEffectColorWork, holdTimer, 120);
OFFSET_ASSERT(fldEffectColorWork, unk60, 124);
OFFSET_ASSERT(fldEffectColorWork, vecA, 128);
OFFSET_ASSERT(fldEffectColorWork, vecB, 136);
OFFSET_ASSERT(fldEffectColorWork, vecC, 144);
OFFSET_ASSERT(fldEffectColorWork, rotTimer, 152);
OFFSET_ASSERT(fldEffectColorWork, rotAngle, 156);
OFFSET_ASSERT(fldEffectColorWork, rotBlend, 160);
OFFSET_ASSERT(fldEffectColorWork, rotFrom, 164);
OFFSET_ASSERT(fldEffectColorWork, rotTo, 168);
OFFSET_ASSERT(fldEffectColorWork, pos, 172);
OFFSET_ASSERT(fldEffectColorWork, unk7c, 176);
OFFSET_ASSERT(fldEffectColorWork, unk80, 180);
OFFSET_ASSERT(fldEffectColorWork, unk84, 184);
OFFSET_ASSERT(fldEffectColorWork, unk88, 188);
OFFSET_ASSERT(fldEffectColorWork, unk8c, 192);
OFFSET_ASSERT(fldEffectColorWork, unk90, 196);
OFFSET_ASSERT(fldEffectColorWork, unk94, 200);
OFFSET_ASSERT(fldEffectColorWork, unk98, 204);
OFFSET_ASSERT(fldEffectColorWork, unk9c, 208);
OFFSET_ASSERT(fldEffectColorWork, unka0, 212);
OFFSET_ASSERT(fldEffectColorWork, unka4, 216);
OFFSET_ASSERT(fldEffectColorWork, unka8, 220);
OFFSET_ASSERT(fldEffectColorWork, unkac, 224);
OFFSET_ASSERT(fldEffectColorWork, unkb0, 228);

/// Size 0x8.
class fldGameMode
{
public:
    virtual ~fldGameMode();
};
SIZE_ASSERT(fldGameMode, 8);

/// Size 0x30.
typedef struct fldHudFrame_tag
{
    s64 pHeapMagic; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s32 unk28; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} fldHudFrame;
SIZE_ASSERT(fldHudFrame, 48);
OFFSET_ASSERT(fldHudFrame, pHeapMagic, 0);
OFFSET_ASSERT(fldHudFrame, unk8, 8);
OFFSET_ASSERT(fldHudFrame, unk10, 16);
OFFSET_ASSERT(fldHudFrame, unk18, 24);
OFFSET_ASSERT(fldHudFrame, unk20, 32);
OFFSET_ASSERT(fldHudFrame, unk28, 40);
OFFSET_ASSERT(fldHudFrame, unk2c, 44);

/// Size 0xB4.
typedef struct fldRotSpriteDrawParam_tag
{
    u8 unk0[2]; ///< 0x0
    s16 index; ///< 0x2
    u8 unk4[12]; ///< 0x4
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    f32 baseX; ///< 0x1C
    s32 color; ///< 0x20
    f32 velY; ///< 0x24
    f32 velX; ///< 0x28
    f32 colorG; ///< 0x2C
    u8 unk30[64]; ///< 0x30
    f32 colorR; ///< 0x70
    f32 colorA; ///< 0x74
    u8 unk78[8]; ///< 0x78
    f32 pivotX; ///< 0x80
    f32 timeY; ///< 0x84
    u8 unk88[24]; ///< 0x88
    f32 timeX; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    f32 colorB; ///< 0xB0
} fldRotSpriteDrawParam;
SIZE_ASSERT(fldRotSpriteDrawParam, 180);
OFFSET_ASSERT(fldRotSpriteDrawParam, unk0, 0);
OFFSET_ASSERT(fldRotSpriteDrawParam, index, 2);
OFFSET_ASSERT(fldRotSpriteDrawParam, unk4, 4);
OFFSET_ASSERT(fldRotSpriteDrawParam, posX, 16);
OFFSET_ASSERT(fldRotSpriteDrawParam, posY, 20);
OFFSET_ASSERT(fldRotSpriteDrawParam, posZ, 24);
OFFSET_ASSERT(fldRotSpriteDrawParam, baseX, 28);
OFFSET_ASSERT(fldRotSpriteDrawParam, color, 32);
OFFSET_ASSERT(fldRotSpriteDrawParam, velY, 36);
OFFSET_ASSERT(fldRotSpriteDrawParam, velX, 40);
OFFSET_ASSERT(fldRotSpriteDrawParam, colorG, 44);
OFFSET_ASSERT(fldRotSpriteDrawParam, unk30, 48);
OFFSET_ASSERT(fldRotSpriteDrawParam, colorR, 112);
OFFSET_ASSERT(fldRotSpriteDrawParam, colorA, 116);
OFFSET_ASSERT(fldRotSpriteDrawParam, unk78, 120);
OFFSET_ASSERT(fldRotSpriteDrawParam, pivotX, 128);
OFFSET_ASSERT(fldRotSpriteDrawParam, timeY, 132);
OFFSET_ASSERT(fldRotSpriteDrawParam, unk88, 136);
OFFSET_ASSERT(fldRotSpriteDrawParam, timeX, 160);
OFFSET_ASSERT(fldRotSpriteDrawParam, unka4, 164);
OFFSET_ASSERT(fldRotSpriteDrawParam, colorB, 176);

/// Size 0x44.
typedef struct fldIcon_tag
{
    u8 flags; ///< 0x0
    u8 unk1[19]; ///< 0x1
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    u8 unk1c[16]; ///< 0x1C
    f32 scaleX; ///< 0x2C
    f32 scaleY; ///< 0x30
    f32 offsetX; ///< 0x34
    f32 offsetY; ///< 0x38
    f32 clipX; ///< 0x3C
    f32 clipY; ///< 0x40
} fldIcon;
SIZE_ASSERT(fldIcon, 68);
OFFSET_ASSERT(fldIcon, flags, 0);
OFFSET_ASSERT(fldIcon, unk1, 1);
OFFSET_ASSERT(fldIcon, posX, 20);
OFFSET_ASSERT(fldIcon, posY, 24);
OFFSET_ASSERT(fldIcon, unk1c, 28);
OFFSET_ASSERT(fldIcon, scaleX, 44);
OFFSET_ASSERT(fldIcon, scaleY, 48);
OFFSET_ASSERT(fldIcon, offsetX, 52);
OFFSET_ASSERT(fldIcon, offsetY, 56);
OFFSET_ASSERT(fldIcon, clipX, 60);
OFFSET_ASSERT(fldIcon, clipY, 64);

/// Size 0x4C0.
typedef struct fldHud_tag
{
    u8 flags; ///< 0x0
    u8 unk1[27]; ///< 0x1
    s16 layoutId; ///< 0x1C
    u8 unk1e[12]; ///< 0x1E
    s16 iconIdx; ///< 0x2A
    u8 unk2c[12]; ///< 0x2C
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    u8 unk40[156]; ///< 0x40
    fldRotSpriteDrawParam spriteFront; ///< 0xDC
    fldRotSpriteDrawParam spriteMid; ///< 0x190
    fldRotSpriteDrawParam spriteBack; ///< 0x244
    fldIcon icon; ///< 0x2F8
    s32 stateFlags; ///< 0x33C
    u8 unk340[12]; ///< 0x340
    f32 alpha; ///< 0x34C
    s32 drawParam; ///< 0x350
    f32 unk354; ///< 0x354
    u8 unk358[160]; ///< 0x358
    s32 unk3f8; ///< 0x3F8
    s32 unk3fc; ///< 0x3FC
    f32 unk400; ///< 0x400
    f32 unk404; ///< 0x404
    f32 unk408; ///< 0x408
    f32 left; ///< 0x40C
    f32 top; ///< 0x410
    f32 right; ///< 0x414
    f32 bottom; ///< 0x418
    f32 width; ///< 0x41C
    f32 height; ///< 0x420
    f32 scaleX; ///< 0x424
    f32 scaleY; ///< 0x428
    u8 visible; ///< 0x42C
    u8 unk42d[11]; ///< 0x42D
    f32 gaugeVal; ///< 0x438
    u8 unk43c[12]; ///< 0x43C
    f32 gaugeMax; ///< 0x448
    u8 gaugeShow; ///< 0x44C
    u8 unk44d[11]; ///< 0x44D
    f32 hpVal; ///< 0x458
    u8 unk45c[12]; ///< 0x45C
    f32 hpMax; ///< 0x468
    u8 hpShow; ///< 0x46C
    u8 unk46d[11]; ///< 0x46D
    f32 mpVal; ///< 0x478
    u8 unk47c[12]; ///< 0x47C
    f32 mpMax; ///< 0x488
    u8 mpShow; ///< 0x48C
    u8 unk48d[11]; ///< 0x48D
    f32 expVal; ///< 0x498
    u8 unk49c[12]; ///< 0x49C
    f32 expMax; ///< 0x4A8
    u8 unk4ac[12]; ///< 0x4AC
    s64 pSprite; ///< 0x4B8
} fldHud;
SIZE_ASSERT(fldHud, 1216);
OFFSET_ASSERT(fldHud, flags, 0);
OFFSET_ASSERT(fldHud, unk1, 1);
OFFSET_ASSERT(fldHud, layoutId, 28);
OFFSET_ASSERT(fldHud, unk1e, 30);
OFFSET_ASSERT(fldHud, iconIdx, 42);
OFFSET_ASSERT(fldHud, unk2c, 44);
OFFSET_ASSERT(fldHud, posX, 56);
OFFSET_ASSERT(fldHud, posY, 60);
OFFSET_ASSERT(fldHud, unk40, 64);
OFFSET_ASSERT(fldHud, spriteFront, 220);
OFFSET_ASSERT(fldHud, spriteMid, 400);
OFFSET_ASSERT(fldHud, spriteBack, 580);
OFFSET_ASSERT(fldHud, icon, 760);
OFFSET_ASSERT(fldHud, stateFlags, 828);
OFFSET_ASSERT(fldHud, unk340, 832);
OFFSET_ASSERT(fldHud, alpha, 844);
OFFSET_ASSERT(fldHud, drawParam, 848);
OFFSET_ASSERT(fldHud, unk354, 852);
OFFSET_ASSERT(fldHud, unk358, 856);
OFFSET_ASSERT(fldHud, unk3f8, 1016);
OFFSET_ASSERT(fldHud, unk3fc, 1020);
OFFSET_ASSERT(fldHud, unk400, 1024);
OFFSET_ASSERT(fldHud, unk404, 1028);
OFFSET_ASSERT(fldHud, unk408, 1032);
OFFSET_ASSERT(fldHud, left, 1036);
OFFSET_ASSERT(fldHud, top, 1040);
OFFSET_ASSERT(fldHud, right, 1044);
OFFSET_ASSERT(fldHud, bottom, 1048);
OFFSET_ASSERT(fldHud, width, 1052);
OFFSET_ASSERT(fldHud, height, 1056);
OFFSET_ASSERT(fldHud, scaleX, 1060);
OFFSET_ASSERT(fldHud, scaleY, 1064);
OFFSET_ASSERT(fldHud, visible, 1068);
OFFSET_ASSERT(fldHud, unk42d, 1069);
OFFSET_ASSERT(fldHud, gaugeVal, 1080);
OFFSET_ASSERT(fldHud, unk43c, 1084);
OFFSET_ASSERT(fldHud, gaugeMax, 1096);
OFFSET_ASSERT(fldHud, gaugeShow, 1100);
OFFSET_ASSERT(fldHud, unk44d, 1101);
OFFSET_ASSERT(fldHud, hpVal, 1112);
OFFSET_ASSERT(fldHud, unk45c, 1116);
OFFSET_ASSERT(fldHud, hpMax, 1128);
OFFSET_ASSERT(fldHud, hpShow, 1132);
OFFSET_ASSERT(fldHud, unk46d, 1133);
OFFSET_ASSERT(fldHud, mpVal, 1144);
OFFSET_ASSERT(fldHud, unk47c, 1148);
OFFSET_ASSERT(fldHud, mpMax, 1160);
OFFSET_ASSERT(fldHud, mpShow, 1164);
OFFSET_ASSERT(fldHud, unk48d, 1165);
OFFSET_ASSERT(fldHud, expVal, 1176);
OFFSET_ASSERT(fldHud, unk49c, 1180);
OFFSET_ASSERT(fldHud, expMax, 1192);
OFFSET_ASSERT(fldHud, unk4ac, 1196);
OFFSET_ASSERT(fldHud, pSprite, 1208);

/// Size 0x18.
typedef struct fldOkMenuFactoryParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCreateMenu; ///< 0x10
} fldOkMenuFactoryParam;
SIZE_ASSERT(fldOkMenuFactoryParam, 24);
OFFSET_ASSERT(fldOkMenuFactoryParam, unk0, 0);
OFFSET_ASSERT(fldOkMenuFactoryParam, pCreateMenu, 16);

/// Size 0x8.
typedef struct fldProcOkMenuFactory_tag
{
    fldOkMenuFactoryParam *pParam; ///< 0x0
} fldProcOkMenuFactory;
SIZE_ASSERT(fldProcOkMenuFactory, 8);
OFFSET_ASSERT(fldProcOkMenuFactory, pParam, 0);

/// Size 0x18.
typedef struct fldSelectHolder_tag
{
    s64 pVtable; ///< 0x0
    fldProcOkMenuFactory *pFactory; ///< 0x8
    utlRefObject *pRef; ///< 0x10
} fldSelectHolder;
SIZE_ASSERT(fldSelectHolder, 24);
OFFSET_ASSERT(fldSelectHolder, pVtable, 0);
OFFSET_ASSERT(fldSelectHolder, pFactory, 8);
OFFSET_ASSERT(fldSelectHolder, pRef, 16);

/// Size 0x34.
typedef struct fldSpark_tag
{
    u8 unk0[12]; ///< 0x0
    s32 frame; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    f32 velX; ///< 0x1C
    f32 velY; ///< 0x20
    f32 prevX; ///< 0x24
    f32 prevY; ///< 0x28
    f32 prevZ; ///< 0x2C
    s32 alpha; ///< 0x30
} fldSpark;
SIZE_ASSERT(fldSpark, 52);
OFFSET_ASSERT(fldSpark, unk0, 0);
OFFSET_ASSERT(fldSpark, frame, 12);
OFFSET_ASSERT(fldSpark, posX, 16);
OFFSET_ASSERT(fldSpark, posY, 20);
OFFSET_ASSERT(fldSpark, posZ, 24);
OFFSET_ASSERT(fldSpark, velX, 28);
OFFSET_ASSERT(fldSpark, velY, 32);
OFFSET_ASSERT(fldSpark, prevX, 36);
OFFSET_ASSERT(fldSpark, prevY, 40);
OFFSET_ASSERT(fldSpark, prevZ, 44);
OFFSET_ASSERT(fldSpark, alpha, 48);

/// Size 0x28.
typedef struct resrcSoundEnvParam_tag
{
    u8 unk0[4]; ///< 0x0
    f32 distMin; ///< 0x4
    f32 distMax; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s32 cueId; ///< 0x20
    s32 envId; ///< 0x24
} resrcSoundEnvParam;
SIZE_ASSERT(resrcSoundEnvParam, 40);
OFFSET_ASSERT(resrcSoundEnvParam, unk0, 0);
OFFSET_ASSERT(resrcSoundEnvParam, distMin, 4);
OFFSET_ASSERT(resrcSoundEnvParam, distMax, 8);
OFFSET_ASSERT(resrcSoundEnvParam, unkc, 12);
OFFSET_ASSERT(resrcSoundEnvParam, cueId, 32);
OFFSET_ASSERT(resrcSoundEnvParam, envId, 36);

/// Size 0x48.
struct sub_CACF00_ret_t
{
    u8 unk0[40]; ///< 0x0
    s32 itemId; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 envValue; ///< 0x30
    u8 unk34[4]; ///< 0x34
    sub_CACF00_ret_t_38_t *pPlayer; ///< 0x38
    u8 unk40[4]; ///< 0x40
    u8 playing; ///< 0x44
    u8 pad_45[3]; ///< 0x45
};
SIZE_ASSERT(sub_CACF00_ret_t, 72);
OFFSET_ASSERT(sub_CACF00_ret_t, unk0, 0);
OFFSET_ASSERT(sub_CACF00_ret_t, itemId, 40);
OFFSET_ASSERT(sub_CACF00_ret_t, unk2c, 44);
OFFSET_ASSERT(sub_CACF00_ret_t, envValue, 48);
OFFSET_ASSERT(sub_CACF00_ret_t, unk34, 52);
OFFSET_ASSERT(sub_CACF00_ret_t, pPlayer, 56);
OFFSET_ASSERT(sub_CACF00_ret_t, unk40, 64);
OFFSET_ASSERT(sub_CACF00_ret_t, playing, 68);

/// Size 0x20.
struct sub_CACF00_ret_t_38_t
{
    u8 unk0[28]; ///< 0x0
    s32 unk1c; ///< 0x1C
};
SIZE_ASSERT(sub_CACF00_ret_t_38_t, 32);
OFFSET_ASSERT(sub_CACF00_ret_t_38_t, unk0, 0);
OFFSET_ASSERT(sub_CACF00_ret_t_38_t, unk1c, 28);

extern "C" {
gfdMemAllocCore_ret_t *appResrcBgEnvLineDataCreate(u32 *a1, s32 a2);
u32 fldSndEnvListGetCount(const u32 *pList);
sub_CACF00_ret_t *fldSndEnvListGetItem(s64 a1, s64 a2);
u32 *gameTableFindByKey(u32 *table, s32 key);
u32 *gameTableFindRecord(u32 *table, s32 key);
u32 gameRefGetTarget(const u32 *pRef);
resrcSoundEnvParam *gameArrayGetElement(s64 base, s64 index);
u32 *gameTableFindEntry(u32 *table, s32 key);
s32 fldLocalCheckEnvSoundMask(s64 a1);
bool resrcSoundBgEnvCheckFlag(s32 *pFlags);
bool gameCondCheckMask(s32 *cond);
bool gameCondCheckMaskAlt(s32 *cond);
s64 fldClearDataCheckStart(void);
s64 fldSaveMessageTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldSaveMessageTaskDestroy(gfdTask *a0) HIDDEN;
s64 fldClearDataCheckFinish(fldClearDataCheck *a0);
s32 fldClearDataCheckIsReady(fldClearDataCheckQuery *pQuery);
void fldSwitchKeysSetup(fldSelectHolder *a0);
u32 *fldFictionSelectCreate(fldSelectHolder *a0);
s64 fldTitleFictionTaskUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 fldEventSpriteTaskDestroy(gfdTask *a0) HIDDEN;
s64 fclScript_CALL_FICTION_DRAW(void);
void fldHudDraw(s64 a0, fldHud *a1) HIDDEN;
void fldSparkInit(fldSpark *a0);
void fldBurstInit(fldBurst *a0, s16 a1);
s32 fldEffectUpdate_2(fldEffectColorWork *a0);
void fldRotSpriteDraw(fldRotSpriteDrawParam *a0, s64 a1);
void fldIconDraw(fldIcon *a0, s64 a1, __n128 a2, f32 a3);
s64 fldSaveDataCheckNone(void);
s64 fldSaveMessageReset(void);
s32 fldSaveMessageIsReady(void);
s32 campAlwaysTrue(void);
s32 campMenuAlwaysTrue(void);
void campNop(void);
s64 gameNewGameSetup(void);
s64 cmpCampStateCommit(void);
s64 cmpNewGamePreserveState(void);
s64 datClearInheritData(void);
void campGetLoadStatus(s32 mode);
s32 cldGetGameLoadFlag(void);
void cldSetGameLoadFlag(bool flag);
void gameDataLoadSetup(void);
extern u32 fldSoundWeatherMap[8] HIDDEN;
extern fldHudFrame fldHudFrameTable HIDDEN;
extern f32 FLD_HUD_QUAD_VERTICES[9] HIDDEN;
extern s16 datInheritDefault0[0] HIDDEN;
extern cmpInheritCmpEntry datInheritCmpTable HIDDEN;
extern void *fldSwitchKeyFullscreen HIDDEN;
extern void *fldFictionSwitchYesLabel HIDDEN;
extern void *fldFictionSwitchYesIcons HIDDEN;
extern void *fldFictionSwitchNoLabel HIDDEN;
extern void *fldFictionSwitchNoIcons HIDDEN;
extern cmpFlagSnapshot_t cmpFlagSnapshot HIDDEN;
extern u8 cldGameLoadFlag HIDDEN;
}
