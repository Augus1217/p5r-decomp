#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
class btCompoundCollisionAlgorithm
{
public:
    class CreateFunc;
    class SwappedCreateFunc;
    class CreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletCompoundAlgo *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    class SwappedCreateFunc
    {
    public:
        // layout unknown: no IDB struct
        ~SwappedCreateFunc();
        bulletCompoundAlgo *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &a0, btCollisionObject *a1, btCollisionObject *a2);
    };
    virtual ~btCompoundCollisionAlgorithm();
    virtual void processCollision(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual long double calculateTimeOfImpact(btCollisionObject *a0, btCollisionObject *a1, btDispatcherInfo const&a2, btManifoldResult *a3);
    virtual u32 *getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *>&a0);
    void preallocateChildAlgorithms(btCollisionObject *a0, btCollisionObject *a1);
    btCompoundCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject *a1, btCollisionObject *a2, bool a3);
};
SIZE_ASSERT(btCompoundCollisionAlgorithm, 8);

/// Size 0x8.
typedef struct gameCollisionCallback_tag
{
    s64 pVtbl; ///< 0x0
} gameCollisionCallback;
SIZE_ASSERT(gameCollisionCallback, 8);
OFFSET_ASSERT(gameCollisionCallback, pVtbl, 0);

/// Size 0x30.
typedef struct gameCompoundCollisionAlgo_tag
{
    s64 pVtbl; ///< 0x0
    s64 pChildAlgo; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 childNum; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pChildren; ///< 0x20
    u8 isReady; ///< 0x28
    u8 unk29[7]; ///< 0x29
} gameCompoundCollisionAlgo;
SIZE_ASSERT(gameCompoundCollisionAlgo, 48);
OFFSET_ASSERT(gameCompoundCollisionAlgo, pVtbl, 0);
OFFSET_ASSERT(gameCompoundCollisionAlgo, pChildAlgo, 8);
OFFSET_ASSERT(gameCompoundCollisionAlgo, unk10, 16);
OFFSET_ASSERT(gameCompoundCollisionAlgo, childNum, 20);
OFFSET_ASSERT(gameCompoundCollisionAlgo, unk18, 24);
OFFSET_ASSERT(gameCompoundCollisionAlgo, pChildren, 32);
OFFSET_ASSERT(gameCompoundCollisionAlgo, isReady, 40);
OFFSET_ASSERT(gameCompoundCollisionAlgo, unk29, 41);

/// Size 0x48.
typedef struct gameCompoundCollisionWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pChildAlgo; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 childNum; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pChildren; ///< 0x20
    u8 unk28[8]; ///< 0x28
    u8 isReady; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pOwner; ///< 0x38
    u8 unk40[4]; ///< 0x40
    s32 frameId; ///< 0x44
} gameCompoundCollisionWork;
SIZE_ASSERT(gameCompoundCollisionWork, 72);
OFFSET_ASSERT(gameCompoundCollisionWork, unk0, 0);
OFFSET_ASSERT(gameCompoundCollisionWork, pChildAlgo, 8);
OFFSET_ASSERT(gameCompoundCollisionWork, unk10, 16);
OFFSET_ASSERT(gameCompoundCollisionWork, childNum, 20);
OFFSET_ASSERT(gameCompoundCollisionWork, unk18, 24);
OFFSET_ASSERT(gameCompoundCollisionWork, pChildren, 32);
OFFSET_ASSERT(gameCompoundCollisionWork, unk28, 40);
OFFSET_ASSERT(gameCompoundCollisionWork, isReady, 48);
OFFSET_ASSERT(gameCompoundCollisionWork, unk31, 49);
OFFSET_ASSERT(gameCompoundCollisionWork, pOwner, 56);
OFFSET_ASSERT(gameCompoundCollisionWork, unk40, 64);
OFFSET_ASSERT(gameCompoundCollisionWork, frameId, 68);

/// Size 0x38.
typedef struct gameCompoundSweepState_tag
{
    u8 unk0[20]; ///< 0x0
    s32 childIdx; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pChildren; ///< 0x20
    u8 unk28[8]; ///< 0x28
    u8 isDone; ///< 0x30
    u8 unk31[7]; ///< 0x31
} gameCompoundSweepState;
SIZE_ASSERT(gameCompoundSweepState, 56);
OFFSET_ASSERT(gameCompoundSweepState, unk0, 0);
OFFSET_ASSERT(gameCompoundSweepState, childIdx, 20);
OFFSET_ASSERT(gameCompoundSweepState, unk18, 24);
OFFSET_ASSERT(gameCompoundSweepState, pChildren, 32);
OFFSET_ASSERT(gameCompoundSweepState, unk28, 40);
OFFSET_ASSERT(gameCompoundSweepState, isDone, 48);
OFFSET_ASSERT(gameCompoundSweepState, unk31, 49);

/// Size 0x98.
typedef struct gameContactPointBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pManifoldStore; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s64 cacheKey; ///< 0x90
} gameContactPointBuffer;
SIZE_ASSERT(gameContactPointBuffer, 152);
OFFSET_ASSERT(gameContactPointBuffer, unk0, 0);
OFFSET_ASSERT(gameContactPointBuffer, pManifoldStore, 8);
OFFSET_ASSERT(gameContactPointBuffer, unk10, 16);
OFFSET_ASSERT(gameContactPointBuffer, cacheKey, 144);

/// Size 0x18.
typedef struct gameManifoldCache_tag
{
    s64 pVtbl; ///< 0x0
    s64 pItems; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 state; ///< 0x14
} gameManifoldCache;
SIZE_ASSERT(gameManifoldCache, 24);
OFFSET_ASSERT(gameManifoldCache, pVtbl, 0);
OFFSET_ASSERT(gameManifoldCache, pItems, 8);
OFFSET_ASSERT(gameManifoldCache, unk10, 16);
OFFSET_ASSERT(gameManifoldCache, state, 20);

extern "C" {
s64 bulletCompoundProcessPair(needlePairBlock *a0, gameCollisionCallback *a1, s32 a2);
}
