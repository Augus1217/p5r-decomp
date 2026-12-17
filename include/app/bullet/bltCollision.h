#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct bltCollision
{
    void *ObjectList;
    void *FieldObjectList;
    void *PhysicsObjectList;
    u8 wallhitFlag;
    u8 m_unk19[7];
    _VmathVector3 adjustMeshHitVec;
    u8 adjustMeshHitFlag;
    u8 adjustYEnable;
    u8 m_unk32[2];
    f32 adjustYDot;
    f32 weight;
    u8 attachState;
    u8 m_unk3d[3];
    u8 hitAttribute[16];
    bltCollision();
    ~bltCollision();
    utlListNodeWork_s *AddObjectPhysicsList(bltObject*pObject);
    void SetAllTranslate(_VmathVector3*pVec);
    void SetForcePosition(_VmathVector3*pVec);
    void SetPhysicsActive();
};
SIZE_ASSERT(bltCollision, 80);
OFFSET_ASSERT(bltCollision, ObjectList, 0);
OFFSET_ASSERT(bltCollision, FieldObjectList, 8);
OFFSET_ASSERT(bltCollision, PhysicsObjectList, 16);
OFFSET_ASSERT(bltCollision, wallhitFlag, 24);
OFFSET_ASSERT(bltCollision, m_unk19, 25);
OFFSET_ASSERT(bltCollision, adjustMeshHitVec, 32);
OFFSET_ASSERT(bltCollision, adjustMeshHitFlag, 48);
OFFSET_ASSERT(bltCollision, adjustYEnable, 49);
OFFSET_ASSERT(bltCollision, m_unk32, 50);
OFFSET_ASSERT(bltCollision, adjustYDot, 52);
OFFSET_ASSERT(bltCollision, weight, 56);
OFFSET_ASSERT(bltCollision, attachState, 60);
OFFSET_ASSERT(bltCollision, m_unk3d, 61);
OFFSET_ASSERT(bltCollision, hitAttribute, 64);

struct bltCollisionAttachList_tag
{
    s64 pListA;
    s64 pListB;
    s64 pListC;
    u8 unk18[36];
    u8 isActive;
    u8 pad_3d[3];
};
SIZE_ASSERT(bltCollisionAttachList_tag, 64);
OFFSET_ASSERT(bltCollisionAttachList_tag, pListA, 0);
OFFSET_ASSERT(bltCollisionAttachList_tag, pListB, 8);
OFFSET_ASSERT(bltCollisionAttachList_tag, pListC, 16);
OFFSET_ASSERT(bltCollisionAttachList_tag, unk18, 24);
OFFSET_ASSERT(bltCollisionAttachList_tag, isActive, 60);

struct bltCollisionFieldObjectSetup_tag
{
    u8 unk0[128];
    s32 state;
};
SIZE_ASSERT(bltCollisionFieldObjectSetup_tag, 132);
OFFSET_ASSERT(bltCollisionFieldObjectSetup_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionFieldObjectSetup_tag, state, 128);

struct bltCollisionNodeList_tag
{
    s64 pListA;
    s64 pListB;
    s64 pListC;
};
SIZE_ASSERT(bltCollisionNodeList_tag, 24);
OFFSET_ASSERT(bltCollisionNodeList_tag, pListA, 0);
OFFSET_ASSERT(bltCollisionNodeList_tag, pListB, 8);
OFFSET_ASSERT(bltCollisionNodeList_tag, pListC, 16);

struct bltCollisionObjectSetup_tag
{
    u8 unk0[128];
    s32 ready;
};
SIZE_ASSERT(bltCollisionObjectSetup_tag, 132);
OFFSET_ASSERT(bltCollisionObjectSetup_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectSetup_tag, ready, 128);

extern "C" {
utlListNodeWork_s *bltCollisionObjectAdd(bltCollision *a1, bltCollisionObjectSetup_tag *a1_);
utlListNodeWork_s *bltCollisionFieldObjectAdd(bltCollision *a1, bltCollisionFieldObjectSetup_tag *a1_);
s64 bltCollisionNodeSetOffset(bltCollisionNodeList_tag *a0, _VmathVector3 *a1);
s64 bltCollisionObjectAttachAll(bltCollisionAttachList_tag *a0);
s64 bltCollisionObjectDetachAll(bltCollisionAttachList_tag *a0);
utlListNodeWork_s *bltCollisionNodeSetOwner(utlListWork_s **a1, s64 a1_);
}
