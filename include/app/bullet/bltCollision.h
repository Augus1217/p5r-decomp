#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x50.
class bltCollision
{
public:
    void *ObjectList; ///< 0x0
    void *FieldObjectList; ///< 0x8
    void *PhysicsObjectList; ///< 0x10
    u8 wallhitFlag; ///< 0x18
    u8 m_unk19[7]; ///< 0x19
    _VmathVector3 adjustMeshHitVec; ///< 0x20
    u8 adjustMeshHitFlag; ///< 0x30
    u8 adjustYEnable; ///< 0x31
    u8 m_unk32[2]; ///< 0x32
    f32 adjustYDot; ///< 0x34
    f32 weight; ///< 0x38
    u8 attachState; ///< 0x3C
    u8 m_unk3d[3]; ///< 0x3D
    u8 hitAttribute[16]; ///< 0x40

    bltCollision();
    ~bltCollision();
    utlListNodeWork_s *AddObjectPhysicsList(bltObject *pObject);
    void SetAllTranslate(_VmathVector3 *pVec);
    void SetForcePosition(_VmathVector3 *pVec);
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

/// Size 0x40.
typedef struct bltCollisionAttachList_tag
{
    s64 pListA; ///< 0x0
    s64 pListB; ///< 0x8
    s64 pListC; ///< 0x10
    u8 unk18[36]; ///< 0x18
    u8 isActive; ///< 0x3C
    u8 pad_3d[3]; ///< 0x3D
} bltCollisionAttachList;
SIZE_ASSERT(bltCollisionAttachList, 64);
OFFSET_ASSERT(bltCollisionAttachList, pListA, 0);
OFFSET_ASSERT(bltCollisionAttachList, pListB, 8);
OFFSET_ASSERT(bltCollisionAttachList, pListC, 16);
OFFSET_ASSERT(bltCollisionAttachList, unk18, 24);
OFFSET_ASSERT(bltCollisionAttachList, isActive, 60);

/// Size 0x84.
typedef struct bltCollisionFieldObjectSetup_tag
{
    u8 unk0[128]; ///< 0x0
    s32 state; ///< 0x80
} bltCollisionFieldObjectSetup;
SIZE_ASSERT(bltCollisionFieldObjectSetup, 132);
OFFSET_ASSERT(bltCollisionFieldObjectSetup, unk0, 0);
OFFSET_ASSERT(bltCollisionFieldObjectSetup, state, 128);

/// Size 0x18.
typedef struct bltCollisionNodeList_tag
{
    s64 pListA; ///< 0x0
    s64 pListB; ///< 0x8
    s64 pListC; ///< 0x10
} bltCollisionNodeList;
SIZE_ASSERT(bltCollisionNodeList, 24);
OFFSET_ASSERT(bltCollisionNodeList, pListA, 0);
OFFSET_ASSERT(bltCollisionNodeList, pListB, 8);
OFFSET_ASSERT(bltCollisionNodeList, pListC, 16);

/// Size 0x84.
typedef struct bltCollisionObjectSetup_tag
{
    u8 unk0[128]; ///< 0x0
    s32 ready; ///< 0x80
} bltCollisionObjectSetup;
SIZE_ASSERT(bltCollisionObjectSetup, 132);
OFFSET_ASSERT(bltCollisionObjectSetup, unk0, 0);
OFFSET_ASSERT(bltCollisionObjectSetup, ready, 128);

extern "C" {
utlListNodeWork_s *bltCollisionObjectAdd(bltCollision *pCollision, bltCollisionObjectSetup *pSetup);
utlListNodeWork_s *bltCollisionFieldObjectAdd(bltCollision *pCollision, bltCollisionFieldObjectSetup *pSetup);
s64 bltCollisionNodeSetOffset(bltCollisionNodeList *a0, _VmathVector3 *a1);
s64 bltCollisionObjectAttachAll(bltCollisionAttachList *a0);
s64 bltCollisionObjectDetachAll(bltCollisionAttachList *a0);
utlListNodeWork_s *bltCollisionNodeSetOwner(utlListWork_s **a1, s64 a2);
extern s64(*bltCollisionNodeCallback)(bltObject *) HIDDEN;
}
