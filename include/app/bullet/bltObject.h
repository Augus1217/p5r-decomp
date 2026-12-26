#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "app/field/fldMisc.h"

/// Size 0xF8.
typedef struct bltFloorCache_tag
{
    u8 entries[240]; ///< 0x0
    s32 count; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
} bltFloorCache;
SIZE_ASSERT(bltFloorCache, 248);
OFFSET_ASSERT(bltFloorCache, entries, 0);
OFFSET_ASSERT(bltFloorCache, count, 240);
OFFSET_ASSERT(bltFloorCache, unkf4, 244);

/// Size 0x10.
union bltObject_E0_u
{
    u8 b[16]; ///< 0x0
    s32 w[4]; ///< 0x0
};
SIZE_ASSERT(bltObject_E0_u, 16);
OFFSET_ASSERT(bltObject_E0_u, b, 0);
OFFSET_ASSERT(bltObject_E0_u, w, 0);

/// Size 0x530.
class bltObject
{
public:
    btTriangleMesh *pFieldTriangle; ///< 0x0
    bltObject_8_t *pPhysicsCollision; ///< 0x8
    bltObject_10_t *pActionInterface; ///< 0x10
    btCollisionObject *pCollisionObject; ///< 0x18
    btRigidBody *pRigidBody; ///< 0x20
    void *pNode; ///< 0x28
    _VmathVector3 nodeOffset; ///< 0x30
    void(*pCallback)(void *, void *, _VmathVector3 *); ///< 0x40
    void *pGfdTask; ///< 0x48
    _VmathVector3 colAdjustSaveVec; ///< 0x50
    _VmathQuat colAdjustSaveQuat; ///< 0x60
    s32 attribute; ///< 0x70
    s32 colType; ///< 0x74
    s32 objCategory; ///< 0x78
    s32 colObjectId; ///< 0x7C
    s32 colWorldType; ///< 0x80
    u8 unk84[4]; ///< 0x84
    void *pSystem; ///< 0x88
    s64 pShape; ///< 0x90
    btVector3 adjustBtVec; ///< 0x98
    void *pMotionState; ///< 0xA8
    _VmathVector3 saveAdjustOffsetVec; ///< 0xB0
    u8 offsetSetFlag; ///< 0xC0
    u8 unkc1[15]; ///< 0xC1
    _VmathVector3 savePastPosition; ///< 0xD0
    bltObject_E0_u hitAttribute; ///< 0xE0
    s32 hitCount; ///< 0xF0
    u8 unkf4[12]; ///< 0xF4
    _VmathVector3 hitVec1; ///< 0x100
    _VmathVector3 hitVec2; ///< 0x110
    u8 unk120[16]; ///< 0x120
    s64 unk130; ///< 0x130
    s64 unk138; ///< 0x138
    u8 unk140[8]; ///< 0x140
    s32 unk148; ///< 0x148
    u8 unk14c[964]; ///< 0x14C
    s64 pNodeLink; ///< 0x510
    s64 pLinkNext; ///< 0x518
    s64 pLinkPrev; ///< 0x520
    s64 pSavedNode; ///< 0x528

