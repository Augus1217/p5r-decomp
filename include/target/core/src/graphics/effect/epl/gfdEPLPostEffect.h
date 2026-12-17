#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

struct gfdEPLPostEffectApplyState_tag
{
    u8 unk0[48];
    s64 pParams;
    s32 mode;
    u8 unk3c[36];
    s64 ppTarget;
};
SIZE_ASSERT(gfdEPLPostEffectApplyState_tag, 104);
OFFSET_ASSERT(gfdEPLPostEffectApplyState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectApplyState_tag, pParams, 48);
OFFSET_ASSERT(gfdEPLPostEffectApplyState_tag, mode, 56);
OFFSET_ASSERT(gfdEPLPostEffectApplyState_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLPostEffectApplyState_tag, ppTarget, 96);

struct gfdEPLPostEffectAssetHolder_tag
{
    u8 unk0[64];
    s32 numAsset;
    u8 unk44[12];
    s64 ppAsset;
    u8 unk58[8];
    s64 ppHost;
};
SIZE_ASSERT(gfdEPLPostEffectAssetHolder_tag, 104);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder_tag, numAsset, 64);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder_tag, unk44, 68);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder_tag, ppAsset, 80);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder_tag, unk58, 88);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder_tag, ppHost, 96);

struct gfdEPLPostEffectBasicParams_tag
{
    s32 flags;
    f32 life;
    u8 unk8[8];
};
SIZE_ASSERT(gfdEPLPostEffectBasicParams_tag, 16);
OFFSET_ASSERT(gfdEPLPostEffectBasicParams_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPostEffectBasicParams_tag, life, 4);
OFFSET_ASSERT(gfdEPLPostEffectBasicParams_tag, unk8, 8);

struct gfdEPLPostEffectColorCorrectParam_tag
{
    u8 unk0[16];
    f32 gainR;
    f32 gainG;
    f32 gainB;
    f32 offsetR;
    f32 offsetG;
    f32 offsetB;
};
SIZE_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, 40);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, gainR, 16);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, gainG, 20);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, gainB, 24);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, offsetR, 28);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, offsetG, 32);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam_tag, offsetB, 36);

struct gfdFade_tag
{
    f32 in;
    f32 out;
};
SIZE_ASSERT(gfdFade_tag, 8);
OFFSET_ASSERT(gfdFade_tag, in, 0);
OFFSET_ASSERT(gfdFade_tag, out, 4);

struct gfdEPLPostEffectColorCorrectParams_tag
{
    gfdEPLPostEffectBasicParams_tag basic;
    f32 cyan;
    f32 magenta;
    f32 yellow;
    f32 dodge;
    f32 burn;
    f32 alpha;
    gfdFade_tag fade;
};
SIZE_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, 48);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, basic, 0);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, cyan, 16);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, magenta, 20);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, yellow, 24);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, dodge, 28);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, burn, 32);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, alpha, 36);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams_tag, fade, 40);

struct gfdEPLPostEffectCurveRef_tag
{
    gfdEPLPostEffectCurveSet_tag *pCurveSet;
};
SIZE_ASSERT(gfdEPLPostEffectCurveRef_tag, 8);
OFFSET_ASSERT(gfdEPLPostEffectCurveRef_tag, pCurveSet, 0);

struct gfdEPLPostEffectCurveSet_tag
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gfdEPLPostEffectCurveSet_tag, 8);
OFFSET_ASSERT(gfdEPLPostEffectCurveSet_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectCurveSet_tag, value, 4);

struct gfdEPLPostEffectData_tag
{
    u8 unk0[64];
    s32 type;
    u8 unk44[12];
    s64 pAsset;
    s64 pFloatEntry;
};
SIZE_ASSERT(gfdEPLPostEffectData_tag, 96);
OFFSET_ASSERT(gfdEPLPostEffectData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectData_tag, type, 64);
OFFSET_ASSERT(gfdEPLPostEffectData_tag, unk44, 68);
OFFSET_ASSERT(gfdEPLPostEffectData_tag, pAsset, 80);
OFFSET_ASSERT(gfdEPLPostEffectData_tag, pFloatEntry, 88);

