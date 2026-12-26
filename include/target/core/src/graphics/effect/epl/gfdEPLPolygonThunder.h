#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x68.
typedef struct gfdEPLPolygonThunderSetup_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 duration; ///< 0x4
    s32 vertexCount; ///< 0x8
    f32 lifeMin; ///< 0xC
    f32 lifeMax; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 vertexFlags; ///< 0x20
    u8 unk24[60]; ///< 0x24
    s32 seed; ///< 0x60
    u8 unk64[4]; ///< 0x64
} gfdEPLPolygonThunderSetup;
SIZE_ASSERT(gfdEPLPolygonThunderSetup, 104);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, duration, 4);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, vertexCount, 8);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, lifeMin, 12);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, lifeMax, 16);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, vertexFlags, 32);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, unk24, 36);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, seed, 96);
OFFSET_ASSERT(gfdEPLPolygonThunderSetup, unk64, 100);

/// Size 0x60.
typedef struct gfdEPLPolygonThunderUpdateParams_tag
{
    u8 unk0[4]; ///< 0x0
    f32 speed; ///< 0x4
    u8 unk8[16]; ///< 0x8
    f32 timeScale; ///< 0x18
    u8 unk1c[64]; ///< 0x1C
    f32 lifeTime; ///< 0x5C
} gfdEPLPolygonThunderUpdateParams;
SIZE_ASSERT(gfdEPLPolygonThunderUpdateParams, 96);
OFFSET_ASSERT(gfdEPLPolygonThunderUpdateParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonThunderUpdateParams, speed, 4);
OFFSET_ASSERT(gfdEPLPolygonThunderUpdateParams, unk8, 8);
OFFSET_ASSERT(gfdEPLPolygonThunderUpdateParams, timeScale, 24);
OFFSET_ASSERT(gfdEPLPolygonThunderUpdateParams, unk1c, 28);
OFFSET_ASSERT(gfdEPLPolygonThunderUpdateParams, lifeTime, 92);

/// Size 0xB0.
typedef struct gfdEPLPolygonThunder_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 number; ///< 0x54
    s32 rgba; ///< 0x58
    f32 time; ///< 0x5C
    f32 refresh; ///< 0x60
    s32 seed; ///< 0x64
    s32 dirty; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    void *material; ///< 0x70
    void *vertexBuffer; ///< 0x78
    void *command[2]; ///< 0x80
    void *jobData; ///< 0x90
    void *parts; ///< 0x98
    gfdEPLPolygonThunder_tag_A0_t *params; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
} gfdEPLPolygonThunder;
SIZE_ASSERT(gfdEPLPolygonThunder, 176);
OFFSET_ASSERT(gfdEPLPolygonThunder, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonThunder, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonThunder, type, 80);
OFFSET_ASSERT(gfdEPLPolygonThunder, number, 84);
OFFSET_ASSERT(gfdEPLPolygonThunder, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonThunder, time, 92);
OFFSET_ASSERT(gfdEPLPolygonThunder, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonThunder, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonThunder, dirty, 104);
OFFSET_ASSERT(gfdEPLPolygonThunder, unk6c, 108);
OFFSET_ASSERT(gfdEPLPolygonThunder, material, 112);
OFFSET_ASSERT(gfdEPLPolygonThunder, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonThunder, command, 128);
OFFSET_ASSERT(gfdEPLPolygonThunder, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonThunder, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonThunder, params, 160);
OFFSET_ASSERT(gfdEPLPolygonThunder, unka8, 168);

/// Size 0x8.
struct gfdEPLPolygonThunder_tag_A0_t
{
    gfdEPLPolygonThunderUpdateParams *pParams; ///< 0x0
};
SIZE_ASSERT(gfdEPLPolygonThunder_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLPolygonThunder_tag_A0_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEPLPolygonThunderCreate(s64 a1, s64 a2);
gfdEPLPolygonThunder *gfdEPLPolygonThunderAlloc(u32 type, gfdEPLPolygonThunderSetup *a1);
void gfdEPLPolygonThunderRelease(gfdEPLPolygonThunder *pPolyThunder);
gfdEPLPolygonThunder *gfdEPLPolygonThunderClone(gfdEPLPolygonThunder *pSrc);
void gfdEPLPolygonThunderUpdate(gfdEPLPolygonThunder *pPolyThunder, f32 deltaTime);
void gfdEPLPolygonThunderRender(u32 prioGrp, gfdEPLPolygonThunder *pPolyThunder);
void gfdEPLPolygonThunderSetTransform(gfdEPLPolygonThunder *pPolyThunder, _VmathMatrix4 *pMat);
void gfdEPLPolygonThunderSetScale(gfdEPLPolygonThunder *pPolyThunder, _VmathVector3 *pScl);
void gfdEPLPolygonThunderSetColor(gfdEPLPolygonThunder *pPolyThunder, u32 color);
void gfdEPLPolygonThunderReset(gfdEPLPolygonThunder *pPolyThunder);
u32 gfdEPLPolygonThunderGetTypeMax(void);
char *gfdEPLPolygonThunderGetName(u32 type);
void gfdEPLPolygonThunderSetAsset(gfdEPLPolygonThunder *pPolyThunder, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonThunderGetAsset(gfdEPLPolygonThunder *pPolyThunder, u32 slot);
gfdEPLPolygonThunder *gfdEPLPolygonThunderStreamRead(gfdStream *a0);
s32 gfdEPLPolygonThunderStreamWrite(gfdStream *pStream, gfdEPLPolygonThunder *pPolyThunder);
void gfdEPLPolygonThunderSetParameter(gfdEPLPolygonThunder *pPolyThunder, void *pParams);
void *gfdEPLPolygonThunderGetParameter(gfdEPLPolygonThunder *pPolyThunder);
void gfdEPLPolygonThunderApplyKey(gfdEPLPolygonThunder *pPolyThunder, gfdKeyTrack *pKey);
void gfdEPLPolygonThunderSetDirty(gfdEPLPolygonThunder *pPolyThunder);
extern u32(*gfdEPLPolygonThunderTypeTable[5])(gfdStream *, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
