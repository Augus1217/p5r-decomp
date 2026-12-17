#pragma once

#include "types.h"
#include "forward.h"

struct btGjkEpaPenetrationDepthSolver
{
    // layout unknown: no IDB struct
    static s64 calcPenDepth(btVoronoiSimplexSolver&a0, btConvexShape const*a1, btConvexShape const*a2, btTransform const&a3, btTransform const&a4, btVector3&a5, btVector3&a6, btVector3&a7, btIDebugDraw*a8, btStackAlloc*a9);
    ~btGjkEpaPenetrationDepthSolver();
};

struct bulletBasisRows_tag
{
    u8 unk0[4];
    f32 rowAx;
    f32 rowAy;
    u8 unkc[4];
    f32 rowBx;
    f32 rowBy;
    f32 rowBz;
    u8 unk1c[4];
    f32 rowCx;
    f32 rowCy;
    f32 rowCz;
    u8 unk2c[4];
    f32 rowDx;
    f32 rowDy;
    f32 rowDz;
    u8 unk3c[4];
};
SIZE_ASSERT(bulletBasisRows_tag, 64);
OFFSET_ASSERT(bulletBasisRows_tag, unk0, 0);
OFFSET_ASSERT(bulletBasisRows_tag, rowAx, 4);
OFFSET_ASSERT(bulletBasisRows_tag, rowAy, 8);
OFFSET_ASSERT(bulletBasisRows_tag, unkc, 12);
OFFSET_ASSERT(bulletBasisRows_tag, rowBx, 16);
OFFSET_ASSERT(bulletBasisRows_tag, rowBy, 20);
OFFSET_ASSERT(bulletBasisRows_tag, rowBz, 24);
OFFSET_ASSERT(bulletBasisRows_tag, unk1c, 28);
OFFSET_ASSERT(bulletBasisRows_tag, rowCx, 32);
OFFSET_ASSERT(bulletBasisRows_tag, rowCy, 36);
OFFSET_ASSERT(bulletBasisRows_tag, rowCz, 40);
OFFSET_ASSERT(bulletBasisRows_tag, unk2c, 44);
OFFSET_ASSERT(bulletBasisRows_tag, rowDx, 48);
OFFSET_ASSERT(bulletBasisRows_tag, rowDy, 52);
OFFSET_ASSERT(bulletBasisRows_tag, rowDz, 56);
OFFSET_ASSERT(bulletBasisRows_tag, unk3c, 60);

struct bulletContextSlot_tag
{
    u8 unk0[448];
    s64 pPoints;
};
SIZE_ASSERT(bulletContextSlot_tag, 456);
OFFSET_ASSERT(bulletContextSlot_tag, unk0, 0);
OFFSET_ASSERT(bulletContextSlot_tag, pPoints, 448);

struct bulletHullPlane_tag
{
    f32 normalX;
    f32 normalY;
    f32 normalZ;
    s32 kind;
    f32 pointX;
    f32 pointY;
    f32 pointZ;
    s32 flags;
};
SIZE_ASSERT(bulletHullPlane_tag, 32);
OFFSET_ASSERT(bulletHullPlane_tag, normalX, 0);
OFFSET_ASSERT(bulletHullPlane_tag, normalY, 4);
OFFSET_ASSERT(bulletHullPlane_tag, normalZ, 8);
OFFSET_ASSERT(bulletHullPlane_tag, kind, 12);
OFFSET_ASSERT(bulletHullPlane_tag, pointX, 16);
OFFSET_ASSERT(bulletHullPlane_tag, pointY, 20);
OFFSET_ASSERT(bulletHullPlane_tag, pointZ, 24);
OFFSET_ASSERT(bulletHullPlane_tag, flags, 28);

struct bulletHullState_tag
{
    u8 unk0[128];
    s64 pName;
    s64 pData;
};
SIZE_ASSERT(bulletHullState_tag, 144);
OFFSET_ASSERT(bulletHullState_tag, unk0, 0);
OFFSET_ASSERT(bulletHullState_tag, pName, 128);
OFFSET_ASSERT(bulletHullState_tag, pData, 136);

