#pragma once

#include "types.h"
#include "forward.h"

struct bltFieldManage
{
    void *pSystem;
    void *FieldList;
    bltCollisionWorld *pWorld;
    bltObjectWorld *pObjectWorld;
    bltFieldManage_20_t *pPhysics;
    bltObject *AddList(gfdMesh_tag*pMesh, char active);
    char RemoveList(bltObject*pObj);
    char OtherObjectActive(bltFieldObject_tag*a0);
    char GetActiveFlag(bltObject*pObj);
};
SIZE_ASSERT(bltFieldManage, 40);
OFFSET_ASSERT(bltFieldManage, pSystem, 0);
OFFSET_ASSERT(bltFieldManage, FieldList, 8);
OFFSET_ASSERT(bltFieldManage, pWorld, 16);
OFFSET_ASSERT(bltFieldManage, pObjectWorld, 24);
OFFSET_ASSERT(bltFieldManage, pPhysics, 32);

struct bltFieldManageWorld_tag
{
    u8 unk0[16];
    s64 pWorld;
    s64 pObjects;
    s64 pContext;
};
SIZE_ASSERT(bltFieldManageWorld_tag, 40);
OFFSET_ASSERT(bltFieldManageWorld_tag, unk0, 0);
OFFSET_ASSERT(bltFieldManageWorld_tag, pWorld, 16);
OFFSET_ASSERT(bltFieldManageWorld_tag, pObjects, 24);
OFFSET_ASSERT(bltFieldManageWorld_tag, pContext, 32);

struct bltFieldManage_20_t
{
    bltFieldManage_20_t_0_t *pPhysics;
};
SIZE_ASSERT(bltFieldManage_20_t, 8);
OFFSET_ASSERT(bltFieldManage_20_t, pPhysics, 0);

struct bltFieldManage_20_t_0_t
{
    u8 unk0[24];
    s64 pInitFn;
    s64 pStepFn;
};
SIZE_ASSERT(bltFieldManage_20_t_0_t, 40);
OFFSET_ASSERT(bltFieldManage_20_t_0_t, unk0, 0);
OFFSET_ASSERT(bltFieldManage_20_t_0_t, pInitFn, 24);
OFFSET_ASSERT(bltFieldManage_20_t_0_t, pStepFn, 32);

struct bltFieldManage_tag
{
    s64 pOwner;
    s64 fieldList;
    s64 pCurrent;
    s64 pPending;
    s64 pRemoved;
};
SIZE_ASSERT(bltFieldManage_tag, 40);
OFFSET_ASSERT(bltFieldManage_tag, pOwner, 0);
OFFSET_ASSERT(bltFieldManage_tag, fieldList, 8);
OFFSET_ASSERT(bltFieldManage_tag, pCurrent, 16);
OFFSET_ASSERT(bltFieldManage_tag, pPending, 24);
OFFSET_ASSERT(bltFieldManage_tag, pRemoved, 32);

struct bltSystemFieldObject_tag
{
    u8 unk0[24];
    s64 pObject;
};
SIZE_ASSERT(bltSystemFieldObject_tag, 32);
OFFSET_ASSERT(bltSystemFieldObject_tag, unk0, 0);
OFFSET_ASSERT(bltSystemFieldObject_tag, pObject, 24);

extern "C" {
utlListWork_s *bltFieldManageCreate(bltFieldManage_tag *a1);
s64 bltFieldManageDestroy(bltFieldManage *a0);
s64 bltFieldManageSetWorlds(bltFieldManageWorld_tag *a0, bltCollisionWorld *a1, bltObjectWorld *a2, s64 a3);
s64 bltFieldManageRemoveObject(bltFieldManage *a1, bltSystemFieldObject_tag *a1_);
}

void bltFieldListDestructor(void*pData);
