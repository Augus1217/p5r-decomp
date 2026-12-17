#pragma once

#include "types.h"
#include "forward.h"

struct appResrcBltSystem_tag
{
    u8 unk0[24];
    s64 pFieldManage;
};
SIZE_ASSERT(appResrcBltSystem_tag, 32);
OFFSET_ASSERT(appResrcBltSystem_tag, unk0, 0);
OFFSET_ASSERT(appResrcBltSystem_tag, pFieldManage, 24);

struct bltCollisionAdjustY_tag
{
    u8 unk0[49];
    u8 adjustYEnable;
    u8 unk32[6];
};
SIZE_ASSERT(bltCollisionAdjustY_tag, 56);
OFFSET_ASSERT(bltCollisionAdjustY_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionAdjustY_tag, adjustYEnable, 49);
OFFSET_ASSERT(bltCollisionAdjustY_tag, unk32, 50);

struct bltCollisionWallDot_tag
{
    u8 unk0[52];
    f32 wallDot;
};
SIZE_ASSERT(bltCollisionWallDot_tag, 56);
OFFSET_ASSERT(bltCollisionWallDot_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionWallDot_tag, wallDot, 52);

struct bltCollisionWeight_tag
{
    u8 unk0[56];
    f32 weight;
    u8 unk3c[4];
};
SIZE_ASSERT(bltCollisionWeight_tag, 64);
OFFSET_ASSERT(bltCollisionWeight_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionWeight_tag, weight, 56);
OFFSET_ASSERT(bltCollisionWeight_tag, unk3c, 60);

struct bltFieldContextFirstLaneData_tag
{
    u8 unk0[96];
    s64 pUpdateFn;
};
SIZE_ASSERT(bltFieldContextFirstLaneData_tag, 104);
OFFSET_ASSERT(bltFieldContextFirstLaneData_tag, unk0, 0);
OFFSET_ASSERT(bltFieldContextFirstLaneData_tag, pUpdateFn, 96);

struct bltFieldContextFirstLane_tag
{
    bltFieldContextFirstLaneData_tag *pData;
};
SIZE_ASSERT(bltFieldContextFirstLane_tag, 8);
OFFSET_ASSERT(bltFieldContextFirstLane_tag, pData, 0);

struct bltFieldContextLastLaneData_tag
{
    u8 unk0[96];
    s64 unk60;
};
SIZE_ASSERT(bltFieldContextLastLaneData_tag, 104);
OFFSET_ASSERT(bltFieldContextLastLaneData_tag, unk0, 0);
OFFSET_ASSERT(bltFieldContextLastLaneData_tag, unk60, 96);

struct bltFieldContextLastLane_tag
{
    bltFieldContextLastLaneData_tag *unk0;
};
SIZE_ASSERT(bltFieldContextLastLane_tag, 8);
OFFSET_ASSERT(bltFieldContextLastLane_tag, unk0, 0);

struct bltFieldContextMiddleLaneData_tag
{
    u8 unk0[96];
    s64 pUpdateFn;
};
SIZE_ASSERT(bltFieldContextMiddleLaneData_tag, 104);
OFFSET_ASSERT(bltFieldContextMiddleLaneData_tag, unk0, 0);
OFFSET_ASSERT(bltFieldContextMiddleLaneData_tag, pUpdateFn, 96);

struct bltFieldContextMiddleLane_tag
{
    bltFieldContextMiddleLaneData_tag *pData;
};
SIZE_ASSERT(bltFieldContextMiddleLane_tag, 8);
OFFSET_ASSERT(bltFieldContextMiddleLane_tag, pData, 0);

struct bltShapeFactoryRecord_tag
{
    u8 unk0[64];
    s64 pShape;
    s64 pScaledShape;
    s64 pShapeAlt;
};
SIZE_ASSERT(bltShapeFactoryRecord_tag, 88);
OFFSET_ASSERT(bltShapeFactoryRecord_tag, unk0, 0);
OFFSET_ASSERT(bltShapeFactoryRecord_tag, pShape, 64);
OFFSET_ASSERT(bltShapeFactoryRecord_tag, pScaledShape, 72);
OFFSET_ASSERT(bltShapeFactoryRecord_tag, pShapeAlt, 80);

struct bltSystemBoxExtent_tag
{
    f32 extentX;
    f32 extentY;
    f32 extentZ;
};
SIZE_ASSERT(bltSystemBoxExtent_tag, 12);
OFFSET_ASSERT(bltSystemBoxExtent_tag, extentX, 0);
OFFSET_ASSERT(bltSystemBoxExtent_tag, extentY, 4);
OFFSET_ASSERT(bltSystemBoxExtent_tag, extentZ, 8);

