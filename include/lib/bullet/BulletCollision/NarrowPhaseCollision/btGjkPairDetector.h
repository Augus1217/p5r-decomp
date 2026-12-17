#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

struct btGjkPairDetector
{
    virtual ~btGjkPairDetector();
    virtual void getClosestPointsNonVirtual(btDiscreteCollisionDetectorInterface_ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface_Result&a1, btIDebugDraw*a2);
    btGjkPairDetector(btConvexShape const*a0, btConvexShape const*a1, btVoronoiSimplexSolver*a2, btConvexPenetrationDepthSolver*a3);
    btGjkPairDetector(long a0, long a1, int a2, int a3, long a4, long a5, float a6, float a7);
};
SIZE_ASSERT(btGjkPairDetector, 8);

struct btGjkPairDetector_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*getClosestPointsNonVirtual)(f32 *, s64, s64);
};
SIZE_ASSERT(btGjkPairDetector_vtbl, 24);
OFFSET_ASSERT(btGjkPairDetector_vtbl, dtor, 0);
OFFSET_ASSERT(btGjkPairDetector_vtbl, dtor_del, 8);
OFFSET_ASSERT(btGjkPairDetector_vtbl, getClosestPointsNonVirtual, 16);

struct gameDrawInterface_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(gameDrawInterface_tag, 8);
OFFSET_ASSERT(gameDrawInterface_tag, pVtbl, 0);

struct gameGjkPairDetector_tag
{
    s64 pVtbl;
    s64 dirA;
    s64 dirB;
    s64 pChildA;
    s64 pChildB;
    s64 pShapeA;
    s64 pShapeB;
    s32 indexA;
    s32 indexB;
    f32 marginA;
    f32 marginB;
    u8 isFlipped;
    u8 unk49[7];
    s32 cacheIndex;
    u8 unk54[8];
    s32 state;
};
SIZE_ASSERT(gameGjkPairDetector_tag, 96);
OFFSET_ASSERT(gameGjkPairDetector_tag, pVtbl, 0);
OFFSET_ASSERT(gameGjkPairDetector_tag, dirA, 8);
OFFSET_ASSERT(gameGjkPairDetector_tag, dirB, 16);
OFFSET_ASSERT(gameGjkPairDetector_tag, pChildA, 24);
OFFSET_ASSERT(gameGjkPairDetector_tag, pChildB, 32);
OFFSET_ASSERT(gameGjkPairDetector_tag, pShapeA, 40);
OFFSET_ASSERT(gameGjkPairDetector_tag, pShapeB, 48);
OFFSET_ASSERT(gameGjkPairDetector_tag, indexA, 56);
OFFSET_ASSERT(gameGjkPairDetector_tag, indexB, 60);
OFFSET_ASSERT(gameGjkPairDetector_tag, marginA, 64);
OFFSET_ASSERT(gameGjkPairDetector_tag, marginB, 68);
OFFSET_ASSERT(gameGjkPairDetector_tag, isFlipped, 72);
OFFSET_ASSERT(gameGjkPairDetector_tag, unk49, 73);
OFFSET_ASSERT(gameGjkPairDetector_tag, cacheIndex, 80);
OFFSET_ASSERT(gameGjkPairDetector_tag, unk54, 84);
OFFSET_ASSERT(gameGjkPairDetector_tag, state, 92);