    bltObject();
    ~bltObject();
    char CreateCollisionObject(btCollisionShape *pShape);
    s64 CreateFieldMesh(gfdMesh *a0);
    static bltObject *BltCreateFieldMesh(gfdMesh *pMesh);
    static bltObject *BltCreateFieldMeshCopy(bltObject *pObject);
    void SetTranslate(_VmathVector3 *pVec);
    void GetTranslate(_VmathVector3 *pVec);
    void SetCollisionFlagStaticObject();
    void AdjustSaveVec();
    s64 ExecuteCallback();
    void CollisionRender(u32 prio, gfdRGBA *pRGBA);
    void LocalCollisionRender(u32 prio, gfdRGBA *pRGBA, btCollisionObject *pObject);
};
SIZE_ASSERT(bltObject, 1328);
OFFSET_ASSERT(bltObject, pFieldTriangle, 0);
OFFSET_ASSERT(bltObject, pPhysicsCollision, 8);
OFFSET_ASSERT(bltObject, pActionInterface, 16);
OFFSET_ASSERT(bltObject, pCollisionObject, 24);
OFFSET_ASSERT(bltObject, pRigidBody, 32);
OFFSET_ASSERT(bltObject, pNode, 40);
OFFSET_ASSERT(bltObject, nodeOffset, 48);
OFFSET_ASSERT(bltObject, pCallback, 64);
OFFSET_ASSERT(bltObject, pGfdTask, 72);
OFFSET_ASSERT(bltObject, colAdjustSaveVec, 80);
OFFSET_ASSERT(bltObject, colAdjustSaveQuat, 96);
OFFSET_ASSERT(bltObject, attribute, 112);
OFFSET_ASSERT(bltObject, colType, 116);
OFFSET_ASSERT(bltObject, objCategory, 120);
OFFSET_ASSERT(bltObject, colObjectId, 124);
OFFSET_ASSERT(bltObject, colWorldType, 128);
OFFSET_ASSERT(bltObject, unk84, 132);
OFFSET_ASSERT(bltObject, pSystem, 136);
OFFSET_ASSERT(bltObject, pShape, 144);
OFFSET_ASSERT(bltObject, adjustBtVec, 152);
OFFSET_ASSERT(bltObject, pMotionState, 168);
OFFSET_ASSERT(bltObject, saveAdjustOffsetVec, 176);
OFFSET_ASSERT(bltObject, offsetSetFlag, 192);
OFFSET_ASSERT(bltObject, unkc1, 193);
OFFSET_ASSERT(bltObject, savePastPosition, 208);
OFFSET_ASSERT(bltObject, hitAttribute, 224);
OFFSET_ASSERT(bltObject, hitCount, 240);
OFFSET_ASSERT(bltObject, unkf4, 244);
OFFSET_ASSERT(bltObject, hitVec1, 256);
OFFSET_ASSERT(bltObject, hitVec2, 272);
OFFSET_ASSERT(bltObject, unk120, 288);
OFFSET_ASSERT(bltObject, unk130, 304);
OFFSET_ASSERT(bltObject, unk138, 312);
OFFSET_ASSERT(bltObject, unk140, 320);
OFFSET_ASSERT(bltObject, unk148, 328);
OFFSET_ASSERT(bltObject, unk14c, 332);
OFFSET_ASSERT(bltObject, pNodeLink, 1296);
OFFSET_ASSERT(bltObject, pLinkNext, 1304);
OFFSET_ASSERT(bltObject, pLinkPrev, 1312);
OFFSET_ASSERT(bltObject, pSavedNode, 1320);

/// Size 0xF4.
typedef struct bltObjectAdjustState_tag
{
    u8 unk0[28]; ///< 0x0
    f32 angle; ///< 0x1C
    u8 unk20[48]; ///< 0x20
    f32 startX; ///< 0x50
    u8 unk54[4]; ///< 0x54
    f32 startY; ///< 0x58
    u8 unk5c[116]; ///< 0x5C
    f32 endX; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    f32 endY; ///< 0xD8
    u8 unkdc[20]; ///< 0xDC
    s32 numSteps; ///< 0xF0
} bltObjectAdjustState;
SIZE_ASSERT(bltObjectAdjustState, 244);
OFFSET_ASSERT(bltObjectAdjustState, unk0, 0);
OFFSET_ASSERT(bltObjectAdjustState, angle, 28);
OFFSET_ASSERT(bltObjectAdjustState, unk20, 32);
OFFSET_ASSERT(bltObjectAdjustState, startX, 80);
OFFSET_ASSERT(bltObjectAdjustState, unk54, 84);
OFFSET_ASSERT(bltObjectAdjustState, startY, 88);
OFFSET_ASSERT(bltObjectAdjustState, unk5c, 92);
OFFSET_ASSERT(bltObjectAdjustState, endX, 208);
OFFSET_ASSERT(bltObjectAdjustState, unkd4, 212);
OFFSET_ASSERT(bltObjectAdjustState, endY, 216);
OFFSET_ASSERT(bltObjectAdjustState, unkdc, 220);
OFFSET_ASSERT(bltObjectAdjustState, numSteps, 240);

/// Size 0xF4.
typedef struct bltObjectCollisionState_tag
{
    u8 unk0[240]; ///< 0x0
    s32 numHits; ///< 0xF0
} bltObjectCollisionState;
SIZE_ASSERT(bltObjectCollisionState, 244);
OFFSET_ASSERT(bltObjectCollisionState, unk0, 0);
OFFSET_ASSERT(bltObjectCollisionState, numHits, 240);

/// Size 0x10.
typedef struct bltObjectOffsetVec_tag
{
    f32 offsetZ; ///< 0x0
    f32 offsetX; ///< 0x4
    f32 offsetY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} bltObjectOffsetVec;
SIZE_ASSERT(bltObjectOffsetVec, 16);
OFFSET_ASSERT(bltObjectOffsetVec, offsetZ, 0);
OFFSET_ASSERT(bltObjectOffsetVec, offsetX, 4);
OFFSET_ASSERT(bltObjectOffsetVec, offsetY, 8);
OFFSET_ASSERT(bltObjectOffsetVec, unkc, 12);

