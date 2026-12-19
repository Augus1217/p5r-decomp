#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct gfdEPLBehaviorState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSlots; ///< 0x8
    s64 pMatrices; ///< 0x10
    gfdEPLParticleParams *pParticleParams; ///< 0x18
} gfdEPLBehaviorState;
SIZE_ASSERT(gfdEPLBehaviorState, 32);
OFFSET_ASSERT(gfdEPLBehaviorState, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorState, pSlots, 8);
OFFSET_ASSERT(gfdEPLBehaviorState, pMatrices, 16);
OFFSET_ASSERT(gfdEPLBehaviorState, pParticleParams, 24);

/// Size 0x19C.
typedef struct gfdEPLParticleParams_tag
{
    f32 vecAx; ///< 0x0
    f32 vecBx; ///< 0x4
    f32 vecCx; ///< 0x8
    f32 vecDx; ///< 0xC
    f32 vecAy; ///< 0x10
    f32 vecBy; ///< 0x14
    f32 vecCy; ///< 0x18
    f32 vecDy; ///< 0x1C
    f32 vecAz; ///< 0x20
    f32 vecBz; ///< 0x24
    f32 vecCz; ///< 0x28
    f32 vecDz; ///< 0x2C
    f32 basePosX; ///< 0x30
    f32 basePosY; ///< 0x34
    f32 basePosZ; ///< 0x38
    f32 basePosW; ///< 0x3C
    f32 emitLimit; ///< 0x40
    f32 emitBase; ///< 0x44
    f32 emitRate; ///< 0x48
    u8 unk4c[272]; ///< 0x4C
    u8 isActive; ///< 0x15C
    u8 unk15d[3]; ///< 0x15D
    f32 startSpeed; ///< 0x160
    u8 unk164[12]; ///< 0x164
    f32 rndMinA; ///< 0x170
    f32 rndMinB; ///< 0x174
    f32 rndRangeB; ///< 0x178
    f32 rndMinC; ///< 0x17C
    f32 rndRangeC; ///< 0x180
    f32 rndMinD; ///< 0x184
    f32 rndRangeD; ///< 0x188
    f32 rndMinE; ///< 0x18C
    f32 rndRangeE; ///< 0x190
    f32 rndMinF; ///< 0x194
    f32 rndRangeF; ///< 0x198
} gfdEPLParticleParams;
SIZE_ASSERT(gfdEPLParticleParams, 412);
OFFSET_ASSERT(gfdEPLParticleParams, vecAx, 0);
OFFSET_ASSERT(gfdEPLParticleParams, vecBx, 4);
OFFSET_ASSERT(gfdEPLParticleParams, vecCx, 8);
OFFSET_ASSERT(gfdEPLParticleParams, vecDx, 12);
OFFSET_ASSERT(gfdEPLParticleParams, vecAy, 16);
OFFSET_ASSERT(gfdEPLParticleParams, vecBy, 20);
OFFSET_ASSERT(gfdEPLParticleParams, vecCy, 24);
OFFSET_ASSERT(gfdEPLParticleParams, vecDy, 28);
OFFSET_ASSERT(gfdEPLParticleParams, vecAz, 32);
OFFSET_ASSERT(gfdEPLParticleParams, vecBz, 36);
OFFSET_ASSERT(gfdEPLParticleParams, vecCz, 40);
OFFSET_ASSERT(gfdEPLParticleParams, vecDz, 44);
OFFSET_ASSERT(gfdEPLParticleParams, basePosX, 48);
OFFSET_ASSERT(gfdEPLParticleParams, basePosY, 52);
OFFSET_ASSERT(gfdEPLParticleParams, basePosZ, 56);
OFFSET_ASSERT(gfdEPLParticleParams, basePosW, 60);
OFFSET_ASSERT(gfdEPLParticleParams, emitLimit, 64);
OFFSET_ASSERT(gfdEPLParticleParams, emitBase, 68);
OFFSET_ASSERT(gfdEPLParticleParams, emitRate, 72);
OFFSET_ASSERT(gfdEPLParticleParams, unk4c, 76);
OFFSET_ASSERT(gfdEPLParticleParams, isActive, 348);
OFFSET_ASSERT(gfdEPLParticleParams, unk15d, 349);
OFFSET_ASSERT(gfdEPLParticleParams, startSpeed, 352);
OFFSET_ASSERT(gfdEPLParticleParams, unk164, 356);
OFFSET_ASSERT(gfdEPLParticleParams, rndMinA, 368);
OFFSET_ASSERT(gfdEPLParticleParams, rndMinB, 372);
OFFSET_ASSERT(gfdEPLParticleParams, rndRangeB, 376);
OFFSET_ASSERT(gfdEPLParticleParams, rndMinC, 380);
OFFSET_ASSERT(gfdEPLParticleParams, rndRangeC, 384);
OFFSET_ASSERT(gfdEPLParticleParams, rndMinD, 388);
OFFSET_ASSERT(gfdEPLParticleParams, rndRangeD, 392);
OFFSET_ASSERT(gfdEPLParticleParams, rndMinE, 396);
OFFSET_ASSERT(gfdEPLParticleParams, rndRangeE, 400);
OFFSET_ASSERT(gfdEPLParticleParams, rndMinF, 404);
OFFSET_ASSERT(gfdEPLParticleParams, rndRangeF, 408);