struct bulletIndexVector_tag
{
    s32 weightA;
    s32 weightB;
    s32 weightC;
    s32 weightD;
};
SIZE_ASSERT(bulletIndexVector_tag, 16);
OFFSET_ASSERT(bulletIndexVector_tag, weightA, 0);
OFFSET_ASSERT(bulletIndexVector_tag, weightB, 4);
OFFSET_ASSERT(bulletIndexVector_tag, weightC, 8);
OFFSET_ASSERT(bulletIndexVector_tag, weightD, 12);

struct bulletPenDepthOut_tag
{
    u8 unk0[8];
    s64 penDepth;
};
SIZE_ASSERT(bulletPenDepthOut_tag, 16);
OFFSET_ASSERT(bulletPenDepthOut_tag, unk0, 0);
OFFSET_ASSERT(bulletPenDepthOut_tag, penDepth, 8);

struct bulletPenNormalOut_tag
{
    u8 unk0[8];
    s64 penNormal;
};
SIZE_ASSERT(bulletPenNormalOut_tag, 16);
OFFSET_ASSERT(bulletPenNormalOut_tag, unk0, 0);
OFFSET_ASSERT(bulletPenNormalOut_tag, penNormal, 8);

struct bulletPenPointOut_tag
{
    u8 unk0[8];
    s64 penPoint;
};
SIZE_ASSERT(bulletPenPointOut_tag, 16);
OFFSET_ASSERT(bulletPenPointOut_tag, unk0, 0);
OFFSET_ASSERT(bulletPenPointOut_tag, penPoint, 8);

struct bulletSnapshotTail_tag
{
    u8 unk0[8];
    s64 tailData;
};
SIZE_ASSERT(bulletSnapshotTail_tag, 16);
OFFSET_ASSERT(bulletSnapshotTail_tag, unk0, 0);
OFFSET_ASSERT(bulletSnapshotTail_tag, tailData, 8);

struct bulletStateSnapshot_tag
{
    u8 unk0[8];
    s64 pBody;
    s64 vecA;
    s64 vecB;
    s64 vecC;
    s64 vecD;
    s64 vecE;
    s64 vecF;
    s64 vecG;
    s64 vecH;
    s64 vecI;
    s64 vecJ;
    s64 vecK;
    s64 vecL;
    s64 vecM;
    s64 vecN;
    s64 pSupport;
    s64 vtableOffset;
};
SIZE_ASSERT(bulletStateSnapshot_tag, 144);
OFFSET_ASSERT(bulletStateSnapshot_tag, unk0, 0);
OFFSET_ASSERT(bulletStateSnapshot_tag, pBody, 8);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecA, 16);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecB, 24);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecC, 32);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecD, 40);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecE, 48);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecF, 56);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecG, 64);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecH, 72);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecI, 80);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecJ, 88);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecK, 96);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecL, 104);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecM, 112);
OFFSET_ASSERT(bulletStateSnapshot_tag, vecN, 120);
OFFSET_ASSERT(bulletStateSnapshot_tag, pSupport, 128);
OFFSET_ASSERT(bulletStateSnapshot_tag, vtableOffset, 136);

struct bulletVectorOut_tag
{
    s32 x;
    s32 y;
    s32 z;
    u8 unkc[4];
};
SIZE_ASSERT(bulletVectorOut_tag, 16);
OFFSET_ASSERT(bulletVectorOut_tag, x, 0);
OFFSET_ASSERT(bulletVectorOut_tag, y, 4);
OFFSET_ASSERT(bulletVectorOut_tag, z, 8);
OFFSET_ASSERT(bulletVectorOut_tag, unkc, 12);

struct gameBulletIndexStack_tag
{
    u8 unk0[440];
    s32 top;
    u8 unk1bc[4];
    s64 pData;
};
SIZE_ASSERT(gameBulletIndexStack_tag, 456);
OFFSET_ASSERT(gameBulletIndexStack_tag, unk0, 0);
OFFSET_ASSERT(gameBulletIndexStack_tag, top, 440);
OFFSET_ASSERT(gameBulletIndexStack_tag, unk1bc, 444);
OFFSET_ASSERT(gameBulletIndexStack_tag, pData, 448);

