#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLBehaviorState_tag
{
    u8 unk0[24];
    s64 pParticleParams;
};
SIZE_ASSERT(gfdEPLBehaviorState_tag, 32);
OFFSET_ASSERT(gfdEPLBehaviorState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBehaviorState_tag, pParticleParams, 24);

struct gfdEPLParticleParams_tag
{
    f32 vecAx;
    f32 vecBx;
    f32 vecCx;
    f32 vecDx;
    f32 vecAy;
    f32 vecBy;
    f32 vecCy;
    f32 vecDy;
    f32 vecAz;
    f32 vecBz;
    f32 vecCz;
    f32 vecDz;
    f32 basePosX;
    f32 basePosY;
    f32 basePosZ;
    f32 basePosW;
    f32 emitLimit;
    f32 emitBase;
    f32 emitRate;
    u8 unk4c[276];
    f32 startSpeed;
    u8 unk164[12];
    f32 rndMinA;
    f32 rndMinB;
    f32 rndRangeB;
    f32 rndMinC;
    f32 rndRangeC;
    f32 rndMinD;
    f32 rndRangeD;
    f32 rndMinE;
    f32 rndRangeE;
    f32 rndMinF;
    f32 rndRangeF;
};
SIZE_ASSERT(gfdEPLParticleParams_tag, 412);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecAx, 0);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecBx, 4);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecCx, 8);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecDx, 12);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecAy, 16);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecBy, 20);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecCy, 24);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecDy, 28);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecAz, 32);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecBz, 36);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecCz, 40);
OFFSET_ASSERT(gfdEPLParticleParams_tag, vecDz, 44);
OFFSET_ASSERT(gfdEPLParticleParams_tag, basePosX, 48);
OFFSET_ASSERT(gfdEPLParticleParams_tag, basePosY, 52);
OFFSET_ASSERT(gfdEPLParticleParams_tag, basePosZ, 56);
OFFSET_ASSERT(gfdEPLParticleParams_tag, basePosW, 60);
OFFSET_ASSERT(gfdEPLParticleParams_tag, emitLimit, 64);
OFFSET_ASSERT(gfdEPLParticleParams_tag, emitBase, 68);
OFFSET_ASSERT(gfdEPLParticleParams_tag, emitRate, 72);
OFFSET_ASSERT(gfdEPLParticleParams_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLParticleParams_tag, startSpeed, 352);
OFFSET_ASSERT(gfdEPLParticleParams_tag, unk164, 356);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndMinA, 368);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndMinB, 372);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndRangeB, 376);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndMinC, 380);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndRangeC, 384);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndMinD, 388);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndRangeD, 392);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndMinE, 396);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndRangeE, 400);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndMinF, 404);
OFFSET_ASSERT(gfdEPLParticleParams_tag, rndRangeF, 408);

struct gfdEPLParticle_tag
{
    s32 type;
    s32 number;
    s32 rgba;
    u8 unkc[4];
    gfdEPLParticle_tag_10_t *behavior;
    gfdEPLParticle_tag_18_t *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    gfdEPLParticle_tag_40_t *params;
};
SIZE_ASSERT(gfdEPLParticle_tag, 72);
OFFSET_ASSERT(gfdEPLParticle_tag, type, 0);
OFFSET_ASSERT(gfdEPLParticle_tag, number, 4);
OFFSET_ASSERT(gfdEPLParticle_tag, rgba, 8);
OFFSET_ASSERT(gfdEPLParticle_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLParticle_tag, behavior, 16);
OFFSET_ASSERT(gfdEPLParticle_tag, material, 24);
OFFSET_ASSERT(gfdEPLParticle_tag, vertexBuffer, 32);
OFFSET_ASSERT(gfdEPLParticle_tag, command, 40);
OFFSET_ASSERT(gfdEPLParticle_tag, jobData, 56);
OFFSET_ASSERT(gfdEPLParticle_tag, params, 64);

