#pragma once

#include "types.h"
#include "forward.h"

struct bulletBoxQuery_fields
{
    u8 m_Flags;
    u8 m_unk9[3];
    s32 m_Group;
    s32 m_Mask;
    u8 m_unk14[4];
};
SIZE_ASSERT(bulletBoxQuery_fields, 16);
OFFSET_ASSERT(bulletBoxQuery_fields, m_Flags, 0);
OFFSET_ASSERT(bulletBoxQuery_fields, m_unk9, 1);
OFFSET_ASSERT(bulletBoxQuery_fields, m_Group, 4);
OFFSET_ASSERT(bulletBoxQuery_fields, m_Mask, 8);
OFFSET_ASSERT(bulletBoxQuery_fields, m_unk14, 12);

struct bulletBoxQuery
{
    bulletBoxQuery_fields fields;
    virtual ~bulletBoxQuery();
};
SIZE_ASSERT(bulletBoxQuery, 24);
OFFSET_ASSERT(bulletBoxQuery, fields, 8);

struct bulletBoxQuery_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(u64 *, s64, s64);
};
SIZE_ASSERT(bulletBoxQuery_vtbl, 24);
OFFSET_ASSERT(bulletBoxQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletBoxQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletBoxQuery_vtbl, CreateCollisionAlgorithm, 16);