struct gameBulletNodePool_tag
{
    s32 state;
    u8 unk4[14428];
    s64 pFreeHead;
    s32 freeNum;
    u8 unk386c[4];
    s64 pBusyHead;
    s32 busyNum;
    u8 unk387c[4];
};
SIZE_ASSERT(gameBulletNodePool_tag, 14464);
OFFSET_ASSERT(gameBulletNodePool_tag, state, 0);
OFFSET_ASSERT(gameBulletNodePool_tag, unk4, 4);
OFFSET_ASSERT(gameBulletNodePool_tag, pFreeHead, 14432);
OFFSET_ASSERT(gameBulletNodePool_tag, freeNum, 14440);
OFFSET_ASSERT(gameBulletNodePool_tag, unk386c, 14444);
OFFSET_ASSERT(gameBulletNodePool_tag, pBusyHead, 14448);
OFFSET_ASSERT(gameBulletNodePool_tag, busyNum, 14456);
OFFSET_ASSERT(gameBulletNodePool_tag, unk387c, 14460);

struct gameBulletNode_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[4];
    f32 dist;
    u8 unk14[52];
    s64 pPrev;
    s64 pNext;
    u8 unk58[3];
    u8 pairId;
    u8 unk5c[4];
};
SIZE_ASSERT(gameBulletNode_tag, 96);
OFFSET_ASSERT(gameBulletNode_tag, posX, 0);
OFFSET_ASSERT(gameBulletNode_tag, posY, 4);
OFFSET_ASSERT(gameBulletNode_tag, posZ, 8);
OFFSET_ASSERT(gameBulletNode_tag, unkc, 12);
OFFSET_ASSERT(gameBulletNode_tag, dist, 16);
OFFSET_ASSERT(gameBulletNode_tag, unk14, 20);
OFFSET_ASSERT(gameBulletNode_tag, pPrev, 72);
OFFSET_ASSERT(gameBulletNode_tag, pNext, 80);
OFFSET_ASSERT(gameBulletNode_tag, unk58, 88);
OFFSET_ASSERT(gameBulletNode_tag, pairId, 91);
OFFSET_ASSERT(gameBulletNode_tag, unk5c, 92);

struct gameBulletPairPool_tag
{
    u8 unk0[14432];
    s64 pFreeHead;
    s32 freeNum;
    u8 unk386c[4];
    s64 pBusyHead;
    s32 busyNum;
    u8 unk387c[4];
};
SIZE_ASSERT(gameBulletPairPool_tag, 14464);
OFFSET_ASSERT(gameBulletPairPool_tag, unk0, 0);
OFFSET_ASSERT(gameBulletPairPool_tag, pFreeHead, 14432);
OFFSET_ASSERT(gameBulletPairPool_tag, freeNum, 14440);
OFFSET_ASSERT(gameBulletPairPool_tag, unk386c, 14444);
OFFSET_ASSERT(gameBulletPairPool_tag, pBusyHead, 14448);
OFFSET_ASSERT(gameBulletPairPool_tag, busyNum, 14456);
OFFSET_ASSERT(gameBulletPairPool_tag, unk387c, 14460);

struct gameBulletPoint_tag
{
    u8 unk0[16];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
};
SIZE_ASSERT(gameBulletPoint_tag, 32);
OFFSET_ASSERT(gameBulletPoint_tag, unk0, 0);
OFFSET_ASSERT(gameBulletPoint_tag, posX, 16);
OFFSET_ASSERT(gameBulletPoint_tag, posY, 20);
OFFSET_ASSERT(gameBulletPoint_tag, posZ, 24);
OFFSET_ASSERT(gameBulletPoint_tag, unk1c, 28);

