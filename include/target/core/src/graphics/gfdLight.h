#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdObject.h"

struct gfdLightConstant_tag
{
    u8 unk0[272];
    s64 pBuffer;
    s32 slot;
    u8 pad_11c[4];
};
SIZE_ASSERT(gfdLightConstant_tag, 288);
OFFSET_ASSERT(gfdLightConstant_tag, unk0, 0);
OFFSET_ASSERT(gfdLightConstant_tag, pBuffer, 272);
OFFSET_ASSERT(gfdLightConstant_tag, slot, 280);

struct gfdLightFrustumCorners_tag
{
    f32 cornerAx;
    f32 cornerAy;
    f32 cornerAz;
    u8 unkc[4];
    f32 cornerBx;
    f32 cornerBy;
    f32 cornerBz;
    u8 unk1c[4];
    f32 cornerCx;
    f32 cornerCy;
    f32 cornerCz;
    u8 unk2c[4];
    f32 cornerDx;
    f32 cornerDy;
    f32 cornerDz;
    u8 unk3c[4];
    f32 cornerEx;
    f32 cornerEy;
    f32 cornerEz;
    u8 unk4c[4];
    f32 cornerFx;
    f32 cornerFy;
    f32 cornerFz;
    u8 unk5c[4];
    f32 cornerGx;
    f32 cornerGy;
    f32 cornerGz;
    u8 unk6c[4];
    f32 cornerHx;
    f32 cornerHy;
    f32 cornerHz;
};
SIZE_ASSERT(gfdLightFrustumCorners_tag, 124);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerAx, 0);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerAy, 4);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerAz, 8);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unkc, 12);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerBx, 16);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerBy, 20);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerBz, 24);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unk1c, 28);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerCx, 32);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerCy, 36);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerCz, 40);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unk2c, 44);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerDx, 48);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerDy, 52);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerDz, 56);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unk3c, 60);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerEx, 64);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerEy, 68);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerEz, 72);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unk4c, 76);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerFx, 80);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerFy, 84);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerFz, 88);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unk5c, 92);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerGx, 96);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerGy, 100);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerGz, 104);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, unk6c, 108);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerHx, 112);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerHy, 116);
OFFSET_ASSERT(gfdLightFrustumCorners_tag, cornerHz, 120);

struct gfdLightInverseMatrix_tag
{
    f32 mAa;
    f32 mAb;
    f32 mAc;
    f32 mAd;
    f32 mBa;
    f32 mBb;
    f32 mBc;
    f32 mBd;
    f32 mCa;
    f32 mCb;
    f32 mCc;
    f32 mCd;
    f32 mDa;
    f32 mDb;
    f32 mDc;
    f32 mDd;
};
SIZE_ASSERT(gfdLightInverseMatrix_tag, 64);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mAa, 0);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mAb, 4);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mAc, 8);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mAd, 12);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mBa, 16);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mBb, 20);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mBc, 24);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mBd, 28);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mCa, 32);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mCb, 36);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mCc, 40);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mCd, 44);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mDa, 48);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mDb, 52);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mDc, 56);
OFFSET_ASSERT(gfdLightInverseMatrix_tag, mDd, 60);

struct gfdLightMatrix_tag
{
    u8 unk0[4];
    f32 mAb;
    f32 mAc;
    f32 mAd;
    f32 mBa;
    f32 mBb;
    f32 mBc;
    f32 mBd;
    f32 mCa;
    f32 mCb;
    f32 mCc;
    f32 mCd;
    f32 mDa;
    f32 mDb;
    f32 mDc;
    f32 mDd;
};
SIZE_ASSERT(gfdLightMatrix_tag, 64);
OFFSET_ASSERT(gfdLightMatrix_tag, unk0, 0);
OFFSET_ASSERT(gfdLightMatrix_tag, mAb, 4);
OFFSET_ASSERT(gfdLightMatrix_tag, mAc, 8);
OFFSET_ASSERT(gfdLightMatrix_tag, mAd, 12);
OFFSET_ASSERT(gfdLightMatrix_tag, mBa, 16);
OFFSET_ASSERT(gfdLightMatrix_tag, mBb, 20);
OFFSET_ASSERT(gfdLightMatrix_tag, mBc, 24);
OFFSET_ASSERT(gfdLightMatrix_tag, mBd, 28);
OFFSET_ASSERT(gfdLightMatrix_tag, mCa, 32);
OFFSET_ASSERT(gfdLightMatrix_tag, mCb, 36);
OFFSET_ASSERT(gfdLightMatrix_tag, mCc, 40);
OFFSET_ASSERT(gfdLightMatrix_tag, mCd, 44);
OFFSET_ASSERT(gfdLightMatrix_tag, mDa, 48);
OFFSET_ASSERT(gfdLightMatrix_tag, mDb, 52);
OFFSET_ASSERT(gfdLightMatrix_tag, mDc, 56);
OFFSET_ASSERT(gfdLightMatrix_tag, mDd, 60);

