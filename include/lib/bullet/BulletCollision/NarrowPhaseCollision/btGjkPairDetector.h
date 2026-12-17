#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

/// Size 0x8.
class btGjkPairDetector
{
public:
    virtual ~btGjkPairDetector();
    virtual void getClosestPointsNonVirtual(btDiscreteCollisionDetectorInterface::ClosestPointInput const&a0, btDiscreteCollisionDetectorInterface::Result &a1, btIDebugDraw *a2);
    btGjkPairDetector(btConvexShape const*a0, btConvexShape const*a1, btVoronoiSimplexSolver *a2, btConvexPenetrationDepthSolver *a3);
    btGjkPairDetector(long a0, long a1, int a2, int a3, long a4, long a5, float a6, float a7);
};
SIZE_ASSERT(btGjkPairDetector, 8);

/// Size 0x8.
typedef struct gameDrawInterface_tag
{
    s64 pVtbl; ///< 0x0
} gameDrawInterface;
SIZE_ASSERT(gameDrawInterface, 8);
OFFSET_ASSERT(gameDrawInterface, pVtbl, 0);

/// Size 0x60.
typedef struct gameGjkPairDetector_tag
{
    s64 pVtbl; ///< 0x0
    s64 dirA; ///< 0x8
    s64 dirB; ///< 0x10
    s64 pChildA; ///< 0x18
    s64 pChildB; ///< 0x20
    s64 pShapeA; ///< 0x28
    s64 pShapeB; ///< 0x30
    s32 indexA; ///< 0x38
    s32 indexB; ///< 0x3C
    f32 marginA; ///< 0x40
    f32 marginB; ///< 0x44
    u8 isFlipped; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s32 cacheIndex; ///< 0x50
    u8 unk54[8]; ///< 0x54
    s32 state; ///< 0x5C
} gameGjkPairDetector;
SIZE_ASSERT(gameGjkPairDetector, 96);
OFFSET_ASSERT(gameGjkPairDetector, pVtbl, 0);
OFFSET_ASSERT(gameGjkPairDetector, dirA, 8);
OFFSET_ASSERT(gameGjkPairDetector, dirB, 16);
OFFSET_ASSERT(gameGjkPairDetector, pChildA, 24);
OFFSET_ASSERT(gameGjkPairDetector, pChildB, 32);
OFFSET_ASSERT(gameGjkPairDetector, pShapeA, 40);
OFFSET_ASSERT(gameGjkPairDetector, pShapeB, 48);
OFFSET_ASSERT(gameGjkPairDetector, indexA, 56);
OFFSET_ASSERT(gameGjkPairDetector, indexB, 60);
OFFSET_ASSERT(gameGjkPairDetector, marginA, 64);
OFFSET_ASSERT(gameGjkPairDetector, marginB, 68);
OFFSET_ASSERT(gameGjkPairDetector, isFlipped, 72);
OFFSET_ASSERT(gameGjkPairDetector, unk49, 73);
OFFSET_ASSERT(gameGjkPairDetector, cacheIndex, 80);
OFFSET_ASSERT(gameGjkPairDetector, unk54, 84);
OFFSET_ASSERT(gameGjkPairDetector, state, 92);
