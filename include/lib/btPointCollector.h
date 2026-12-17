#pragma once

#include "types.h"
#include "forward.h"

class btPointCollector
{
public:
    // layout unknown: no IDB struct
    ~btPointCollector();
    void setShapeIdentifiersA(int a0, int a1);
    void setShapeIdentifiersB(int a0, int a1);
    s64 addContactPoint(btVector3 const&a0, btVector3 const&a1, float a2);
};

/// Size 0x30.
class bulletContactManifold
{
public:
    s64 m_Key; ///< 0x8
    s64 m_pShapeA; ///< 0x10
    s64 m_pShapeB; ///< 0x18
    s64 m_pObject; ///< 0x20
    f32 m_MinDist; ///< 0x28
    u8 m_Valid; ///< 0x2C
    u8 m_unk2d[3]; ///< 0x2D

    virtual ~bulletContactManifold();
    virtual void setShapeIdentifiersA();
    virtual void setShapeIdentifiersB();
    virtual s64 addContactPoint(s64 *a0, f32 a1);
};
SIZE_ASSERT(bulletContactManifold, 48);
OFFSET_ASSERT(bulletContactManifold, m_Key, 8);
OFFSET_ASSERT(bulletContactManifold, m_pShapeA, 16);
OFFSET_ASSERT(bulletContactManifold, m_pShapeB, 24);
OFFSET_ASSERT(bulletContactManifold, m_pObject, 32);
OFFSET_ASSERT(bulletContactManifold, m_MinDist, 40);
OFFSET_ASSERT(bulletContactManifold, m_Valid, 44);
OFFSET_ASSERT(bulletContactManifold, m_unk2d, 45);

/// Size 0x10.
typedef struct bulletFieldsIn_tag
{
    s64 index; ///< 0x0
    s64 pData; ///< 0x8
} bulletFieldsIn;
SIZE_ASSERT(bulletFieldsIn, 16);
OFFSET_ASSERT(bulletFieldsIn, index, 0);
OFFSET_ASSERT(bulletFieldsIn, pData, 8);

/// Size 0x10.
typedef struct bulletFieldsOut_tag
{
    s64 key; ///< 0x0
    s64 pData; ///< 0x8
} bulletFieldsOut;
SIZE_ASSERT(bulletFieldsOut, 16);
OFFSET_ASSERT(bulletFieldsOut, key, 0);
OFFSET_ASSERT(bulletFieldsOut, pData, 8);
