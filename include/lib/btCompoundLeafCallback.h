#pragma once

#include "types.h"
#include "forward.h"

struct btCompoundLeafCallback
{
    // layout unknown: no IDB struct
    ~btCompoundLeafCallback();
    s64 Process(btDbvtNode const*a0);
};

struct bulletSoftBodyNode_fields
{
    s64 m_pShape;
    u8 m_unk10[16];
    s64 m_pDesc;
};
SIZE_ASSERT(bulletSoftBodyNode_fields, 32);
OFFSET_ASSERT(bulletSoftBodyNode_fields, m_pShape, 0);
OFFSET_ASSERT(bulletSoftBodyNode_fields, m_unk10, 8);
OFFSET_ASSERT(bulletSoftBodyNode_fields, m_pDesc, 24);

struct bulletSoftBodyNode
{
    bulletSoftBodyNode_fields fields;
    virtual ~bulletSoftBodyNode();
};
SIZE_ASSERT(bulletSoftBodyNode, 40);
OFFSET_ASSERT(bulletSoftBodyNode, fields, 8);

struct bulletSoftBodyNode_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Process)(void);
    s64(*vf3)(s64);
    s64(*vf4)(void);
    s64(*Descent)(void);
    s64(*AllLeaves)(void);
};
SIZE_ASSERT(bulletSoftBodyNode_vtbl, 56);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, dtor, 0);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, Process, 16);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, vf3, 24);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, vf4, 32);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, Descent, 40);
OFFSET_ASSERT(bulletSoftBodyNode_vtbl, AllLeaves, 48);

struct gameAabbExtents_tag
{
    f32 minX;
    f32 minY;
    f32 minZ;
    u8 unkc[4];
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    u8 unk1c[12];
    s32 flags;
    u8 unk2c[4];
};
SIZE_ASSERT(gameAabbExtents_tag, 48);
OFFSET_ASSERT(gameAabbExtents_tag, minX, 0);
OFFSET_ASSERT(gameAabbExtents_tag, minY, 4);
OFFSET_ASSERT(gameAabbExtents_tag, minZ, 8);
OFFSET_ASSERT(gameAabbExtents_tag, unkc, 12);
OFFSET_ASSERT(gameAabbExtents_tag, maxX, 16);
OFFSET_ASSERT(gameAabbExtents_tag, maxY, 20);
OFFSET_ASSERT(gameAabbExtents_tag, maxZ, 24);
OFFSET_ASSERT(gameAabbExtents_tag, unk1c, 28);
OFFSET_ASSERT(gameAabbExtents_tag, flags, 40);
OFFSET_ASSERT(gameAabbExtents_tag, unk2c, 44);
