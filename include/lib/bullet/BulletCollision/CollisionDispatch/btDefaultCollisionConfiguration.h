#pragma once

#include "types.h"
#include "forward.h"

struct bltAlgorithmPoolHolder_tag
{
    u8 unk0[48];
    s64 pPool;
};
SIZE_ASSERT(bltAlgorithmPoolHolder_tag, 56);
OFFSET_ASSERT(bltAlgorithmPoolHolder_tag, unk0, 0);
OFFSET_ASSERT(bltAlgorithmPoolHolder_tag, pPool, 48);

struct bltCollisionCreateFuncs_tag
{
    u8 unk0[80];
    s64 pCreateA;
    s64 pCreateB;
    s64 pCreateC;
    s64 pCreateD;
    s64 pCreateE;
    s64 pCreateF;
    s64 pCreateG;
    s64 pCreateH;
    s64 pCreateI;
    s64 pCreateJ;
    s64 pCreateK;
    s64 pCreateL;
};
SIZE_ASSERT(bltCollisionCreateFuncs_tag, 176);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, unk0, 0);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateA, 80);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateB, 88);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateC, 96);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateD, 104);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateE, 112);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateF, 120);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateG, 128);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateH, 136);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateI, 144);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateJ, 152);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateK, 160);
OFFSET_ASSERT(bltCollisionCreateFuncs_tag, pCreateL, 168);

struct bltDefaultCollisionConfigSimplex_tag
{
    u8 unk0[64];
    s64 pSimplexSolver;
};
SIZE_ASSERT(bltDefaultCollisionConfigSimplex_tag, 72);
OFFSET_ASSERT(bltDefaultCollisionConfigSimplex_tag, unk0, 0);
OFFSET_ASSERT(bltDefaultCollisionConfigSimplex_tag, pSimplexSolver, 64);

struct bltDefaultCollisionConfigState_tag
{
    s64 pVtable;
    u8 unk8[8];
    s64 pDefaultAlgo;
    u8 isUserAlloc;
    u8 unk19[7];
    s64 pConvexPool;
    u8 isConvexOwned;
    u8 unk29[7];
    s64 pConcavePool;
    u8 isConcaveOwned;
    u8 unk39[7];
    s64 pCreateFunc;
    s64 pCreateObj;
    s64 pSphereSphereFunc;
    s64 pSphereBoxFunc;
    s64 pBoxBoxFunc;
    s64 pCompoundFunc;
    s64 pSoftFunc;
    s64 pEmptyFunc;
    s64 pSdfFunc;
    s64 pCapsuleFunc;
    s64 pConcaveFunc;
    s64 pHeightmapFunc;
    s64 pSwappedFunc;
    s64 pTriangleFunc;
};
SIZE_ASSERT(bltDefaultCollisionConfigState_tag, 176);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pVtable, 0);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, unk8, 8);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pDefaultAlgo, 16);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, isUserAlloc, 24);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, unk19, 25);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pConvexPool, 32);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, isConvexOwned, 40);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, unk29, 41);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pConcavePool, 48);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, isConcaveOwned, 56);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, unk39, 57);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pCreateFunc, 64);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pCreateObj, 72);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pSphereSphereFunc, 80);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pSphereBoxFunc, 88);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pBoxBoxFunc, 96);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pCompoundFunc, 104);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pSoftFunc, 112);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pEmptyFunc, 120);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pSdfFunc, 128);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pCapsuleFunc, 136);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pConcaveFunc, 144);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pHeightmapFunc, 152);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pSwappedFunc, 160);
OFFSET_ASSERT(bltDefaultCollisionConfigState_tag, pTriangleFunc, 168);

struct bltDefaultCollisionConstructionInfo_tag
{
    s64 pSolver;
    s64 pStackAlloc;
    s64 pOverlap;
    s32 maxManifolds;
    s32 maxContacts;
    s32 maxDepth;
    s32 stackSize;
    s32 solverMode;
    u8 unk2c[4];
};
SIZE_ASSERT(bltDefaultCollisionConstructionInfo_tag, 48);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, pSolver, 0);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, pStackAlloc, 8);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, pOverlap, 16);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, maxManifolds, 24);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, maxContacts, 28);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, maxDepth, 32);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, stackSize, 36);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, solverMode, 40);
OFFSET_ASSERT(bltDefaultCollisionConstructionInfo_tag, unk2c, 44);

struct bltManifoldPoolHolder_tag
{
    u8 unk0[32];
    s64 pPool;
};
SIZE_ASSERT(bltManifoldPoolHolder_tag, 40);
OFFSET_ASSERT(bltManifoldPoolHolder_tag, unk0, 0);
OFFSET_ASSERT(bltManifoldPoolHolder_tag, pPool, 32);

struct bltStackAllocHolder_tag
{
    u8 unk0[16];
    s64 pAlloc;
};
SIZE_ASSERT(bltStackAllocHolder_tag, 24);
OFFSET_ASSERT(bltStackAllocHolder_tag, unk0, 0);
OFFSET_ASSERT(bltStackAllocHolder_tag, pAlloc, 16);

struct btCollisionConfiguration
{
    // layout unknown: no IDB struct
    ~btCollisionConfiguration();
};

struct btDefaultCollisionConfiguration
{
    // layout unknown: no IDB struct
    btDefaultCollisionConfiguration(btDefaultCollisionConstructionInfo const&a0);
    ~btDefaultCollisionConfiguration();
    s64 getCollisionAlgorithmCreateFunc(int a0, int a1);
    s64 getPersistentManifoldPool();
    s64 getCollisionAlgorithmPool();
    s64 getStackAllocator();
    s64 getSimplexSolver();
};
