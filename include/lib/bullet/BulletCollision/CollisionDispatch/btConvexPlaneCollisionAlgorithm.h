#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class btConvexPlaneCollisionAlgorithm
{
public:
    class CreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    virtual ~btConvexPlaneCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual f32 calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
    btConvexPlaneCollisionAlgorithm(btPersistentManifold *a0, btCollisionAlgorithmConstructionInfo const&a1, btCollisionObject *a2, btCollisionObject *a3, bool a4, s32 a5, s32 a6);
    void collideSingleContact(btQuaternion const&a0, btCollisionObject *a1, btCollisionObject *a2, btDispatcherInfo const&a3, btManifoldResult *a4);
};
SIZE_ASSERT(btConvexPlaneCollisionAlgorithm, 8);

/// Size 0x20.
typedef struct bulletPairAlgoBase_tag
{
    s64 vptr; ///< 0x0
    s64 pAlgorithm; ///< 0x8
    u8 hasResult; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pResult; ///< 0x18
} bulletPairAlgoBase;
SIZE_ASSERT(bulletPairAlgoBase, 32);
OFFSET_ASSERT(bulletPairAlgoBase, vptr, 0);
OFFSET_ASSERT(bulletPairAlgoBase, pAlgorithm, 8);
OFFSET_ASSERT(bulletPairAlgoBase, hasResult, 16);
OFFSET_ASSERT(bulletPairAlgoBase, unk11, 17);
OFFSET_ASSERT(bulletPairAlgoBase, pResult, 24);

/// Size 0x10.
typedef struct gameContactPointSink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pManifold; ///< 0x8
} gameContactPointSink;
SIZE_ASSERT(gameContactPointSink, 16);
OFFSET_ASSERT(gameContactPointSink, pVtbl, 0);
OFFSET_ASSERT(gameContactPointSink, pManifold, 8);

/// Size 0x30.
typedef struct gameConvexPlaneAlgoCtor_tag
{
    s64 pVtbl; ///< 0x0
    s64 pShape; ///< 0x8
    u8 isInited; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pManifold; ///< 0x18
    u8 isSwapped; ///< 0x20
    u8 unk21[3]; ///< 0x21
    s32 minFrame; ///< 0x24
    s32 maxFrame; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} gameConvexPlaneAlgoCtor;
SIZE_ASSERT(gameConvexPlaneAlgoCtor, 48);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, pVtbl, 0);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, pShape, 8);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, isInited, 16);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, unk11, 17);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, pManifold, 24);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, isSwapped, 32);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, unk21, 33);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, minFrame, 36);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, maxFrame, 40);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor, unk2c, 44);

/// Size 0x30.
typedef struct gameConvexPlaneAlgoProcess_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isInited; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pManifold; ///< 0x18
    u8 isSwapped; ///< 0x20
    u8 unk21[3]; ///< 0x21
    s32 minFrame; ///< 0x24
    s32 maxFrame; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} gameConvexPlaneAlgoProcess;
SIZE_ASSERT(gameConvexPlaneAlgoProcess, 48);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, unk0, 0);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, isInited, 16);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, unk11, 17);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, pManifold, 24);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, isSwapped, 32);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, unk21, 33);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, minFrame, 36);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, maxFrame, 40);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess, unk2c, 44);

/// Size 0x20.
typedef struct gameConvexPlaneAlgoView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isInited; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pManifold; ///< 0x18
} gameConvexPlaneAlgoView;
SIZE_ASSERT(gameConvexPlaneAlgoView, 32);
OFFSET_ASSERT(gameConvexPlaneAlgoView, unk0, 0);
OFFSET_ASSERT(gameConvexPlaneAlgoView, isInited, 16);
OFFSET_ASSERT(gameConvexPlaneAlgoView, unk11, 17);
OFFSET_ASSERT(gameConvexPlaneAlgoView, pManifold, 24);

/// Size 0x28.
typedef struct gameConvexPlaneContactState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pManifold; ///< 0x18
    u8 isSwapped; ///< 0x20
    u8 unk21[7]; ///< 0x21
} gameConvexPlaneContactState;
SIZE_ASSERT(gameConvexPlaneContactState, 40);
OFFSET_ASSERT(gameConvexPlaneContactState, unk0, 0);
OFFSET_ASSERT(gameConvexPlaneContactState, pManifold, 24);
OFFSET_ASSERT(gameConvexPlaneContactState, isSwapped, 32);
OFFSET_ASSERT(gameConvexPlaneContactState, unk21, 33);

/// Size 0x20.
typedef struct gameManifoldArray_tag
{
    u8 unk0[4]; ///< 0x0
    s32 num; ///< 0x4
    s32 capacity; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pItems; ///< 0x10
    u8 isDirty; ///< 0x18
    u8 unk19[7]; ///< 0x19
} gameManifoldArray;
SIZE_ASSERT(gameManifoldArray, 32);
OFFSET_ASSERT(gameManifoldArray, unk0, 0);
OFFSET_ASSERT(gameManifoldArray, num, 4);
OFFSET_ASSERT(gameManifoldArray, capacity, 8);
OFFSET_ASSERT(gameManifoldArray, unkc, 12);
OFFSET_ASSERT(gameManifoldArray, pItems, 16);
OFFSET_ASSERT(gameManifoldArray, isDirty, 24);
OFFSET_ASSERT(gameManifoldArray, unk19, 25);
