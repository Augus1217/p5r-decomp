#pragma once

#include "types.h"
#include "forward.h"

struct bulletDispatchInfo_tag
{
    u8 unk0[8];
    s64 pDispatcher;
};
SIZE_ASSERT(bulletDispatchInfo_tag, 16);
OFFSET_ASSERT(bulletDispatchInfo_tag, unk0, 0);
OFFSET_ASSERT(bulletDispatchInfo_tag, pDispatcher, 8);

struct bulletSphereQuery_fields
{
    u8 m_Flags;
    u8 m_unk9[7];
};
SIZE_ASSERT(bulletSphereQuery_fields, 8);
OFFSET_ASSERT(bulletSphereQuery_fields, m_Flags, 0);
OFFSET_ASSERT(bulletSphereQuery_fields, m_unk9, 1);

struct bulletSphereQuery
{
    bulletSphereQuery_fields fields;
    virtual ~bulletSphereQuery();
};
SIZE_ASSERT(bulletSphereQuery, 16);
OFFSET_ASSERT(bulletSphereQuery, fields, 8);

struct bulletSphereQuery_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(u64 *, s64, s64);
};
SIZE_ASSERT(bulletSphereQuery_vtbl, 24);
OFFSET_ASSERT(bulletSphereQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletSphereQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletSphereQuery_vtbl, CreateCollisionAlgorithm, 16);