struct gfdEPLParticle_tag_10_t
{
    u8 unk0[56];
    gfdEPLParticle_tag_10_t_38_t *pBehavior;
};
SIZE_ASSERT(gfdEPLParticle_tag_10_t, 64);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t, pBehavior, 56);

struct gfdEPLParticle_tag_10_t_38_t
{
    u8 unk0[196];
    s32 tableIndex;
};
SIZE_ASSERT(gfdEPLParticle_tag_10_t_38_t, 200);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t_38_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_10_t_38_t, tableIndex, 196);

struct gfdEPLParticle_tag_18_t
{
    s64 assetSize;
    gfdEPLParticle_tag_18_t_8_t *pMaterialData;
};
SIZE_ASSERT(gfdEPLParticle_tag_18_t, 16);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t, assetSize, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t, pMaterialData, 8);

struct gfdEPLParticle_tag_18_t_8_t
{
    u8 unk0[16];
    gfdEPLParticle_tag_18_t_8_t_10_t *unk10;
};
SIZE_ASSERT(gfdEPLParticle_tag_18_t_8_t, 24);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t, unk10, 16);

struct gfdEPLParticle_tag_18_t_8_t_10_t
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(gfdEPLParticle_tag_18_t_8_t_10_t, 32);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_18_t_8_t_10_t, unk18, 24);

struct gfdEPLParticle_tag_40_t
{
    gfdEPLParticle_tag_40_t_0_t *pParams;
};
SIZE_ASSERT(gfdEPLParticle_tag_40_t, 8);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t, pParams, 0);

struct gfdEPLParticle_tag_40_t_0_t
{
    u8 unk0[348];
    s32 dirty;
};
SIZE_ASSERT(gfdEPLParticle_tag_40_t_0_t, 352);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdEPLParticle_tag_40_t_0_t, dirty, 348);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLParticleRelease(gfdEPLParticle_tag *pParticle);
gfdEPLParticle_tag *gfdEPLParticleClone(gfdEPLParticle_tag *pSrc);
s64 gfdEPLParticleCreateResource(gfdEPLParticle_tag *a0);
void gfdEPLParticleUpdate(gfdEPLParticle_tag *pParticle, f32 deltaTime);
void gfdEPLParticleRender(u32 prioGrp, gfdEPLParticle_tag *pParticle);
void gfdEPLParticleSetTransform(gfdEPLParticle_tag *pParticle, _VmathMatrix4 *pMat);
void gfdEPLParticleSetScale(gfdEPLParticle_tag *pParticle, _VmathVector3 *pScl);
void gfdEPLParticleSetColor(gfdEPLParticle_tag *pParticle, u32 color);
void gfdEPLParticleReset(gfdEPLParticle_tag *pParticle);
u32 gfdEPLParticleGetTypeMax(void);
char *gfdEPLParticleGetName(u32 type);
void gfdEPLParticleSetAsset(gfdEPLParticle_tag *pParticle, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLParticleGetAsset(gfdEPLParticle_tag *pParticle, u32 slot);
gfdEPLParticle_tag *gfdEPLParticleStreamRead(gfdStream_tag *pStream);
s32 gfdEPLParticleStreamWrite(gfdStream_tag *pStream, gfdEPLParticle_tag *pParticle);
void gfdEPLParticleSetParameter(gfdEPLParticle_tag *pParticle, void *pParams);
void *gfdEPLParticleGetParameter(gfdEPLParticle_tag *pParticle);
void gfdEPLParticleApplyKey(gfdEPLParticle_tag *pParticle, gfdKeyTrack_tag *pKey);
void gfdEPLParticleSetDirty(gfdEPLParticle_tag *pParticle);
void gfdEPLEmitterUpdateSpawn(gfdEmitterState_tag *a0, f32 a1);
f32 gfdEmitterScaleParams(gfdEmitterScale_tag *a0, f32 a1);
void gfdEPLBehaviorInitParticle(gfdEPLBehaviorState_tag *a1, u32 index, f32 life);
void gfdEPLParticleInit(gfdEplMatrixIn_tag *a0, gfdEPLParticleParams_tag *a1, u32 *a2, f32 a3);
#ifdef __cplusplus
}
#endif
