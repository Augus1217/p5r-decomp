#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLParticleResource_tag
{
    u8 unk0;
    u8 unk1[3];
    f32 duration;
    u8 unk8[4];
    f32 unkc;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1c;
    f32 unk20;
    u8 unk24[8];
    f32 unk2c;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 unk3c[76];
    f32 curveData;
    f32 unk8c;
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9c;
    f32 unka0;
    f32 unka4;
    f32 unka8;
    f32 unkac;
    f32 unkb0;
    u8 unkb4[44];
    f32 colorKeyBase;
    f32 unke4;
    f32 colorKeyCur;
    f32 unkec;
    u8 unkf0[64];
    s32 unk130;
    s32 unk134;
    f32 unk138;
    f32 unk13c;
    f32 unk140;
    f32 unk144;
    f32 unk148;
    f32 unk14c;
    f32 unk150;
    f32 unk154;
    f32 accel;
    s32 unk15c;
    u8 unk160[12];
};
SIZE_ASSERT(gfdEPLParticleResource_tag, 364);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLParticleResource_tag, duration, 4);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk10, 16);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk18, 24);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk1c, 28);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk30, 48);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk38, 56);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLParticleResource_tag, curveData, 136);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk8c, 140);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk90, 144);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk98, 152);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unka0, 160);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unka4, 164);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unka8, 168);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unkac, 172);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unkb0, 176);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unkb4, 180);
OFFSET_ASSERT(gfdEPLParticleResource_tag, colorKeyBase, 224);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unke4, 228);
OFFSET_ASSERT(gfdEPLParticleResource_tag, colorKeyCur, 232);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unkec, 236);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unkf0, 240);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk130, 304);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk134, 308);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk138, 312);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk13c, 316);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk140, 320);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk144, 324);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk148, 328);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk14c, 332);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk150, 336);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk154, 340);
OFFSET_ASSERT(gfdEPLParticleResource_tag, accel, 344);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLParticleResource_tag, unk160, 352);

struct gfdEPLParticleState_tag
{
    u8 unk0[12];
    f32 offsetBase;
    f32 posBase;
    f32 velBase;
    f32 accelBase;
    f32 valCur;
    f32 valBegin;
    f32 valEnd;
    f32 posCur;
    f32 offsetCur;
    s32 counter;
};
SIZE_ASSERT(gfdEPLParticleState_tag, 52);
OFFSET_ASSERT(gfdEPLParticleState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLParticleState_tag, offsetBase, 12);
OFFSET_ASSERT(gfdEPLParticleState_tag, posBase, 16);
OFFSET_ASSERT(gfdEPLParticleState_tag, velBase, 20);
OFFSET_ASSERT(gfdEPLParticleState_tag, accelBase, 24);
OFFSET_ASSERT(gfdEPLParticleState_tag, valCur, 28);
OFFSET_ASSERT(gfdEPLParticleState_tag, valBegin, 32);
OFFSET_ASSERT(gfdEPLParticleState_tag, valEnd, 36);
OFFSET_ASSERT(gfdEPLParticleState_tag, posCur, 40);
OFFSET_ASSERT(gfdEPLParticleState_tag, offsetCur, 44);
OFFSET_ASSERT(gfdEPLParticleState_tag, counter, 48);

struct gfdEplPolygonFlashState_tag
{
    u8 unk0[92];
    f32 seed;
    u8 unk60[12];
    s32 unk6c;
    u8 unk70[40];
    s64 pParticle;
    s64 pParams;
};
SIZE_ASSERT(gfdEplPolygonFlashState_tag, 168);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, seed, 92);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, unk60, 96);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, unk6c, 108);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, unk70, 112);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, pParticle, 152);
OFFSET_ASSERT(gfdEplPolygonFlashState_tag, pParams, 160);

struct gfdEplPolygonFlashUpdateTask_tag
{
    gfdEplPolygonFlashState_tag *pState;
    u8 unk8[8];
};
SIZE_ASSERT(gfdEplPolygonFlashUpdateTask_tag, 16);
OFFSET_ASSERT(gfdEplPolygonFlashUpdateTask_tag, pState, 0);
OFFSET_ASSERT(gfdEplPolygonFlashUpdateTask_tag, unk8, 8);

struct gfdEplPolygonUpdateSpan_tag
{
    u8 unk0[4];
    f32 unk4;
};
SIZE_ASSERT(gfdEplPolygonUpdateSpan_tag, 8);
OFFSET_ASSERT(gfdEplPolygonUpdateSpan_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonUpdateSpan_tag, unk4, 4);

struct gfdEplPolygonUpdateState_tag
{
    u8 unk0[96];
    s32 unk60;
    u8 unk64[44];
    gfdEplPolygonUpdateSpan_tag *pSpan;
    s64 pParams;
};
SIZE_ASSERT(gfdEplPolygonUpdateState_tag, 160);
OFFSET_ASSERT(gfdEplPolygonUpdateState_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonUpdateState_tag, unk60, 96);
OFFSET_ASSERT(gfdEplPolygonUpdateState_tag, unk64, 100);
OFFSET_ASSERT(gfdEplPolygonUpdateState_tag, pSpan, 144);
OFFSET_ASSERT(gfdEplPolygonUpdateState_tag, pParams, 152);

struct gfdEplPolygonUpdateTask_tag
{
    gfdEplPolygonUpdateState_tag *pState;
    u8 unk8[8];
};
SIZE_ASSERT(gfdEplPolygonUpdateTask_tag, 16);
OFFSET_ASSERT(gfdEplPolygonUpdateTask_tag, pState, 0);
OFFSET_ASSERT(gfdEplPolygonUpdateTask_tag, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEplPolygonRingUpdate(gfdEplPolygonUpdateTask_tag *a0);
s64 gfdEplPolygonRingRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonRingUvUpdate(gfdEplPolygonUpdateTask_tag *a0);
s64 gfdEplPolygonRingUvRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonDiscUpdate(gfdEplPolygonUpdateTask_tag *a0);
s64 gfdEplPolygonDiscRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonRingBandUpdate(gfdEplPolygonUpdateTask_tag *a0);
s64 gfdEplPolygonRingBandRender(gfdEffectRenderJob_tag *a1);
void gfdEPLPolygonFlashBehaviorSetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1, f32 a2);
void gfdEPLPolygonFlashGeometrySetup(gfdEPLPolygonJob_tag *a0, gfdEPLPolygon_tag *a1);
s64 gfdEPLPolygonFlashAllocNull(void);
void gfdThJobEPLPolygonFlashReleaseJobData(void);
s64 gfdEplPolygonFlashUpdate(gfdEplPolygonFlashUpdateTask_tag *a0);
void gfdEplPolygonFlashRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonFlashRandUpdate(gfdEplPolygonFlashUpdateTask_tag *a0);
void gfdEplPolygonFlashRandRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonFlashAxisUpdate(gfdEplPolygonFlashUpdateTask_tag *a0);
void gfdEplPolygonFlashAxisRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonFlashAxisRandUpdate(gfdEplPolygonFlashUpdateTask_tag *a0);
void gfdEplPolygonFlashAxisRandRender(gfdEffectRenderJob_tag *a1);
s64 gfdEplPolygonFlashRotUpdate(gfdEplPolygonFlashUpdateTask_tag *a0);
void gfdEplPolygonFlashRotRender(gfdEffectRenderJob_tag *a1);
void gfdEPLParticleUpdateColorPos(gfdEPLParticleState_tag *a0, gfdEPLParticleResource_tag *a1, long double a2, long double a3);
#ifdef __cplusplus
}
#endif