struct gfdLightObject_tag
{
    u8 unk0[152];
    f32 range;
};
SIZE_ASSERT(gfdLightObject_tag, 156);
OFFSET_ASSERT(gfdLightObject_tag, unk0, 0);
OFFSET_ASSERT(gfdLightObject_tag, range, 152);

struct gfdLightSlot_tag
{
    u8 unk0[8];
    s64 slotKey;
};
SIZE_ASSERT(gfdLightSlot_tag, 16);
OFFSET_ASSERT(gfdLightSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdLightSlot_tag, slotKey, 8);

struct gfdLightState_tag
{
    u8 unk0[148];
    f32 range;
};
SIZE_ASSERT(gfdLightState_tag, 152);
OFFSET_ASSERT(gfdLightState_tag, unk0, 0);
OFFSET_ASSERT(gfdLightState_tag, range, 148);

struct gfdLightViewMatrix_tag
{
    f32 mAa;
    f32 mAb;
    f32 mAc;
    f32 unkc;
    f32 mBa;
    f32 mBb;
    f32 mBc;
    f32 unk1c;
    f32 mCa;
    f32 mCb;
    f32 mCc;
    f32 unk2c;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3c;
};
SIZE_ASSERT(gfdLightViewMatrix_tag, 64);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mAa, 0);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mAb, 4);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mAc, 8);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unkc, 12);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mBa, 16);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mBb, 20);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mBc, 24);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unk1c, 28);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mCa, 32);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mCb, 36);
OFFSET_ASSERT(gfdLightViewMatrix_tag, mCc, 40);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unk2c, 44);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unk30, 48);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unk34, 52);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unk38, 56);
OFFSET_ASSERT(gfdLightViewMatrix_tag, unk3c, 60);

struct gfdLight_tag
{
    gfdObject_tag object;
    _VmathPoint3 position;
    _VmathVector3 direction;
    gfdRGBAFloat_tag ambient;
    gfdRGBAFloat_tag diffuse;
    gfdRGBAFloat_tag specular;
    gfdLightAttenuation_tag attenuation;
    s32 flags;
    s32 type;
    f32 scale;
    f32 alpha;
    gfdReference_tag ref;
    gfdLight_tag *prev;
    gfdLight_tag *next;
    u8 unkb0[16];
};
SIZE_ASSERT(gfdLight_tag, 192);
OFFSET_ASSERT(gfdLight_tag, object, 0);
OFFSET_ASSERT(gfdLight_tag, position, 32);
OFFSET_ASSERT(gfdLight_tag, direction, 48);
OFFSET_ASSERT(gfdLight_tag, ambient, 64);
OFFSET_ASSERT(gfdLight_tag, diffuse, 80);
OFFSET_ASSERT(gfdLight_tag, specular, 96);
OFFSET_ASSERT(gfdLight_tag, attenuation, 112);
OFFSET_ASSERT(gfdLight_tag, flags, 140);
OFFSET_ASSERT(gfdLight_tag, type, 144);
OFFSET_ASSERT(gfdLight_tag, scale, 148);
OFFSET_ASSERT(gfdLight_tag, alpha, 152);
OFFSET_ASSERT(gfdLight_tag, ref, 156);
OFFSET_ASSERT(gfdLight_tag, prev, 160);
OFFSET_ASSERT(gfdLight_tag, next, 168);
OFFSET_ASSERT(gfdLight_tag, unkb0, 176);

struct gfdMeshLightContainer_t
{
    void *array[3];
    gfdReference_tag ref;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdMeshLightContainer_t, 32);
OFFSET_ASSERT(gfdMeshLightContainer_t, array, 0);
OFFSET_ASSERT(gfdMeshLightContainer_t, ref, 24);
OFFSET_ASSERT(gfdMeshLightContainer_t, unk1c, 28);

