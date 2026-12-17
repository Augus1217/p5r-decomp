#pragma once

#include "types.h"
#include "forward.h"

struct bulletCapsuleQuery_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(bulletCapsuleQuery_fields, 8);
OFFSET_ASSERT(bulletCapsuleQuery_fields, m_unk8, 0);

struct bulletCapsuleQuery
{
    bulletCapsuleQuery_fields fields;
    virtual ~bulletCapsuleQuery();
};
SIZE_ASSERT(bulletCapsuleQuery, 16);
OFFSET_ASSERT(bulletCapsuleQuery, fields, 8);

struct bulletCapsuleQuery_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(u64 *, s64, s64);
};
SIZE_ASSERT(bulletCapsuleQuery_vtbl, 24);
OFFSET_ASSERT(bulletCapsuleQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletCapsuleQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletCapsuleQuery_vtbl, CreateCollisionAlgorithm, 16);
