#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
class bltFieldManage
{
public:
    void *pSystem; ///< 0x0
    void *FieldList; ///< 0x8
    bltCollisionWorld *pWorld; ///< 0x10
    bltObjectWorld *pObjectWorld; ///< 0x18
    bltFieldManage_20_t *pPhysics; ///< 0x20

    bltObject *AddList(gfdMesh *pMesh, char active);
    char RemoveList(bltObject *pObj);
    char OtherObjectActive(bltFieldObject *a0);
    char GetActiveFlag(bltObject *pObj);
};
SIZE_ASSERT(bltFieldManage, 40);
OFFSET_ASSERT(bltFieldManage, pSystem, 0);
OFFSET_ASSERT(bltFieldManage, FieldList, 8);
OFFSET_ASSERT(bltFieldManage, pWorld, 16);
OFFSET_ASSERT(bltFieldManage, pObjectWorld, 24);
OFFSET_ASSERT(bltFieldManage, pPhysics, 32);

/// Size 0x28.
typedef struct bltFieldManageWorld_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pWorld; ///< 0x10
    s64 pObjects; ///< 0x18
    s64 pContext; ///< 0x20
} bltFieldManageWorld;
SIZE_ASSERT(bltFieldManageWorld, 40);
OFFSET_ASSERT(bltFieldManageWorld, unk0, 0);
OFFSET_ASSERT(bltFieldManageWorld, pWorld, 16);
OFFSET_ASSERT(bltFieldManageWorld, pObjects, 24);
OFFSET_ASSERT(bltFieldManageWorld, pContext, 32);

/// Size 0x8.
struct bltFieldManage_20_t
{
    bltFieldManage_20_t_0_t *pPhysics; ///< 0x0
};
SIZE_ASSERT(bltFieldManage_20_t, 8);
OFFSET_ASSERT(bltFieldManage_20_t, pPhysics, 0);

/// Size 0x28.
struct bltFieldManage_20_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 pInitFn; ///< 0x18
    s64 pStepFn; ///< 0x20
};
SIZE_ASSERT(bltFieldManage_20_t_0_t, 40);
OFFSET_ASSERT(bltFieldManage_20_t_0_t, unk0, 0);
OFFSET_ASSERT(bltFieldManage_20_t_0_t, pInitFn, 24);
OFFSET_ASSERT(bltFieldManage_20_t_0_t, pStepFn, 32);

/// Size 0x28.
typedef struct bltFieldManage_tag
{
    s64 pOwner; ///< 0x0
    s64 fieldList; ///< 0x8
    s64 pCurrent; ///< 0x10
    s64 pPending; ///< 0x18
    s64 pRemoved; ///< 0x20
} bltFieldManage_t;
SIZE_ASSERT(bltFieldManage_t, 40);
OFFSET_ASSERT(bltFieldManage_t, pOwner, 0);
OFFSET_ASSERT(bltFieldManage_t, fieldList, 8);
OFFSET_ASSERT(bltFieldManage_t, pCurrent, 16);
OFFSET_ASSERT(bltFieldManage_t, pPending, 24);
OFFSET_ASSERT(bltFieldManage_t, pRemoved, 32);

/// Size 0x20.
typedef struct bltSystemFieldObject_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pObject; ///< 0x18
} bltSystemFieldObject;
SIZE_ASSERT(bltSystemFieldObject, 32);
OFFSET_ASSERT(bltSystemFieldObject, unk0, 0);
OFFSET_ASSERT(bltSystemFieldObject, pObject, 24);

extern "C" {
utlListWork_s *bltFieldManageCreate(bltFieldManage_t *pManage);
s64 bltFieldManageDestroy(bltFieldManage *a0);
s64 bltFieldManageSetWorlds(bltFieldManageWorld *a0, bltCollisionWorld *a1, bltObjectWorld *a2, s64 a3);
s64 bltFieldManageRemoveObject(bltFieldManage *a1, bltSystemFieldObject *a2);
extern void(*bltFieldManageDestructor)(bltObject **) HIDDEN;
}

void bltFieldListDestructor(void *pData);
