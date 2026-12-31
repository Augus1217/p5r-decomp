#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdColorKey_tag
{
    s32 flags; ///< 0x0
    f32 value; ///< 0x4
} gfdColorKey;
SIZE_ASSERT(gfdColorKey, 8);
OFFSET_ASSERT(gfdColorKey, flags, 0);
OFFSET_ASSERT(gfdColorKey, value, 4);

/// Size 0x16C.
typedef struct gfdEPLParticleResource_tag
{
    u8 unk0; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 duration; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    f32 unk20; ///< 0x20
    u8 unk24[8]; ///< 0x24
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    u8 unk3c[76]; ///< 0x3C
    f32 curveData; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    f32 unka0; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 unka8; ///< 0xA8
    f32 unkac; ///< 0xAC
    f32 unkb0; ///< 0xB0
    u8 unkb4[44]; ///< 0xB4
    f32 colorKeyBase; ///< 0xE0
    f32 unke4; ///< 0xE4
    f32 colorKeyCur; ///< 0xE8
    f32 unkec; ///< 0xEC
    gfdColorKey colorKeyStart; ///< 0xF0
    gfdColorKey colorKeyEnd; ///< 0xF8
    u8 unk100[48]; ///< 0x100
    s32 unk130; ///< 0x130
    s32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    f32 unk140; ///< 0x140
    f32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    f32 unk14c; ///< 0x14C
    f32 unk150; ///< 0x150
    f32 unk154; ///< 0x154
    f32 accel; ///< 0x158
    s32 unk15c; ///< 0x15C
    u8 unk160[12]; ///< 0x160
} gfdEPLParticleResource;
SIZE_ASSERT(gfdEPLParticleResource, 364);
OFFSET_ASSERT(gfdEPLParticleResource, unk0, 0);
OFFSET_ASSERT(gfdEPLParticleResource, unk1, 1);
OFFSET_ASSERT(gfdEPLParticleResource, duration, 4);
OFFSET_ASSERT(gfdEPLParticleResource, unk8, 8);
OFFSET_ASSERT(gfdEPLParticleResource, unkc, 12);
OFFSET_ASSERT(gfdEPLParticleResource, unk10, 16);
OFFSET_ASSERT(gfdEPLParticleResource, unk14, 20);
OFFSET_ASSERT(gfdEPLParticleResource, unk18, 24);
OFFSET_ASSERT(gfdEPLParticleResource, unk1c, 28);
OFFSET_ASSERT(gfdEPLParticleResource, unk20, 32);
OFFSET_ASSERT(gfdEPLParticleResource, unk24, 36);
OFFSET_ASSERT(gfdEPLParticleResource, unk2c, 44);
OFFSET_ASSERT(gfdEPLParticleResource, unk30, 48);
OFFSET_ASSERT(gfdEPLParticleResource, unk34, 52);
OFFSET_ASSERT(gfdEPLParticleResource, unk38, 56);
OFFSET_ASSERT(gfdEPLParticleResource, unk3c, 60);
OFFSET_ASSERT(gfdEPLParticleResource, curveData, 136);
OFFSET_ASSERT(gfdEPLParticleResource, unk8c, 140);
OFFSET_ASSERT(gfdEPLParticleResource, unk90, 144);
OFFSET_ASSERT(gfdEPLParticleResource, unk94, 148);
OFFSET_ASSERT(gfdEPLParticleResource, unk98, 152);
OFFSET_ASSERT(gfdEPLParticleResource, unk9c, 156);
OFFSET_ASSERT(gfdEPLParticleResource, unka0, 160);
OFFSET_ASSERT(gfdEPLParticleResource, unka4, 164);
OFFSET_ASSERT(gfdEPLParticleResource, unka8, 168);
OFFSET_ASSERT(gfdEPLParticleResource, unkac, 172);
OFFSET_ASSERT(gfdEPLParticleResource, unkb0, 176);
OFFSET_ASSERT(gfdEPLParticleResource, unkb4, 180);
OFFSET_ASSERT(gfdEPLParticleResource, colorKeyBase, 224);
OFFSET_ASSERT(gfdEPLParticleResource, unke4, 228);
OFFSET_ASSERT(gfdEPLParticleResource, colorKeyCur, 232);
OFFSET_ASSERT(gfdEPLParticleResource, unkec, 236);
OFFSET_ASSERT(gfdEPLParticleResource, colorKeyStart, 240);
OFFSET_ASSERT(gfdEPLParticleResource, colorKeyEnd, 248);
OFFSET_ASSERT(gfdEPLParticleResource, unk100, 256);
OFFSET_ASSERT(gfdEPLParticleResource, unk130, 304);
OFFSET_ASSERT(gfdEPLParticleResource, unk134, 308);
OFFSET_ASSERT(gfdEPLParticleResource, unk138, 312);
OFFSET_ASSERT(gfdEPLParticleResource, unk13c, 316);
OFFSET_ASSERT(gfdEPLParticleResource, unk140, 320);
OFFSET_ASSERT(gfdEPLParticleResource, unk144, 324);
OFFSET_ASSERT(gfdEPLParticleResource, unk148, 328);
OFFSET_ASSERT(gfdEPLParticleResource, unk14c, 332);
OFFSET_ASSERT(gfdEPLParticleResource, unk150, 336);
OFFSET_ASSERT(gfdEPLParticleResource, unk154, 340);
OFFSET_ASSERT(gfdEPLParticleResource, accel, 344);
OFFSET_ASSERT(gfdEPLParticleResource, unk15c, 348);
OFFSET_ASSERT(gfdEPLParticleResource, unk160, 352);

