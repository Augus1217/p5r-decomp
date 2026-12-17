#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLObjectParticleCreateArgs_tag
{
    u8 flags;
    u8 unk1[3];
    s32 maxCount;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk14[4];
};
SIZE_ASSERT(gfdEPLObjectParticleCreateArgs_tag, 24);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, flags, 0);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, maxCount, 4);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, rotX, 8);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, rotY, 12);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, rotZ, 16);
OFFSET_ASSERT(gfdEPLObjectParticleCreateArgs_tag, unk14, 20);

struct gfdEPLObjectParticleRef_tag
{
    u8 unk0[40];
    s64 pObject;
};
SIZE_ASSERT(gfdEPLObjectParticleRef_tag, 48);
OFFSET_ASSERT(gfdEPLObjectParticleRef_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLObjectParticleRef_tag, pObject, 40);

struct gfdEPLObjectParticle_tag
{
    s32 type;
    s32 number;
    f32 scale;
    s32 rgba;
    gfdEPLObjectParticle_tag_10_t *behavior;
    gfdEPLObjectParticle_tag_18_t *material;
    gfdEPLObjectParticle_tag_20_t *parts;
    gfdEPLObjectParticle_tag_28_t *params;
    s32 dirty;
    u8 unk34[12];
};
SIZE_ASSERT(gfdEPLObjectParticle_tag, 64);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, type, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, number, 4);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, scale, 8);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, rgba, 12);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, behavior, 16);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, material, 24);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, parts, 32);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, params, 40);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, dirty, 48);
OFFSET_ASSERT(gfdEPLObjectParticle_tag, unk34, 52);

struct gfdEPLObjectParticle_tag_10_t
{
    u8 unk0[8];
    s32 type;
    u8 unkc[28];
    s64 pData;
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_10_t, 48);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, type, 8);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, unkc, 12);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_10_t, pData, 40);

struct gfdEPLObjectParticle_tag_18_t
{
    s64 pAsset;
    s64 pSource;
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_18_t, 16);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_18_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_18_t, pSource, 8);

struct gfdEPLObjectParticle_tag_20_t
{
    u8 unk0[32];
    s64 pNode;
    u8 unk28[8];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3c;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 unk4c[12];
    s64 unk58;
    u8 unk60[16];
    f32 unk70;
    f32 unk74;
    u8 unk78[8];
    s64 unk80;
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_20_t, 136);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk0, 0);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, pNode, 32);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_20_t, unk28, 40);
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

struct gfdEPLObjectParticle_tag_28_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLObjectParticle_tag_28_t, 8);
OFFSET_ASSERT(gfdEPLObjectParticle_tag_28_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEPLObjectParticleCreate(s64 a1, s64 a1_);
gfdEPLObjectParticle_tag *gfdEPLObjectParticleAlloc(u32 type, gfdEPLObjectParticleCreateArgs_tag *a1);
void gfdEPLObjectParticleRelease(gfdEPLObjectParticle_tag *pObjParticle);
void gfdEPLObjectParticleReleasePartsHandle(gfdEPLObjectParticle_tag *pObjParticle);
gfdEPLObjectParticle_tag *gfdEPLObjectParticleClone(gfdEPLObjectParticle_tag *pSrc);
s64 gfdEPLObjectParticleCreatePartsHandle(gfdEPLObjectParticle_tag *a0);
s64 gfdEPLObjectParticleUpdate(gfdEPLObjectParticle_tag *a1, long double a1_);
u32 gfdEPLObjectParticleCalcColor(gfdCurve4_tag *curve, s32 seed, s32 index, f32 time, f32 life);
void gfdEPLObjectParticleRender(u32 prioGrp, gfdEPLObjectParticle_tag *pObjParticle);
void gfdEPLObjectParticleSetTransform(gfdEPLObjectParticle_tag *pObjParticle, _VmathMatrix4 *pMat);
void gfdEPLObjectParticleSetScale(gfdEPLObjectParticle_tag *pObjParticle, _VmathVector3 *pScl);
void gfdEPLObjectParticleSetColor(gfdEPLObjectParticle_tag *pObjParticle, u32 color);
void gfdEPLObjectParticleReset(gfdEPLObjectParticle_tag *pObjParticle);
u32 gfdEPLObjectParticleGetTypeMax(void);
char *gfdEPLObjectParticleGetName(u32 type);
void gfdEPLObjectParticleSetAsset(gfdEPLObjectParticle_tag *pObjParticle, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLObjectParticleGetAsset(gfdEPLObjectParticle_tag *pObjParticle, u32 slot);
gfdEPLObjectParticle_tag *gfdEPLObjectParticleStreamRead(gfdStream_tag *a0);
s64 gfdEPLObjectParticleStreamWrite(gfdStream_tag *a0, gfdEPLObjectParticle_tag *a1);
void gfdEPLObjectParticleSetParameter(gfdEPLObjectParticle_tag *pObjParticle, void *pParams);
s64 gfdEPLObjectParticleGetParamWord(gfdEPLObjectParticleRef_tag *a0);
void gfdEPLObjectParticleApplyKey(gfdEPLObjectParticle_tag *pObjParticle, gfdKeyTrack_tag *pKey);
void gfdEPLObjectParticleSetDirty(gfdEPLObjectParticle_tag *pObjParticle);
#ifdef __cplusplus
}
#endif
