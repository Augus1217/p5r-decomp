#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct gfdEPLObjectParticleCreateArgs_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 maxCount; ///< 0x4
    f32 rotX; ///< 0x8
    f32 rotY; ///< 0xC
    f32 rotZ; ///< 0x10
    u8 unk14[12]; ///< 0x14
} gfdEPLObjectParticleCreateArgs;
SIZE_ASSERT(gfdEPLObjectParticleCreateArgs, 32);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, flags, 0);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, unk1, 1);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, maxCount, 4);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, rotX, 8);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, rotY, 12);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, rotZ, 16);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs, unk14, 20);

/// Size 0x8.
typedef struct gfdEPLObjectParticleMeshHandle_tag
{
    gfdMesh *pMesh; ///< 0x0
} gfdEPLObjectParticleMeshHandle;
SIZE_ASSERT(gfdEPLObjectParticleMeshHandle, 8);
OFFSET_ASSERT(gfdEPLObjectParticleMeshHandle, pMesh, 0);

/// Size 0x30.
typedef struct gfdEPLObjectParticleRef_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pObject; ///< 0x28
} gfdEPLObjectParticleRef;
SIZE_ASSERT(gfdEPLObjectParticleRef, 48);
OFFSET_ASSERT(gfdEPLObjectParticleRef, unk0, 0);
OFFSET_ASSERT(gfdEPLObjectParticleRef, pObject, 40);

/// Size 0x40.
typedef struct gfdEPLObjectParticle_tag
{
    s32 type; ///< 0x0
    s32 number; ///< 0x4
    f32 scale; ///< 0x8
    s32 rgba; ///< 0xC
    gfdEPLObjectParticle_tag_10_t *behavior; ///< 0x10
    gfdEPLObjectParticle_tag_18_t *material; ///< 0x18
    gfdEPLObjectParticle_tag_20_t *parts; ///< 0x20
    gfdEPLObjectParticle_tag_28_t *params; ///< 0x28
    s32 dirty; ///< 0x30
    u8 unk34[12]; ///< 0x34
} gfdEPLObjectParticle;
SIZE_ASSERT(gfdEPLObjectParticle, 64);
OFFSET_ASSERT(gfdEPLObjectParticle, type, 0);
OFFSET_ASSERT(gfdEPLObjectParticle, number, 4);
OFFSET_ASSERT(gfdEPLObjectParticle, scale, 8);
OFFSET_ASSERT(gfdEPLObjectParticle, rgba, 12);
OFFSET_ASSERT(gfdEPLObjectParticle, behavior, 16);
OFFSET_ASSERT(gfdEPLObjectParticle, material, 24);
OFFSET_ASSERT(gfdEPLObjectParticle, parts, 32);
OFFSET_ASSERT(gfdEPLObjectParticle, params, 40);
OFFSET_ASSERT(gfdEPLObjectParticle, dirty, 48);
OFFSET_ASSERT(gfdEPLObjectParticle, unk34, 52);

/// Size 0x30.
struct gfdEPLObjectParticle_tag_10_t
{
    u8 unk0[8]; ///< 0x0
    s32 type; ///< 0x8
    u8 unkc[16]; ///< 0xC
    u32 randState; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pData; ///< 0x28
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_10_t, 48);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, type, 8);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, unkc, 12);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, randState, 28);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, unk20, 32);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, pData, 40);

/// Size 0x10.
struct gfdEPLObjectParticle_tag_18_t
{
    s64 pAsset; ///< 0x0
    s64 pSource; ///< 0x8
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_18_t, 16);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_18_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_18_t, pSource, 8);

/// Size 0x88.
struct gfdEPLObjectParticle_tag_20_t
{
    u8 unk0[32]; ///< 0x0
    s64 pNode; ///< 0x20
    gfdEPLObjectParticleMeshHandle meshHandle; ///< 0x28
    s32 unk30; ///< 0x30
    s32 unk34; ///< 0x34
    s32 unk38; ///< 0x38
    s32 unk3c; ///< 0x3C
    f32 unk40; ///< 0x40
    f32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s64 unk58; ///< 0x58
    u8 unk60[16]; ///< 0x60
    f32 unk70; ///< 0x70
    f32 unk74; ///< 0x74
    u8 unk78[8]; ///< 0x78
    s64 unk80; ///< 0x80
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_20_t, 136);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk0, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, pNode, 32);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, meshHandle, 40);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk30, 48);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk34, 52);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk38, 56);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk3c, 60);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk40, 64);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk44, 68);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk48, 72);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk4c, 76);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk58, 88);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk60, 96);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk70, 112);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk74, 116);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk78, 120);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk80, 128);

/// Size 0x8.
struct gfdEPLObjectParticle_tag_28_t
{
    gfdEPLObjectParticleCreateArgs *pParams; ///< 0x0
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_28_t, 8);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_28_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLObjectParticle *gfdEPLObjectParticleCreate(u32 behaviorType, gfdEPLObjectParticleCreateArgs *pArgs);
gfdEPLObjectParticle *gfdEPLObjectParticleAlloc(u32 type, gfdEPLObjectParticleCreateArgs *pArgs);
void gfdEPLObjectParticleRelease(gfdEPLObjectParticle *pObjParticle);
void gfdEPLObjectParticleReleasePartsHandle(gfdEPLObjectParticle *pObjParticle);
gfdEPLObjectParticle *gfdEPLObjectParticleClone(gfdEPLObjectParticle *pSrc);
s64 gfdEPLObjectParticleCreatePartsHandle(gfdEPLObjectParticle *a0);
s64 gfdEPLObjectParticleUpdate(gfdEPLObjectParticle *a1, long double a2);
u32 gfdEPLObjectParticleCalcColor(gfdCurve4 *curve, s32 seed, s32 index, f32 time, f32 life);
void gfdEPLObjectParticleRender(u32 prioGrp, gfdEPLObjectParticle *pObjParticle);
void gfdEPLObjectParticleSetTransform(gfdEPLObjectParticle *pObjParticle, _VmathMatrix4 *pMat);
void gfdEPLObjectParticleSetScale(gfdEPLObjectParticle *pObjParticle, _VmathVector3 *pScl);
void gfdEPLObjectParticleSetColor(gfdEPLObjectParticle *pObjParticle, u32 color);
void gfdEPLObjectParticleReset(gfdEPLObjectParticle *pObjParticle);
u32 gfdEPLObjectParticleGetTypeMax(void);
char *gfdEPLObjectParticleGetName(u32 type);
void gfdEPLObjectParticleSetAsset(gfdEPLObjectParticle *pObjParticle, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLObjectParticleGetAsset(gfdEPLObjectParticle *pObjParticle, u32 slot);
gfdEPLObjectParticle *gfdEPLObjectParticleStreamRead(gfdStream *a0);
s64 gfdEPLObjectParticleStreamWrite(gfdStream *a0, gfdEPLObjectParticle *a1);
void gfdEPLObjectParticleSetParameter(gfdEPLObjectParticle *pObjParticle, void *pParams);
s64 gfdEPLObjectParticleGetParamWord(gfdEPLObjectParticleRef *a0);
void gfdEPLObjectParticleApplyKey(gfdEPLObjectParticle *pObjParticle, gfdKeyTrack *pKey);
void gfdEPLObjectParticleSetDirty(gfdEPLObjectParticle *pObjParticle);
#ifdef __cplusplus
}
#endif
