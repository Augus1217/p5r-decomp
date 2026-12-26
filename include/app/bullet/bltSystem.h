#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct appResrcBltSystem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFieldManage; ///< 0x18
} appResrcBltSystem;
SIZE_ASSERT(appResrcBltSystem, 32);
OFFSET_ASSERT(appResrcBltSystem, unk0, 0);
OFFSET_ASSERT(appResrcBltSystem, pFieldManage, 24);

/// Size 0x38.
typedef struct bltCollisionAdjustY_tag
{
    u8 unk0[49]; ///< 0x0
    u8 adjustYEnable; ///< 0x31
    u8 unk32[6]; ///< 0x32
} bltCollisionAdjustY;
SIZE_ASSERT(bltCollisionAdjustY, 56);
OFFSET_ASSERT(bltCollisionAdjustY, unk0, 0);
OFFSET_ASSERT(bltCollisionAdjustY, adjustYEnable, 49);
OFFSET_ASSERT(bltCollisionAdjustY, unk32, 50);

/// Size 0x38.
typedef struct bltCollisionWallDot_tag
{
    u8 unk0[52]; ///< 0x0
    f32 wallDot; ///< 0x34
} bltCollisionWallDot;
SIZE_ASSERT(bltCollisionWallDot, 56);
OFFSET_ASSERT(bltCollisionWallDot, unk0, 0);
OFFSET_ASSERT(bltCollisionWallDot, wallDot, 52);

/// Size 0x40.
typedef struct bltCollisionWeight_tag
{
    u8 unk0[56]; ///< 0x0
    f32 weight; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltCollisionWeight;
SIZE_ASSERT(bltCollisionWeight, 64);
OFFSET_ASSERT(bltCollisionWeight, unk0, 0);
OFFSET_ASSERT(bltCollisionWeight, weight, 56);
OFFSET_ASSERT(bltCollisionWeight, unk3c, 60);

/// Size 0x68.
typedef struct bltFieldContextFirstLaneData_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pUpdateFn; ///< 0x60
} bltFieldContextFirstLaneData;
SIZE_ASSERT(bltFieldContextFirstLaneData, 104);
OFFSET_ASSERT(bltFieldContextFirstLaneData, unk0, 0);
OFFSET_ASSERT(bltFieldContextFirstLaneData, pUpdateFn, 96);

/// Size 0x8.
typedef struct bltFieldContextFirstLane_tag
{
    bltFieldContextFirstLaneData *pData; ///< 0x0
} bltFieldContextFirstLane;
SIZE_ASSERT(bltFieldContextFirstLane, 8);
OFFSET_ASSERT(bltFieldContextFirstLane, pData, 0);

/// Size 0x68.
typedef struct bltFieldContextLastLaneData_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} bltFieldContextLastLaneData;
SIZE_ASSERT(bltFieldContextLastLaneData, 104);
OFFSET_ASSERT(bltFieldContextLastLaneData, unk0, 0);
OFFSET_ASSERT(bltFieldContextLastLaneData, unk60, 96);

/// Size 0x8.
typedef struct bltFieldContextLastLane_tag
{
    bltFieldContextLastLaneData *unk0; ///< 0x0
} bltFieldContextLastLane;
SIZE_ASSERT(bltFieldContextLastLane, 8);
OFFSET_ASSERT(bltFieldContextLastLane, unk0, 0);

/// Size 0x68.
typedef struct bltFieldContextMiddleLaneData_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pUpdateFn; ///< 0x60
} bltFieldContextMiddleLaneData;
SIZE_ASSERT(bltFieldContextMiddleLaneData, 104);
OFFSET_ASSERT(bltFieldContextMiddleLaneData, unk0, 0);
OFFSET_ASSERT(bltFieldContextMiddleLaneData, pUpdateFn, 96);

/// Size 0x8.
typedef struct bltFieldContextMiddleLane_tag
{
    bltFieldContextMiddleLaneData *pData; ///< 0x0
} bltFieldContextMiddleLane;
SIZE_ASSERT(bltFieldContextMiddleLane, 8);
OFFSET_ASSERT(bltFieldContextMiddleLane, pData, 0);

