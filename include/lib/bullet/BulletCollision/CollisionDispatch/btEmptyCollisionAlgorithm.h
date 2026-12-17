#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
struct btDispatcherInfo
{
    f32 m_timeStep; ///< 0x0
    s32 m_stepCount; ///< 0x4
    s32 m_dispatchFunc; ///< 0x8
    f32 m_timeOfImpact; ///< 0xC
    u8 m_useContinuous; ///< 0x10
    u8 m_unk11[7]; ///< 0x11
    void *m_debugDraw; ///< 0x18
    u8 m_enableSatConvex; ///< 0x20
    u8 m_enableSPU; ///< 0x21
    u8 m_useEpa; ///< 0x22
    u8 m_unk23[1]; ///< 0x23
    f32 m_allowedCcdPenetration; ///< 0x24
    u8 m_useConvexConservativeDistanceUtil; ///< 0x28
    u8 m_unk29[3]; ///< 0x29
    f32 m_convexConservativeDistanceThreshold; ///< 0x2C
    u8 m_convexMaxDistanceUseCPT; ///< 0x30
    u8 m_unk31[7]; ///< 0x31
    void *m_stackAllocator; ///< 0x38
};
SIZE_ASSERT(btDispatcherInfo, 64);
OFFSET_ASSERT(btDispatcherInfo, m_timeStep, 0);
OFFSET_ASSERT(btDispatcherInfo, m_stepCount, 4);
OFFSET_ASSERT(btDispatcherInfo, m_dispatchFunc, 8);
OFFSET_ASSERT(btDispatcherInfo, m_timeOfImpact, 12);
OFFSET_ASSERT(btDispatcherInfo, m_useContinuous, 16);
OFFSET_ASSERT(btDispatcherInfo, m_unk11, 17);
OFFSET_ASSERT(btDispatcherInfo, m_debugDraw, 24);
OFFSET_ASSERT(btDispatcherInfo, m_enableSatConvex, 32);
OFFSET_ASSERT(btDispatcherInfo, m_enableSPU, 33);
OFFSET_ASSERT(btDispatcherInfo, m_useEpa, 34);
OFFSET_ASSERT(btDispatcherInfo, m_unk23, 35);
OFFSET_ASSERT(btDispatcherInfo, m_allowedCcdPenetration, 36);
OFFSET_ASSERT(btDispatcherInfo, m_useConvexConservativeDistanceUtil, 40);
OFFSET_ASSERT(btDispatcherInfo, m_unk29, 41);
OFFSET_ASSERT(btDispatcherInfo, m_convexConservativeDistanceThreshold, 44);
OFFSET_ASSERT(btDispatcherInfo, m_convexMaxDistanceUseCPT, 48);
OFFSET_ASSERT(btDispatcherInfo, m_unk31, 49);
OFFSET_ASSERT(btDispatcherInfo, m_stackAllocator, 56);

/// Size 0x8.
class btEmptyAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletCollisionAlgorithm_t *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    virtual ~btEmptyAlgorithm();
    virtual void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual f32 calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
    btEmptyAlgorithm(btCollisionAlgorithmConstructionInfo const&a0);
};
SIZE_ASSERT(btEmptyAlgorithm, 8);

/// Size 0x8.
class bulletContactAdder
{
public:
    virtual ~bulletContactAdder();
    virtual s64 setShapeIdentifiersA(s32 a0, s32 a1);
    virtual s64 setShapeIdentifiersB(s32 a0, s32 a1);
    virtual void addContactPoint(f32 *a0, f32 a1);
    bulletContactAdder(unsigned long *a0, unsigned long *a1);
};
SIZE_ASSERT(bulletContactAdder, 8);