struct bltSystemCharaSource_tag
{
    u8 unk0[8];
    s64 pFactory;
    s64 pResrc;
    u8 unk18[8];
    s64 pList;
};
SIZE_ASSERT(bltSystemCharaSource_tag, 40);
OFFSET_ASSERT(bltSystemCharaSource_tag, unk0, 0);
OFFSET_ASSERT(bltSystemCharaSource_tag, pFactory, 8);
OFFSET_ASSERT(bltSystemCharaSource_tag, pResrc, 16);
OFFSET_ASSERT(bltSystemCharaSource_tag, unk18, 24);
OFFSET_ASSERT(bltSystemCharaSource_tag, pList, 32);

struct bltSystemFactorySet_tag
{
    bltSystemScaledShapeFactory_tag *pScaledShapeFactory;
    bltSystemShapeFactory_tag *pShapeFactory;
    bltSystemObjectFactory_tag *pObjectFactory;
    s64 unk18;
    s64 pCollisionList;
};
SIZE_ASSERT(bltSystemFactorySet_tag, 40);
OFFSET_ASSERT(bltSystemFactorySet_tag, pScaledShapeFactory, 0);
OFFSET_ASSERT(bltSystemFactorySet_tag, pShapeFactory, 8);
OFFSET_ASSERT(bltSystemFactorySet_tag, pObjectFactory, 16);
OFFSET_ASSERT(bltSystemFactorySet_tag, unk18, 24);
OFFSET_ASSERT(bltSystemFactorySet_tag, pCollisionList, 32);

struct bltSystemFieldContext_tag
{
    bltFieldContextFirstLane_tag *pFirstLane;
    bltFieldContextMiddleLane_tag *pMiddleLane;
    bltFieldContextLastLane_tag *pLastLane;
    s64 pFieldManage;
};
SIZE_ASSERT(bltSystemFieldContext_tag, 32);
OFFSET_ASSERT(bltSystemFieldContext_tag, pFirstLane, 0);
OFFSET_ASSERT(bltSystemFieldContext_tag, pMiddleLane, 8);
OFFSET_ASSERT(bltSystemFieldContext_tag, pLastLane, 16);
OFFSET_ASSERT(bltSystemFieldContext_tag, pFieldManage, 24);

struct bltSystemObjectFactory_tag
{
    bltShapeFactoryRecord_tag *pRecord;
};
SIZE_ASSERT(bltSystemObjectFactory_tag, 8);
OFFSET_ASSERT(bltSystemObjectFactory_tag, pRecord, 0);

struct bltSystemObject_tag
{
    u8 unk0[24];
    s64 pSource;
    u8 unk20[96];
    s32 state;
    u8 pad_84[4];
};
SIZE_ASSERT(bltSystemObject_tag, 136);
OFFSET_ASSERT(bltSystemObject_tag, unk0, 0);
OFFSET_ASSERT(bltSystemObject_tag, pSource, 24);
OFFSET_ASSERT(bltSystemObject_tag, unk20, 32);
OFFSET_ASSERT(bltSystemObject_tag, state, 128);

struct bltSystemScaledShapeFactory_tag
{
    bltShapeFactoryRecord_tag *pRecord;
};
SIZE_ASSERT(bltSystemScaledShapeFactory_tag, 8);
OFFSET_ASSERT(bltSystemScaledShapeFactory_tag, pRecord, 0);

struct bltSystemShapeFactory_tag
{
    bltShapeFactoryRecord_tag *pRecord;
};
SIZE_ASSERT(bltSystemShapeFactory_tag, 8);
OFFSET_ASSERT(bltSystemShapeFactory_tag, pRecord, 0);

struct gameCollisionProxy_tag
{
    u8 unk0[8];
    s16 collisionGroup;
    s16 collisionMask;
    u8 unkc[4];
};
SIZE_ASSERT(gameCollisionProxy_tag, 16);
OFFSET_ASSERT(gameCollisionProxy_tag, unk0, 0);
OFFSET_ASSERT(gameCollisionProxy_tag, collisionGroup, 8);
OFFSET_ASSERT(gameCollisionProxy_tag, collisionMask, 10);
OFFSET_ASSERT(gameCollisionProxy_tag, unkc, 12);

struct gameConvexResultFilter_tag
{
    u8 unk0[12];
    s16 collisionGroup;
    s16 collisionMask;
};
SIZE_ASSERT(gameConvexResultFilter_tag, 16);
OFFSET_ASSERT(gameConvexResultFilter_tag, unk0, 0);
OFFSET_ASSERT(gameConvexResultFilter_tag, collisionGroup, 12);
OFFSET_ASSERT(gameConvexResultFilter_tag, collisionMask, 14);

struct gameRayResultFilter_tag
{
    u8 unk0[24];
    s16 groupMask;
    s16 layerMask;
    u8 unk1c[4];
};
SIZE_ASSERT(gameRayResultFilter_tag, 32);
OFFSET_ASSERT(gameRayResultFilter_tag, unk0, 0);
OFFSET_ASSERT(gameRayResultFilter_tag, groupMask, 24);
OFFSET_ASSERT(gameRayResultFilter_tag, layerMask, 26);
OFFSET_ASSERT(gameRayResultFilter_tag, unk1c, 28);