/// Size 0x34.
typedef struct gfdEPLParticleState_tag
{
    u8 unk0[12]; ///< 0x0
    f32 offsetBase; ///< 0xC
    f32 posBase; ///< 0x10
    f32 velBase; ///< 0x14
    f32 accelBase; ///< 0x18
    f32 valCur; ///< 0x1C
    f32 valBegin; ///< 0x20
    f32 valEnd; ///< 0x24
    f32 posCur; ///< 0x28
    f32 offsetCur; ///< 0x2C
    s32 counter; ///< 0x30
} gfdEPLParticleState;
SIZE_ASSERT(gfdEPLParticleState, 52);
OFFSET_ASSERT(gfdEPLParticleState, unk0, 0);
OFFSET_ASSERT(gfdEPLParticleState, offsetBase, 12);
OFFSET_ASSERT(gfdEPLParticleState, posBase, 16);
OFFSET_ASSERT(gfdEPLParticleState, velBase, 20);
OFFSET_ASSERT(gfdEPLParticleState, accelBase, 24);
OFFSET_ASSERT(gfdEPLParticleState, valCur, 28);
OFFSET_ASSERT(gfdEPLParticleState, valBegin, 32);
OFFSET_ASSERT(gfdEPLParticleState, valEnd, 36);
OFFSET_ASSERT(gfdEPLParticleState, posCur, 40);
OFFSET_ASSERT(gfdEPLParticleState, offsetCur, 44);
OFFSET_ASSERT(gfdEPLParticleState, counter, 48);

/// Size 0xA8.
typedef struct gfdEplPolygonFlashState_tag
{
    u8 unk0[92]; ///< 0x0
    f32 seed; ///< 0x5C
    u8 unk60[12]; ///< 0x60
    s32 unk6c; ///< 0x6C
    u8 unk70[40]; ///< 0x70
    s64 pParticle; ///< 0x98
    s64 pParams; ///< 0xA0
} gfdEplPolygonFlashState;
SIZE_ASSERT(gfdEplPolygonFlashState, 168);
OFFSET_ASSERT(gfdEplPolygonFlashState, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonFlashState, seed, 92);
OFFSET_ASSERT(gfdEplPolygonFlashState, unk60, 96);
OFFSET_ASSERT(gfdEplPolygonFlashState, unk6c, 108);
OFFSET_ASSERT(gfdEplPolygonFlashState, unk70, 112);
OFFSET_ASSERT(gfdEplPolygonFlashState, pParticle, 152);
OFFSET_ASSERT(gfdEplPolygonFlashState, pParams, 160);