/// Size 0x58.
typedef struct bltShapeFactoryRecord_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pShape; ///< 0x40
    s64 pScaledShape; ///< 0x48
    s64 pShapeAlt; ///< 0x50
} bltShapeFactoryRecord;
SIZE_ASSERT(bltShapeFactoryRecord, 88);
OFFSET_ASSERT(bltShapeFactoryRecord, unk0, 0);
OFFSET_ASSERT(bltShapeFactoryRecord, pShape, 64);
OFFSET_ASSERT(bltShapeFactoryRecord, pScaledShape, 72);
OFFSET_ASSERT(bltShapeFactoryRecord, pShapeAlt, 80);

/// Size 0xC.
typedef struct bltSystemBoxExtent_tag
{
    f32 extentX; ///< 0x0
    f32 extentY; ///< 0x4
    f32 extentZ; ///< 0x8
} bltSystemBoxExtent;
SIZE_ASSERT(bltSystemBoxExtent, 12);
OFFSET_ASSERT(bltSystemBoxExtent, extentX, 0);
OFFSET_ASSERT(bltSystemBoxExtent, extentY, 4);
OFFSET_ASSERT(bltSystemBoxExtent, extentZ, 8);

/// Size 0x28.
typedef struct bltSystemCharaSource_tag
{
    u64 *pObject; ///< 0x0
    s64 pFactory; ///< 0x8
    s64 pResrc; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pList; ///< 0x20
} bltSystemCharaSource;
SIZE_ASSERT(bltSystemCharaSource, 40);
OFFSET_ASSERT(bltSystemCharaSource, pObject, 0);
OFFSET_ASSERT(bltSystemCharaSource, pFactory, 8);
OFFSET_ASSERT(bltSystemCharaSource, pResrc, 16);
OFFSET_ASSERT(bltSystemCharaSource, unk18, 24);
OFFSET_ASSERT(bltSystemCharaSource, pList, 32);

/// Size 0x28.
typedef struct bltSystemFactorySet_tag
{
    bltSystemScaledShapeFactory *pScaledShapeFactory; ///< 0x0
    bltSystemShapeFactory *pShapeFactory; ///< 0x8
    bltSystemObjectFactory *pObjectFactory; ///< 0x10
    s64 unk18; ///< 0x18
    s64 pCollisionList; ///< 0x20
} bltSystemFactorySet;
SIZE_ASSERT(bltSystemFactorySet, 40);
OFFSET_ASSERT(bltSystemFactorySet, pScaledShapeFactory, 0);
OFFSET_ASSERT(bltSystemFactorySet, pShapeFactory, 8);
OFFSET_ASSERT(bltSystemFactorySet, pObjectFactory, 16);
OFFSET_ASSERT(bltSystemFactorySet, unk18, 24);
OFFSET_ASSERT(bltSystemFactorySet, pCollisionList, 32);

/// Size 0x20.
typedef struct bltSystemFieldContext_tag
{
    bltFieldContextFirstLane *pFirstLane; ///< 0x0
    bltFieldContextMiddleLane *pMiddleLane; ///< 0x8
    bltFieldContextLastLane *pLastLane; ///< 0x10
    s64 pFieldManage; ///< 0x18
} bltSystemFieldContext;
SIZE_ASSERT(bltSystemFieldContext, 32);
OFFSET_ASSERT(bltSystemFieldContext, pFirstLane, 0);
OFFSET_ASSERT(bltSystemFieldContext, pMiddleLane, 8);
OFFSET_ASSERT(bltSystemFieldContext, pLastLane, 16);
OFFSET_ASSERT(bltSystemFieldContext, pFieldManage, 24);

/// Size 0x8.
typedef struct bltSystemObjectFactory_tag
{
    bltShapeFactoryRecord *pRecord; ///< 0x0
} bltSystemObjectFactory;
SIZE_ASSERT(bltSystemObjectFactory, 8);
OFFSET_ASSERT(bltSystemObjectFactory, pRecord, 0);