/// Size 0x28.
typedef struct bltObjectRotSource_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pMatrixSrc; ///< 0x18
    s64 pRotMatrix; ///< 0x20
} bltObjectRotSource;
SIZE_ASSERT(bltObjectRotSource, 40);
OFFSET_ASSERT(bltObjectRotSource, unk0, 0);
OFFSET_ASSERT(bltObjectRotSource, pMatrixSrc, 24);
OFFSET_ASSERT(bltObjectRotSource, pRotMatrix, 32);

/// Size 0x10.
typedef struct bltObjectScaleVec_tag
{
    f32 scaleZ; ///< 0x0
    f32 scaleX; ///< 0x4
    f32 scaleY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} bltObjectScaleVec;
SIZE_ASSERT(bltObjectScaleVec, 16);
OFFSET_ASSERT(bltObjectScaleVec, scaleZ, 0);
OFFSET_ASSERT(bltObjectScaleVec, scaleX, 4);
OFFSET_ASSERT(bltObjectScaleVec, scaleY, 8);
OFFSET_ASSERT(bltObjectScaleVec, unkc, 12);

/// Size 0x30.
typedef struct bltObjectTransform_tag
{
    f32 weight; ///< 0x0
    f32 rotX; ///< 0x4
    f32 rotY; ///< 0x8
    f32 rotZ; ///< 0xC
    f32 rotW; ///< 0x10
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    f32 posZ; ///< 0x1C
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
    f32 scaleZ; ///< 0x28
    f32 scaleW; ///< 0x2C
} bltObjectTransform;
SIZE_ASSERT(bltObjectTransform, 48);
OFFSET_ASSERT(bltObjectTransform, weight, 0);
OFFSET_ASSERT(bltObjectTransform, rotX, 4);
OFFSET_ASSERT(bltObjectTransform, rotY, 8);
OFFSET_ASSERT(bltObjectTransform, rotZ, 12);
OFFSET_ASSERT(bltObjectTransform, rotW, 16);
OFFSET_ASSERT(bltObjectTransform, posX, 20);
OFFSET_ASSERT(bltObjectTransform, posY, 24);
OFFSET_ASSERT(bltObjectTransform, posZ, 28);
OFFSET_ASSERT(bltObjectTransform, scaleX, 32);
OFFSET_ASSERT(bltObjectTransform, scaleY, 36);
OFFSET_ASSERT(bltObjectTransform, scaleZ, 40);
OFFSET_ASSERT(bltObjectTransform, scaleW, 44);

/// Size 0x8.
struct bltObject_10_t
{
    bltObject_10_t_0_t *pVtable; ///< 0x0
};
SIZE_ASSERT(bltObject_10_t, 8);
OFFSET_ASSERT(bltObject_10_t, pVtable, 0);

/// Size 0x10.
struct bltObject_10_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 actionFn; ///< 0x8
};
SIZE_ASSERT(bltObject_10_t_0_t, 16);
OFFSET_ASSERT(bltObject_10_t_0_t, unk0, 0);
OFFSET_ASSERT(bltObject_10_t_0_t, actionFn, 8);

/// Size 0x32.
struct bltObject_8_t
{
    u8 unk0[24]; ///< 0x0
    u8 isActive; ///< 0x18
    u8 unk19[24]; ///< 0x19
    u8 isStatic; ///< 0x31
};
SIZE_ASSERT(bltObject_8_t, 50);
OFFSET_ASSERT(bltObject_8_t, unk0, 0);
OFFSET_ASSERT(bltObject_8_t, isActive, 24);
OFFSET_ASSERT(bltObject_8_t, unk19, 25);
OFFSET_ASSERT(bltObject_8_t, isStatic, 49);

/// Size 0x10.
typedef struct bltQuat_tag
{
    u8 x[4]; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
    s32 w; ///< 0xC
} bltQuat;
SIZE_ASSERT(bltQuat, 16);
OFFSET_ASSERT(bltQuat, x, 0);
OFFSET_ASSERT(bltQuat, y, 4);
OFFSET_ASSERT(bltQuat, z, 8);
OFFSET_ASSERT(bltQuat, w, 12);

extern "C" {
s64 bltObjectDeleteCollisionShape(bltObject *a0);
void bltObjectSetRotMatrix(bltObjectRotSource *a0, f32 *a1);
void bltObjectCalcOffsetVector(s64 a1, bltObjectOffsetVec *out, bltObjectScaleVec *scale, bltObjectTransform *in);
void bltFloorCacheReset(bltObjectCollisionState *pState);
s64 bltFloorCacheAdd(bltFloorCache *a0, f32 *a1);
void bltFloorCacheClampPos(bltObjectAdjustState *a0, f32 *a1);
f32 *bltRotMatrixToQuat(bltRotMatrix *a1, bltQuat *a2);
}

void gfdMatrix4Mul(_VmathMatrix4 *result, _VmathMatrix4 const*mat0, _VmathMatrix4 const*mat1);
