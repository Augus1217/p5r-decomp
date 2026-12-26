#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpCommuCard.h"

/// Size 0x18.
typedef struct cmpDisplayResolution_tag
{
    s32 width; ///< 0x0
    s32 height; ///< 0x4
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cmpDisplayResolution;
SIZE_ASSERT(cmpDisplayResolution, 24);
OFFSET_ASSERT(cmpDisplayResolution, width, 0);
OFFSET_ASSERT(cmpDisplayResolution, height, 4);
OFFSET_ASSERT(cmpDisplayResolution, unk8, 8);
OFFSET_ASSERT(cmpDisplayResolution, unk10, 16);

/// Size 0x2C8.
typedef struct cmpGaugeWork_tag
{
    u8 unk0[468]; ///< 0x0
    f32 posX; ///< 0x1D4
    f32 posY; ///< 0x1D8
    f32 offsetX; ///< 0x1DC
    f32 offsetY; ///< 0x1E0
    f32 size; ///< 0x1E4
    f32 scaleX; ///< 0x1E8
    f32 scaleY; ///< 0x1EC
    s32 mode; ///< 0x1F0
    u8 unk1f4[184]; ///< 0x1F4
    f32 curVal; ///< 0x2AC
    f32 rate; ///< 0x2B0
    f32 addX; ///< 0x2B4
    f32 addY; ///< 0x2B8
    f32 addSize; ///< 0x2BC
    f32 savedVal; ///< 0x2C0
    u8 unk2c4[4]; ///< 0x2C4
} cmpGaugeWork;
SIZE_ASSERT(cmpGaugeWork, 712);
OFFSET_ASSERT(cmpGaugeWork, unk0, 0);
OFFSET_ASSERT(cmpGaugeWork, posX, 468);
OFFSET_ASSERT(cmpGaugeWork, posY, 472);
OFFSET_ASSERT(cmpGaugeWork, offsetX, 476);
OFFSET_ASSERT(cmpGaugeWork, offsetY, 480);
OFFSET_ASSERT(cmpGaugeWork, size, 484);
OFFSET_ASSERT(cmpGaugeWork, scaleX, 488);
OFFSET_ASSERT(cmpGaugeWork, scaleY, 492);
OFFSET_ASSERT(cmpGaugeWork, mode, 496);
OFFSET_ASSERT(cmpGaugeWork, unk1f4, 500);
OFFSET_ASSERT(cmpGaugeWork, curVal, 684);
OFFSET_ASSERT(cmpGaugeWork, rate, 688);
OFFSET_ASSERT(cmpGaugeWork, addX, 692);
OFFSET_ASSERT(cmpGaugeWork, addY, 696);
OFFSET_ASSERT(cmpGaugeWork, addSize, 700);
OFFSET_ASSERT(cmpGaugeWork, savedVal, 704);
OFFSET_ASSERT(cmpGaugeWork, unk2c4, 708);

/// Size 0x300.
typedef struct cmpInfoWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 stepIndex; ///< 0x6
    s16 altIndex; ///< 0x8
    s16 workIndex[5]; ///< 0xA
    s16 stepCount; ///< 0x14
    u8 unk16[2]; ///< 0x16
    s64 spriteHandle; ///< 0x18
    u8 unk20[104]; ///< 0x20
    s16 blendFlags; ///< 0x88
    u8 unk8a[2]; ///< 0x8A
    u8 paused; ///< 0x8C
    u8 unk8d[3]; ///< 0x8D
    f32 rateCur; ///< 0x90
    f32 rateFrom; ///< 0x94
    f32 rateTo; ///< 0x98
    f32 vecAX; ///< 0x9C
    f32 vecAY; ///< 0xA0
    f32 vecBX; ///< 0xA4
    f32 vecBY; ///< 0xA8
    f32 vecCX; ///< 0xAC
    f32 vecCY; ///< 0xB0
    f32 vecDX; ///< 0xB4
    f32 vecDY; ///< 0xB8
    u8 isBlend; ///< 0xBC
    u8 unkbd[3]; ///< 0xBD
    f32 alphaCur; ///< 0xC0
    f32 alphaFrom; ///< 0xC4
    f32 alphaTo; ///< 0xC8
    f32 vecEX; ///< 0xCC
    f32 vecEY; ///< 0xD0
    f32 vecFX; ///< 0xD4
    f32 vecFY; ///< 0xD8
    f32 vecGX; ///< 0xDC
    f32 vecGY; ///< 0xE0
    f32 vecHX; ///< 0xE4
    f32 vecHY; ///< 0xE8
    u8 isFade; ///< 0xEC
    u8 unked[3]; ///< 0xED
    f32 scaleCur; ///< 0xF0
    f32 scaleFrom; ///< 0xF4
    f32 scaleTo; ///< 0xF8
    f32 vecIX; ///< 0xFC
    f32 vecIY; ///< 0x100
    f32 vecJX; ///< 0x104
    f32 vecJY; ///< 0x108
    f32 vecKX; ///< 0x10C
    f32 vecKY; ///< 0x110
    f32 vecLX; ///< 0x114
    f32 vecLY; ///< 0x118
    u8 isMove; ///< 0x11C
    u8 unk11d[3]; ///< 0x11D
    f32 posCur; ///< 0x120
    f32 posFrom; ///< 0x124
    f32 posTo; ///< 0x128
    u8 anim; ///< 0x12C
    u8 unk12d[3]; ///< 0x12D
    s16 drawFlags; ///< 0x130
    u8 unk132[2]; ///< 0x132
    s32 rowIndex; ///< 0x134
    u8 unk138[20]; ///< 0x138
    f32 blendVal; ///< 0x14C
    cmpInfoPairWork blendWork; ///< 0x150
    u8 unk158[20]; ///< 0x158
    f32 alphaBase; ///< 0x16C
    u8 unk170[84]; ///< 0x170
    u8 isScroll; ///< 0x1C4
    u8 unk1c5[3]; ///< 0x1C5
    f32 fadeCur; ///< 0x1C8
    f32 fadeFrom; ///< 0x1CC
    f32 fadeTo; ///< 0x1D0
    f32 blendX; ///< 0x1D4
    f32 blendY; ///< 0x1D8
    f32 blendV; ///< 0x1DC
    f32 blendZ; ///< 0x1E0
    f32 blendW; ///< 0x1E4
    f32 labelX; ///< 0x1E8
    f32 labelY; ///< 0x1EC
    s32 particleId; ///< 0x1F0
    u8 unk1f4[184]; ///< 0x1F4
    s32 timer; ///< 0x2AC
    f32 duration; ///< 0x2B0
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    f32 unk2bc; ///< 0x2BC
    f32 unk2c0; ///< 0x2C0
    u8 isFlash; ///< 0x2C4
    u8 unk2c5[3]; ///< 0x2C5
    f32 offsetCur; ///< 0x2C8
    f32 offsetFrom; ///< 0x2CC
    f32 offsetTo; ///< 0x2D0
    f32 offsetX; ///< 0x2D4
    f32 offsetY; ///< 0x2D8
    u8 lockIndex; ///< 0x2DC
    u8 unk2dd[3]; ///< 0x2DD
    s16 wipeFlags; ///< 0x2E0
    u8 isWipe; ///< 0x2E2
    u8 unk2e3[1]; ///< 0x2E3
    f32 wipeCur; ///< 0x2E4
    f32 wipeFrom; ///< 0x2E8
    f32 wipeTo; ///< 0x2EC
    f32 textX; ///< 0x2F0
    f32 textY; ///< 0x2F4
    u8 focusIndex; ///< 0x2F8
    u8 pad_2f9[7]; ///< 0x2F9
} cmpInfoWork;
SIZE_ASSERT(cmpInfoWork, 768);
OFFSET_ASSERT(cmpInfoWork, flags, 0);
OFFSET_ASSERT(cmpInfoWork, unk2, 2);
OFFSET_ASSERT(cmpInfoWork, stepIndex, 6);
OFFSET_ASSERT(cmpInfoWork, altIndex, 8);
OFFSET_ASSERT(cmpInfoWork, workIndex, 10);
OFFSET_ASSERT(cmpInfoWork, stepCount, 20);
OFFSET_ASSERT(cmpInfoWork, unk16, 22);
OFFSET_ASSERT(cmpInfoWork, spriteHandle, 24);
OFFSET_ASSERT(cmpInfoWork, unk20, 32);
OFFSET_ASSERT(cmpInfoWork, blendFlags, 136);
OFFSET_ASSERT(cmpInfoWork, unk8a, 138);
OFFSET_ASSERT(cmpInfoWork, paused, 140);
OFFSET_ASSERT(cmpInfoWork, unk8d, 141);
OFFSET_ASSERT(cmpInfoWork, rateCur, 144);
OFFSET_ASSERT(cmpInfoWork, rateFrom, 148);
OFFSET_ASSERT(cmpInfoWork, rateTo, 152);
OFFSET_ASSERT(cmpInfoWork, vecAX, 156);
OFFSET_ASSERT(cmpInfoWork, vecAY, 160);
OFFSET_ASSERT(cmpInfoWork, vecBX, 164);
OFFSET_ASSERT(cmpInfoWork, vecBY, 168);
OFFSET_ASSERT(cmpInfoWork, vecCX, 172);
OFFSET_ASSERT(cmpInfoWork, vecCY, 176);
OFFSET_ASSERT(cmpInfoWork, vecDX, 180);
OFFSET_ASSERT(cmpInfoWork, vecDY, 184);
OFFSET_ASSERT(cmpInfoWork, isBlend, 188);
OFFSET_ASSERT(cmpInfoWork, unkbd, 189);
OFFSET_ASSERT(cmpInfoWork, alphaCur, 192);
OFFSET_ASSERT(cmpInfoWork, alphaFrom, 196);
OFFSET_ASSERT(cmpInfoWork, alphaTo, 200);
OFFSET_ASSERT(cmpInfoWork, vecEX, 204);
OFFSET_ASSERT(cmpInfoWork, vecEY, 208);
OFFSET_ASSERT(cmpInfoWork, vecFX, 212);
OFFSET_ASSERT(cmpInfoWork, vecFY, 216);
OFFSET_ASSERT(cmpInfoWork, vecGX, 220);
OFFSET_ASSERT(cmpInfoWork, vecGY, 224);
OFFSET_ASSERT(cmpInfoWork, vecHX, 228);
OFFSET_ASSERT(cmpInfoWork, vecHY, 232);
OFFSET_ASSERT(cmpInfoWork, isFade, 236);
OFFSET_ASSERT(cmpInfoWork, unked, 237);
OFFSET_ASSERT(cmpInfoWork, scaleCur, 240);
OFFSET_ASSERT(cmpInfoWork, scaleFrom, 244);
OFFSET_ASSERT(cmpInfoWork, scaleTo, 248);
OFFSET_ASSERT(cmpInfoWork, vecIX, 252);
OFFSET_ASSERT(cmpInfoWork, vecIY, 256);
OFFSET_ASSERT(cmpInfoWork, vecJX, 260);
OFFSET_ASSERT(cmpInfoWork, vecJY, 264);
OFFSET_ASSERT(cmpInfoWork, vecKX, 268);
OFFSET_ASSERT(cmpInfoWork, vecKY, 272);
OFFSET_ASSERT(cmpInfoWork, vecLX, 276);
OFFSET_ASSERT(cmpInfoWork, vecLY, 280);
OFFSET_ASSERT(cmpInfoWork, isMove, 284);
OFFSET_ASSERT(cmpInfoWork, unk11d, 285);
OFFSET_ASSERT(cmpInfoWork, posCur, 288);
OFFSET_ASSERT(cmpInfoWork, posFrom, 292);
OFFSET_ASSERT(cmpInfoWork, posTo, 296);
OFFSET_ASSERT(cmpInfoWork, anim, 300);
OFFSET_ASSERT(cmpInfoWork, unk12d, 301);
OFFSET_ASSERT(cmpInfoWork, drawFlags, 304);
OFFSET_ASSERT(cmpInfoWork, unk132, 306);
OFFSET_ASSERT(cmpInfoWork, rowIndex, 308);
OFFSET_ASSERT(cmpInfoWork, unk138, 312);
OFFSET_ASSERT(cmpInfoWork, blendVal, 332);
OFFSET_ASSERT(cmpInfoWork, blendWork, 336);
OFFSET_ASSERT(cmpInfoWork, unk158, 344);
OFFSET_ASSERT(cmpInfoWork, alphaBase, 364);
OFFSET_ASSERT(cmpInfoWork, unk170, 368);
OFFSET_ASSERT(cmpInfoWork, isScroll, 452);
OFFSET_ASSERT(cmpInfoWork, unk1c5, 453);
OFFSET_ASSERT(cmpInfoWork, fadeCur, 456);
OFFSET_ASSERT(cmpInfoWork, fadeFrom, 460);
OFFSET_ASSERT(cmpInfoWork, fadeTo, 464);
OFFSET_ASSERT(cmpInfoWork, blendX, 468);
OFFSET_ASSERT(cmpInfoWork, blendY, 472);
OFFSET_ASSERT(cmpInfoWork, blendV, 476);
OFFSET_ASSERT(cmpInfoWork, blendZ, 480);
OFFSET_ASSERT(cmpInfoWork, blendW, 484);
OFFSET_ASSERT(cmpInfoWork, labelX, 488);
OFFSET_ASSERT(cmpInfoWork, labelY, 492);
OFFSET_ASSERT(cmpInfoWork, particleId, 496);
OFFSET_ASSERT(cmpInfoWork, unk1f4, 500);
OFFSET_ASSERT(cmpInfoWork, timer, 684);
OFFSET_ASSERT(cmpInfoWork, duration, 688);
OFFSET_ASSERT(cmpInfoWork, unk2b4, 692);
OFFSET_ASSERT(cmpInfoWork, unk2b8, 696);
OFFSET_ASSERT(cmpInfoWork, unk2bc, 700);
OFFSET_ASSERT(cmpInfoWork, unk2c0, 704);
OFFSET_ASSERT(cmpInfoWork, isFlash, 708);
OFFSET_ASSERT(cmpInfoWork, unk2c5, 709);
OFFSET_ASSERT(cmpInfoWork, offsetCur, 712);
OFFSET_ASSERT(cmpInfoWork, offsetFrom, 716);
OFFSET_ASSERT(cmpInfoWork, offsetTo, 720);
OFFSET_ASSERT(cmpInfoWork, offsetX, 724);
OFFSET_ASSERT(cmpInfoWork, offsetY, 728);
OFFSET_ASSERT(cmpInfoWork, lockIndex, 732);
OFFSET_ASSERT(cmpInfoWork, unk2dd, 733);
OFFSET_ASSERT(cmpInfoWork, wipeFlags, 736);
OFFSET_ASSERT(cmpInfoWork, isWipe, 738);
OFFSET_ASSERT(cmpInfoWork, unk2e3, 739);
OFFSET_ASSERT(cmpInfoWork, wipeCur, 740);
OFFSET_ASSERT(cmpInfoWork, wipeFrom, 744);
OFFSET_ASSERT(cmpInfoWork, wipeTo, 748);
OFFSET_ASSERT(cmpInfoWork, textX, 752);
OFFSET_ASSERT(cmpInfoWork, textY, 756);
OFFSET_ASSERT(cmpInfoWork, focusIndex, 760);

#ifdef __cplusplus
extern "C" {
#endif
void cmpInfoDraw(s64 a0, cmpInfoWork *a1) HIDDEN;
s64 cmpMenuClose(s64 a1) HIDDEN;
void cmpGaugeDrawBack(cmpGaugeWork *a0, u32 a1, u8 a2, f32 a3, f32 a4, long double a5);
s64 cmpDisplaySetResolution(cmpDisplayResolution *pResolution);
extern f32 cmpQuadUvTable[8] HIDDEN;
extern f32 cmpMiscFloatTableB[55] HIDDEN;
#ifdef __cplusplus
}
#endif