struct gfdEPLPostEffectDesc_tag
{
    u8 unk0[16];
    s32 flags;
};
SIZE_ASSERT(gfdEPLPostEffectDesc_tag, 20);
OFFSET_ASSERT(gfdEPLPostEffectDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectDesc_tag, flags, 16);

struct gfdEPLPostEffectDistortBlurParam_tag
{
    u8 unk0[116];
    s32 mode;
    u8 unk78[200];
    f32 speedX;
    f32 speedY;
    f32 speedZ;
    f32 speedW;
};
SIZE_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, 336);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, mode, 116);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, unk78, 120);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, speedX, 320);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, speedY, 324);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, speedZ, 328);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam_tag, speedW, 332);

struct gfdEPLPostEffectFillParam_tag
{
    u8 unk0[416];
    s32 flags;
};
SIZE_ASSERT(gfdEPLPostEffectFillParam_tag, 420);
OFFSET_ASSERT(gfdEPLPostEffectFillParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectFillParam_tag, flags, 416);

struct gfdEPLPostEffectFillSaveParam_tag
{
    u8 unk0[416];
    s32 flags;
};
SIZE_ASSERT(gfdEPLPostEffectFillSaveParam_tag, 420);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam_tag, flags, 416);

struct gfdEPLPostEffectHandle_tag
{
    s64 pEntry;
};
SIZE_ASSERT(gfdEPLPostEffectHandle_tag, 8);
OFFSET_ASSERT(gfdEPLPostEffectHandle_tag, pEntry, 0);

struct gfdEPLPostEffectInstance_tag
{
    u8 unk0[56];
    s64 pPending;
};
SIZE_ASSERT(gfdEPLPostEffectInstance_tag, 64);
OFFSET_ASSERT(gfdEPLPostEffectInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectInstance_tag, pPending, 56);

struct gfdEPLPostEffectLensFlareParam_tag
{
    u8 unk0[16];
    s32 typeId;
    s32 groupId;
    s32 subId;
    u8 unk1c[100];
    f32 brightness;
};
SIZE_ASSERT(gfdEPLPostEffectLensFlareParam_tag, 132);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam_tag, typeId, 16);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam_tag, groupId, 20);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam_tag, subId, 24);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam_tag, brightness, 128);

struct gfdEPLPostEffectLensFlareParams_tag
{
    gfdEPLPostEffectBasicParams_tag basic;
    s32 flags;
    s32 templ;
    s32 filter;
    gfdCurve4_tag rgba;
    f32 brightness;
    u8 unk84[12];
};
SIZE_ASSERT(gfdEPLPostEffectLensFlareParams_tag, 144);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, basic, 0);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, flags, 16);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, templ, 20);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, filter, 24);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, rgba, 28);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, brightness, 128);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams_tag, unk84, 132);

struct gfdEPLPostEffectLensFlareParts_tag
{
    s64 pState;
};
SIZE_ASSERT(gfdEPLPostEffectLensFlareParts_tag, 8);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParts_tag, pState, 0);

struct gfdEPLPostEffectMonotoneParam_tag
{
    u8 unk0[16];
    f32 speed;
    u8 unk14[4];
};
SIZE_ASSERT(gfdEPLPostEffectMonotoneParam_tag, 24);
OFFSET_ASSERT(gfdEPLPostEffectMonotoneParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectMonotoneParam_tag, speed, 16);
OFFSET_ASSERT(gfdEPLPostEffectMonotoneParam_tag, unk14, 20);

struct gfdEPLPostEffectNode_tag
{
    u8 unk0[96];
    s64 pNext;
};
SIZE_ASSERT(gfdEPLPostEffectNode_tag, 104);
OFFSET_ASSERT(gfdEPLPostEffectNode_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectNode_tag, pNext, 96);

struct gfdEPLPostEffectNoiseBlurParam_tag
{
    u8 unk0[116];
    s32 mode;
    u8 unk78[200];
    u8 enable;
    u8 unk141[7];
};
SIZE_ASSERT(gfdEPLPostEffectNoiseBlurParam_tag, 328);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam_tag, mode, 116);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam_tag, unk78, 120);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam_tag, enable, 320);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam_tag, unk141, 321);

