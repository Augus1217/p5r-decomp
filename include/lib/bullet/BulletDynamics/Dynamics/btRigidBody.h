#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

/// Size 0x1D8.
typedef struct bltBodyBase_tag
{
    u8 unk0[460]; ///< 0x0
    f32 posX; ///< 0x1CC
    f32 posY; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
} bltBodyBase;
SIZE_ASSERT(bltBodyBase, 472);
OFFSET_ASSERT(bltBodyBase, unk0, 0);
OFFSET_ASSERT(bltBodyBase, posX, 460);
OFFSET_ASSERT(bltBodyBase, posY, 464);
OFFSET_ASSERT(bltBodyBase, unk1d4, 468);

class btConstraintSolver
{
public:
    // layout unknown: no IDB struct
    void prepareSolve(s32 a0, s32 a1);
    void allSolved(btContactSolverInfo const&a0, btIDebugDraw *a1, btStackAlloc *a2);
};

/// Size 0x118.
class btRigidBody : public btCollisionObject
{
public:
    virtual s64 checkCollideWithOverride(btCollisionObject *a0);
    virtual ~btRigidBody();
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void *a0, btSerializer *a1) const;
    virtual s64 serializeSingleObject(btSerializer *a0) const;
    btRigidBody(s64 a0, s64 a1, s64 *a2, f32 a3);
    s64 setDamping(f32 linDamping, f32 angDamping);
};
SIZE_ASSERT(btRigidBody, 280);

/// Size 0x260.
typedef struct bulletBodyCache_tag
{
    u8 unk0[224]; ///< 0x0
    s32 flags; ///< 0xE0
    u8 unke4[132]; ///< 0xE4
    f32 invMass; ///< 0x168
    f32 linDamping; ///< 0x16C
    f32 angRateX; ///< 0x170
    f32 angRateY; ///< 0x174
    u8 unk178[4]; ///< 0x178
    f32 velX; ///< 0x17C
    f32 velY; ///< 0x180
    f32 velZ; ///< 0x184
    s32 sleepCount; ///< 0x188
    f32 stepX; ///< 0x18C
    f32 stepY; ///< 0x190
    f32 stepZ; ///< 0x194
    u8 unk198[4]; ///< 0x198
    f32 accX; ///< 0x19C
    f32 accY; ///< 0x1A0
    f32 accZ; ///< 0x1A4
    s32 hitCount; ///< 0x1A8
    u8 unk1ac[164]; ///< 0x1AC
    f32 contactX; ///< 0x250
    f32 contactY; ///< 0x254
    f32 contactZ; ///< 0x258
    s32 contactCount; ///< 0x25C
} bulletBodyCache;
SIZE_ASSERT(bulletBodyCache, 608);
OFFSET_ASSERT(bulletBodyCache, unk0, 0);
OFFSET_ASSERT(bulletBodyCache, flags, 224);
OFFSET_ASSERT(bulletBodyCache, unke4, 228);
OFFSET_ASSERT(bulletBodyCache, invMass, 360);
OFFSET_ASSERT(bulletBodyCache, linDamping, 364);
OFFSET_ASSERT(bulletBodyCache, angRateX, 368);
OFFSET_ASSERT(bulletBodyCache, angRateY, 372);
OFFSET_ASSERT(bulletBodyCache, unk178, 376);
OFFSET_ASSERT(bulletBodyCache, velX, 380);
OFFSET_ASSERT(bulletBodyCache, velY, 384);
OFFSET_ASSERT(bulletBodyCache, velZ, 388);
OFFSET_ASSERT(bulletBodyCache, sleepCount, 392);
OFFSET_ASSERT(bulletBodyCache, stepX, 396);
OFFSET_ASSERT(bulletBodyCache, stepY, 400);
OFFSET_ASSERT(bulletBodyCache, stepZ, 404);
OFFSET_ASSERT(bulletBodyCache, unk198, 408);
OFFSET_ASSERT(bulletBodyCache, accX, 412);
OFFSET_ASSERT(bulletBodyCache, accY, 416);
OFFSET_ASSERT(bulletBodyCache, accZ, 420);
OFFSET_ASSERT(bulletBodyCache, hitCount, 424);
OFFSET_ASSERT(bulletBodyCache, unk1ac, 428);
OFFSET_ASSERT(bulletBodyCache, contactX, 592);
OFFSET_ASSERT(bulletBodyCache, contactY, 596);
OFFSET_ASSERT(bulletBodyCache, contactZ, 600);
OFFSET_ASSERT(bulletBodyCache, contactCount, 604);

