#pragma once

#include "types.h"
#include "forward.h"

struct bulletAabbQuery_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(bulletAabbQuery_fields, 8);
OFFSET_ASSERT(bulletAabbQuery_fields, m_unk8, 0);

struct bulletAabbQuery
{
    bulletAabbQuery_fields fields;
    virtual ~bulletAabbQuery();
};
SIZE_ASSERT(bulletAabbQuery, 16);
OFFSET_ASSERT(bulletAabbQuery, fields, 8);

struct bulletAabbQuery_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    u64 *(*CreateCollisionAlgorithm)(u64 *);
};
SIZE_ASSERT(bulletAabbQuery_vtbl, 24);
OFFSET_ASSERT(bulletAabbQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletAabbQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletAabbQuery_vtbl, CreateCollisionAlgorithm, 16);
