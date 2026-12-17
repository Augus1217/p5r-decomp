#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

/// Size 0x8.
typedef struct bltCollisionConfig_tag
{
    s64 pVtbl; ///< 0x0
} bltCollisionConfig;
SIZE_ASSERT(bltCollisionConfig, 8);
OFFSET_ASSERT(bltCollisionConfig, pVtbl, 0);

class btBoxBoxDetector
{
public:
    // layout unknown: no IDB struct
    ~btBoxBoxDetector();
    s64 getClosestPoints(btDiscreteCollisionDetectorInterface::ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface::Result &a1, btIDebugDraw *a2, bool a3);
};

class btCollisionAlgorithm
{
public:
    // layout unknown: no IDB struct
    btCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0);
    ~btCollisionAlgorithm();
};

/// Size 0x2980.
class bulletCollisionAlgorithm
{
public:
    u64 *m_pDispatcher; ///< 0x8
    u8 m_Dirty; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    s64 m_pManifold; ///< 0x18
    s8 m_IsSwapped; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    u8 m_Enabled; ///< 0x28
    u8 m_unk29[7]; ///< 0x29
    s64 m_State; ///< 0x30
    s32 m_Type; ///< 0x38
    u8 m_unk3c[164]; ///< 0x3C
    s64 m_unke0; ///< 0xE0
    s64 m_unke8; ///< 0xE8
    s64 m_unkf0; ///< 0xF0
    u8 m_unkf8[10368]; ///< 0xF8
    s64 m_unk2978; ///< 0x2978

    virtual ~bulletCollisionAlgorithm();
    virtual void processCollision(long a0, long a1, bulletSphereTriangleResult *a2, gameContactPointBuffer *a3) = 0;
    virtual f32 CalculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3) = 0;
    virtual s64 getAllContactManifolds(gameManifoldArray *a0) = 0;
};
SIZE_ASSERT(bulletCollisionAlgorithm, 10624);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_pDispatcher, 8);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_Dirty, 16);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unk11, 17);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_pManifold, 24);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_IsSwapped, 32);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unk21, 33);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_Enabled, 40);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unk29, 41);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_State, 48);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_Type, 56);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unk3c, 60);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unke0, 224);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unke8, 232);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unkf0, 240);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unkf8, 248);
OFFSET_ASSERT(bulletCollisionAlgorithm, m_unk2978, 10616);

/// Size 0x10.
typedef struct bulletCollisionAlgorithm_tag
{
    s64 pVtable; ///< 0x0
    s64 pDispatcher; ///< 0x8
} bulletCollisionAlgorithm_t;
SIZE_ASSERT(bulletCollisionAlgorithm_t, 16);
OFFSET_ASSERT(bulletCollisionAlgorithm_t, pVtable, 0);
OFFSET_ASSERT(bulletCollisionAlgorithm_t, pDispatcher, 8);
