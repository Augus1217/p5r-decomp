#pragma once

#include "types.h"
#include "forward.h"

struct bulletAlgorithmCreator_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(bulletAlgorithmCreator_fields, 8);
OFFSET_ASSERT(bulletAlgorithmCreator_fields, m_unk8, 0);

struct bulletAlgorithmCreator
{
    bulletAlgorithmCreator_fields fields;
    virtual ~bulletAlgorithmCreator();
};
SIZE_ASSERT(bulletAlgorithmCreator, 16);
OFFSET_ASSERT(bulletAlgorithmCreator, fields, 8);

struct bulletAlgorithmCreator_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(s64 *, s64, s64);
};
SIZE_ASSERT(bulletAlgorithmCreator_vtbl, 24);
OFFSET_ASSERT(bulletAlgorithmCreator_vtbl, dtor, 0);
OFFSET_ASSERT(bulletAlgorithmCreator_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletAlgorithmCreator_vtbl, CreateCollisionAlgorithm, 16);
