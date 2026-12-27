#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdObject.h"

/// Size 0x120.
typedef struct gfdLightConstant_tag
{
    u8 unk0[256]; ///< 0x0
    __int128 defaultValue; ///< 0x100
    s64 pBuffer; ///< 0x110
    s32 slot; ///< 0x118
    u8 pad_11c[4]; ///< 0x11C
} gfdLightConstant;
SIZE_ASSERT(gfdLightConstant, 288);
OFFSET_ASSERT(gfdLightConstant, unk0, 0);
OFFSET_ASSERT(gfdLightConstant, defaultValue, 256);
OFFSET_ASSERT(gfdLightConstant, pBuffer, 272);
OFFSET_ASSERT(gfdLightConstant, slot, 280);

/// Size 0x7C.
typedef struct gfdLightFrustumCorners_tag
{
    f32 cornerAx; ///< 0x0
    f32 cornerAy; ///< 0x4
    f32 cornerAz; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 cornerBx; ///< 0x10
    f32 cornerBy; ///< 0x14
    f32 cornerBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 cornerCx; ///< 0x20
    f32 cornerCy; ///< 0x24
    f32 cornerCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 cornerDx; ///< 0x30
    f32 cornerDy; ///< 0x34
    f32 cornerDz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 cornerEx; ///< 0x40
    f32 cornerEy; ///< 0x44
    f32 cornerEz; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 cornerFx; ///< 0x50
    f32 cornerFy; ///< 0x54
    f32 cornerFz; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 cornerGx; ///< 0x60
    f32 cornerGy; ///< 0x64
    f32 cornerGz; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 cornerHx; ///< 0x70
    f32 cornerHy; ///< 0x74
    f32 cornerHz; ///< 0x78
} gfdLightFrustumCorners;
SIZE_ASSERT(gfdLightFrustumCorners, 124);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerAx, 0);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerAy, 4);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerAz, 8);
OFFSET_ASSERT(gfdLightFrustumCorners, unkc, 12);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerBx, 16);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerBy, 20);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerBz, 24);
OFFSET_ASSERT(gfdLightFrustumCorners, unk1c, 28);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerCx, 32);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerCy, 36);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerCz, 40);
OFFSET_ASSERT(gfdLightFrustumCorners, unk2c, 44);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerDx, 48);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerDy, 52);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerDz, 56);
OFFSET_ASSERT(gfdLightFrustumCorners, unk3c, 60);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerEx, 64);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerEy, 68);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerEz, 72);
OFFSET_ASSERT(gfdLightFrustumCorners, unk4c, 76);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerFx, 80);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerFy, 84);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerFz, 88);
OFFSET_ASSERT(gfdLightFrustumCorners, unk5c, 92);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerGx, 96);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerGy, 100);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerGz, 104);
OFFSET_ASSERT(gfdLightFrustumCorners, unk6c, 108);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerHx, 112);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerHy, 116);
OFFSET_ASSERT(gfdLightFrustumCorners, cornerHz, 120);

/// Size 0x40.
typedef struct gfdLightInverseMatrix_tag
{
    f32 mAa; ///< 0x0
    f32 mAb; ///< 0x4
    f32 mAc; ///< 0x8
    f32 mAd; ///< 0xC
    f32 mBa; ///< 0x10
    f32 mBb; ///< 0x14
    f32 mBc; ///< 0x18
    f32 mBd; ///< 0x1C
    f32 mCa; ///< 0x20
    f32 mCb; ///< 0x24
    f32 mCc; ///< 0x28
    f32 mCd; ///< 0x2C
    f32 mDa; ///< 0x30
    f32 mDb; ///< 0x34
    f32 mDc; ///< 0x38
    f32 mDd; ///< 0x3C
} gfdLightInverseMatrix;
SIZE_ASSERT(gfdLightInverseMatrix, 64);
OFFSET_ASSERT(gfdLightInverseMatrix, mAa, 0);
OFFSET_ASSERT(gfdLightInverseMatrix, mAb, 4);
OFFSET_ASSERT(gfdLightInverseMatrix, mAc, 8);
OFFSET_ASSERT(gfdLightInverseMatrix, mAd, 12);
OFFSET_ASSERT(gfdLightInverseMatrix, mBa, 16);
OFFSET_ASSERT(gfdLightInverseMatrix, mBb, 20);
OFFSET_ASSERT(gfdLightInverseMatrix, mBc, 24);
OFFSET_ASSERT(gfdLightInverseMatrix, mBd, 28);
OFFSET_ASSERT(gfdLightInverseMatrix, mCa, 32);
OFFSET_ASSERT(gfdLightInverseMatrix, mCb, 36);
OFFSET_ASSERT(gfdLightInverseMatrix, mCc, 40);
OFFSET_ASSERT(gfdLightInverseMatrix, mCd, 44);
OFFSET_ASSERT(gfdLightInverseMatrix, mDa, 48);
OFFSET_ASSERT(gfdLightInverseMatrix, mDb, 52);
OFFSET_ASSERT(gfdLightInverseMatrix, mDc, 56);
OFFSET_ASSERT(gfdLightInverseMatrix, mDd, 60);