/// Size 0x8.
typedef struct bulletBodySerializer_tag
{
    s64 pVtbl; ///< 0x0
} bulletBodySerializer;
SIZE_ASSERT(bulletBodySerializer, 8);
OFFSET_ASSERT(bulletBodySerializer, pVtbl, 0);

/// Size 0x10.
typedef struct bulletConstructInfo_tag
{
    s64 pWorld; ///< 0x0
    s64 pShape; ///< 0x8
} bulletConstructInfo;
SIZE_ASSERT(bulletConstructInfo, 16);
OFFSET_ASSERT(bulletConstructInfo, pWorld, 0);
OFFSET_ASSERT(bulletConstructInfo, pShape, 8);

/// Size 0x100.
typedef struct bulletContactObject_tag
{
    u8 unk0[252]; ///< 0x0
    u8 flags; ///< 0xFC
    u8 unkfd[3]; ///< 0xFD
} bulletContactObject;
SIZE_ASSERT(bulletContactObject, 256);
OFFSET_ASSERT(bulletContactObject, unk0, 0);
OFFSET_ASSERT(bulletContactObject, flags, 252);
OFFSET_ASSERT(bulletContactObject, unkfd, 253);

/// Size 0x98.
typedef struct bulletMotionState_tag
{
    f32 mass; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 bodyId; ///< 0x8
    s64 pUserData; ///< 0x10
    s64 pShape; ///< 0x18
    s64 pContact; ///< 0x20
    s64 linearVel; ///< 0x28
    s64 angularVel; ///< 0x30
    s64 inertiaTensor; ///< 0x38
    s64 centerOfMass; ///< 0x40
    s64 pForce; ///< 0x48
    s64 pCallback; ///< 0x50
    f32 sleepThreshold; ///< 0x58
    f32 timeScale; ///< 0x5C
    f32 gravityX; ///< 0x60
    u8 unk64[4]; ///< 0x64
    f32 gravityY; ///< 0x68
    f32 gravityZ; ///< 0x6C
    s32 contactFlags; ///< 0x70
    s32 collisionGroup; ///< 0x74
    s32 collisionMask; ///< 0x78
    s32 userIndex; ///< 0x7C
    u8 isKinematic; ///< 0x80
    u8 unk81[3]; ///< 0x81
    s32 angularSleep; ///< 0x84
    s32 contactCount; ///< 0x88
    s32 solverIterations; ///< 0x8C
    s32 bodyKind; ///< 0x90
    u8 unk94[4]; ///< 0x94
} bulletMotionState_t;
SIZE_ASSERT(bulletMotionState_t, 152);
OFFSET_ASSERT(bulletMotionState_t, mass, 0);
OFFSET_ASSERT(bulletMotionState_t, unk4, 4);
OFFSET_ASSERT(bulletMotionState_t, bodyId, 8);
OFFSET_ASSERT(bulletMotionState_t, pUserData, 16);
OFFSET_ASSERT(bulletMotionState_t, pShape, 24);
OFFSET_ASSERT(bulletMotionState_t, pContact, 32);
OFFSET_ASSERT(bulletMotionState_t, linearVel, 40);
OFFSET_ASSERT(bulletMotionState_t, angularVel, 48);
OFFSET_ASSERT(bulletMotionState_t, inertiaTensor, 56);
OFFSET_ASSERT(bulletMotionState_t, centerOfMass, 64);
OFFSET_ASSERT(bulletMotionState_t, pForce, 72);
OFFSET_ASSERT(bulletMotionState_t, pCallback, 80);
OFFSET_ASSERT(bulletMotionState_t, sleepThreshold, 88);
OFFSET_ASSERT(bulletMotionState_t, timeScale, 92);
OFFSET_ASSERT(bulletMotionState_t, gravityX, 96);
OFFSET_ASSERT(bulletMotionState_t, unk64, 100);
OFFSET_ASSERT(bulletMotionState_t, gravityY, 104);
OFFSET_ASSERT(bulletMotionState_t, gravityZ, 108);
OFFSET_ASSERT(bulletMotionState_t, contactFlags, 112);
OFFSET_ASSERT(bulletMotionState_t, collisionGroup, 116);
OFFSET_ASSERT(bulletMotionState_t, collisionMask, 120);
OFFSET_ASSERT(bulletMotionState_t, userIndex, 124);
OFFSET_ASSERT(bulletMotionState_t, isKinematic, 128);
OFFSET_ASSERT(bulletMotionState_t, unk81, 129);
OFFSET_ASSERT(bulletMotionState_t, angularSleep, 132);
OFFSET_ASSERT(bulletMotionState_t, contactCount, 136);
OFFSET_ASSERT(bulletMotionState_t, solverIterations, 140);
OFFSET_ASSERT(bulletMotionState_t, bodyKind, 144);
OFFSET_ASSERT(bulletMotionState_t, unk94, 148);