struct gameBulletStepState_tag
{
    u8 unk0[8];
    s64 pBuf;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 accX;
    f32 accY;
    f32 accZ;
    u8 unk2c[4];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 unk3c[4];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk4c[36];
    f32 scale;
    u8 unk74[12];
    s64 pOut;
    s64 size;
};
SIZE_ASSERT(gameBulletStepState_tag, 144);
OFFSET_ASSERT(gameBulletStepState_tag, unk0, 0);
OFFSET_ASSERT(gameBulletStepState_tag, pBuf, 8);
OFFSET_ASSERT(gameBulletStepState_tag, posX, 16);
OFFSET_ASSERT(gameBulletStepState_tag, posY, 20);
OFFSET_ASSERT(gameBulletStepState_tag, posZ, 24);
OFFSET_ASSERT(gameBulletStepState_tag, unk1c, 28);
OFFSET_ASSERT(gameBulletStepState_tag, accX, 32);
OFFSET_ASSERT(gameBulletStepState_tag, accY, 36);
OFFSET_ASSERT(gameBulletStepState_tag, accZ, 40);
OFFSET_ASSERT(gameBulletStepState_tag, unk2c, 44);
OFFSET_ASSERT(gameBulletStepState_tag, velX, 48);
OFFSET_ASSERT(gameBulletStepState_tag, velY, 52);
OFFSET_ASSERT(gameBulletStepState_tag, velZ, 56);
OFFSET_ASSERT(gameBulletStepState_tag, unk3c, 60);
OFFSET_ASSERT(gameBulletStepState_tag, rotX, 64);
OFFSET_ASSERT(gameBulletStepState_tag, rotY, 68);
OFFSET_ASSERT(gameBulletStepState_tag, rotZ, 72);
OFFSET_ASSERT(gameBulletStepState_tag, unk4c, 76);
OFFSET_ASSERT(gameBulletStepState_tag, scale, 112);
OFFSET_ASSERT(gameBulletStepState_tag, unk74, 116);
OFFSET_ASSERT(gameBulletStepState_tag, pOut, 128);
OFFSET_ASSERT(gameBulletStepState_tag, size, 136);

struct gameVec3Ref_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    u8 unkc[4];
};
SIZE_ASSERT(gameVec3Ref_tag, 16);
OFFSET_ASSERT(gameVec3Ref_tag, unk0, 0);
OFFSET_ASSERT(gameVec3Ref_tag, x, 4);
OFFSET_ASSERT(gameVec3Ref_tag, y, 8);
OFFSET_ASSERT(gameVec3Ref_tag, unkc, 12);

struct needleInputLayoutParams_tag
{
    u8 unk0[8];
    s64 pSource;
    u8 unk10[16];
    s32 pData;
    u8 unk24[4];
};
SIZE_ASSERT(needleInputLayoutParams_tag, 40);
OFFSET_ASSERT(needleInputLayoutParams_tag, unk0, 0);
OFFSET_ASSERT(needleInputLayoutParams_tag, pSource, 8);
OFFSET_ASSERT(needleInputLayoutParams_tag, unk10, 16);
OFFSET_ASSERT(needleInputLayoutParams_tag, pData, 32);
OFFSET_ASSERT(needleInputLayoutParams_tag, unk24, 36);

extern "C" {
s64 bulletGjkEpaSupportSolve(s64 ctx, bulletBasisRows_tag *shapeA, s64 unused1, bulletBasisRows_tag *shapeB, u64 *solver, s64 out);
s64 bulletSimplexSolve(s64 work, bulletStateSnapshot_tag *snapshot, bulletSnapshotTail_tag *tail);
s64 bulletGjkEpaPenDepthSolve(s64 ctx, bulletBasisRows_tag *shapeA, s64 unused1, bulletBasisRows_tag *shapeB, gameVec3Ref_tag *dir, s64 out, char flag);
s64 bulletContextSlotSolve(s32 *result, bulletContextSlot_tag *slot, gameVec3Ref_tag *dir);
long double bulletTriangleClosestPoint(gameVec3Ref_tag *a, gameVec3Ref_tag *b, gameVec3Ref_tag *c, bulletVectorOut_tag *out, u32 *face, long double point, long double dist);
long double bulletTetrahedronClosestPoint(gameVec3Ref_tag *p0, gameVec3Ref_tag *p1, gameVec3Ref_tag *p2, gameVec3Ref_tag *p3, bulletIndexVector_tag *weights, u32 *face, long double point, long double dist);
f32 bulletHullPlaneSupport(bulletHullState_tag *hull, gameVec3Ref_tag *dir, bulletHullPlane_tag *plane);
long double bulletHullSupportValue(gameBulletStepState_tag *state, gameVec3Ref_tag *dir);
s64 bulletIndexStackTraverse(gameBulletIndexStack_tag *stack);
s64 bulletNodePoolActivate(gameBulletNodePool_tag *pool, gameBulletPoint_tag *p0, gameBulletPoint_tag *p1, gameBulletPoint_tag *p2, char keepNegative);
s64 bulletPairPoolCollide(gameBulletPairPool_tag *pool, s64 pairId, gameBulletPoint_tag *a, gameBulletNode_tag *node, u32 index, needleInputLayoutParams_tag *out);
}