/// Size 0x40.
typedef struct gfdLightMatrix_tag
{
    f32 mAa; ///< 0x0
    f32 mAb; ///< 0x4
    f32 mAc; ///< 0x8
    f32 mAd; ///< 0xC
    f32 mBa; ///< 0x10
    f32 mBb; ///< 0x14
    f32 mBc; ///< 0x18
    f32 mBd; ///< 0x1C
    f32 mCa; ///< 0x20
    f32 mCb; ///< 0x24
    f32 mCc; ///< 0x28
    f32 mCd; ///< 0x2C
    f32 mDa; ///< 0x30
    f32 mDb; ///< 0x34
    f32 mDc; ///< 0x38
    f32 mDd; ///< 0x3C
} gfdLightMatrix;
SIZE_ASSERT(gfdLightMatrix, 64);
OFFSET_ASSERT(gfdLightMatrix, mAa, 0);
OFFSET_ASSERT(gfdLightMatrix, mAb, 4);
OFFSET_ASSERT(gfdLightMatrix, mAc, 8);
OFFSET_ASSERT(gfdLightMatrix, mAd, 12);
OFFSET_ASSERT(gfdLightMatrix, mBa, 16);
OFFSET_ASSERT(gfdLightMatrix, mBb, 20);
OFFSET_ASSERT(gfdLightMatrix, mBc, 24);
OFFSET_ASSERT(gfdLightMatrix, mBd, 28);
OFFSET_ASSERT(gfdLightMatrix, mCa, 32);
OFFSET_ASSERT(gfdLightMatrix, mCb, 36);
OFFSET_ASSERT(gfdLightMatrix, mCc, 40);
OFFSET_ASSERT(gfdLightMatrix, mCd, 44);
OFFSET_ASSERT(gfdLightMatrix, mDa, 48);
OFFSET_ASSERT(gfdLightMatrix, mDb, 52);
OFFSET_ASSERT(gfdLightMatrix, mDc, 56);
OFFSET_ASSERT(gfdLightMatrix, mDd, 60);

/// Size 0x9C.
typedef struct gfdLightObject_tag
{
    u8 unk0[152]; ///< 0x0
    f32 range; ///< 0x98
} gfdLightObject;
SIZE_ASSERT(gfdLightObject, 156);
OFFSET_ASSERT(gfdLightObject, unk0, 0);
OFFSET_ASSERT(gfdLightObject, range, 152);

/// Size 0x10.
typedef struct gfdLightSlot_tag
{
    f32 effectValue; ///< 0x0
    f32 value; ///< 0x4
    s64 slotKey; ///< 0x8
} gfdLightSlot;
SIZE_ASSERT(gfdLightSlot, 16);
OFFSET_ASSERT(gfdLightSlot, effectValue, 0);
OFFSET_ASSERT(gfdLightSlot, value, 4);
OFFSET_ASSERT(gfdLightSlot, slotKey, 8);

/// Size 0x98.
typedef struct gfdLightState_tag
{
    u8 unk0[148]; ///< 0x0
    f32 range; ///< 0x94
} gfdLightState;
SIZE_ASSERT(gfdLightState, 152);
OFFSET_ASSERT(gfdLightState, unk0, 0);
OFFSET_ASSERT(gfdLightState, range, 148);