/// Size 0x210.
typedef struct bulletOverlapState_tag
{
    u8 unk0[508]; ///< 0x0
    s32 state; ///< 0x1FC
    u8 unk200[8]; ///< 0x200
    s64 pContext; ///< 0x208
} bulletOverlapState;
SIZE_ASSERT(bulletOverlapState, 528);
OFFSET_ASSERT(bulletOverlapState, unk0, 0);
OFFSET_ASSERT(bulletOverlapState, state, 508);
OFFSET_ASSERT(bulletOverlapState, unk200, 512);
OFFSET_ASSERT(bulletOverlapState, pContext, 520);

/// Size 0x218.
typedef struct bulletRigidBodyData_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[512]; ///< 0x8
    s64 pShape; ///< 0x208
    u8 isStatic; ///< 0x210
    u8 unk211[7]; ///< 0x211
} bulletRigidBodyData;
SIZE_ASSERT(bulletRigidBodyData, 536);
OFFSET_ASSERT(bulletRigidBodyData, pVtable, 0);
OFFSET_ASSERT(bulletRigidBodyData, unk8, 8);
OFFSET_ASSERT(bulletRigidBodyData, pShape, 520);
OFFSET_ASSERT(bulletRigidBodyData, isStatic, 528);
OFFSET_ASSERT(bulletRigidBodyData, unk211, 529);