struct gfdEPLPostEffectNoiseBlurSaveParam_tag
{
    u8 unk0[116];
    s32 mode;
    u8 unk78[200];
    u8 enable;
    u8 pad_141[3];
};
SIZE_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam_tag, 324);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam_tag, mode, 116);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam_tag, unk78, 120);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam_tag, enable, 320);

struct gfdEPLPostEffectParam_tag
{
    u8 unk0[16];
    s32 kind;
    u8 unk14[12];
    s32 mode;
    u8 unk24[60];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 scaleW;
    f32 speedX;
    f32 speedY;
    f32 speedZ;
    f32 speedW;
};
SIZE_ASSERT(gfdEPLPostEffectParam_tag, 160);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, kind, 16);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, mode, 32);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, posX, 96);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, posY, 100);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, posZ, 104);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, posW, 108);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, rotX, 112);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, rotY, 116);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, rotZ, 120);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, rotW, 124);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, scaleX, 128);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, scaleY, 132);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, scaleZ, 136);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, scaleW, 140);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, speedX, 144);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, speedY, 148);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, speedZ, 152);
OFFSET_ASSERT(gfdEPLPostEffectParam_tag, speedW, 156);

struct gfdEPLPostEffectPart_tag
{
    u8 unk0[16];
    s16 posCurve;
    u8 unk12[2];
    s32 unk14;
    f32 unk18;
    f32 unk1c;
    f32 unk20;
    s32 unk24;
    f32 unk28;
    s32 unk2c;
    f32 unk30;
    u8 unk34[64];
    s32 flags;
    s16 rotCurve;
    u8 unk7a[2];
    s32 unk7c;
    f32 unk80;
    s32 unk84;
    f32 unk88;
    f32 unk8c;
    f32 unk90;
    s32 unk94;
    f32 unk98;
    u8 unk9c[64];
    f32 lifeMin;
    f32 lifeMax;
};
SIZE_ASSERT(gfdEPLPostEffectPart_tag, 228);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, posCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk12, 18);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk18, 24);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk28, 40);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk30, 48);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, flags, 116);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, rotCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk7a, 122);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk7c, 124);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk80, 128);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk88, 136);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk8c, 140);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk98, 152);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, lifeMin, 220);
OFFSET_ASSERT(gfdEPLPostEffectPart_tag, lifeMax, 224);

struct gfdEPLPostEffectRadialBlurParam_tag
{
    u8 unk0[116];
    s32 flags;
    u8 unk78[100];
    f32 centerX;
    f32 centerY;
    f32 strength;
    u8 enable;
    u8 unke9[7];
};
SIZE_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, 240);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, flags, 116);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, unk78, 120);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, centerX, 220);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, centerY, 224);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, strength, 228);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, enable, 232);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam_tag, unke9, 233);

struct gfdEPLPostEffectRef_tag
{
    u8 unk0[88];
    s64 pData;
};
SIZE_ASSERT(gfdEPLPostEffectRef_tag, 96);
OFFSET_ASSERT(gfdEPLPostEffectRef_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectRef_tag, pData, 88);

struct gfdEPLPostEffectState_tag
{
    u8 unk0[72];
    s32 color;
    u8 unk4c[12];
    gfdEPLPostEffectCurveRef_tag *pCurveRef;
    s64 pOutput;
};
SIZE_ASSERT(gfdEPLPostEffectState_tag, 104);
OFFSET_ASSERT(gfdEPLPostEffectState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectState_tag, color, 72);
OFFSET_ASSERT(gfdEPLPostEffectState_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLPostEffectState_tag, pCurveRef, 88);
OFFSET_ASSERT(gfdEPLPostEffectState_tag, pOutput, 96);

