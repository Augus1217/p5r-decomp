#pragma once

#include "types.h"
#include "forward.h"

struct gfdLensFlareCreateWork_tag
{
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 unkc[4];
    s64 index;
    s32 scale;
    u8 unk1c[4];
    s64 pItemArray;
    s64 fadeIn;
    s64 fadeOut;
    s64 pulse;
    s64 angle;
    s64 radius;
    s64 falloff;
    s64 intensity;
    u8 unk60[8];
    s32 param;
    u8 unk6c[4];
    s64 pOwner;
    s32 alpha;
    u8 unk7c[4];
};
SIZE_ASSERT(gfdLensFlareCreateWork_tag, 128);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk4, 4);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk8, 8);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unkc, 12);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, index, 16);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, scale, 24);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk1c, 28);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, pItemArray, 32);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, fadeIn, 40);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, fadeOut, 48);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, pulse, 56);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, angle, 64);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, radius, 72);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, falloff, 80);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, intensity, 88);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk60, 96);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, param, 104);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk6c, 108);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, pOwner, 112);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, alpha, 120);
OFFSET_ASSERT(gfdLensFlareCreateWork_tag, unk7c, 124);

struct gfdLensFlareLight_tag
{
    u8 unk0[20];
    s32 flags;
};
SIZE_ASSERT(gfdLensFlareLight_tag, 24);
OFFSET_ASSERT(gfdLensFlareLight_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareLight_tag, flags, 20);

struct gfdLensFlarePartsRender_tag
{
    u8 unk0[32];
    s32 unk20;
    u8 unk24[76];
    s64 pBuffer;
    u8 unk78[120];
    s32 unkf0;
    u8 unkf4[4];
};
SIZE_ASSERT(gfdLensFlarePartsRender_tag, 248);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, unk20, 32);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, unk24, 36);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, pBuffer, 112);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, unk78, 120);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, unkf0, 240);
OFFSET_ASSERT(gfdLensFlarePartsRender_tag, unkf4, 244);

struct gfdLensFlareParts_tag
{
    u8 unk0[16];
    s32 flags;
    u8 unk14[4];
};
SIZE_ASSERT(gfdLensFlareParts_tag, 24);
OFFSET_ASSERT(gfdLensFlareParts_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareParts_tag, flags, 16);
OFFSET_ASSERT(gfdLensFlareParts_tag, unk14, 20);

struct gfdLensFlareState_tag
{
    u8 unk0[24];
    f32 alpha;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdLensFlareState_tag, 32);
OFFSET_ASSERT(gfdLensFlareState_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareState_tag, alpha, 24);
OFFSET_ASSERT(gfdLensFlareState_tag, unk1c, 28);

struct gfdLensFlare_tag
{
    u8 unk0[16];
    s32 layer;
    u8 unk14[4];
    f32 scale;
    u8 unk1c[4];
    s64 pItemList;
    f32 rotation;
    s32 count;
    f32 rectX;
    f32 rectY;
    f32 rectW;
    f32 rectH;
    f32 angle;
    u8 unk44[4];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    f32 depth;
    f32 time;
    u8 unk60[8];
    s32 typeIndex;
    u8 unk6c[4];
    s64 pRenderFloat;
    f32 intensity;
    u8 unk7c[4];
};
SIZE_ASSERT(gfdLensFlare_tag, 128);
OFFSET_ASSERT(gfdLensFlare_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlare_tag, layer, 16);
OFFSET_ASSERT(gfdLensFlare_tag, unk14, 20);
OFFSET_ASSERT(gfdLensFlare_tag, scale, 24);
OFFSET_ASSERT(gfdLensFlare_tag, unk1c, 28);
OFFSET_ASSERT(gfdLensFlare_tag, pItemList, 32);
OFFSET_ASSERT(gfdLensFlare_tag, rotation, 40);
OFFSET_ASSERT(gfdLensFlare_tag, count, 44);
OFFSET_ASSERT(gfdLensFlare_tag, rectX, 48);
OFFSET_ASSERT(gfdLensFlare_tag, rectY, 52);
OFFSET_ASSERT(gfdLensFlare_tag, rectW, 56);
OFFSET_ASSERT(gfdLensFlare_tag, rectH, 60);
OFFSET_ASSERT(gfdLensFlare_tag, angle, 64);
OFFSET_ASSERT(gfdLensFlare_tag, unk44, 68);
OFFSET_ASSERT(gfdLensFlare_tag, colorR, 72);
OFFSET_ASSERT(gfdLensFlare_tag, colorG, 76);
OFFSET_ASSERT(gfdLensFlare_tag, colorB, 80);
OFFSET_ASSERT(gfdLensFlare_tag, colorA, 84);
OFFSET_ASSERT(gfdLensFlare_tag, depth, 88);
OFFSET_ASSERT(gfdLensFlare_tag, time, 92);
OFFSET_ASSERT(gfdLensFlare_tag, unk60, 96);
OFFSET_ASSERT(gfdLensFlare_tag, typeIndex, 104);
OFFSET_ASSERT(gfdLensFlare_tag, unk6c, 108);
OFFSET_ASSERT(gfdLensFlare_tag, pRenderFloat, 112);
OFFSET_ASSERT(gfdLensFlare_tag, intensity, 120);
OFFSET_ASSERT(gfdLensFlare_tag, unk7c, 124);

#ifdef __cplusplus
extern "C" {
#endif
gfdLensFlare_tag *gfdLensFlareCreate(u32 temp);
void gfdLensFlareRelease(gfdLensFlare_tag *lensFlare);
void gfdLensFlareRelease_0(gfdLensFlareReleaseWork_tag *flare);
void gfdLensFlareRender(u32 prio, gfdLensFlare_tag *pLensFlare);
f32 *gfdLensFlareReadDepth(s64 a1, f32 **a1_);
void gfdLensFlareRenderGlowCircle(u32 prio, gfdCommonVec2_tag *pPosition, f32 scale, u32 color, f32 radius, f32 splitRate, f32 splitAlpha);
void gfdLensFlareSetLightPosition(gfdLensFlare_tag *pLensFlare, _VmathPoint3 *pPos);
void gfdLensFlareSetLightColor(gfdLensFlare_tag *pLensFlare, gfdRGBA_tag *pColor);
void gfdLensFlareGetColor(gfdLensFlareLight_tag *a0, u32 *a1);
void gfdLensFlareSetBrightness(gfdLensFlareState_tag *a0, f32 a1);
void gfdLensFlareSetParam(gfdLensFlareCreateWork_tag *a0, s32 a1);
void gfdLensFlarePartsSetEnable(gfdLensFlareParts_tag *a0, char a1);
void gfdLensFlarePartsSetBit1(gfdLensFlareParts_tag *a0, char a1);
void gfdLensFlarePartsSetBit2(gfdLensFlareParts_tag *a0, char a1);
void gfdLensFlarePartsRenderSetActive(gfdLensFlarePartsRender_tag *a1, char a1_);
#ifdef __cplusplus
}
#endif
