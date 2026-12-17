#pragma once

#include "types.h"
#include "forward.h"

struct btPointCollector
{
    // layout unknown: no IDB struct
    ~btPointCollector();
    void setShapeIdentifiersA(int a0, int a1);
    void setShapeIdentifiersB(int a0, int a1);
    s64 addContactPoint(btVector3 const&a0, btVector3 const&a1, float a2);
};

struct bulletContactManifold_fields
{
    s64 m_Key;
    s64 m_pShapeA;
    s64 m_pShapeB;
    s64 m_pObject;
    f32 m_MinDist;
    u8 m_Valid;
    u8 m_unk2d[3];
};
SIZE_ASSERT(bulletContactManifold_fields, 40);
OFFSET_ASSERT(bulletContactManifold_fields, m_Key, 0);
OFFSET_ASSERT(bulletContactManifold_fields, m_pShapeA, 8);
OFFSET_ASSERT(bulletContactManifold_fields, m_pShapeB, 16);
OFFSET_ASSERT(bulletContactManifold_fields, m_pObject, 24);
OFFSET_ASSERT(bulletContactManifold_fields, m_MinDist, 32);
OFFSET_ASSERT(bulletContactManifold_fields, m_Valid, 36);
OFFSET_ASSERT(bulletContactManifold_fields, m_unk2d, 37);

struct bulletContactManifold
{
    bulletContactManifold_fields fields;
    virtual ~bulletContactManifold();
};
SIZE_ASSERT(bulletContactManifold, 48);
OFFSET_ASSERT(bulletContactManifold, fields, 8);

struct bulletContactManifold_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*vf2)(void);
    void(*vf3)(void);
    s64(*vf4)(u64 *, s64 *, f32);
};
SIZE_ASSERT(bulletContactManifold_vtbl, 40);
OFFSET_ASSERT(bulletContactManifold_vtbl, dtor, 0);
OFFSET_ASSERT(bulletContactManifold_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletContactManifold_vtbl, vf2, 16);
OFFSET_ASSERT(bulletContactManifold_vtbl, vf3, 24);
OFFSET_ASSERT(bulletContactManifold_vtbl, vf4, 32);

struct bulletFieldsIn_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(bulletFieldsIn_tag, 16);
OFFSET_ASSERT(bulletFieldsIn_tag, unk0, 0);
OFFSET_ASSERT(bulletFieldsIn_tag, pData, 8);

struct bulletFieldsOut_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(bulletFieldsOut_tag, 16);
OFFSET_ASSERT(bulletFieldsOut_tag, unk0, 0);
OFFSET_ASSERT(bulletFieldsOut_tag, pData, 8);
