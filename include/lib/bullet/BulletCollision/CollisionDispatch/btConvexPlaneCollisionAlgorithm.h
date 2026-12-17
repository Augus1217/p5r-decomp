#pragma once

#include "types.h"
#include "forward.h"

struct btConvexPlaneCollisionAlgorithm
{
    struct CreateFunc;
    typedef CreateFunc btConvexPlaneCollisionAlgorithm_CreateFunc;
    struct CreateFunc
    {
        // layout unknown: no IDB struct
        ~CreateFunc();
        s64 CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo&a0, btCollisionObject*a1, btCollisionObject*a2);
    };
    virtual ~btConvexPlaneCollisionAlgorithm();
    virtual void processCollision(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual f32 calculateTimeOfImpact(btCollisionObject*a0, btCollisionObject*a1, btDispatcherInfo const&a2, btManifoldResult*a3);
    virtual s64 getAllContactManifolds(btAlignedObjectArray<btPersistentManifold*>&a0);
    btConvexPlaneCollisionAlgorithm(btPersistentManifold*a0, btCollisionAlgorithmConstructionInfo const&a1, btCollisionObject*a2, btCollisionObject*a3, bool a4, int a5, int a6);
    void collideSingleContact(btQuaternion const&a0, btCollisionObject*a1, btCollisionObject*a2, btDispatcherInfo const&a3, btManifoldResult*a4);
};
typedef btConvexPlaneCollisionAlgorithm::CreateFunc btConvexPlaneCollisionAlgorithm_CreateFunc;
SIZE_ASSERT(btConvexPlaneCollisionAlgorithm, 8);

struct btConvexPlaneCollisionAlgorithm_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    void(*processCollision)(s64, s64, s64, s64);
    long double(*calculateTimeOfImpact)(f32 *, f32 *);
    void(*getAllContactManifolds)(btAlignedObjectArray_ *);
};
SIZE_ASSERT(btConvexPlaneCollisionAlgorithm_vtbl, 40);
OFFSET_ASSERT(btConvexPlaneCollisionAlgorithm_vtbl, dtor, 0);
OFFSET_ASSERT(btConvexPlaneCollisionAlgorithm_vtbl, dtor_del, 8);
OFFSET_ASSERT(btConvexPlaneCollisionAlgorithm_vtbl, processCollision, 16);
OFFSET_ASSERT(btConvexPlaneCollisionAlgorithm_vtbl, calculateTimeOfImpact, 24);
OFFSET_ASSERT(btConvexPlaneCollisionAlgorithm_vtbl, getAllContactManifolds, 32);

struct gameContactPointSink_tag
{
    u8 unk0[8];
    s64 pManifold;
};
SIZE_ASSERT(gameContactPointSink_tag, 16);
OFFSET_ASSERT(gameContactPointSink_tag, unk0, 0);
OFFSET_ASSERT(gameContactPointSink_tag, pManifold, 8);

struct gameConvexPlaneAlgoCtor_tag
{
    s64 pVtbl;
    s64 pShape;
    u8 isInited;
    u8 unk11[7];
    s64 pManifold;
    u8 isSwapped;
    u8 unk21[3];
    s32 minFrame;
    s32 maxFrame;
    u8 unk2c[4];
};
SIZE_ASSERT(gameConvexPlaneAlgoCtor_tag, 48);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, pVtbl, 0);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, pShape, 8);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, isInited, 16);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, unk11, 17);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, pManifold, 24);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, isSwapped, 32);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, unk21, 33);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, minFrame, 36);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, maxFrame, 40);
OFFSET_ASSERT(gameConvexPlaneAlgoCtor_tag, unk2c, 44);

struct gameConvexPlaneAlgoProcess_tag
{
    u8 unk0[16];
    u8 isInited;
    u8 unk11[7];
    s64 pManifold;
    u8 isSwapped;
    u8 unk21[3];
    s32 minFrame;
    s32 maxFrame;
    u8 unk2c[4];
};
SIZE_ASSERT(gameConvexPlaneAlgoProcess_tag, 48);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, unk0, 0);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, isInited, 16);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, unk11, 17);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, pManifold, 24);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, isSwapped, 32);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, unk21, 33);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, minFrame, 36);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, maxFrame, 40);
OFFSET_ASSERT(gameConvexPlaneAlgoProcess_tag, unk2c, 44);

struct gameConvexPlaneAlgoView_tag
{
    u8 unk0[16];
    u8 isInited;
    u8 unk11[7];
    s64 pManifold;
};
SIZE_ASSERT(gameConvexPlaneAlgoView_tag, 32);
OFFSET_ASSERT(gameConvexPlaneAlgoView_tag, unk0, 0);
OFFSET_ASSERT(gameConvexPlaneAlgoView_tag, isInited, 16);
OFFSET_ASSERT(gameConvexPlaneAlgoView_tag, unk11, 17);
OFFSET_ASSERT(gameConvexPlaneAlgoView_tag, pManifold, 24);

struct gameConvexPlaneContactState_tag
{
    u8 unk0[24];
    s64 pManifold;
    u8 isSwapped;
    u8 unk21[7];
};
SIZE_ASSERT(gameConvexPlaneContactState_tag, 40);
OFFSET_ASSERT(gameConvexPlaneContactState_tag, unk0, 0);
OFFSET_ASSERT(gameConvexPlaneContactState_tag, pManifold, 24);
OFFSET_ASSERT(gameConvexPlaneContactState_tag, isSwapped, 32);
OFFSET_ASSERT(gameConvexPlaneContactState_tag, unk21, 33);