/// Size 0x48.
typedef struct gfdEPLParticle_tag
{
    s32 type; ///< 0x0
    s32 number; ///< 0x4
    s32 rgba; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdEPLParticle_tag_10_t *behavior; ///< 0x10
    gfdEPLParticle_tag_18_t *material; ///< 0x18
    void *vertexBuffer; ///< 0x20
    void *command[2]; ///< 0x28
    void *jobData; ///< 0x38
    gfdEPLParticle_tag_40_t *params; ///< 0x40
} gfdEPLParticle;
SIZE_ASSERT(gfdEPLParticle, 72);
OFFSET_ASSERT(gfdEPLParticle, type, 0);
OFFSET_ASSERT(gfdEPLParticle, number, 4);
OFFSET_ASSERT(gfdEPLParticle, rgba, 8);
OFFSET_ASSERT(gfdEPLParticle, unkc, 12);
OFFSET_ASSERT(gfdEPLParticle, behavior, 16);
OFFSET_ASSERT(gfdEPLParticle, material, 24);
OFFSET_ASSERT(gfdEPLParticle, vertexBuffer, 32);
OFFSET_ASSERT(gfdEPLParticle, command, 40);
OFFSET_ASSERT(gfdEPLParticle, jobData, 56);
OFFSET_ASSERT(gfdEPLParticle, params, 64);

/// Size 0x40.
struct gfdEPLParticle_tag_10_t
{
    u8 unk0[56]; ///< 0x0
    gfdEPLParticle_tag_10_t_38_t *pBehavior; ///< 0x38
};
SIZE_ASSERT(gfdEPLParticle_tag_10_t, 64);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t, pBehavior, 56);

/// Size 0xC8.
struct gfdEPLParticle_tag_10_t_38_t
{
    u8 unk0[196]; ///< 0x0
    s32 tableIndex; ///< 0xC4
};
SIZE_ASSERT(gfdEPLParticle_tag_10_t_38_t, 200);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t_38_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t_38_t, tableIndex, 196);

/// Size 0x10.
struct gfdEPLParticle_tag_18_t
{
    s64 assetSize; ///< 0x0
    gfdEPLParticle_tag_18_t_8_t *pMaterialData; ///< 0x8
};
SIZE_ASSERT(gfdEPLParticle_tag_18_t, 16);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t, assetSize, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t, pMaterialData, 8);

