#pragma once

#include "types.h"
#include "forward.h"

struct btDispatcherInfo
{
    f32 m_timeStep;
    s32 m_stepCount;
    s32 m_dispatchFunc;
    f32 m_timeOfImpact;
    u8 m_useContinuous;
    u8 m_unk11[7];
    void *m_debugDraw;
    u8 m_enableSatConvex;
    u8 m_enableSPU;
    u8 m_useEpa;
    u8 m_unk23[1];
    f32 m_allowedCcdPenetration;
    u8 m_useConvexConservativeDistanceUtil;
    u8 m_unk29[3];
    f32 m_convexConservativeDistanceThreshold;
    u8 m_convexMaxDistanceUseCPT;
    u8 m_unk31[7];
    void *m_stackAllocator;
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

struct btEmptyAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btEmptyAlgorithm_CreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletCollisionAlgorithm_tag *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    virtual ~btEmptyAlgorithm();
    virtual void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual f32 calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual void getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
    btEmptyAlgorithm(btCollisionAlgorithmConstructionInfo const&a0);
};
typedef btEmptyAlgorithm::CreateFunc btEmptyAlgorithm_CreateFunc;
SIZE_ASSERT(btEmptyAlgorithm, 8);

struct btEmptyAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(btEmptyAlgorithm_vtbl, 40);
OFFSET_ASSERT(btEmptyAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(btEmptyAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(btEmptyAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(btEmptyAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(btEmptyAlgorithm_vtbl, getAllContactManifolds, 32);

struct bulletContactAdder
{
    bulletContactAdder(unsigned long*a0, unsigned long*a1);
    virtual ~bulletContactAdder();
};
SIZE_ASSERT(bulletContactAdder, 8);

struct bulletContactAdder_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*setShapeIdentifiersA)(s32, s32);
    s64(*setShapeIdentifiersB)(s32, s32);
    void(*addContactPoint)(f32 *, f32 *, f32);
};
SIZE_ASSERT(bulletContactAdder_vtbl, 40);
OFFSET_ASSERT(bulletContactAdder_vtbl, dtor, 0);
OFFSET_ASSERT(bulletContactAdder_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletContactAdder_vtbl, setShapeIdentifiersA, 16);
OFFSET_ASSERT(bulletContactAdder_vtbl, setShapeIdentifiersB, 24);
OFFSET_ASSERT(bulletContactAdder_vtbl, addContactPoint, 32);
