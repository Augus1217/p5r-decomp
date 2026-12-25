#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltWorld.h"

/// Size 0x68.
class bltObjectWorld : public bltCollisionWorld
{
public:
    virtual ~bltObjectWorld();
    virtual void Initialize();
    virtual void CollisionUpdate(f32 deltaTime);
    virtual s64 CollisionAdjust();
    bltObjectWorld();
    void calcAdjustObjectExtra(btPersistentManifold *pPm);
    s64 AddChara(bltObjectWorldAddRequest *a0);
    s64 RemoveChara(bltObjectWorldRemoveRequest *a0);
};
SIZE_ASSERT(bltObjectWorld, 104);

/// Size 0x20.
typedef struct bltObjectWorldAddRequest_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pBody; ///< 0x18
} bltObjectWorldAddRequest;
SIZE_ASSERT(bltObjectWorldAddRequest, 32);
OFFSET_ASSERT(bltObjectWorldAddRequest, unk0, 0);
OFFSET_ASSERT(bltObjectWorldAddRequest, pBody, 24);

/// Size 0x18.
typedef struct bltObjectWorldAlgorithmEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 processFn; ///< 0x10
} bltObjectWorldAlgorithmEntry;
SIZE_ASSERT(bltObjectWorldAlgorithmEntry, 24);
OFFSET_ASSERT(bltObjectWorldAlgorithmEntry, unk0, 0);
OFFSET_ASSERT(bltObjectWorldAlgorithmEntry, processFn, 16);

/// Size 0x8.
typedef struct bltObjectWorldAlgorithm_tag
{
    bltObjectWorldAlgorithmEntry *pVtable; ///< 0x0
} bltObjectWorldAlgorithm;
SIZE_ASSERT(bltObjectWorldAlgorithm, 8);
OFFSET_ASSERT(bltObjectWorldAlgorithm, pVtable, 0);

/// Size 0x18.
typedef struct bltObjectWorldDispatchEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 dispatchFn; ///< 0x10
} bltObjectWorldDispatchEntry;
SIZE_ASSERT(bltObjectWorldDispatchEntry, 24);
OFFSET_ASSERT(bltObjectWorldDispatchEntry, unk0, 0);
OFFSET_ASSERT(bltObjectWorldDispatchEntry, dispatchFn, 16);

/// Size 0x8.
typedef struct bltObjectWorldDispatcher_tag
{
    bltObjectWorldDispatchEntry *pVtable; ///< 0x0
} bltObjectWorldDispatcher;
SIZE_ASSERT(bltObjectWorldDispatcher, 8);
OFFSET_ASSERT(bltObjectWorldDispatcher, pVtable, 0);

/// Size 0x18.
typedef struct bltObjectWorldPair_tag
{
    s64 pBodyProxy0; ///< 0x0
    bltObjectWorldPeerLink *pBodyProxy1; ///< 0x8
    bltObjectWorldAlgorithm *pAlgorithm; ///< 0x10
} bltObjectWorldPair;
SIZE_ASSERT(bltObjectWorldPair, 24);
OFFSET_ASSERT(bltObjectWorldPair, pBodyProxy0, 0);
OFFSET_ASSERT(bltObjectWorldPair, pBodyProxy1, 8);
OFFSET_ASSERT(bltObjectWorldPair, pAlgorithm, 16);

/// Size 0x108.
typedef struct bltObjectWorldPeerBody_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pFilter; ///< 0x100
} bltObjectWorldPeerBody;
SIZE_ASSERT(bltObjectWorldPeerBody, 264);
OFFSET_ASSERT(bltObjectWorldPeerBody, unk0, 0);
OFFSET_ASSERT(bltObjectWorldPeerBody, pFilter, 256);

/// Size 0x8.
typedef struct bltObjectWorldPeerLink_tag
{
    bltObjectWorldPeerBody *pBody; ///< 0x0
} bltObjectWorldPeerLink;
SIZE_ASSERT(bltObjectWorldPeerLink, 8);
OFFSET_ASSERT(bltObjectWorldPeerLink, pBody, 0);

/// Size 0x20.
typedef struct bltObjectWorldRemoveRequest_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pBody; ///< 0x18
} bltObjectWorldRemoveRequest;
SIZE_ASSERT(bltObjectWorldRemoveRequest, 32);
OFFSET_ASSERT(bltObjectWorldRemoveRequest, unk0, 0);
OFFSET_ASSERT(bltObjectWorldRemoveRequest, pBody, 24);

extern "C" {
s64 bltCustomNearCallback(bltObjectWorldPair *a0, bltObjectWorldDispatcher *a1, s64 a2) HIDDEN;
}