/// Size 0x18.
struct gfdEPLParticle_tag_18_t_8_t
{
    f32 alpha; ///< 0x0
    u8 unk4[12]; ///< 0x4
    gfdEPLParticle_tag_18_t_8_t_10_t *unk10; ///< 0x10
};
SIZE_ASSERT(gfdEPLParticle_tag_18_t_8_t, 24);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t, alpha, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t, unk4, 4);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t, unk10, 16);

/// Size 0x20.
struct gfdEPLParticle_tag_18_t_8_t_10_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
};
SIZE_ASSERT(gfdEPLParticle_tag_18_t_8_t_10_t, 32);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t_10_t, unk18, 24);

/// Size 0x8.
struct gfdEPLParticle_tag_40_t
{
    gfdEPLParticle_tag_40_t_0_t *pParams; ///< 0x0
};
SIZE_ASSERT(gfdEPLParticle_tag_40_t, 8);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t, pParams, 0);

/// Size 0x160.
struct gfdEPLParticle_tag_40_t_0_t
{
    s8 flags; ///< 0x0
    u8 unk1[347]; ///< 0x1
    s32 dirty; ///< 0x15C
};
SIZE_ASSERT(gfdEPLParticle_tag_40_t_0_t, 352);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t_0_t, flags, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t_0_t, unk1, 1);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t_0_t, dirty, 348);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLParticleRelease(gfdEPLParticle *pParticle);
gfdEPLParticle *gfdEPLParticleClone(gfdEPLParticle *pSrc);
s64 gfdEPLParticleCreateResource(gfdEPLParticle *a0);
void gfdEPLParticleUpdate(gfdEPLParticle *pParticle, f32 deltaTime);
void gfdEPLParticleRender(u32 prioGrp, gfdEPLParticle *pParticle);
void gfdEPLParticleSetTransform(gfdEPLParticle *pParticle, _VmathMatrix4 *pMat);
void gfdEPLParticleSetScale(gfdEPLParticle *pParticle, _VmathVector3 *pScl);
void gfdEPLParticleSetColor(gfdEPLParticle *pParticle, u32 color);
void gfdEPLParticleReset(gfdEPLParticle *pParticle);
u32 gfdEPLParticleGetTypeMax(void);
char *gfdEPLParticleGetName(u32 type);
void gfdEPLParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLParticleGetAsset(gfdEPLParticle *pParticle, u32 slot);
gfdEPLParticle *gfdEPLParticleStreamRead(gfdStream *pStream);
s32 gfdEPLParticleStreamWrite(gfdStream *pStream, gfdEPLParticle *pParticle);
void gfdEPLParticleSetParameter(gfdEPLParticle *pParticle, void *pParams);
void *gfdEPLParticleGetParameter(gfdEPLParticle *pParticle);
void gfdEPLParticleApplyKey(gfdEPLParticle *pParticle, gfdKeyTrack *pKey);
void gfdEPLParticleSetDirty(gfdEPLParticle *pParticle);
void gfdEPLEmitterUpdateSpawn(gfdEmitterState *a0, f32 a1);
f32 gfdEmitterScaleParams(gfdEmitterScale *a0, f32 a1);
void gfdEPLBehaviorInitParticle(gfdEPLBehaviorState *a1, u32 index, f32 life);
void gfdEPLParticleInit(gfdEplMatrixIn *a0, gfdEPLParticleParams *a1, u32 *a2, f32 a3);
extern void(*gfdEPLVertexBufferRelease)(void *) HIDDEN;
extern void(*gfdEPLParticleJobRelease)(void) HIDDEN;
extern gfdShaderVertex *gfdEPLRenderVertexA HIDDEN;
extern gfdShaderVertex *gfdEPLRenderVertexB HIDDEN;
extern void *gfdEPLRenderHandle HIDDEN;
extern void *gfdEPLRenderHandleAlt HIDDEN;
extern void *gfdShaderInputBuffer HIDDEN;
extern void *gfdShaderInputBufferAlt HIDDEN;
#ifdef __cplusplus
}
#endif
