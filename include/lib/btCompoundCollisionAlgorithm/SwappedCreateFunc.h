#pragma once

#include "types.h"
#include "forward.h"

struct bulletNeedleSweep_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(bulletNeedleSweep_fields, 8);
OFFSET_ASSERT(bulletNeedleSweep_fields, m_unk8, 0);

struct bulletNeedleSweep
{
    bulletNeedleSweep_fields fields;
    virtual ~bulletNeedleSweep();
};
SIZE_ASSERT(bulletNeedleSweep, 16);
OFFSET_ASSERT(bulletNeedleSweep, fields, 8);

struct bulletNeedleSweep_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(u64 *, s64, s64);
};
SIZE_ASSERT(bulletNeedleSweep_vtbl, 24);
OFFSET_ASSERT(bulletNeedleSweep_vtbl, dtor, 0);
OFFSET_ASSERT(bulletNeedleSweep_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletNeedleSweep_vtbl, CreateCollisionAlgorithm, 16);
