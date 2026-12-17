#pragma once

#include "types.h"
#include "forward.h"

struct bulletRayQuery_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(bulletRayQuery_fields, 8);
OFFSET_ASSERT(bulletRayQuery_fields, m_unk8, 0);

struct bulletRayQuery
{
    bulletRayQuery_fields fields;
    virtual ~bulletRayQuery();
};
SIZE_ASSERT(bulletRayQuery, 16);
OFFSET_ASSERT(bulletRayQuery, fields, 8);

struct bulletRayQuery_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(u64 *, s64, s64);
};
SIZE_ASSERT(bulletRayQuery_vtbl, 24);
OFFSET_ASSERT(bulletRayQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletRayQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletRayQuery_vtbl, CreateCollisionAlgorithm, 16);