struct resrcCamInfoMatrix2_tag
{
    s32 m00;
    s32 m01;
    s32 m02;
    s32 m03;
    s32 m10;
    s32 m11;
    s32 m12;
    s32 m13;
    s32 m20;
    s32 m21;
    s32 m22;
    s32 m23;
    s32 m30;
    s32 m31;
    s32 m32;
    s32 m33;
};
SIZE_ASSERT(resrcCamInfoMatrix2_tag, 64);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrix2_tag, m33, 60);

struct resrcCamInfoVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(resrcCamInfoVec3_tag, 12);
OFFSET_ASSERT(resrcCamInfoVec3_tag, x, 0);
OFFSET_ASSERT(resrcCamInfoVec3_tag, y, 4);
OFFSET_ASSERT(resrcCamInfoVec3_tag, z, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdLight_tag *gfdLightCreate(u32 type);
void gfdLightSetAmbientFromElems(gfdLight_tag *pLight, f32 r, f32 g, f32 b, f32 a);
void gfdLightSetDiffuseFromElems(gfdLight_tag *pLight, f32 r, f32 g, f32 b, f32 a);
void gfdLightSetSpecularFromElems(gfdLight_tag *pLight, f32 r, f32 g, f32 b, f32 a);
void gfdLightReleaseDelayed(gfdLight_tag *pLight);
s64 gfdLightRelease(gfdLight_tag *a0);
gfdLight_tag *gfdLightClone(gfdLight_tag *pSrc);
s64 gfdLightGetState(gfdLightSlot_tag *a0);
void gfdLightSetNode(gfdLight_tag *pLight, gfdNode_tag *pNode);
void gfdLightEnable(gfdLight_tag *pLight, char enable);
char gfdLightGetEnable(gfdLight_tag *pLight);
void gfdLightBind(u32 prio, u32 index, gfdLight_tag *pLight);
__n128 gfdLightCopy(gfdLight_tag *a0, gfdLight_tag *a1);
void gfdLightUploadConstant(s64 a0, gfdLightConstant_tag *a1);
void gfdLightSetCulled(gfdLight_tag *pLight, char cull);
s64 gfdLightSetAmbient(gfdLight_tag *a0, gfdRGBAFloat_tag *a1);
s64 gfdLightSetDirection_0(gfdLight_tag *a0, _VmathVector3 *a1);
s64 gfdLightSetDiffuse(gfdLight_tag *a0, gfdRGBAFloat_tag *a1);
s64 gfdLightSetSpecular(gfdLight_tag *a0, gfdRGBAFloat_tag *a1);
void gfdLightSetDirectionFromElems(gfdLight_tag *pLight, f32 x, f32 y, f32 z);
void gfdLightSetRange(gfdLightState_tag *a0, f32 a1);
void gfdLightSetAlpha(gfdLightObject_tag *a0, f32 a1);
gfdLight_tag *gfdLightStreamRead(gfdStream_tag *pStream);
s64 gfdLightStreamWrite(gfdStream_tag *a0, gfdLight_tag *a1);
void gfdLightInvertMatrix(gfdLightInverseMatrix_tag *a0, gfdLightMatrix_tag *a1);
void gfdLightMultiplyMatrix(gfdLightInverseMatrix_tag *a0, gfdLightInverseMatrix_tag *a1, gfdLightMatrix_tag *a2);
void gfdLightMakeShadowMapLiSPSM(f32 *a0, resrcCamInfoMatrix2_tag *a1, f32 *a2, resrcCamInfoVec3_tag *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
f32 gfdLightComputeFrustumCorners(gfdLightFrustumCorners_tag *a0, gfdLightViewMatrix_tag *a1, f32 a2, f32 a3, f32 a4, f32 a5);
u32 gfdLightAddRef(gfdLight_tag *pLight);
gfdMeshLightContainer_t *gfdLightContainerCreate(void);
s64 gfdLightContainerRelease(gfdMeshLightContainer_t *a0);
void gfdLightContainerSet(gfdMeshLightContainer_t *pContainer, u32 index, gfdLight_tag *pLight);
gfdLight_tag *gfdLightContainerGet(s64 a0, u32 a1);
void gfdLightDestroy(gfdLight_tag *pLight);
#ifdef __cplusplus
}
#endif