struct gfdEPLPostEffectSubPart_tag
{
    u8 unk0[16];
    s16 posCurve;
    u8 unk12[2];
    s32 unk14;
    f32 unk18;
    f32 unk1c;
    f32 unk20;
    s32 unk24;
    f32 unk28;
    s32 unk2c;
    f32 unk30;
    u8 unk34[64];
    s32 flags;
    s16 rotCurve;
    u8 unk7a[2];
    s32 unk7c;
    f32 unk80;
    s32 unk84;
    f32 unk88;
    f32 unk8c;
    f32 unk90;
    s32 unk94;
    f32 unk98;
    u8 unk9c[64];
    f32 life;
};
SIZE_ASSERT(gfdEPLPostEffectSubPart_tag, 224);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, posCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk12, 18);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk18, 24);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk28, 40);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk30, 48);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, flags, 116);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, rotCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk7a, 122);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk7c, 124);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk80, 128);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk88, 136);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk8c, 140);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk98, 152);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLPostEffectSubPart_tag, life, 220);

struct gfdEPLPostEffectTypeParam_tag
{
    u8 unk0[16];
    s32 kind;
    u8 unk14[76];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 scaleW;
    f32 speedX;
    f32 speedY;
    f32 speedZ;
    f32 speedW;
};
SIZE_ASSERT(gfdEPLPostEffectTypeParam_tag, 160);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, kind, 16);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, posX, 96);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, posY, 100);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, posZ, 104);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, posW, 108);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, rotX, 112);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, rotY, 116);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, rotZ, 120);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, rotW, 124);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, scaleX, 128);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, scaleY, 132);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, scaleZ, 136);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, scaleW, 140);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, speedX, 144);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, speedY, 148);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, speedZ, 152);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam_tag, speedW, 156);

struct gfdEPLPostEffect_tag
{
    _VmathMatrix4 transform;
    s32 type;
    f32 time;
    s32 rgba;
    u8 unk4c[4];
    gfdEPLPostEffect_tag_50_t *material;
    gfdEPLPostEffect_tag_58_t *params;
    gfdEPLPostEffect_tag_60_t *parts;
    s32 dirty;
    u8 unk6c[4];
};
SIZE_ASSERT(gfdEPLPostEffect_tag, 112);
OFFSET_ASSERT(gfdEPLPostEffect_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag, type, 64);
OFFSET_ASSERT(gfdEPLPostEffect_tag, time, 68);
OFFSET_ASSERT(gfdEPLPostEffect_tag, rgba, 72);
OFFSET_ASSERT(gfdEPLPostEffect_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLPostEffect_tag, material, 80);
OFFSET_ASSERT(gfdEPLPostEffect_tag, params, 88);
OFFSET_ASSERT(gfdEPLPostEffect_tag, parts, 96);
OFFSET_ASSERT(gfdEPLPostEffect_tag, dirty, 104);
OFFSET_ASSERT(gfdEPLPostEffect_tag, unk6c, 108);

struct gfdEPLPostEffect_tag_50_t
{
    u8 unk0[8];
    s64 pMaterial;
};
SIZE_ASSERT(gfdEPLPostEffect_tag_50_t, 16);
OFFSET_ASSERT(gfdEPLPostEffect_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag_50_t, pMaterial, 8);

struct gfdEPLPostEffect_tag_58_t
{
    gfdEPLPostEffect_tag_58_t_0_t *pData;
};
SIZE_ASSERT(gfdEPLPostEffect_tag_58_t, 8);
OFFSET_ASSERT(gfdEPLPostEffect_tag_58_t, pData, 0);

struct gfdEPLPostEffect_tag_58_t_0_t
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gfdEPLPostEffect_tag_58_t_0_t, 8);
OFFSET_ASSERT(gfdEPLPostEffect_tag_58_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag_58_t_0_t, value, 4);

struct gfdEPLPostEffect_tag_60_t
{
    u8 unk0[4];
    f32 lerpX;
    f32 lerpY;
    u8 unkc[4];
    f32 lerpZ;
    u8 unk14[4];
    s64 pMaterial;
    u8 unk20[4];
    f32 lerpW;
};
SIZE_ASSERT(gfdEPLPostEffect_tag_60_t, 40);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpX, 4);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpY, 8);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, unkc, 12);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpZ, 16);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, pMaterial, 24);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, unk20, 32);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpW, 36);