/// Size 0x88.
typedef struct bltSystemObject_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pSource; ///< 0x18
    u8 unk20[96]; ///< 0x20
    s32 state; ///< 0x80
    u8 pad_84[4]; ///< 0x84
} bltSystemObject;
SIZE_ASSERT(bltSystemObject, 136);
OFFSET_ASSERT(bltSystemObject, unk0, 0);
OFFSET_ASSERT(bltSystemObject, pSource, 24);
OFFSET_ASSERT(bltSystemObject, unk20, 32);
OFFSET_ASSERT(bltSystemObject, state, 128);

/// Size 0x8.
typedef struct bltSystemScaledShapeFactory_tag
{
    bltShapeFactoryRecord *pRecord; ///< 0x0
} bltSystemScaledShapeFactory;
SIZE_ASSERT(bltSystemScaledShapeFactory, 8);
OFFSET_ASSERT(bltSystemScaledShapeFactory, pRecord, 0);

/// Size 0x8.
typedef struct bltSystemShapeFactory_tag
{
    bltShapeFactoryRecord *pRecord; ///< 0x0
} bltSystemShapeFactory;
SIZE_ASSERT(bltSystemShapeFactory, 8);
OFFSET_ASSERT(bltSystemShapeFactory, pRecord, 0);

/// Size 0x10.
typedef struct gameCollisionProxy_tag
{
    u8 unk0[8]; ///< 0x0
    s16 collisionGroup; ///< 0x8
    s16 collisionMask; ///< 0xA
    u8 unkc[4]; ///< 0xC
} gameCollisionProxy;
SIZE_ASSERT(gameCollisionProxy, 16);
OFFSET_ASSERT(gameCollisionProxy, unk0, 0);
OFFSET_ASSERT(gameCollisionProxy, collisionGroup, 8);
OFFSET_ASSERT(gameCollisionProxy, collisionMask, 10);
OFFSET_ASSERT(gameCollisionProxy, unkc, 12);

/// Size 0x10.
typedef struct gameConvexResultFilter_tag
{
    u8 unk0[12]; ///< 0x0
    s16 collisionGroup; ///< 0xC
    s16 collisionMask; ///< 0xE
} gameConvexResultFilter;
SIZE_ASSERT(gameConvexResultFilter, 16);
OFFSET_ASSERT(gameConvexResultFilter, unk0, 0);
OFFSET_ASSERT(gameConvexResultFilter, collisionGroup, 12);
OFFSET_ASSERT(gameConvexResultFilter, collisionMask, 14);

/// Size 0x20.
typedef struct gameRayResultFilter_tag
{
    u8 unk0[24]; ///< 0x0
    s16 groupMask; ///< 0x18
    s16 layerMask; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
} gameRayResultFilter;
SIZE_ASSERT(gameRayResultFilter, 32);
OFFSET_ASSERT(gameRayResultFilter, unk0, 0);
OFFSET_ASSERT(gameRayResultFilter, groupMask, 24);
OFFSET_ASSERT(gameRayResultFilter, layerMask, 26);
OFFSET_ASSERT(gameRayResultFilter, unk1c, 28);

/// Size 0x28.
typedef struct resrcBltSystemKey_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pNodeList; ///< 0x20
} resrcBltSystemKey;
SIZE_ASSERT(resrcBltSystemKey, 40);
OFFSET_ASSERT(resrcBltSystemKey, unk0, 0);
OFFSET_ASSERT(resrcBltSystemKey, pNodeList, 32);

/// Size 0x8.
typedef struct resrcBltSystemRef_tag
{
    s64 pVtable; ///< 0x0
} resrcBltSystemRef;
SIZE_ASSERT(resrcBltSystemRef, 8);
OFFSET_ASSERT(resrcBltSystemRef, pVtable, 0);

