#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "app/field/fldMisc.h"

struct bltFloorCache_tag
{
    u8 entries[240];
    s32 count;
    u8 unkf4[4];
};
SIZE_ASSERT(bltFloorCache_tag, 248);
OFFSET_ASSERT(bltFloorCache_tag, entries, 0);
OFFSET_ASSERT(bltFloorCache_tag, count, 240);
OFFSET_ASSERT(bltFloorCache_tag, unkf4, 244);

union bltObject_E0_u
{
    u8 b[16];
    s32 w[4];
};
SIZE_ASSERT(bltObject_E0_u, 16);
OFFSET_ASSERT(bltObject_E0_u, b, 0);
OFFSET_ASSERT(bltObject_E0_u, w, 0);

struct bltObject
{
    btTriangleMesh *pFieldTriangle;
    bltObject_8_t *pPhysicsCollision;
    bltObject_10_t *pActionInterface;
    btCollisionObject *pCollisionObject;
    btRigidBody *pRigidBody;
    void *pNode;
    _VmathVector3 nodeOffset;
    void(*pCallback)(void *, void *, _VmathVector3 *);
    void *pGfdTask;
    _VmathVector3 colAdjustSaveVec;
    _VmathQuat colAdjustSaveQuat;
    s32 attribute;
    s32 colType;
    s32 objCategory;
    s32 colObjectId;
    s32 colWorldType;
    u8 unk84[4];
    void *pSystem;
    s64 pShape;
    btVector3 adjustBtVec;
    void *pMotionState;
    _VmathVector3 saveAdjustOffsetVec;
    u8 offsetSetFlag;
    u8 unkc1[15];
    _VmathVector3 savePastPosition;
    bltObject_E0_u hitAttribute;
    s32 hitCount;
    u8 unkf4[12];
    _VmathVector3 hitVec1;
    _VmathVector3 hitVec2;
    u8 unk120[16];
    s64 unk130;
    s64 unk138;
    u8 unk140[8];
    s32 unk148;
    u8 unk14c[964];
    s64 pNodeLink;
    s64 pLinkNext;
    s64 pLinkPrev;
    s64 pSavedNode;
    bltObject();
    ~bltObject();
    char CreateCollisionObject(btCollisionShape*pShape);
    s64 CreateFieldMesh(gfdMesh_tag*a0);
    static bltObject *BltCreateFieldMesh(gfdMesh_tag*pMesh);
    static bltObject *BltCreateFieldMeshCopy(bltObject*pObject);
    void SetTranslate(_VmathVector3*pVec);
    void GetTranslate(_VmathVector3*pVec);
    void SetCollisionFlagStaticObject();
    void AdjustSaveVec();
    s64 ExecuteCallback();
    void CollisionRender(unsigned int prio, gfdRGBA_tag*pRGBA);
    void LocalCollisionRender(unsigned int prio, gfdRGBA_tag*pRGBA, btCollisionObject*pObject);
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

struct bltObjectAdjustState_tag
{
    u8 unk0[80];
    f32 startX;
    u8 unk54[4];
    f32 startY;
    u8 unk5c[116];
    f32 endX;
    u8 unkd4[4];
    f32 endY;
    u8 unkdc[20];
    s32 numSteps;
};
SIZE_ASSERT(bltObjectAdjustState_tag, 244);
OFFSET_ASSERT(bltObjectAdjustState_tag, unk0, 0);
OFFSET_ASSERT(bltObjectAdjustState_tag, startX, 80);
OFFSET_ASSERT(bltObjectAdjustState_tag, unk54, 84);
OFFSET_ASSERT(bltObjectAdjustState_tag, startY, 88);
OFFSET_ASSERT(bltObjectAdjustState_tag, unk5c, 92);
OFFSET_ASSERT(bltObjectAdjustState_tag, endX, 208);
OFFSET_ASSERT(bltObjectAdjustState_tag, unkd4, 212);
OFFSET_ASSERT(bltObjectAdjustState_tag, endY, 216);
OFFSET_ASSERT(bltObjectAdjustState_tag, unkdc, 220);
OFFSET_ASSERT(bltObjectAdjustState_tag, numSteps, 240);

struct bltObjectCollisionState_tag
{
    u8 unk0[240];
    s32 numHits;
};
SIZE_ASSERT(bltObjectCollisionState_tag, 244);
OFFSET_ASSERT(bltObjectCollisionState_tag, unk0, 0);
OFFSET_ASSERT(bltObjectCollisionState_tag, numHits, 240);

struct bltObjectOffsetVec_tag
{
    u8 unk0[4];
    f32 offsetX;
    f32 offsetY;
    u8 unkc[4];
};
SIZE_ASSERT(bltObjectOffsetVec_tag, 16);
OFFSET_ASSERT(bltObjectOffsetVec_tag, unk0, 0);
OFFSET_ASSERT(bltObjectOffsetVec_tag, offsetX, 4);
OFFSET_ASSERT(bltObjectOffsetVec_tag, offsetY, 8);
OFFSET_ASSERT(bltObjectOffsetVec_tag, unkc, 12);

struct bltObjectRotSource_tag
{
    u8 unk0[24];
    s64 pMatrixSrc;
    s64 pRotMatrix;
};
SIZE_ASSERT(bltObjectRotSource_tag, 40);
OFFSET_ASSERT(bltObjectRotSource_tag, unk0, 0);
OFFSET_ASSERT(bltObjectRotSource_tag, pMatrixSrc, 24);
OFFSET_ASSERT(bltObjectRotSource_tag, pRotMatrix, 32);

struct bltObjectScaleVec_tag
{
    u8 unk0[4];
    f32 scaleX;
    f32 scaleY;
    u8 unkc[4];
};
SIZE_ASSERT(bltObjectScaleVec_tag, 16);
OFFSET_ASSERT(bltObjectScaleVec_tag, unk0, 0);
OFFSET_ASSERT(bltObjectScaleVec_tag, scaleX, 4);
OFFSET_ASSERT(bltObjectScaleVec_tag, scaleY, 8);
OFFSET_ASSERT(bltObjectScaleVec_tag, unkc, 12);

struct bltObjectTransform_tag
{
    u8 unk0[4];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 scaleW;
};
SIZE_ASSERT(bltObjectTransform_tag, 48);
OFFSET_ASSERT(bltObjectTransform_tag, unk0, 0);
OFFSET_ASSERT(bltObjectTransform_tag, rotX, 4);
OFFSET_ASSERT(bltObjectTransform_tag, rotY, 8);
OFFSET_ASSERT(bltObjectTransform_tag, rotZ, 12);
OFFSET_ASSERT(bltObjectTransform_tag, rotW, 16);
OFFSET_ASSERT(bltObjectTransform_tag, posX, 20);
OFFSET_ASSERT(bltObjectTransform_tag, posY, 24);
OFFSET_ASSERT(bltObjectTransform_tag, posZ, 28);
OFFSET_ASSERT(bltObjectTransform_tag, scaleX, 32);
OFFSET_ASSERT(bltObjectTransform_tag, scaleY, 36);
OFFSET_ASSERT(bltObjectTransform_tag, scaleZ, 40);
OFFSET_ASSERT(bltObjectTransform_tag, scaleW, 44);

struct bltObject_10_t
{
    bltObject_10_t_0_t *pVtable;
};
SIZE_ASSERT(bltObject_10_t, 8);
OFFSET_ASSERT(bltObject_10_t, pVtable, 0);

struct bltObject_10_t_0_t
{
    u8 unk0[8];
    s64 actionFn;
};
SIZE_ASSERT(bltObject_10_t_0_t, 16);
OFFSET_ASSERT(bltObject_10_t_0_t, unk0, 0);
OFFSET_ASSERT(bltObject_10_t_0_t, actionFn, 8);

struct bltObject_8_t
{
    u8 unk0[24];
    u8 isActive;
    u8 unk19[24];
    u8 isStatic;
};
SIZE_ASSERT(bltObject_8_t, 50);
OFFSET_ASSERT(bltObject_8_t, unk0, 0);
OFFSET_ASSERT(bltObject_8_t, isActive, 24);
OFFSET_ASSERT(bltObject_8_t, unk19, 25);
OFFSET_ASSERT(bltObject_8_t, isStatic, 49);

struct bltQuat_tag
{
    u8 x[4];
    s32 y;
    s32 z;
    s32 w;
};
SIZE_ASSERT(bltQuat_tag, 16);
OFFSET_ASSERT(bltQuat_tag, x, 0);
OFFSET_ASSERT(bltQuat_tag, y, 4);
OFFSET_ASSERT(bltQuat_tag, z, 8);
OFFSET_ASSERT(bltQuat_tag, w, 12);

extern "C" {
s64 bltObjectDeleteCollisionShape(bltObject *a0);
void bltObjectSetRotMatrix(bltObjectRotSource_tag *a0, f32 *a1);
void bltObjectCalcOffsetVector(s64 a1, bltObjectOffsetVec_tag *out, bltObjectScaleVec_tag *scale, bltObjectTransform_tag *in);
void bltFloorCacheReset(bltObjectCollisionState_tag *a0);
s64 bltFloorCacheAdd(bltFloorCache_tag *a0, f32 *a1);
void bltFloorCacheClampPos(bltObjectAdjustState_tag *a0, f32 *a1);
f32 *bltRotMatrixToQuat(bltRotMatrix_tag *a1, bltQuat_tag *a1_);
}

void gfdMatrix4Mul(_VmathMatrix4*result, _VmathMatrix4 const*mat0, _VmathMatrix4 const*mat1);