/// Size 0x10.
typedef struct gfdEplPolygonFlashUpdateTask_tag
{
    gfdEplPolygonFlashState *pState; ///< 0x0
    f32 elapsed; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdEplPolygonFlashUpdateTask;
SIZE_ASSERT(gfdEplPolygonFlashUpdateTask, 16);
OFFSET_ASSERT(gfdEplPolygonFlashUpdateTask, pState, 0);
OFFSET_ASSERT(gfdEplPolygonFlashUpdateTask, elapsed, 8);
OFFSET_ASSERT(gfdEplPolygonFlashUpdateTask, unkc, 12);

/// Size 0x8.
typedef struct gfdEplPolygonUpdateSpan_tag
{
    f32 time; ///< 0x0
    f32 unk4; ///< 0x4
} gfdEplPolygonUpdateSpan;
SIZE_ASSERT(gfdEplPolygonUpdateSpan, 8);
OFFSET_ASSERT(gfdEplPolygonUpdateSpan, time, 0);
OFFSET_ASSERT(gfdEplPolygonUpdateSpan, unk4, 4);

/// Size 0xA0.
typedef struct gfdEplPolygonUpdateState_tag
{
    u8 unk0[96]; ///< 0x0
    s32 unk60; ///< 0x60
    u8 unk64[44]; ///< 0x64
    gfdEplPolygonUpdateSpan *pSpan; ///< 0x90
    s64 pParams; ///< 0x98
} gfdEplPolygonUpdateState;
SIZE_ASSERT(gfdEplPolygonUpdateState, 160);
OFFSET_ASSERT(gfdEplPolygonUpdateState, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonUpdateState, unk60, 96);
OFFSET_ASSERT(gfdEplPolygonUpdateState, unk64, 100);
OFFSET_ASSERT(gfdEplPolygonUpdateState, pSpan, 144);
OFFSET_ASSERT(gfdEplPolygonUpdateState, pParams, 152);

/// Size 0x10.
typedef struct gfdEplPolygonUpdateTask_tag
{
    gfdEplPolygonUpdateState *pState; ///< 0x0
    f32 elapsed; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdEplPolygonUpdateTask;
SIZE_ASSERT(gfdEplPolygonUpdateTask, 16);
OFFSET_ASSERT(gfdEplPolygonUpdateTask, pState, 0);
OFFSET_ASSERT(gfdEplPolygonUpdateTask, elapsed, 8);
OFFSET_ASSERT(gfdEplPolygonUpdateTask, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEplPolygonRingUpdate(gfdEplPolygonUpdateTask *a0);
s64 gfdEplPolygonRingRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonRingUvUpdate(gfdEplPolygonUpdateTask *a0);
s64 gfdEplPolygonRingUvRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonDiscUpdate(gfdEplPolygonUpdateTask *a0);
s64 gfdEplPolygonDiscRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonRingBandUpdate(gfdEplPolygonUpdateTask *a0);
s64 gfdEplPolygonRingBandRender(gfdEffectRenderJob *a1) HIDDEN;
void gfdEPLPolygonFlashBehaviorSetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, f32 a2);
void gfdEPLPolygonFlashGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon);
void *gfdEPLPolygonFlashAllocNull(gfdEPLPolygonFlash *pPolyFlash);
void gfdThJobEPLPolygonFlashReleaseJobData(void);
s64 gfdEplPolygonFlashUpdate(gfdEplPolygonFlashUpdateTask *a0);
void gfdEplPolygonFlashRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonFlashRandUpdate(gfdEplPolygonFlashUpdateTask *a0);
void gfdEplPolygonFlashRandRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonFlashAxisUpdate(gfdEplPolygonFlashUpdateTask *a0);
void gfdEplPolygonFlashAxisRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonFlashAxisRandUpdate(gfdEplPolygonFlashUpdateTask *a0);
void gfdEplPolygonFlashAxisRandRender(gfdEffectRenderJob *a1) HIDDEN;
s64 gfdEplPolygonFlashRotUpdate(gfdEplPolygonFlashUpdateTask *a0);
void gfdEplPolygonFlashRotRender(gfdEffectRenderJob *a1) HIDDEN;
void gfdEPLParticleUpdateColorPos(gfdEPLParticleState *a0, gfdEPLParticleResource *a1, long double a2, long double a3);
extern s64 gfdEPLPolygonFlashResTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