/// Size 0x28.
typedef struct resrcBltSystem_tag
{
    s64 pSystem; ///< 0x0
    s64 pRefMain; ///< 0x8
    s64 pRefSub; ///< 0x10
    s64 pFieldManage; ///< 0x18
    s64 pListHandle; ///< 0x20
} resrcBltSystem;
SIZE_ASSERT(resrcBltSystem, 40);
OFFSET_ASSERT(resrcBltSystem, pSystem, 0);
OFFSET_ASSERT(resrcBltSystem, pRefMain, 8);
OFFSET_ASSERT(resrcBltSystem, pRefSub, 16);
OFFSET_ASSERT(resrcBltSystem, pFieldManage, 24);
OFFSET_ASSERT(resrcBltSystem, pListHandle, 32);

extern "C" {
resrcBltSystem *bltSystemCreate(void);
void bltSystemDynamicsInitialize(void *pSystem);
void bltSystemDelete(resrcBltSystem *pSys);
char bltSystemDeleteCollision(resrcBltSystemKey *pKey, void *pCol);
char bltSystemAttachObject(utlMoverWork_s *pSys, bltSystemObject *a1);
char bltSystemDetachObject(utlMoverWork_s *pSys, bltObject *pObj);
s64 bltSystemGetActiveFlag(bltSystemFieldContext *a0, bltObject *a1);
s64 bltSystemAttachFieldObject(bltSystemFieldContext *a0, bltSystemFieldObject *fieldObject);
s64 bltSystemOtherObjectActive(bltSystemFieldContext *a0, bltSystemFieldObject *fieldObject);
char bltSystemDeleteFieldObject(appResrcBltSystem *pSystem, bltObject *pObj);
utlListNodeWork_s *bltSystemGetFieldHeadNode(appResrcBltSystem *pSystem);
bltCollision *bltSystemCreateChara(bltSystemCharaSource *a0, s64 a1, long double a3, long double a4);
bltCollision *bltSystemCreateRigidBox(bltSystemFactorySet *factories, s64 arg, bltSystemBoxExtent *extent);
bltCollision *bltSystemCreateRigidSphere(bltSystemFactorySet *a0, s64 a1, long double a2);
bltCollision *bltSystemCreateRigidCylinder(bltSystemFactorySet *a0, s64 a1, long double a2, long double a3);
bltObject *bltSystemAddFieldMesh(appResrcBltSystem *pSystem, gfdMesh *pMesh);
char bltSystemCheckReyHitExtra(resrcBltSystemRef *a0, appResrcBltSystem *a1, _VmathVector3 *startPos, _VmathVector3 *endPos, _VmathVector3 *outVec, _VmathVector3 *normalVec);
char bltSystemCheckCapsuleHitFromObject(resrcBltSystemRef *a0, void *pObject, _VmathVector3 *startPos, _VmathVector3 *endPos, f32 radius, _VmathVector3 *outVec, _VmathVector3 *normalVec);
void bltSystemUpdate(bltSystemFieldContext *pSys, f32 deltaTime);
void bltSystemObjectSetTrans(bltCollision *pCollision, _VmathVector3 *pVec);
void bltSystemCollisionSetForcePosition(void *pCollision, _VmathPoint3 *pPos);
void bltSystemObjectSetNodeOffset(void *pCollision, gfdNode *pNode, _VmathVector3 *pOffset);
void bltSystemCollisionSetAdjustYEnable(bltCollisionAdjustY *pCollision, char enable);
void bltSystemCollisionSetAdjustWallDot(bltCollisionWallDot *pCollision, f32 value);
void bltSystemCollisionSetWeight(bltCollisionWeight *pCollision, f32 value);
void bltSystemCollisionSetHitAttribute(void *pCollision, bltHitAttr_t *pAttr);
s64 bltObjectSetHitAttribute(bltObject *a1, s64 attr);
s64 bltSystemInitThunk(s64 a1, s64 a2);
utlListNodeWork_s *bltSystemCreateNodeThunk(void *a1, f32 a2);
utlListNodeWork_s *bltSystemAddNodeThunk(void *a1, f32 a2);
extern void(*bltSystemCollisionDestructor)(bltCollision *) HIDDEN;
}

void bltSystemCollisionListDestructor(void *pData);