struct resrcBltSystemKey_tag
{
    u8 unk0[32];
    s64 pNodeList;
};
SIZE_ASSERT(resrcBltSystemKey_tag, 40);
OFFSET_ASSERT(resrcBltSystemKey_tag, unk0, 0);
OFFSET_ASSERT(resrcBltSystemKey_tag, pNodeList, 32);

struct resrcBltSystemRef_tag
{
    s64 pVtable;
};
SIZE_ASSERT(resrcBltSystemRef_tag, 8);
OFFSET_ASSERT(resrcBltSystemRef_tag, pVtable, 0);

struct resrcBltSystem_tag
{
    s64 pSystem;
    s64 pRefMain;
    s64 pRefSub;
    s64 pFieldManage;
    s64 pListHandle;
};
SIZE_ASSERT(resrcBltSystem_tag, 40);
OFFSET_ASSERT(resrcBltSystem_tag, pSystem, 0);
OFFSET_ASSERT(resrcBltSystem_tag, pRefMain, 8);
OFFSET_ASSERT(resrcBltSystem_tag, pRefSub, 16);
OFFSET_ASSERT(resrcBltSystem_tag, pFieldManage, 24);
OFFSET_ASSERT(resrcBltSystem_tag, pListHandle, 32);

extern "C" {
void *bltSystemCreate(void);
void bltSystemDynamicsInitialize(void *pSystem);
void bltSystemDelete(resrcBltSystem_tag *a0);
char bltSystemDeleteCollision(resrcBltSystemKey_tag *a0, void *pCol);
char bltSystemAttachObject(utlMoverWork_s *pSys, bltSystemObject_tag *a1);
char bltSystemDetachObject(utlMoverWork_s *pSys, bltObject *pObj);
s64 bltSystemGetActiveFlag(bltSystemFieldContext_tag *a0, bltObject *a1);
s64 bltSystemAttachFieldObject(bltSystemFieldContext_tag *a0, bltSystemFieldObject_tag *fieldObject);
s64 bltSystemOtherObjectActive(bltSystemFieldContext_tag *a0, bltSystemFieldObject_tag *fieldObject);
char bltSystemDeleteFieldObject(appResrcBltSystem_tag *a0, bltObject *pObj);
utlListNodeWork_s *bltSystemGetFieldHeadNode(appResrcBltSystem_tag *a0);
bltCollision *bltSystemCreateChara(bltSystemCharaSource_tag *a0, s64 a1, long double a3, long double a4);
bltCollision *bltSystemCreateRigidBox(bltSystemFactorySet_tag *factories, s64 arg, bltSystemBoxExtent_tag *extent);
bltCollision *bltSystemCreateRigidSphere(bltSystemFactorySet_tag *a0, s64 a1, long double a2);
bltCollision *bltSystemCreateRigidCylinder(bltSystemFactorySet_tag *a0, s64 a1, long double a2, long double a3);
bltObject *bltSystemAddFieldMesh(appResrcBltSystem_tag *a0, gfdMesh_tag *a1);
char bltSystemCheckReyHitExtra(resrcBltSystemRef_tag *a0, appResrcBltSystem_tag *a1, _VmathVector3 *startPos, _VmathVector3 *endPos, _VmathVector3 *outVec, _VmathVector3 *normalVec);
char bltSystemCheckCapsuleHitFromObject(resrcBltSystemRef_tag *a0, void *pObject, _VmathVector3 *startPos, _VmathVector3 *endPos, f32 radius, _VmathVector3 *outVec, _VmathVector3 *normalVec);
void bltSystemUpdate(bltSystemFieldContext_tag *a0, long double a1);
void bltSystemObjectSetTrans(bltCollision *pCollision, _VmathVector3 *pVec);
void bltSystemCollisionSetForcePosition(void *pCollision, _VmathPoint3 *pPos);
void bltSystemObjectSetNodeOffset(void *pCollision, gfdNode_tag *pNode, _VmathVector3 *pOffset);
void bltSystemCollisionSetAdjustYEnable(bltCollisionAdjustY_tag *a0, char enable);
void bltSystemCollisionSetAdjustWallDot(bltCollisionWallDot_tag *a0, f32 value);
void bltSystemCollisionSetWeight(bltCollisionWeight_tag *a0, f32 value);
void bltSystemCollisionSetHitAttribute(void *pCollision, bltHitAttr_tag *pAttr);
s64 bltObjectSetHitAttribute(bltObject *a1, s64 attr);
s64 bltSystemInitThunk(s64 a1, s64 a1_);
utlListNodeWork_s *bltSystemCreateNodeThunk(void *a1, f32 a1_);
utlListNodeWork_s *bltSystemAddNodeThunk(void *a1, f32 a1_);
}

void bltSystemCollisionListDestructor(void*pData);