/// Size 0x250.
typedef struct bulletSerialSource_tag
{
    u8 unk0[280]; ///< 0x0
    s32 serialMode; ///< 0x118
    s32 serialFlags; ///< 0x11C
    s32 serialCount; ///< 0x120
    s32 serialBase; ///< 0x124
    s32 serialStep; ///< 0x128
    s32 serialLimit; ///< 0x12C
    s32 serialScale; ///< 0x130
    s32 serialOffset; ///< 0x134
    s32 serialRate; ///< 0x138
    s32 serialTimer; ///< 0x13C
    s32 serialTable; ///< 0x140
    s32 serialIndex; ///< 0x144
    s32 serialSize; ///< 0x148
    s32 serialMask; ///< 0x14C
    s32 serialSeed; ///< 0x150
    s32 serialKind; ///< 0x154
    s32 serialLevel; ///< 0x158
    s32 serialDepth; ///< 0x15C
    s32 serialWidth; ///< 0x160
    s32 serialHeight; ///< 0x164
    s32 serialTag; ///< 0x168
    s32 serialId; ///< 0x16C
    s32 serialSlot; ///< 0x170
    s32 serialGroup; ///< 0x174
    s32 serialClass; ///< 0x178
    s32 serialPriority; ///< 0x17C
    s32 serialWeight; ///< 0x180
    s32 serialBias; ///< 0x184
    s32 serialRange; ///< 0x188
    s32 serialMin; ///< 0x18C
    s32 serialMax; ///< 0x190
    s32 serialAlpha; ///< 0x194
    s32 serialBeta; ///< 0x198
    s32 serialGamma; ///< 0x19C
    s32 serialDelta; ///< 0x1A0
    s32 serialEpsilon; ///< 0x1A4
    s32 serialThreshold; ///< 0x1A8
    s32 serialHold; ///< 0x1AC
    s32 serialPhase; ///< 0x1B0
    s32 serialCycle; ///< 0x1B4
    s32 serialFrame; ///< 0x1B8
    s32 serialStart; ///< 0x1BC
    s32 serialEnd; ///< 0x1C0
    s32 serialOrigin; ///< 0x1C4
    s32 serialTarget; ///< 0x1C8
    s32 serialFade; ///< 0x1CC
    s32 serialSpin; ///< 0x1D0
    u8 serialEnable; ///< 0x1D4
    u8 unk1d5[3]; ///< 0x1D5
    s32 serialHeadId; ///< 0x1D8
    s32 serialTailId; ///< 0x1DC
    s32 serialLinkA; ///< 0x1E0
    s32 serialLinkB; ///< 0x1E4
    s32 serialShade; ///< 0x1E8
    s32 serialGlow; ///< 0x1EC
    u8 unk1f0[80]; ///< 0x1F0
    s32 serialExtraA; ///< 0x240
    s32 serialExtraB; ///< 0x244
    s32 serialExtraC; ///< 0x248
    s32 serialExtraD; ///< 0x24C
} bulletSerialSource;
SIZE_ASSERT(bulletSerialSource, 592);
OFFSET_ASSERT(bulletSerialSource, unk0, 0);
OFFSET_ASSERT(bulletSerialSource, serialMode, 280);
OFFSET_ASSERT(bulletSerialSource, serialFlags, 284);
OFFSET_ASSERT(bulletSerialSource, serialCount, 288);
OFFSET_ASSERT(bulletSerialSource, serialBase, 292);
OFFSET_ASSERT(bulletSerialSource, serialStep, 296);
OFFSET_ASSERT(bulletSerialSource, serialLimit, 300);
OFFSET_ASSERT(bulletSerialSource, serialScale, 304);
OFFSET_ASSERT(bulletSerialSource, serialOffset, 308);
OFFSET_ASSERT(bulletSerialSource, serialRate, 312);
OFFSET_ASSERT(bulletSerialSource, serialTimer, 316);
OFFSET_ASSERT(bulletSerialSource, serialTable, 320);
OFFSET_ASSERT(bulletSerialSource, serialIndex, 324);
OFFSET_ASSERT(bulletSerialSource, serialSize, 328);
OFFSET_ASSERT(bulletSerialSource, serialMask, 332);
OFFSET_ASSERT(bulletSerialSource, serialSeed, 336);
OFFSET_ASSERT(bulletSerialSource, serialKind, 340);
OFFSET_ASSERT(bulletSerialSource, serialLevel, 344);
OFFSET_ASSERT(bulletSerialSource, serialDepth, 348);
OFFSET_ASSERT(bulletSerialSource, serialWidth, 352);
OFFSET_ASSERT(bulletSerialSource, serialHeight, 356);
OFFSET_ASSERT(bulletSerialSource, serialTag, 360);
OFFSET_ASSERT(bulletSerialSource, serialId, 364);
OFFSET_ASSERT(bulletSerialSource, serialSlot, 368);
OFFSET_ASSERT(bulletSerialSource, serialGroup, 372);
OFFSET_ASSERT(bulletSerialSource, serialClass, 376);
OFFSET_ASSERT(bulletSerialSource, serialPriority, 380);
OFFSET_ASSERT(bulletSerialSource, serialWeight, 384);
OFFSET_ASSERT(bulletSerialSource, serialBias, 388);
OFFSET_ASSERT(bulletSerialSource, serialRange, 392);
OFFSET_ASSERT(bulletSerialSource, serialMin, 396);
OFFSET_ASSERT(bulletSerialSource, serialMax, 400);
OFFSET_ASSERT(bulletSerialSource, serialAlpha, 404);
OFFSET_ASSERT(bulletSerialSource, serialBeta, 408);
OFFSET_ASSERT(bulletSerialSource, serialGamma, 412);
OFFSET_ASSERT(bulletSerialSource, serialDelta, 416);
OFFSET_ASSERT(bulletSerialSource, serialEpsilon, 420);
OFFSET_ASSERT(bulletSerialSource, serialThreshold, 424);
OFFSET_ASSERT(bulletSerialSource, serialHold, 428);
OFFSET_ASSERT(bulletSerialSource, serialPhase, 432);
OFFSET_ASSERT(bulletSerialSource, serialCycle, 436);
OFFSET_ASSERT(bulletSerialSource, serialFrame, 440);
OFFSET_ASSERT(bulletSerialSource, serialStart, 444);
OFFSET_ASSERT(bulletSerialSource, serialEnd, 448);
OFFSET_ASSERT(bulletSerialSource, serialOrigin, 452);
OFFSET_ASSERT(bulletSerialSource, serialTarget, 456);
OFFSET_ASSERT(bulletSerialSource, serialFade, 460);
OFFSET_ASSERT(bulletSerialSource, serialSpin, 464);
OFFSET_ASSERT(bulletSerialSource, serialEnable, 468);
OFFSET_ASSERT(bulletSerialSource, unk1d5, 469);
OFFSET_ASSERT(bulletSerialSource, serialHeadId, 472);
OFFSET_ASSERT(bulletSerialSource, serialTailId, 476);
OFFSET_ASSERT(bulletSerialSource, serialLinkA, 480);
OFFSET_ASSERT(bulletSerialSource, serialLinkB, 484);
OFFSET_ASSERT(bulletSerialSource, serialShade, 488);
OFFSET_ASSERT(bulletSerialSource, serialGlow, 492);
OFFSET_ASSERT(bulletSerialSource, unk1f0, 496);
OFFSET_ASSERT(bulletSerialSource, serialExtraA, 576);
OFFSET_ASSERT(bulletSerialSource, serialExtraB, 580);
OFFSET_ASSERT(bulletSerialSource, serialExtraC, 584);
OFFSET_ASSERT(bulletSerialSource, serialExtraD, 588);