struct gfdLensFlareReleaseWork_tag
{
    u8 unk0[32];
    s64 pItemArray;
    u8 unk28[72];
    s64 pRenderFloat;
};
SIZE_ASSERT(gfdLensFlareReleaseWork_tag, 120);
OFFSET_ASSERT(gfdLensFlareReleaseWork_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareReleaseWork_tag, pItemArray, 32);
OFFSET_ASSERT(gfdLensFlareReleaseWork_tag, unk28, 40);
OFFSET_ASSERT(gfdLensFlareReleaseWork_tag, pRenderFloat, 112);

struct gfdPostEffectColorCorrectParams_tag
{
    gfdRect_tag rect;
    f32 cyan;
    f32 magenta;
    f32 yellow;
    f32 dodge;
    f32 burn;
    f32 alpha;
    void *pTexture;
};
SIZE_ASSERT(gfdPostEffectColorCorrectParams_tag, 48);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, rect, 0);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, cyan, 16);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, magenta, 20);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, yellow, 24);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, dodge, 28);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, burn, 32);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, alpha, 36);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams_tag, pTexture, 40);

struct gfdPostEffectMonotoneParams_tag
{
    gfdRect_tag rect;
    f32 alpha;
};
SIZE_ASSERT(gfdPostEffectMonotoneParams_tag, 20);
OFFSET_ASSERT(gfdPostEffectMonotoneParams_tag, rect, 0);
OFFSET_ASSERT(gfdPostEffectMonotoneParams_tag, alpha, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPostEffectRadialBlurSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
char gfdEPLPostEffectRadialBlurTm(gfdEPLPostEffect_tag *pPostEffect);
void gfdEPLPostEffectRadialBlurStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectRadialBlurParam_tag *a1);
s32 gfdEPLPostEffectRadialBlurStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectRadialBlurParam_tag *a1);
void gfdEPLPostEffectStraightBlurSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
void gfdEPLPostEffectStraightBlurStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectSubPart_tag *a1);
s32 gfdEPLPostEffectStraightBlurStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectSubPart_tag *a1);
void gfdEPLPostEffectNoiseBlurSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
void gfdEPLPostEffectNoiseBlurStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectNoiseBlurParam_tag *a1);
s32 gfdEPLPostEffectNoiseBlurStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectNoiseBlurSaveParam_tag *a1);
void gfdEPLPostEffectDistortBlurSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
void gfdEPLPostEffectDistortBlurStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectDistortBlurParam_tag *a1);
s32 gfdEPLPostEffectDistortBlurStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectDistortBlurParam_tag *a1);
void gfdEPLPostEffectFillSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
void gfdEPLPostEffectFillStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectFillParam_tag *a1);
s32 gfdEPLPostEffectFillStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectFillSaveParam_tag *a1);
void gfdEPLPostEffectLensFlareSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect_tag *pPostEffect);
void gfdEPLPostEffectLensFlarePartsInitialize(gfdEPLPostEffectLensFlareParts_tag *pParts, gfdEPLPostEffectLensFlareParams_tag *pParams);
void gfdEPLPostEffectLensFlarePartsFinalize(gfdLensFlareReleaseWork_tag **a1);
void gfdEPLPostEffectLensFlareEntry(gfdRGBA_tag *a1);
void gfdEPLPostEffectLensFlareStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectLensFlareParam_tag *a1);
s32 gfdEPLPostEffectLensFlareStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectLensFlareParam_tag *a1);
f32 gfdEPLPostEffectColorSeek(gfdEPLPostEffectState_tag *a0, f32 a1);
s64 gfdEPLPostEffectApply(gfdEPLPostEffectApplyState_tag *a0);
gfdEPLPostEffectHandle_tag *gfdEPLPostEffectHandleCreate(gfdEPLPostEffectHandle_tag *a0, gfdEPLPostEffectDesc_tag *a1);
void gfdEPLPostEffectDestroy(gfdEPLPostEffectInstance_tag **handle);
void gfdEPLPostEffectLensFlareDraw(s64 *effect);
void gfdEPLPostEffectParamStreamRead(gfdStream_tag *a0, gfdEPLPostEffectParam_tag *a1);
s64 gfdEPLPostEffectParamStreamWrite(gfdStream_tag *a0, gfdEPLPostEffectTypeParam_tag *a1);
s64 gfdEPLPostEffectSetLinkedAsset(gfdEPLPostEffectNode_tag *a0, s64 a1);
void gfdEPLPostEffectColorCorrectSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
void gfdEPLPostEffectColorCorrectPartsInitialize(gfdPostEffectColorCorrectParams_tag *pParts, gfdEPLPostEffectColorCorrectParams_tag *pParams);
void gfdEPLPostEffectColorCorrectStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectColorCorrectParam_tag *a1);
s32 gfdEPLPostEffectColorCorrectStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectColorCorrectParam_tag *a1);
void gfdEPLPostEffectMonotoneSeek(gfdEPLPostEffect_tag *pPostEffect, f32 time);
void gfdEPLPostEffectMonotonePartsInitialize(gfdPostEffectMonotoneParams_tag *pParts, gfdEPLPostEffectMonotoneParams_tag *pParams);
void gfdEPLPostEffectMonotoneStreamRead(gfdStream_tag *pStream, gfdEPLPostEffectMonotoneParam_tag *a1);
s32 gfdEPLPostEffectMonotoneStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectMonotoneParam_tag *a1);
void gfdEPLPostEffectColorTrackSeek(gfdEPLPostEffectState_tag *a0, f32 a1);
void gfdEPLPostEffectPartStreamRead(gfdStream_tag *a1, gfdEPLPostEffectPart_tag *a1_);
s64 gfdEPLPostEffectPartStreamWrite(gfdStream_tag *a1, gfdEPLPostEffectPart_tag *a1_);
void gfdEPLPostEffectColorFadeSeek(gfdEPLPostEffectState_tag *a0, f32 a1);
void gfdEPLPostEffectSubPartStreamRead(gfdStream_tag *a1, gfdEPLPostEffectSubPart_tag *a1_);
s64 gfdEPLPostEffectSubPartStreamWrite(gfdStream_tag *a1, gfdEPLPostEffectSubPart_tag *a1_);
gfdEPLPostEffect_tag *gfdEPLPostEffectCreate(u32 type, void *pParams);
void gfdEPLPostEffectRelease(gfdEPLPostEffect_tag *pPostEffect);
gfdEPLPostEffect_tag *gfdEPLPostEffectClone(gfdEPLPostEffect_tag *pSrc);
void gfdEPLPostEffectUpdate(gfdEPLPostEffect_tag *pPostEffect, f32 deltaTime);
void gfdEPLPostEffectRender(u32 prioGrp, gfdEPLPostEffect_tag *pPostEffect);
void gfdEPLPostEffectSetTransform(gfdEPLTransformRows_tag *a0, _VmathMatrix4 *pMat);
void gfdEPLPostEffectSetScale(gfdEPLPostEffect_tag *pPostEffect, _VmathVector3 *pScl);
void gfdEPLPostEffectSetColor(gfdEPLPostEffect_tag *pPostEffect, u32 color);
void gfdEPLPostEffectReset(gfdEPLPostEffect_tag *pPostEffect);
u32 gfdEPLPostEffectGetTypeMax(void);
char *gfdEPLPostEffectGetName(u32 type);
void gfdEPLPostEffectSetAsset(gfdEPLPostEffectAssetHolder_tag *a0, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPostEffectGetAsset(gfdEPLPostEffect_tag *pPostEffect, u32 slot);
void *gfdEPLPostEffectStreamRead(gfdStream_tag *pStream);
s32 gfdEPLPostEffectStreamWrite(gfdStream_tag *pStream, gfdEPLPostEffectData_tag *a1);
void gfdEPLPostEffectSetParameter(gfdEPLPostEffect_tag *pPostEffect, void *pParams);
s64 gfdEPLPostEffectGetValue(gfdEPLPostEffectRef_tag *a0);
void gfdEPLPostEffectApplyKey(gfdEPLPostEffect_tag *pPostEffect, gfdKeyTrack_tag *pKey);
void gfdEPLPostEffectSetDirty(gfdEPLPostEffect_tag *pPostEffect);
u32 gfdEPLRandStep(u32 *seed);
#ifdef __cplusplus
}
#endif