/// Size 0x40.
typedef struct gfdLightViewMatrix_tag
{
    f32 mAa; ///< 0x0
    f32 mAb; ///< 0x4
    f32 mAc; ///< 0x8
    f32 unkc; ///< 0xC
    f32 mBa; ///< 0x10
    f32 mBb; ///< 0x14
    f32 mBc; ///< 0x18
    f32 unk1c; ///< 0x1C
    f32 mCa; ///< 0x20
    f32 mCb; ///< 0x24
    f32 mCc; ///< 0x28
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    f32 unk3c; ///< 0x3C
} gfdLightViewMatrix;
SIZE_ASSERT(gfdLightViewMatrix, 64);
OFFSET_ASSERT(gfdLightViewMatrix, mAa, 0);
OFFSET_ASSERT(gfdLightViewMatrix, mAb, 4);
OFFSET_ASSERT(gfdLightViewMatrix, mAc, 8);
OFFSET_ASSERT(gfdLightViewMatrix, unkc, 12);
OFFSET_ASSERT(gfdLightViewMatrix, mBa, 16);
OFFSET_ASSERT(gfdLightViewMatrix, mBb, 20);
OFFSET_ASSERT(gfdLightViewMatrix, mBc, 24);
OFFSET_ASSERT(gfdLightViewMatrix, unk1c, 28);
OFFSET_ASSERT(gfdLightViewMatrix, mCa, 32);
OFFSET_ASSERT(gfdLightViewMatrix, mCb, 36);
OFFSET_ASSERT(gfdLightViewMatrix, mCc, 40);
OFFSET_ASSERT(gfdLightViewMatrix, unk2c, 44);
OFFSET_ASSERT(gfdLightViewMatrix, unk30, 48);
OFFSET_ASSERT(gfdLightViewMatrix, unk34, 52);
OFFSET_ASSERT(gfdLightViewMatrix, unk38, 56);
OFFSET_ASSERT(gfdLightViewMatrix, unk3c, 60);

/// Size 0xC0.
typedef struct gfdLight_tag
{
    gfdObject object; ///< 0x0
    _VmathPoint3 position; ///< 0x20
    _VmathVector3 direction; ///< 0x30
    gfdRGBAFloat ambient; ///< 0x40
    gfdRGBAFloat diffuse; ///< 0x50
    gfdRGBAFloat specular; ///< 0x60
    gfdLightAttenuation attenuation; ///< 0x70
    s32 flags; ///< 0x8C
    s32 type; ///< 0x90
    f32 scale; ///< 0x94
    f32 alpha; ///< 0x98
    gfdReference ref; ///< 0x9C
    gfdLight *prev; ///< 0xA0
    gfdLight *next; ///< 0xA8
    gfdLight *pShadowHead; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
} gfdLight;
SIZE_ASSERT(gfdLight, 192);
OFFSET_ASSERT(gfdLight, object, 0);
OFFSET_ASSERT(gfdLight, position, 32);
OFFSET_ASSERT(gfdLight, direction, 48);
OFFSET_ASSERT(gfdLight, ambient, 64);
OFFSET_ASSERT(gfdLight, diffuse, 80);
OFFSET_ASSERT(gfdLight, specular, 96);
OFFSET_ASSERT(gfdLight, attenuation, 112);
OFFSET_ASSERT(gfdLight, flags, 140);
OFFSET_ASSERT(gfdLight, type, 144);
OFFSET_ASSERT(gfdLight, scale, 148);
OFFSET_ASSERT(gfdLight, alpha, 152);
OFFSET_ASSERT(gfdLight, ref, 156);
OFFSET_ASSERT(gfdLight, prev, 160);
OFFSET_ASSERT(gfdLight, next, 168);
OFFSET_ASSERT(gfdLight, pShadowHead, 176);
OFFSET_ASSERT(gfdLight, unkb8, 184);

/// Size 0x20.
struct gfdMeshLightContainer_t
{
    void *array[3]; ///< 0x0
    gfdReference ref; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
};
SIZE_ASSERT(gfdMeshLightContainer_t, 32);
OFFSET_ASSERT(gfdMeshLightContainer_t, array, 0);
OFFSET_ASSERT(gfdMeshLightContainer_t, ref, 24);
OFFSET_ASSERT(gfdMeshLightContainer_t, unk1c, 28);

/// Size 0x40.
typedef struct resrcCamInfoMatrix2_tag
{
    s32 m00; ///< 0x0
    s32 m01; ///< 0x4
    s32 m02; ///< 0x8
    s32 m03; ///< 0xC
    s32 m10; ///< 0x10
    s32 m11; ///< 0x14
    s32 m12; ///< 0x18
    s32 m13; ///< 0x1C
    s32 m20; ///< 0x20
    s32 m21; ///< 0x24
    s32 m22; ///< 0x28
    s32 m23; ///< 0x2C
    s32 m30; ///< 0x30
    s32 m31; ///< 0x34
    s32 m32; ///< 0x38
    s32 m33; ///< 0x3C
} resrcCamInfoMatrix2;
SIZE_ASSERT(resrcCamInfoMatrix2, 64);
OFFSET_ASSERT(resrcCamInfoMatrix2, m00, 0);
OFFSET_ASSERT(resrcCamInfoMatrix2, m01, 4);
OFFSET_ASSERT(resrcCamInfoMatrix2, m02, 8);
OFFSET_ASSERT(resrcCamInfoMatrix2, m03, 12);
OFFSET_ASSERT(resrcCamInfoMatrix2, m10, 16);
OFFSET_ASSERT(resrcCamInfoMatrix2, m11, 20);
OFFSET_ASSERT(resrcCamInfoMatrix2, m12, 24);
OFFSET_ASSERT(resrcCamInfoMatrix2, m13, 28);
OFFSET_ASSERT(resrcCamInfoMatrix2, m20, 32);
OFFSET_ASSERT(resrcCamInfoMatrix2, m21, 36);
OFFSET_ASSERT(resrcCamInfoMatrix2, m22, 40);
OFFSET_ASSERT(resrcCamInfoMatrix2, m23, 44);
OFFSET_ASSERT(resrcCamInfoMatrix2, m30, 48);
OFFSET_ASSERT(resrcCamInfoMatrix2, m31, 52);
OFFSET_ASSERT(resrcCamInfoMatrix2, m32, 56);
OFFSET_ASSERT(resrcCamInfoMatrix2, m33, 60);

