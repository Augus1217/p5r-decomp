#pragma once

#include "types.h"
#include "forward.h"

struct btCompoundCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btCompoundCollisionAlgorithm_CreateFunc;
    struct SwappedCreateFunc;
    typedef SwappedCreateFunc btCompoundCollisionAlgorithm_SwappedCreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        bulletCompoundAlgo_tag *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    struct SwappedCreateFunc
    {
        // layout unknown: no IDB struct
        ~SwappedCreateFunc();
        bulletCompoundAlgo_tag *CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    virtual ~btCompoundCollisionAlgorithm();
    virtual void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual long double calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual u32 *getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
    void preallocateChildAlgorithms(btCollisionObject*a0, btCollisionObject*a1);
    btCompoundCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject*a1, btCollisionObject*a2, bool a3);
};
typedef btCompoundCollisionAlgorithm::CreateFunc btCompoundCollisionAlgorithm_CreateFunc;
typedef btCompoundCollisionAlgorithm::SwappedCreateFunc btCompoundCollisionAlgorithm_SwappedCreateFunc;
SIZE_ASSERT(btCompoundCollisionAlgorithm, 8);

struct btCompoundCollisionAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(btCompoundCollisionAlgorithm_vtbl, 40);
OFFSET_ASSERT(btCompoundCollisionAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(btCompoundCollisionAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(btCompoundCollisionAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(btCompoundCollisionAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(btCompoundCollisionAlgorithm_vtbl, getAllContactManifolds, 32);

struct gameCollisionCallback_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(gameCollisionCallback_tag, 8);
OFFSET_ASSERT(gameCollisionCallback_tag, pVtbl, 0);

struct gameCompoundCollisionAlgo_tag
{
    s64 pVtbl;
    s64 pChildAlgo;
    u8 unk10[4];
    s32 childNum;
    u8 unk18[8];
    s64 pChildren;
    u8 isReady;
    u8 unk29[7];
};
SIZE_ASSERT(gameCompoundCollisionAlgo_tag, 48);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, pVtbl, 0);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, pChildAlgo, 8);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, unk10, 16);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, childNum, 20);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, unk18, 24);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, pChildren, 32);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, isReady, 40);
OFFSET_ASSERT(gameCompoundCollisionAlgo_tag, unk29, 41);

struct gameCompoundCollisionWork_tag
{
    u8 unk0[8];
    s64 pChildAlgo;
    u8 unk10[4];
    s32 childNum;
    u8 unk18[8];
    s64 pChildren;
    u8 unk28[8];
    u8 isReady;
    u8 unk31[7];
    s64 pOwner;
    u8 unk40[4];
    s32 frameId;
};
SIZE_ASSERT(gameCompoundCollisionWork_tag, 72);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, unk0, 0);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, pChildAlgo, 8);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, unk10, 16);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, childNum, 20);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, unk18, 24);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, pChildren, 32);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, unk28, 40);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, isReady, 48);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, unk31, 49);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, pOwner, 56);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, unk40, 64);
OFFSET_ASSERT(gameCompoundCollisionWork_tag, frameId, 68);

struct gameCompoundSweepState_tag
{
    u8 unk0[20];
    s32 childIdx;
    u8 unk18[8];
    s64 pChildren;
    u8 unk28[8];
    u8 isDone;
    u8 unk31[7];
};
SIZE_ASSERT(gameCompoundSweepState_tag, 56);
OFFSET_ASSERT(gameCompoundSweepState_tag, unk0, 0);
OFFSET_ASSERT(gameCompoundSweepState_tag, childIdx, 20);
OFFSET_ASSERT(gameCompoundSweepState_tag, unk18, 24);
OFFSET_ASSERT(gameCompoundSweepState_tag, pChildren, 32);
OFFSET_ASSERT(gameCompoundSweepState_tag, unk28, 40);
OFFSET_ASSERT(gameCompoundSweepState_tag, isDone, 48);
OFFSET_ASSERT(gameCompoundSweepState_tag, unk31, 49);

struct gameManifoldCache_tag
{
    s64 pVtbl;
    u8 unk8[12];
    s32 state;
};
SIZE_ASSERT(gameManifoldCache_tag, 24);
OFFSET_ASSERT(gameManifoldCache_tag, pVtbl, 0);
OFFSET_ASSERT(gameManifoldCache_tag, unk8, 8);
OFFSET_ASSERT(gameManifoldCache_tag, state, 20);

extern "C" {
s64 bulletCompoundProcessPair(needlePairBlock_tag *a0, gameCollisionCallback_tag *a1, s32 a2);
}