/// Size 0x1F0.
typedef struct bulletSerialTarget_tag
{
    u8 unk0[264]; ///< 0x0
    s32 destMode; ///< 0x108
    s32 destFlags; ///< 0x10C
    s32 destCount; ///< 0x110
    s32 destBase; ///< 0x114
    s32 destStep; ///< 0x118
    s32 destLimit; ///< 0x11C
    s32 destScale; ///< 0x120
    s32 destOffset; ///< 0x124
    s32 destRate; ///< 0x128
    s32 destTimer; ///< 0x12C
    s32 destTable; ///< 0x130
    s32 destIndex; ///< 0x134
    s32 destSize; ///< 0x138
    s32 destMask; ///< 0x13C
    s32 destSeed; ///< 0x140
    s32 destKind; ///< 0x144
    s32 destLevel; ///< 0x148
    s32 destDepth; ///< 0x14C
    s32 destWidth; ///< 0x150
    s32 destHeight; ///< 0x154
    s32 destTag; ///< 0x158
    s32 destId; ///< 0x15C
    s32 destSlot; ///< 0x160
    s32 destGroup; ///< 0x164
    s32 destClass; ///< 0x168
    s32 destPriority; ///< 0x16C
    s32 destWeight; ///< 0x170
    s32 destBias; ///< 0x174
    s32 destRange; ///< 0x178
    s32 destMin; ///< 0x17C
    s32 destMax; ///< 0x180
    s32 destAlpha; ///< 0x184
    s32 destBeta; ///< 0x188
    s32 destGamma; ///< 0x18C
    s32 destDelta; ///< 0x190
    s32 destEpsilon; ///< 0x194
    s32 destThreshold; ///< 0x198
    s32 destHold; ///< 0x19C
    s32 destPhase; ///< 0x1A0
    s32 destCycle; ///< 0x1A4
    s32 destFrame; ///< 0x1A8
    s32 destStart; ///< 0x1AC
    s32 destEnd; ///< 0x1B0
    s32 destOrigin; ///< 0x1B4
    s32 destTarget; ///< 0x1B8
    s32 destFade; ///< 0x1BC
    s32 destSpin; ///< 0x1C0
    s32 destEnable; ///< 0x1C4
    s32 destHeadId; ///< 0x1C8
    s32 destTailId; ///< 0x1CC
    s32 destLinkA; ///< 0x1D0
    s32 destLinkB; ///< 0x1D4
    s32 destShade; ///< 0x1D8
    s32 destGlow; ///< 0x1DC
    s32 destExtraA; ///< 0x1E0
    s32 destExtraB; ///< 0x1E4
    s32 destExtraC; ///< 0x1E8
    s32 destExtraD; ///< 0x1EC
} bulletSerialTarget;
SIZE_ASSERT(bulletSerialTarget, 496);
OFFSET_ASSERT(bulletSerialTarget, unk0, 0);
OFFSET_ASSERT(bulletSerialTarget, destMode, 264);
OFFSET_ASSERT(bulletSerialTarget, destFlags, 268);
OFFSET_ASSERT(bulletSerialTarget, destCount, 272);
OFFSET_ASSERT(bulletSerialTarget, destBase, 276);
OFFSET_ASSERT(bulletSerialTarget, destStep, 280);
OFFSET_ASSERT(bulletSerialTarget, destLimit, 284);
OFFSET_ASSERT(bulletSerialTarget, destScale, 288);
OFFSET_ASSERT(bulletSerialTarget, destOffset, 292);
OFFSET_ASSERT(bulletSerialTarget, destRate, 296);
OFFSET_ASSERT(bulletSerialTarget, destTimer, 300);
OFFSET_ASSERT(bulletSerialTarget, destTable, 304);
OFFSET_ASSERT(bulletSerialTarget, destIndex, 308);
OFFSET_ASSERT(bulletSerialTarget, destSize, 312);
OFFSET_ASSERT(bulletSerialTarget, destMask, 316);
OFFSET_ASSERT(bulletSerialTarget, destSeed, 320);
OFFSET_ASSERT(bulletSerialTarget, destKind, 324);
OFFSET_ASSERT(bulletSerialTarget, destLevel, 328);
OFFSET_ASSERT(bulletSerialTarget, destDepth, 332);
OFFSET_ASSERT(bulletSerialTarget, destWidth, 336);
OFFSET_ASSERT(bulletSerialTarget, destHeight, 340);
OFFSET_ASSERT(bulletSerialTarget, destTag, 344);
OFFSET_ASSERT(bulletSerialTarget, destId, 348);
OFFSET_ASSERT(bulletSerialTarget, destSlot, 352);
OFFSET_ASSERT(bulletSerialTarget, destGroup, 356);
OFFSET_ASSERT(bulletSerialTarget, destClass, 360);
OFFSET_ASSERT(bulletSerialTarget, destPriority, 364);
OFFSET_ASSERT(bulletSerialTarget, destWeight, 368);
OFFSET_ASSERT(bulletSerialTarget, destBias, 372);
OFFSET_ASSERT(bulletSerialTarget, destRange, 376);
OFFSET_ASSERT(bulletSerialTarget, destMin, 380);
OFFSET_ASSERT(bulletSerialTarget, destMax, 384);
OFFSET_ASSERT(bulletSerialTarget, destAlpha, 388);
OFFSET_ASSERT(bulletSerialTarget, destBeta, 392);
OFFSET_ASSERT(bulletSerialTarget, destGamma, 396);
OFFSET_ASSERT(bulletSerialTarget, destDelta, 400);
OFFSET_ASSERT(bulletSerialTarget, destEpsilon, 404);
OFFSET_ASSERT(bulletSerialTarget, destThreshold, 408);
OFFSET_ASSERT(bulletSerialTarget, destHold, 412);
OFFSET_ASSERT(bulletSerialTarget, destPhase, 416);
OFFSET_ASSERT(bulletSerialTarget, destCycle, 420);
OFFSET_ASSERT(bulletSerialTarget, destFrame, 424);
OFFSET_ASSERT(bulletSerialTarget, destStart, 428);
OFFSET_ASSERT(bulletSerialTarget, destEnd, 432);
OFFSET_ASSERT(bulletSerialTarget, destOrigin, 436);
OFFSET_ASSERT(bulletSerialTarget, destTarget, 440);
OFFSET_ASSERT(bulletSerialTarget, destFade, 444);
OFFSET_ASSERT(bulletSerialTarget, destSpin, 448);
OFFSET_ASSERT(bulletSerialTarget, destEnable, 452);
OFFSET_ASSERT(bulletSerialTarget, destHeadId, 456);
OFFSET_ASSERT(bulletSerialTarget, destTailId, 460);
OFFSET_ASSERT(bulletSerialTarget, destLinkA, 464);
OFFSET_ASSERT(bulletSerialTarget, destLinkB, 468);
OFFSET_ASSERT(bulletSerialTarget, destShade, 472);
OFFSET_ASSERT(bulletSerialTarget, destGlow, 476);
OFFSET_ASSERT(bulletSerialTarget, destExtraA, 480);
OFFSET_ASSERT(bulletSerialTarget, destExtraB, 484);
OFFSET_ASSERT(bulletSerialTarget, destExtraC, 488);
OFFSET_ASSERT(bulletSerialTarget, destExtraD, 492);