/// Size 0xC.
typedef struct resrcCamInfoVec3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} resrcCamInfoVec3;
SIZE_ASSERT(resrcCamInfoVec3, 12);
OFFSET_ASSERT(resrcCamInfoVec3, x, 0);
OFFSET_ASSERT(resrcCamInfoVec3, y, 4);
OFFSET_ASSERT(resrcCamInfoVec3, z, 8);

#ifdef __cplusplus
extern "C" {
#endif
gfdLight *gfdLightCreate(u32 type);
void gfdLightSetAmbientFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a);
void gfdLightSetDiffuseFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a);
void gfdLightSetSpecularFromElems(gfdLight *pLight, f32 r, f32 g, f32 b, f32 a);
void gfdLightReleaseDelayed(gfdLight *pLight);
s64 gfdLightRelease(gfdLight *a0);
gfdLight *gfdLightClone(gfdLight *pSrc);
s64 gfdLightGetState(gfdLightSlot *pSlot);
void gfdLightSetNode(gfdLight *pLight, gfdNode *pNode);
void gfdLightEnable(gfdLight *pLight, char enable);
char gfdLightGetEnable(gfdLight *pLight);
void gfdLightBind(u32 prio, u32 index, gfdLight *pLight);
__n128 gfdLightCopy(gfdLight *a0, gfdLight *a1);
void gfdLightUploadConstant(s64 a0, gfdLightConstant *a1) HIDDEN;
void gfdLightSetCulled(gfdLight *pLight, char cull);
s64 gfdLightSetAmbient(gfdLight *pLight, gfdRGBAFloat *pColor);
s64 gfdLightSetDirection_0(gfdLight *pLight, _VmathVector3 *pVec);
s64 gfdLightSetDiffuse(gfdLight *pLight, gfdRGBAFloat *pColor);
s64 gfdLightSetSpecular(gfdLight *a0, gfdRGBAFloat *a1);
void gfdLightSetDirectionFromElems(gfdLight *pLight, f32 x, f32 y, f32 z);
void gfdLightSetRange(gfdLightState *pLight, f32 range);
void gfdLightSetAlpha(gfdLightObject *pLight, f32 alpha);
gfdLight *gfdLightStreamRead(gfdStream *pStream);
s64 gfdLightStreamWrite(gfdStream *a0, gfdLight *a1);
void gfdLightInvertMatrix(gfdLightInverseMatrix *pOut, gfdLightMatrix *pMatrix);
void gfdLightMultiplyMatrix(gfdLightInverseMatrix *pOut, gfdLightInverseMatrix *pLeft, gfdLightMatrix *pRight);
void gfdLightMakeShadowMapLiSPSM(f32 *a0, resrcCamInfoMatrix2 *a1, f32 *a2, resrcCamInfoVec3 *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
f32 gfdLightComputeFrustumCorners(gfdLightFrustumCorners *a0, gfdLightViewMatrix *a1, f32 a2, f32 a3, f32 a4, f32 a5);
u32 gfdLightAddRef(gfdLight *pLight);
gfdMeshLightContainer_t *gfdLightContainerCreate(void);
s64 gfdLightContainerRelease(gfdMeshLightContainer_t *a0);
void gfdLightContainerSet(gfdMeshLightContainer_t *pContainer, u32 index, gfdLight *pLight);
gfdLight *gfdLightContainerGet(s64 a0, u32 a1);
s32 gfdLightContainerAddRef(gfdMeshLightContainer_t *pContainer);
void gfdLightDestroy(gfdLight *pLight) HIDDEN;
#ifdef __cplusplus
}
#endif
