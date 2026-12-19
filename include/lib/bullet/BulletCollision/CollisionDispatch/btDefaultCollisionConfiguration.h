#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct bltAlgorithmPoolHolder_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pPool; ///< 0x30
} bltAlgorithmPoolHolder;
SIZE_ASSERT(bltAlgorithmPoolHolder, 56);
OFFSET_ASSERT(bltAlgorithmPoolHolder, unk0, 0);
OFFSET_ASSERT(bltAlgorithmPoolHolder, pPool, 48);

/// Size 0xB0.
typedef struct bltCollisionCreateFuncs_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pCreateA; ///< 0x50
    s64 pCreateB; ///< 0x58
    s64 pCreateC; ///< 0x60
    s64 pCreateD; ///< 0x68
    s64 pCreateE; ///< 0x70
    s64 pCreateF; ///< 0x78
    s64 pCreateG; ///< 0x80
    s64 pCreateH; ///< 0x88
    s64 pCreateI; ///< 0x90
    s64 pCreateJ; ///< 0x98
    s64 pCreateK; ///< 0xA0
    s64 pCreateL; ///< 0xA8
} bltCollisionCreateFuncs;
SIZE_ASSERT(bltCollisionCreateFuncs, 176);
OFFSET_ASSERT(bltCollisionCreateFuncs, unk0, 0);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateA, 80);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateB, 88);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateC, 96);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateD, 104);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateE, 112);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateF, 120);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateG, 128);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateH, 136);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateI, 144);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateJ, 152);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateK, 160);
OFFSET_ASSERT(bltCollisionCreateFuncs, pCreateL, 168);

/// Size 0x48.
typedef struct bltDefaultCollisionConfigSimplex_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pSimplexSolver; ///< 0x40
} bltDefaultCollisionConfigSimplex;
SIZE_ASSERT(bltDefaultCollisionConfigSimplex, 72);
OFFSET_ASSERT(bltDefaultCollisionConfigSimplex, unk0, 0);
OFFSET_ASSERT(bltDefaultCollisionConfigSimplex, pSimplexSolver, 64);

/// Size 0xB0.
typedef struct bltDefaultCollisionConfigState_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pDefaultAlgo; ///< 0x10
    u8 isUserAlloc; ///< 0x18
    u8 unk19[7]; ///< 0x19
    s64 pConvexPool; ///< 0x20
    u8 isConvexOwned; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pConcavePool; ///< 0x30
    u8 isConcaveOwned; ///< 0x38
    u8 unk39[7]; ///< 0x39
    s64 pCreateFunc; ///< 0x40
    s64 pCreateObj; ///< 0x48
    s64 pSphereSphereFunc; ///< 0x50
    s64 pSphereBoxFunc; ///< 0x58
    s64 pBoxBoxFunc; ///< 0x60
    s64 pCompoundFunc; ///< 0x68
    s64 pSoftFunc; ///< 0x70
    s64 pEmptyFunc; ///< 0x78
    s64 pSdfFunc; ///< 0x80
    s64 pCapsuleFunc; ///< 0x88
    s64 pConcaveFunc; ///< 0x90
    s64 pHeightmapFunc; ///< 0x98
    s64 pSwappedFunc; ///< 0xA0
    s64 pTriangleFunc; ///< 0xA8
} bltDefaultCollisionConfigState;
SIZE_ASSERT(bltDefaultCollisionConfigState, 176);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pVtable, 0);
OFFSET_ASSERT(bltDefaultCollisionConfigState, unk8, 8);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pDefaultAlgo, 16);
OFFSET_ASSERT(bltDefaultCollisionConfigState, isUserAlloc, 24);
OFFSET_ASSERT(bltDefaultCollisionConfigState, unk19, 25);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pConvexPool, 32);
OFFSET_ASSERT(bltDefaultCollisionConfigState, isConvexOwned, 40);
OFFSET_ASSERT(bltDefaultCollisionConfigState, unk29, 41);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pConcavePool, 48);
OFFSET_ASSERT(bltDefaultCollisionConfigState, isConcaveOwned, 56);
OFFSET_ASSERT(bltDefaultCollisionConfigState, unk39, 57);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pCreateFunc, 64);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pCreateObj, 72);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pSphereSphereFunc, 80);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pSphereBoxFunc, 88);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pBoxBoxFunc, 96);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pCompoundFunc, 104);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pSoftFunc, 112);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pEmptyFunc, 120);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pSdfFunc, 128);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pCapsuleFunc, 136);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pConcaveFunc, 144);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pHeightmapFunc, 152);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pSwappedFunc, 160);
OFFSET_ASSERT(bltDefaultCollisionConfigState, pTriangleFunc, 168);

/// Size 0x30.
typedef struct bltDefaultCollisionConstructionInfo_tag
{
    s64 pSolver; ///< 0x0
    s64 pStackAlloc; ///< 0x8
    s64 pOverlap; ///< 0x10
    s32 maxManifolds; ///< 0x18
    s32 maxContacts; ///< 0x1C
    s32 maxDepth; ///< 0x20
    s32 stackSize; ///< 0x24
    s32 solverMode; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} bltDefaultCollisionConstructionInfo;
SIZE_ASSERT(bltDefaultCollisionConstructionInfo, 48);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, pSolver, 0);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, pStackAlloc, 8);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, pOverlap, 16);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, maxManifolds, 24);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, maxContacts, 28);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, maxDepth, 32);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, stackSize, 36);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, solverMode, 40);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo, unk2c, 44);

/// Size 0x28.
typedef struct bltManifoldPoolHolder_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pPool; ///< 0x20
} bltManifoldPoolHolder;
SIZE_ASSERT(bltManifoldPoolHolder, 40);
OFFSET_ASSERT(bltManifoldPoolHolder, unk0, 0);
OFFSET_ASSERT(bltManifoldPoolHolder, pPool, 32);

/// Size 0x18.
typedef struct bltStackAllocHolder_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAlloc; ///< 0x10
} bltStackAllocHolder;
SIZE_ASSERT(bltStackAllocHolder, 24);
OFFSET_ASSERT(bltStackAllocHolder, unk0, 0);
OFFSET_ASSERT(bltStackAllocHolder, pAlloc, 16);

class btCollisionConfiguration
{
public:
    // layout unknown: no IDB struct
    ~btCollisionConfiguration();
};

/// Size 0xB0.
class btDefaultCollisionConfiguration
{
public:
    u8 m_unk8[168]; ///< 0x8

    virtual ~btDefaultCollisionConfiguration();
    btDefaultCollisionConfiguration(btDefaultCollisionConstructionInfo const&a0);
    s64 getCollisionAlgorithmCreateFunc(s32 a0, s32 a1);
    s64 getPersistentManifoldPool();
    s64 getCollisionAlgorithmPool();
    s64 getStackAllocator();
    s64 getSimplexSolver();
};
SIZE_ASSERT(btDefaultCollisionConfiguration, 176);
OFFSET_ASSERT(btDefaultCollisionConfiguration, m_unk8, 8);