/// Size 0x240.
typedef struct bulletStepState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 rotX; ///< 0x8
    s64 rotY; ///< 0x10
    s64 rotZ; ///< 0x18
    s64 posX; ///< 0x20
    s64 posY; ///< 0x28
    s64 posZ; ///< 0x30
    s64 rotW; ///< 0x38
    s64 posW; ///< 0x40
    u8 unk48[256]; ///< 0x48
    f32 accX; ///< 0x148
    f32 accY; ///< 0x14C
    f32 accZ; ///< 0x150
    s32 dirty; ///< 0x154
    f32 dvX; ///< 0x158
    f32 dvY; ///< 0x15C
    f32 dvZ; ///< 0x160
    s32 stale; ///< 0x164
    f32 damp; ///< 0x168
    u8 unk16c[180]; ///< 0x16C
    f32 dAccX; ///< 0x220
    f32 dAccY; ///< 0x224
    f32 dAccZ; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    f32 dDvX; ///< 0x230
    f32 dDvY; ///< 0x234
    f32 dDvZ; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
} bulletStepState;
SIZE_ASSERT(bulletStepState, 576);
OFFSET_ASSERT(bulletStepState, unk0, 0);
OFFSET_ASSERT(bulletStepState, rotX, 8);
OFFSET_ASSERT(bulletStepState, rotY, 16);
OFFSET_ASSERT(bulletStepState, rotZ, 24);
OFFSET_ASSERT(bulletStepState, posX, 32);
OFFSET_ASSERT(bulletStepState, posY, 40);
OFFSET_ASSERT(bulletStepState, posZ, 48);
OFFSET_ASSERT(bulletStepState, rotW, 56);
OFFSET_ASSERT(bulletStepState, posW, 64);
OFFSET_ASSERT(bulletStepState, unk48, 72);
OFFSET_ASSERT(bulletStepState, accX, 328);
OFFSET_ASSERT(bulletStepState, accY, 332);
OFFSET_ASSERT(bulletStepState, accZ, 336);
OFFSET_ASSERT(bulletStepState, dirty, 340);
OFFSET_ASSERT(bulletStepState, dvX, 344);
OFFSET_ASSERT(bulletStepState, dvY, 348);
OFFSET_ASSERT(bulletStepState, dvZ, 352);
OFFSET_ASSERT(bulletStepState, stale, 356);
OFFSET_ASSERT(bulletStepState, damp, 360);
OFFSET_ASSERT(bulletStepState, unk16c, 364);
OFFSET_ASSERT(bulletStepState, dAccX, 544);
OFFSET_ASSERT(bulletStepState, dAccY, 548);
OFFSET_ASSERT(bulletStepState, dAccZ, 552);
OFFSET_ASSERT(bulletStepState, unk22c, 556);
OFFSET_ASSERT(bulletStepState, dDvX, 560);
OFFSET_ASSERT(bulletStepState, dDvY, 564);
OFFSET_ASSERT(bulletStepState, dDvZ, 568);
OFFSET_ASSERT(bulletStepState, unk23c, 572);

extern "C" {
f32 bulletMotionStateInit(s64 body, bulletMotionState_t *state);
f32 bulletBodyCacheSetMass(bulletBodyCache *cache, gameVec3Ref *massVec, f32 dt);
void bulletStepStateAdvance(bulletStepState *state, f32 dt);
extern s64(*bulletFreeFunc)(void) HIDDEN;
extern s32 *bulletNumAlignedAllocsPtr HIDDEN;
extern s32 *bulletNumAlignedFreesPtr HIDDEN;
}

void *btAlignedAllocInternal(u32 size, s32 alignment);
void btAlignedFreeInternal(void *pBlock);
