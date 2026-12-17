#pragma once

#include "types.h"
#include "forward.h"

struct btDbvtTreeCollider
{
    // layout unknown: no IDB struct
    ~btDbvtTreeCollider();
    s64 Process(btDbvtNode const*a0, btDbvtNode const*a1);
    s64 Process(btDbvtNode const*a0);
};

struct bulletShapeQuery_fields
{
    s64 m_pOwner;
    s64 m_pShapeData;
};
SIZE_ASSERT(bulletShapeQuery_fields, 16);
OFFSET_ASSERT(bulletShapeQuery_fields, m_pOwner, 0);
OFFSET_ASSERT(bulletShapeQuery_fields, m_pShapeData, 8);

struct bulletShapeQuery
{
    bulletShapeQuery_fields fields;
    virtual ~bulletShapeQuery();
};
SIZE_ASSERT(bulletShapeQuery, 24);
OFFSET_ASSERT(bulletShapeQuery, fields, 8);

struct bulletShapeQuery_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*Process)(s64, s64);
    s64(*vf3)(s64);
    s64(*vf4)(void);
    s64(*Descent)(void);
    s64(*AllLeaves)(void);
};
SIZE_ASSERT(bulletShapeQuery_vtbl, 56);
OFFSET_ASSERT(bulletShapeQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletShapeQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletShapeQuery_vtbl, Process, 16);
OFFSET_ASSERT(bulletShapeQuery_vtbl, vf3, 24);
OFFSET_ASSERT(bulletShapeQuery_vtbl, vf4, 32);
OFFSET_ASSERT(bulletShapeQuery_vtbl, Descent, 40);
OFFSET_ASSERT(bulletShapeQuery_vtbl, AllLeaves, 48);

struct gameNodeLink_tag
{
    u8 unk0[40];
    s64 nodeId;
};
SIZE_ASSERT(gameNodeLink_tag, 48);
OFFSET_ASSERT(gameNodeLink_tag, unk0, 0);
OFFSET_ASSERT(gameNodeLink_tag, nodeId, 40);

struct gameNodeTarget_tag
{
    u8 unk0[40];
    s64 nodeId;
};
SIZE_ASSERT(gameNodeTarget_tag, 48);
OFFSET_ASSERT(gameNodeTarget_tag, unk0, 0);
OFFSET_ASSERT(gameNodeTarget_tag, nodeId, 40);
