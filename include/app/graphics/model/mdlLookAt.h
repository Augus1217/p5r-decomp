#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x568.
typedef struct fldNpcCtrlWork_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pPos; ///< 0x110
    u8 unk118[936]; ///< 0x118
    s64 pMesh; ///< 0x4C0
    u8 unk4c8[72]; ///< 0x4C8
    s64 pNpc; ///< 0x510
    s32 flags; ///< 0x518
    u8 unk51c[4]; ///< 0x51C
    s64 scaleX; ///< 0x520
    s32 scaleY; ///< 0x528
    u8 unk52c[4]; ///< 0x52C
    s64 scaleZ; ///< 0x530
    s32 offX; ///< 0x538
    u8 unk53c[4]; ///< 0x53C
    s64 offY; ///< 0x540
    s32 offZ; ///< 0x548
    u8 unk54c[12]; ///< 0x54C
    s64 pTask; ///< 0x558
    s32 mode; ///< 0x560
    u8 unk564[4]; ///< 0x564
} fldNpcCtrlWork;
SIZE_ASSERT(fldNpcCtrlWork, 1384);
OFFSET_ASSERT(fldNpcCtrlWork, unk0, 0);
OFFSET_ASSERT(fldNpcCtrlWork, pPos, 272);
OFFSET_ASSERT(fldNpcCtrlWork, unk118, 280);
OFFSET_ASSERT(fldNpcCtrlWork, pMesh, 1216);
OFFSET_ASSERT(fldNpcCtrlWork, unk4c8, 1224);
OFFSET_ASSERT(fldNpcCtrlWork, pNpc, 1296);
OFFSET_ASSERT(fldNpcCtrlWork, flags, 1304);
OFFSET_ASSERT(fldNpcCtrlWork, unk51c, 1308);
OFFSET_ASSERT(fldNpcCtrlWork, scaleX, 1312);
OFFSET_ASSERT(fldNpcCtrlWork, scaleY, 1320);
OFFSET_ASSERT(fldNpcCtrlWork, unk52c, 1324);
OFFSET_ASSERT(fldNpcCtrlWork, scaleZ, 1328);
OFFSET_ASSERT(fldNpcCtrlWork, offX, 1336);
OFFSET_ASSERT(fldNpcCtrlWork, unk53c, 1340);
OFFSET_ASSERT(fldNpcCtrlWork, offY, 1344);
OFFSET_ASSERT(fldNpcCtrlWork, offZ, 1352);
OFFSET_ASSERT(fldNpcCtrlWork, unk54c, 1356);
OFFSET_ASSERT(fldNpcCtrlWork, pTask, 1368);
OFFSET_ASSERT(fldNpcCtrlWork, mode, 1376);
OFFSET_ASSERT(fldNpcCtrlWork, unk564, 1380);

/// Size 0x110.
typedef struct mdlLookAtMotionParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[12]; ///< 0x10
    s32 enabled; ///< 0x1C
    s32 mode; ///< 0x20
    s32 order; ///< 0x24
    f32 rangeX; ///< 0x28
    f32 rangeY; ///< 0x2C
    f32 rangeZ; ///< 0x30
    u8 unk34[24]; ///< 0x34
    s32 state; ///< 0x4C
    u8 unk50[80]; ///< 0x50
    _055B979D277805594691668546E814ED seed; ///< 0xA0
    _055B979D277805594691668546E814ED scale; ///< 0xA8
    s32 prevSeed; ///< 0xB0
    u8 unkb4[8]; ///< 0xB4
    s32 prevScale; ///< 0xBC
    u8 unkc0[16]; ///< 0xC0
    s32 seedInit; ///< 0xD0
    u8 unkd4[8]; ///< 0xD4
    s32 scaleInit; ///< 0xDC
    u8 unke0[40]; ///< 0xE0
    s32 reps; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
} mdlLookAtMotionParam;
SIZE_ASSERT(mdlLookAtMotionParam, 272);
OFFSET_ASSERT(mdlLookAtMotionParam, unk0, 0);
OFFSET_ASSERT(mdlLookAtMotionParam, pNode, 8);
OFFSET_ASSERT(mdlLookAtMotionParam, unk10, 16);
OFFSET_ASSERT(mdlLookAtMotionParam, enabled, 28);
OFFSET_ASSERT(mdlLookAtMotionParam, mode, 32);
OFFSET_ASSERT(mdlLookAtMotionParam, order, 36);
OFFSET_ASSERT(mdlLookAtMotionParam, rangeX, 40);
OFFSET_ASSERT(mdlLookAtMotionParam, rangeY, 44);
OFFSET_ASSERT(mdlLookAtMotionParam, rangeZ, 48);
OFFSET_ASSERT(mdlLookAtMotionParam, unk34, 52);
OFFSET_ASSERT(mdlLookAtMotionParam, state, 76);
OFFSET_ASSERT(mdlLookAtMotionParam, unk50, 80);
OFFSET_ASSERT(mdlLookAtMotionParam, seed, 160);
OFFSET_ASSERT(mdlLookAtMotionParam, scale, 168);
OFFSET_ASSERT(mdlLookAtMotionParam, prevSeed, 176);
OFFSET_ASSERT(mdlLookAtMotionParam, unkb4, 180);
OFFSET_ASSERT(mdlLookAtMotionParam, prevScale, 188);
OFFSET_ASSERT(mdlLookAtMotionParam, unkc0, 192);
OFFSET_ASSERT(mdlLookAtMotionParam, seedInit, 208);
OFFSET_ASSERT(mdlLookAtMotionParam, unkd4, 212);
OFFSET_ASSERT(mdlLookAtMotionParam, scaleInit, 220);
OFFSET_ASSERT(mdlLookAtMotionParam, unke0, 224);
OFFSET_ASSERT(mdlLookAtMotionParam, reps, 264);
OFFSET_ASSERT(mdlLookAtMotionParam, unk10c, 268);

/// Size 0x38.
struct mdlLookAtParam_t
{
    s32 Flags; ///< 0x0
    s32 TargetType; ///< 0x4
    s32 SpeedType; ///< 0x8
    s32 PhysicsCalcCount; ///< 0xC
    f32 TargetPosX; ///< 0x10
    f32 TargetPosY; ///< 0x14
    f32 TargetPosZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    void *pTargetMesh; ///< 0x20
    s32 TargetHelperID; ///< 0x28
    f32 PitchAngleDeg; ///< 0x2C
    f32 YawAngleDeg; ///< 0x30
    u8 unk34[4]; ///< 0x34
};
SIZE_ASSERT(mdlLookAtParam_t, 56);
OFFSET_ASSERT(mdlLookAtParam_t, Flags, 0);
OFFSET_ASSERT(mdlLookAtParam_t, TargetType, 4);
OFFSET_ASSERT(mdlLookAtParam_t, SpeedType, 8);
OFFSET_ASSERT(mdlLookAtParam_t, PhysicsCalcCount, 12);
OFFSET_ASSERT(mdlLookAtParam_t, TargetPosX, 16);
OFFSET_ASSERT(mdlLookAtParam_t, TargetPosY, 20);
OFFSET_ASSERT(mdlLookAtParam_t, TargetPosZ, 24);
OFFSET_ASSERT(mdlLookAtParam_t, unk1c, 28);
OFFSET_ASSERT(mdlLookAtParam_t, pTargetMesh, 32);
OFFSET_ASSERT(mdlLookAtParam_t, TargetHelperID, 40);
OFFSET_ASSERT(mdlLookAtParam_t, PitchAngleDeg, 44);
OFFSET_ASSERT(mdlLookAtParam_t, YawAngleDeg, 48);
OFFSET_ASSERT(mdlLookAtParam_t, unk34, 52);

/// Size 0x4A0.
typedef struct mdlLookAtParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 firstEnabled; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 firstX; ///< 0x28
    f32 firstY; ///< 0x2C
    f32 firstZ; ///< 0x30
    u8 unk34[24]; ///< 0x34
    s32 firstMode; ///< 0x4C
    u8 unk50[180]; ///< 0x50
    s32 cachedMode; ///< 0x104
    s32 cachedState; ///< 0x108
    u8 unk10c[68]; ///< 0x10C
    s32 secondEnabled; ///< 0x150
    u8 unk154[4]; ///< 0x154
    f32 secondX; ///< 0x158
    f32 secondY; ///< 0x15C
    f32 secondZ; ///< 0x160
    u8 unk164[24]; ///< 0x164
    s32 secondMode; ///< 0x17C
    u8 unk180[180]; ///< 0x180
    s32 cachedCount; ///< 0x234
    s32 cachedAux; ///< 0x238
    u8 unk23c[68]; ///< 0x23C
    s32 thirdEnabled; ///< 0x280
    u8 unk284[4]; ///< 0x284
    f32 thirdX; ///< 0x288
    f32 thirdY; ///< 0x28C
    f32 thirdZ; ///< 0x290
    u8 unk294[24]; ///< 0x294
    s32 thirdMode; ///< 0x2AC
    u8 unk2b0[180]; ///< 0x2B0
    s32 cachedStep; ///< 0x364
    s32 cachedPhase; ///< 0x368
    u8 unk36c[68]; ///< 0x36C
    s32 fourthEnabled; ///< 0x3B0
    u8 unk3b4[4]; ///< 0x3B4
    f32 fourthX; ///< 0x3B8
    f32 fourthY; ///< 0x3BC
    f32 fourthZ; ///< 0x3C0
    u8 unk3c4[24]; ///< 0x3C4
    s32 fourthMode; ///< 0x3DC
    u8 unk3e0[180]; ///< 0x3E0
    s32 cachedRate; ///< 0x494
    s32 cachedFrame; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
} mdlLookAtParam;
SIZE_ASSERT(mdlLookAtParam, 1184);
OFFSET_ASSERT(mdlLookAtParam, unk0, 0);
OFFSET_ASSERT(mdlLookAtParam, firstEnabled, 32);
OFFSET_ASSERT(mdlLookAtParam, unk24, 36);
OFFSET_ASSERT(mdlLookAtParam, firstX, 40);
OFFSET_ASSERT(mdlLookAtParam, firstY, 44);
OFFSET_ASSERT(mdlLookAtParam, firstZ, 48);
OFFSET_ASSERT(mdlLookAtParam, unk34, 52);
OFFSET_ASSERT(mdlLookAtParam, firstMode, 76);
OFFSET_ASSERT(mdlLookAtParam, unk50, 80);
OFFSET_ASSERT(mdlLookAtParam, cachedMode, 260);
OFFSET_ASSERT(mdlLookAtParam, cachedState, 264);
OFFSET_ASSERT(mdlLookAtParam, unk10c, 268);
OFFSET_ASSERT(mdlLookAtParam, secondEnabled, 336);
OFFSET_ASSERT(mdlLookAtParam, unk154, 340);
OFFSET_ASSERT(mdlLookAtParam, secondX, 344);
OFFSET_ASSERT(mdlLookAtParam, secondY, 348);
OFFSET_ASSERT(mdlLookAtParam, secondZ, 352);
OFFSET_ASSERT(mdlLookAtParam, unk164, 356);
OFFSET_ASSERT(mdlLookAtParam, secondMode, 380);
OFFSET_ASSERT(mdlLookAtParam, unk180, 384);
OFFSET_ASSERT(mdlLookAtParam, cachedCount, 564);
OFFSET_ASSERT(mdlLookAtParam, cachedAux, 568);
OFFSET_ASSERT(mdlLookAtParam, unk23c, 572);
OFFSET_ASSERT(mdlLookAtParam, thirdEnabled, 640);
OFFSET_ASSERT(mdlLookAtParam, unk284, 644);
OFFSET_ASSERT(mdlLookAtParam, thirdX, 648);
OFFSET_ASSERT(mdlLookAtParam, thirdY, 652);
OFFSET_ASSERT(mdlLookAtParam, thirdZ, 656);
OFFSET_ASSERT(mdlLookAtParam, unk294, 660);
OFFSET_ASSERT(mdlLookAtParam, thirdMode, 684);
OFFSET_ASSERT(mdlLookAtParam, unk2b0, 688);
OFFSET_ASSERT(mdlLookAtParam, cachedStep, 868);
OFFSET_ASSERT(mdlLookAtParam, cachedPhase, 872);
OFFSET_ASSERT(mdlLookAtParam, unk36c, 876);
OFFSET_ASSERT(mdlLookAtParam, fourthEnabled, 944);
OFFSET_ASSERT(mdlLookAtParam, unk3b4, 948);
OFFSET_ASSERT(mdlLookAtParam, fourthX, 952);
OFFSET_ASSERT(mdlLookAtParam, fourthY, 956);
OFFSET_ASSERT(mdlLookAtParam, fourthZ, 960);
OFFSET_ASSERT(mdlLookAtParam, unk3c4, 964);
OFFSET_ASSERT(mdlLookAtParam, fourthMode, 988);
OFFSET_ASSERT(mdlLookAtParam, unk3e0, 992);
OFFSET_ASSERT(mdlLookAtParam, cachedRate, 1172);
OFFSET_ASSERT(mdlLookAtParam, cachedFrame, 1176);
OFFSET_ASSERT(mdlLookAtParam, unk49c, 1180);

/// Size 0x520.
typedef struct mdlLookAtSyncWork_tag
{
    u8 unk0[25]; ///< 0x0
    u8 syncFlag; ///< 0x19
    u8 unk1a[6]; ///< 0x1A
    s32 mode; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 baseAngle; ///< 0x28
    s32 prevAngle; ///< 0x2C
    s32 outAngle; ///< 0x30
    s32 lastAngle; ///< 0x34
    s64 pNodeRef; ///< 0x38
    s32 helperId; ///< 0x40
    u8 unk44[140]; ///< 0x44
    u8 motionParam[121]; ///< 0xD0
    u8 altSyncFlag; ///< 0x149
    u8 unk14a[6]; ///< 0x14A
    s32 altMode; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s32 altBaseAngle; ///< 0x158
    s32 altPrevAngle; ///< 0x15C
    s32 altOutAngle; ///< 0x160
    s32 altLastAngle; ///< 0x164
    s64 pAltNodeRef; ///< 0x168
    s32 altHelperId; ///< 0x170
    u8 unk174[261]; ///< 0x174
    u8 extraSyncFlag; ///< 0x279
    u8 unk27a[6]; ///< 0x27A
    s32 extraMode; ///< 0x280
    u8 unk284[4]; ///< 0x284
    s32 extraBaseAngle; ///< 0x288
    s32 extraPrevAngle; ///< 0x28C
    s32 extraOutAngle; ///< 0x290
    s32 extraLastAngle; ///< 0x294
    s64 pExtraNodeRef; ///< 0x298
    s32 extraHelperId; ///< 0x2A0
    u8 unk2a4[261]; ///< 0x2A4
    u8 tailSyncFlag; ///< 0x3A9
    u8 unk3aa[6]; ///< 0x3AA
    s32 tailMode; ///< 0x3B0
    u8 unk3b4[4]; ///< 0x3B4
    s32 tailBaseAngle; ///< 0x3B8
    s32 tailPrevAngle; ///< 0x3BC
    s32 tailOutAngle; ///< 0x3C0
    s32 tailLastAngle; ///< 0x3C4
    s64 pTailNodeRef; ///< 0x3C8
    s32 tailHelperId; ///< 0x3D0
    u8 unk3d4[252]; ///< 0x3D4
    f32 motionTime; ///< 0x4D0
    u8 unk4d4[64]; ///< 0x4D4
    s32 sharedFlags; ///< 0x514
    u8 motionFlags; ///< 0x518
    u8 unk519[3]; ///< 0x519
    u8 pad_51c[4]; ///< 0x51C
} mdlLookAtSyncWork;
SIZE_ASSERT(mdlLookAtSyncWork, 1312);
OFFSET_ASSERT(mdlLookAtSyncWork, unk0, 0);
OFFSET_ASSERT(mdlLookAtSyncWork, syncFlag, 25);
OFFSET_ASSERT(mdlLookAtSyncWork, unk1a, 26);
OFFSET_ASSERT(mdlLookAtSyncWork, mode, 32);
OFFSET_ASSERT(mdlLookAtSyncWork, unk24, 36);
OFFSET_ASSERT(mdlLookAtSyncWork, baseAngle, 40);
OFFSET_ASSERT(mdlLookAtSyncWork, prevAngle, 44);
OFFSET_ASSERT(mdlLookAtSyncWork, outAngle, 48);
OFFSET_ASSERT(mdlLookAtSyncWork, lastAngle, 52);
OFFSET_ASSERT(mdlLookAtSyncWork, pNodeRef, 56);
OFFSET_ASSERT(mdlLookAtSyncWork, helperId, 64);
OFFSET_ASSERT(mdlLookAtSyncWork, unk44, 68);
OFFSET_ASSERT(mdlLookAtSyncWork, motionParam, 208);
OFFSET_ASSERT(mdlLookAtSyncWork, altSyncFlag, 329);
OFFSET_ASSERT(mdlLookAtSyncWork, unk14a, 330);
OFFSET_ASSERT(mdlLookAtSyncWork, altMode, 336);
OFFSET_ASSERT(mdlLookAtSyncWork, unk154, 340);
OFFSET_ASSERT(mdlLookAtSyncWork, altBaseAngle, 344);
OFFSET_ASSERT(mdlLookAtSyncWork, altPrevAngle, 348);
OFFSET_ASSERT(mdlLookAtSyncWork, altOutAngle, 352);
OFFSET_ASSERT(mdlLookAtSyncWork, altLastAngle, 356);
OFFSET_ASSERT(mdlLookAtSyncWork, pAltNodeRef, 360);
OFFSET_ASSERT(mdlLookAtSyncWork, altHelperId, 368);
OFFSET_ASSERT(mdlLookAtSyncWork, unk174, 372);
OFFSET_ASSERT(mdlLookAtSyncWork, extraSyncFlag, 633);
OFFSET_ASSERT(mdlLookAtSyncWork, unk27a, 634);
OFFSET_ASSERT(mdlLookAtSyncWork, extraMode, 640);
OFFSET_ASSERT(mdlLookAtSyncWork, unk284, 644);
OFFSET_ASSERT(mdlLookAtSyncWork, extraBaseAngle, 648);
OFFSET_ASSERT(mdlLookAtSyncWork, extraPrevAngle, 652);
OFFSET_ASSERT(mdlLookAtSyncWork, extraOutAngle, 656);
OFFSET_ASSERT(mdlLookAtSyncWork, extraLastAngle, 660);
OFFSET_ASSERT(mdlLookAtSyncWork, pExtraNodeRef, 664);
OFFSET_ASSERT(mdlLookAtSyncWork, extraHelperId, 672);
OFFSET_ASSERT(mdlLookAtSyncWork, unk2a4, 676);
OFFSET_ASSERT(mdlLookAtSyncWork, tailSyncFlag, 937);
OFFSET_ASSERT(mdlLookAtSyncWork, unk3aa, 938);
OFFSET_ASSERT(mdlLookAtSyncWork, tailMode, 944);
OFFSET_ASSERT(mdlLookAtSyncWork, unk3b4, 948);
OFFSET_ASSERT(mdlLookAtSyncWork, tailBaseAngle, 952);
OFFSET_ASSERT(mdlLookAtSyncWork, tailPrevAngle, 956);
OFFSET_ASSERT(mdlLookAtSyncWork, tailOutAngle, 960);
OFFSET_ASSERT(mdlLookAtSyncWork, tailLastAngle, 964);
OFFSET_ASSERT(mdlLookAtSyncWork, pTailNodeRef, 968);
OFFSET_ASSERT(mdlLookAtSyncWork, tailHelperId, 976);
OFFSET_ASSERT(mdlLookAtSyncWork, unk3d4, 980);
OFFSET_ASSERT(mdlLookAtSyncWork, motionTime, 1232);
OFFSET_ASSERT(mdlLookAtSyncWork, unk4d4, 1236);
OFFSET_ASSERT(mdlLookAtSyncWork, sharedFlags, 1300);
OFFSET_ASSERT(mdlLookAtSyncWork, motionFlags, 1304);
OFFSET_ASSERT(mdlLookAtSyncWork, unk519, 1305);

/// Size 0x1EA8.
struct mdlLookAtWork_s
{
    u8 unk0[16]; ///< 0x0
    s64 pMover; ///< 0x10
    u8 active; ///< 0x18
    u8 unk19[3]; ///< 0x19
    s32 targetFlags; ///< 0x1C
    s32 state; ///< 0x20
    s32 speedType; ///< 0x24
    f32 targetPosX; ///< 0x28
    f32 targetPosY; ///< 0x2C
    f32 targetPosZ; ///< 0x30
    s32 posY; ///< 0x34
    s64 pTargetMesh; ///< 0x38
    s32 helperId; ///< 0x40
    f32 pitchRad; ///< 0x44
    f32 yawRad; ///< 0x48
    s32 needUpdate; ///< 0x4C
    u8 unk50[32]; ///< 0x50
    f32 initScale[3]; ///< 0x70
    u8 unk7c[4]; ///< 0x7C
    f32 initQuat[3]; ///< 0x80
    u8 unk8c[4]; ///< 0x8C
    f32 initOffset[3]; ///< 0x90
    u8 unk9c[4]; ///< 0x9C
    s64 pivotA; ///< 0xA0
    s64 weightA; ///< 0xA8
    s64 pivotB; ///< 0xB0
    s64 weightB; ///< 0xB8
    s64 pivotC; ///< 0xC0
    s64 weightC; ///< 0xC8
    s64 pivotD; ///< 0xD0
    s64 weightD; ///< 0xD8
    u8 unke0[16]; ///< 0xE0
    s64 pivotE; ///< 0xF0
    s64 weightE; ///< 0xF8
    s32 lookFlag; ///< 0x100
    s32 cacheX; ///< 0x104
    s32 cacheY; ///< 0x108
    u8 unk10c[52]; ///< 0x10C
    s64 pAltMover; ///< 0x140
    u8 altActive; ///< 0x148
    u8 unk149[3]; ///< 0x149
    s32 altFlags; ///< 0x14C
    s32 altState; ///< 0x150
    s32 altSpeedType; ///< 0x154
    f32 altTargetPosX; ///< 0x158
    f32 altTargetPosY; ///< 0x15C
    f32 altTargetPosZ; ///< 0x160
    s32 altPosY; ///< 0x164
    s64 pAltTargetMesh; ///< 0x168
    s32 altHelperId; ///< 0x170
    f32 altPitchRad; ///< 0x174
    f32 altYawRad; ///< 0x178
    s32 altNeedUpdate; ///< 0x17C
    u8 unk180[32]; ///< 0x180
    s64 altInitScaleX; ///< 0x1A0
    s32 altInitScaleZ; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s64 altInitQuat; ///< 0x1B0
    s32 altInitBias; ///< 0x1B8
    u8 unk1bc[4]; ///< 0x1BC
    s64 altInitOffset; ///< 0x1C0
    s32 altInitWeight; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s64 altPivotA; ///< 0x1D0
    s64 altWeightA; ///< 0x1D8
    s64 altPivotB; ///< 0x1E0
    s64 altWeightB; ///< 0x1E8
    s64 altPivotC; ///< 0x1F0
    s64 altWeightC; ///< 0x1F8
    s64 extraPivotA; ///< 0x200
    s64 extraWeightA; ///< 0x208
    u8 unk210[16]; ///< 0x210
    s64 extraPivotB; ///< 0x220
    s64 extraWeightB; ///< 0x228
    s32 cacheFlag; ///< 0x230
    s32 cacheP; ///< 0x234
    s32 cacheQ; ///< 0x238
    u8 unk23c[52]; ///< 0x23C
    s64 pSecondMover; ///< 0x270
    u8 secondActive; ///< 0x278
    u8 unk279[3]; ///< 0x279
    s32 secondFlags; ///< 0x27C
    s32 secondState; ///< 0x280
    s32 secondSpeedType; ///< 0x284
    f32 secondTargetPosX; ///< 0x288
    f32 secondTargetPosY; ///< 0x28C
    f32 secondTargetPosZ; ///< 0x290
    s32 secondPosY; ///< 0x294
    s64 pSecondTargetMesh; ///< 0x298
    s32 secondHelperId; ///< 0x2A0
    f32 secondPitchRad; ///< 0x2A4
    f32 secondYawRad; ///< 0x2A8
    s32 secondNeedUpdate; ///< 0x2AC
    u8 unk2b0[32]; ///< 0x2B0
    s64 secondInitScaleX; ///< 0x2D0
    s32 secondInitScaleZ; ///< 0x2D8
    u8 unk2dc[4]; ///< 0x2DC
    s64 secondInitQuat; ///< 0x2E0
    s32 secondInitBias; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    s64 secondInitOffset; ///< 0x2F0
    s32 secondInitWeight; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s64 secondPivotA; ///< 0x300
    s64 secondWeightA; ///< 0x308
    s64 secondPivotB; ///< 0x310
    s64 secondWeightB; ///< 0x318
    s64 secondPivotC; ///< 0x320
    s64 secondWeightC; ///< 0x328
    s64 secondPivotD; ///< 0x330
    s64 secondWeightD; ///< 0x338
    u8 unk340[16]; ///< 0x340
    s64 secondPivotE; ///< 0x350
    s64 secondWeightE; ///< 0x358
    s32 secondLookFlag; ///< 0x360
    s32 cacheR; ///< 0x364
    s32 cacheS; ///< 0x368
    u8 unk36c[52]; ///< 0x36C
    s64 pThirdMover; ///< 0x3A0
    u8 thirdActive; ///< 0x3A8
    u8 unk3a9[3]; ///< 0x3A9
    s32 thirdFlags; ///< 0x3AC
    s32 thirdState; ///< 0x3B0
    s32 thirdSpeedType; ///< 0x3B4
    f32 thirdTargetPosX; ///< 0x3B8
    f32 thirdTargetPosY; ///< 0x3BC
    f32 thirdTargetPosZ; ///< 0x3C0
    s32 thirdPosY; ///< 0x3C4
    s64 pThirdTargetMesh; ///< 0x3C8
    s32 thirdHelperId; ///< 0x3D0
    f32 thirdPitchRad; ///< 0x3D4
    f32 thirdYawRad; ///< 0x3D8
    s32 thirdNeedUpdate; ///< 0x3DC
    u8 unk3e0[32]; ///< 0x3E0
    s64 thirdInitScaleX; ///< 0x400
    s32 thirdInitScaleZ; ///< 0x408
    u8 unk40c[4]; ///< 0x40C
    s64 thirdInitQuat; ///< 0x410
    s32 thirdInitBias; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    s64 thirdInitOffset; ///< 0x420
    s32 thirdInitWeight; ///< 0x428
    u8 unk42c[4]; ///< 0x42C
    s64 thirdPivotA; ///< 0x430
    s64 thirdWeightA; ///< 0x438
    s64 thirdPivotB; ///< 0x440
    s64 thirdWeightB; ///< 0x448
    s64 thirdPivotC; ///< 0x450
    s64 thirdWeightC; ///< 0x458
    s64 thirdPivotD; ///< 0x460
    s64 thirdWeightD; ///< 0x468
    u8 unk470[16]; ///< 0x470
    s64 thirdPivotE; ///< 0x480
    s64 thirdWeightE; ///< 0x488
    s32 thirdLookFlag; ///< 0x490
    s32 thirdLastDelta; ///< 0x494
    s32 thirdLastRate; ///< 0x498
    u8 unk49c[36]; ///< 0x49C
    s64 pMesh; ///< 0x4C0
    u8 unk4c8[72]; ///< 0x4C8
    s32 physCount; ///< 0x510
    s32 lastResult; ///< 0x514
    s32 flags; ///< 0x518
    u8 unk51c[52]; ///< 0x51C
    s64 pExtraMover; ///< 0x550
    u8 unk558[4]; ///< 0x558
    s32 physEnabled; ///< 0x55C
    u8 unk560[704]; ///< 0x560
    s64 unk820; ///< 0x820
    u8 unk828[568]; ///< 0x828
    s64 unka60; ///< 0xA60
    u8 unka68[56]; ///< 0xA68
    s64 unkaa0; ///< 0xAA0
    u8 unkaa8[56]; ///< 0xAA8
    s64 unkae0; ///< 0xAE0
    u8 unkae8[184]; ///< 0xAE8
    s64 unkba0; ///< 0xBA0
    u8 unkba8[1528]; ///< 0xBA8
    s64 unk11a0; ///< 0x11A0
    u8 unk11a8[568]; ///< 0x11A8
    s64 unk13e0; ///< 0x13E0
    u8 unk13e8[56]; ///< 0x13E8
    s64 unk1420; ///< 0x1420
    u8 unk1428[56]; ///< 0x1428
    s64 unk1460; ///< 0x1460
    u8 unk1468[184]; ///< 0x1468
    s64 unk1520; ///< 0x1520
    u8 unk1528[1528]; ///< 0x1528
    s64 unk1b20; ///< 0x1B20
    u8 unk1b28[568]; ///< 0x1B28
    s64 unk1d60; ///< 0x1D60
    u8 unk1d68[56]; ///< 0x1D68
    s64 unk1da0; ///< 0x1DA0
    u8 unk1da8[56]; ///< 0x1DA8
    s64 unk1de0; ///< 0x1DE0
    u8 unk1de8[184]; ///< 0x1DE8
    s64 unk1ea0; ///< 0x1EA0
};
SIZE_ASSERT(mdlLookAtWork_s, 7848);
OFFSET_ASSERT(mdlLookAtWork_s, unk0, 0);
OFFSET_ASSERT(mdlLookAtWork_s, pMover, 16);
OFFSET_ASSERT(mdlLookAtWork_s, active, 24);
OFFSET_ASSERT(mdlLookAtWork_s, unk19, 25);
OFFSET_ASSERT(mdlLookAtWork_s, targetFlags, 28);
OFFSET_ASSERT(mdlLookAtWork_s, state, 32);
OFFSET_ASSERT(mdlLookAtWork_s, speedType, 36);
OFFSET_ASSERT(mdlLookAtWork_s, targetPosX, 40);
OFFSET_ASSERT(mdlLookAtWork_s, targetPosY, 44);
OFFSET_ASSERT(mdlLookAtWork_s, targetPosZ, 48);
OFFSET_ASSERT(mdlLookAtWork_s, posY, 52);
OFFSET_ASSERT(mdlLookAtWork_s, pTargetMesh, 56);
OFFSET_ASSERT(mdlLookAtWork_s, helperId, 64);
OFFSET_ASSERT(mdlLookAtWork_s, pitchRad, 68);
OFFSET_ASSERT(mdlLookAtWork_s, yawRad, 72);
OFFSET_ASSERT(mdlLookAtWork_s, needUpdate, 76);
OFFSET_ASSERT(mdlLookAtWork_s, unk50, 80);
OFFSET_ASSERT(mdlLookAtWork_s, initScale, 112);
OFFSET_ASSERT(mdlLookAtWork_s, unk7c, 124);
OFFSET_ASSERT(mdlLookAtWork_s, initQuat, 128);
OFFSET_ASSERT(mdlLookAtWork_s, unk8c, 140);
OFFSET_ASSERT(mdlLookAtWork_s, initOffset, 144);
OFFSET_ASSERT(mdlLookAtWork_s, unk9c, 156);
OFFSET_ASSERT(mdlLookAtWork_s, pivotA, 160);
OFFSET_ASSERT(mdlLookAtWork_s, weightA, 168);
OFFSET_ASSERT(mdlLookAtWork_s, pivotB, 176);
OFFSET_ASSERT(mdlLookAtWork_s, weightB, 184);
OFFSET_ASSERT(mdlLookAtWork_s, pivotC, 192);
OFFSET_ASSERT(mdlLookAtWork_s, weightC, 200);
OFFSET_ASSERT(mdlLookAtWork_s, pivotD, 208);
OFFSET_ASSERT(mdlLookAtWork_s, weightD, 216);
OFFSET_ASSERT(mdlLookAtWork_s, unke0, 224);
OFFSET_ASSERT(mdlLookAtWork_s, pivotE, 240);
OFFSET_ASSERT(mdlLookAtWork_s, weightE, 248);
OFFSET_ASSERT(mdlLookAtWork_s, lookFlag, 256);
OFFSET_ASSERT(mdlLookAtWork_s, cacheX, 260);
OFFSET_ASSERT(mdlLookAtWork_s, cacheY, 264);
OFFSET_ASSERT(mdlLookAtWork_s, unk10c, 268);
OFFSET_ASSERT(mdlLookAtWork_s, pAltMover, 320);
OFFSET_ASSERT(mdlLookAtWork_s, altActive, 328);
OFFSET_ASSERT(mdlLookAtWork_s, unk149, 329);
OFFSET_ASSERT(mdlLookAtWork_s, altFlags, 332);
OFFSET_ASSERT(mdlLookAtWork_s, altState, 336);
OFFSET_ASSERT(mdlLookAtWork_s, altSpeedType, 340);
OFFSET_ASSERT(mdlLookAtWork_s, altTargetPosX, 344);
OFFSET_ASSERT(mdlLookAtWork_s, altTargetPosY, 348);
OFFSET_ASSERT(mdlLookAtWork_s, altTargetPosZ, 352);
OFFSET_ASSERT(mdlLookAtWork_s, altPosY, 356);
OFFSET_ASSERT(mdlLookAtWork_s, pAltTargetMesh, 360);
OFFSET_ASSERT(mdlLookAtWork_s, altHelperId, 368);
OFFSET_ASSERT(mdlLookAtWork_s, altPitchRad, 372);
OFFSET_ASSERT(mdlLookAtWork_s, altYawRad, 376);
OFFSET_ASSERT(mdlLookAtWork_s, altNeedUpdate, 380);
OFFSET_ASSERT(mdlLookAtWork_s, unk180, 384);
OFFSET_ASSERT(mdlLookAtWork_s, altInitScaleX, 416);
OFFSET_ASSERT(mdlLookAtWork_s, altInitScaleZ, 424);
OFFSET_ASSERT(mdlLookAtWork_s, unk1ac, 428);
OFFSET_ASSERT(mdlLookAtWork_s, altInitQuat, 432);
OFFSET_ASSERT(mdlLookAtWork_s, altInitBias, 440);
OFFSET_ASSERT(mdlLookAtWork_s, unk1bc, 444);
OFFSET_ASSERT(mdlLookAtWork_s, altInitOffset, 448);
OFFSET_ASSERT(mdlLookAtWork_s, altInitWeight, 456);
OFFSET_ASSERT(mdlLookAtWork_s, unk1cc, 460);
OFFSET_ASSERT(mdlLookAtWork_s, altPivotA, 464);
OFFSET_ASSERT(mdlLookAtWork_s, altWeightA, 472);
OFFSET_ASSERT(mdlLookAtWork_s, altPivotB, 480);
OFFSET_ASSERT(mdlLookAtWork_s, altWeightB, 488);
OFFSET_ASSERT(mdlLookAtWork_s, altPivotC, 496);
OFFSET_ASSERT(mdlLookAtWork_s, altWeightC, 504);
OFFSET_ASSERT(mdlLookAtWork_s, extraPivotA, 512);
OFFSET_ASSERT(mdlLookAtWork_s, extraWeightA, 520);
OFFSET_ASSERT(mdlLookAtWork_s, unk210, 528);
OFFSET_ASSERT(mdlLookAtWork_s, extraPivotB, 544);
OFFSET_ASSERT(mdlLookAtWork_s, extraWeightB, 552);
OFFSET_ASSERT(mdlLookAtWork_s, cacheFlag, 560);
OFFSET_ASSERT(mdlLookAtWork_s, cacheP, 564);
OFFSET_ASSERT(mdlLookAtWork_s, cacheQ, 568);
OFFSET_ASSERT(mdlLookAtWork_s, unk23c, 572);
OFFSET_ASSERT(mdlLookAtWork_s, pSecondMover, 624);
OFFSET_ASSERT(mdlLookAtWork_s, secondActive, 632);
OFFSET_ASSERT(mdlLookAtWork_s, unk279, 633);
OFFSET_ASSERT(mdlLookAtWork_s, secondFlags, 636);
OFFSET_ASSERT(mdlLookAtWork_s, secondState, 640);
OFFSET_ASSERT(mdlLookAtWork_s, secondSpeedType, 644);
OFFSET_ASSERT(mdlLookAtWork_s, secondTargetPosX, 648);
OFFSET_ASSERT(mdlLookAtWork_s, secondTargetPosY, 652);
OFFSET_ASSERT(mdlLookAtWork_s, secondTargetPosZ, 656);
OFFSET_ASSERT(mdlLookAtWork_s, secondPosY, 660);
OFFSET_ASSERT(mdlLookAtWork_s, pSecondTargetMesh, 664);
OFFSET_ASSERT(mdlLookAtWork_s, secondHelperId, 672);
OFFSET_ASSERT(mdlLookAtWork_s, secondPitchRad, 676);
OFFSET_ASSERT(mdlLookAtWork_s, secondYawRad, 680);
OFFSET_ASSERT(mdlLookAtWork_s, secondNeedUpdate, 684);
OFFSET_ASSERT(mdlLookAtWork_s, unk2b0, 688);
OFFSET_ASSERT(mdlLookAtWork_s, secondInitScaleX, 720);
OFFSET_ASSERT(mdlLookAtWork_s, secondInitScaleZ, 728);
OFFSET_ASSERT(mdlLookAtWork_s, unk2dc, 732);
OFFSET_ASSERT(mdlLookAtWork_s, secondInitQuat, 736);
OFFSET_ASSERT(mdlLookAtWork_s, secondInitBias, 744);
OFFSET_ASSERT(mdlLookAtWork_s, unk2ec, 748);
OFFSET_ASSERT(mdlLookAtWork_s, secondInitOffset, 752);
OFFSET_ASSERT(mdlLookAtWork_s, secondInitWeight, 760);
OFFSET_ASSERT(mdlLookAtWork_s, unk2fc, 764);
OFFSET_ASSERT(mdlLookAtWork_s, secondPivotA, 768);
OFFSET_ASSERT(mdlLookAtWork_s, secondWeightA, 776);
OFFSET_ASSERT(mdlLookAtWork_s, secondPivotB, 784);
OFFSET_ASSERT(mdlLookAtWork_s, secondWeightB, 792);
OFFSET_ASSERT(mdlLookAtWork_s, secondPivotC, 800);
OFFSET_ASSERT(mdlLookAtWork_s, secondWeightC, 808);
OFFSET_ASSERT(mdlLookAtWork_s, secondPivotD, 816);
OFFSET_ASSERT(mdlLookAtWork_s, secondWeightD, 824);
OFFSET_ASSERT(mdlLookAtWork_s, unk340, 832);
OFFSET_ASSERT(mdlLookAtWork_s, secondPivotE, 848);
OFFSET_ASSERT(mdlLookAtWork_s, secondWeightE, 856);
OFFSET_ASSERT(mdlLookAtWork_s, secondLookFlag, 864);
OFFSET_ASSERT(mdlLookAtWork_s, cacheR, 868);
OFFSET_ASSERT(mdlLookAtWork_s, cacheS, 872);
OFFSET_ASSERT(mdlLookAtWork_s, unk36c, 876);
OFFSET_ASSERT(mdlLookAtWork_s, pThirdMover, 928);
OFFSET_ASSERT(mdlLookAtWork_s, thirdActive, 936);
OFFSET_ASSERT(mdlLookAtWork_s, unk3a9, 937);
OFFSET_ASSERT(mdlLookAtWork_s, thirdFlags, 940);
OFFSET_ASSERT(mdlLookAtWork_s, thirdState, 944);
OFFSET_ASSERT(mdlLookAtWork_s, thirdSpeedType, 948);
OFFSET_ASSERT(mdlLookAtWork_s, thirdTargetPosX, 952);
OFFSET_ASSERT(mdlLookAtWork_s, thirdTargetPosY, 956);
OFFSET_ASSERT(mdlLookAtWork_s, thirdTargetPosZ, 960);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPosY, 964);
OFFSET_ASSERT(mdlLookAtWork_s, pThirdTargetMesh, 968);
OFFSET_ASSERT(mdlLookAtWork_s, thirdHelperId, 976);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPitchRad, 980);
OFFSET_ASSERT(mdlLookAtWork_s, thirdYawRad, 984);
OFFSET_ASSERT(mdlLookAtWork_s, thirdNeedUpdate, 988);
OFFSET_ASSERT(mdlLookAtWork_s, unk3e0, 992);
OFFSET_ASSERT(mdlLookAtWork_s, thirdInitScaleX, 1024);
OFFSET_ASSERT(mdlLookAtWork_s, thirdInitScaleZ, 1032);
OFFSET_ASSERT(mdlLookAtWork_s, unk40c, 1036);
OFFSET_ASSERT(mdlLookAtWork_s, thirdInitQuat, 1040);
OFFSET_ASSERT(mdlLookAtWork_s, thirdInitBias, 1048);
OFFSET_ASSERT(mdlLookAtWork_s, unk41c, 1052);
OFFSET_ASSERT(mdlLookAtWork_s, thirdInitOffset, 1056);
OFFSET_ASSERT(mdlLookAtWork_s, thirdInitWeight, 1064);
OFFSET_ASSERT(mdlLookAtWork_s, unk42c, 1068);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPivotA, 1072);
OFFSET_ASSERT(mdlLookAtWork_s, thirdWeightA, 1080);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPivotB, 1088);
OFFSET_ASSERT(mdlLookAtWork_s, thirdWeightB, 1096);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPivotC, 1104);
OFFSET_ASSERT(mdlLookAtWork_s, thirdWeightC, 1112);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPivotD, 1120);
OFFSET_ASSERT(mdlLookAtWork_s, thirdWeightD, 1128);
OFFSET_ASSERT(mdlLookAtWork_s, unk470, 1136);
OFFSET_ASSERT(mdlLookAtWork_s, thirdPivotE, 1152);
OFFSET_ASSERT(mdlLookAtWork_s, thirdWeightE, 1160);
OFFSET_ASSERT(mdlLookAtWork_s, thirdLookFlag, 1168);
OFFSET_ASSERT(mdlLookAtWork_s, thirdLastDelta, 1172);
OFFSET_ASSERT(mdlLookAtWork_s, thirdLastRate, 1176);
OFFSET_ASSERT(mdlLookAtWork_s, unk49c, 1180);
OFFSET_ASSERT(mdlLookAtWork_s, pMesh, 1216);
OFFSET_ASSERT(mdlLookAtWork_s, unk4c8, 1224);
OFFSET_ASSERT(mdlLookAtWork_s, physCount, 1296);
OFFSET_ASSERT(mdlLookAtWork_s, lastResult, 1300);
OFFSET_ASSERT(mdlLookAtWork_s, flags, 1304);
OFFSET_ASSERT(mdlLookAtWork_s, unk51c, 1308);
OFFSET_ASSERT(mdlLookAtWork_s, pExtraMover, 1360);
OFFSET_ASSERT(mdlLookAtWork_s, unk558, 1368);
OFFSET_ASSERT(mdlLookAtWork_s, physEnabled, 1372);
OFFSET_ASSERT(mdlLookAtWork_s, unk560, 1376);
OFFSET_ASSERT(mdlLookAtWork_s, unk820, 2080);
OFFSET_ASSERT(mdlLookAtWork_s, unk828, 2088);
OFFSET_ASSERT(mdlLookAtWork_s, unka60, 2656);
OFFSET_ASSERT(mdlLookAtWork_s, unka68, 2664);
OFFSET_ASSERT(mdlLookAtWork_s, unkaa0, 2720);
OFFSET_ASSERT(mdlLookAtWork_s, unkaa8, 2728);
OFFSET_ASSERT(mdlLookAtWork_s, unkae0, 2784);
OFFSET_ASSERT(mdlLookAtWork_s, unkae8, 2792);
OFFSET_ASSERT(mdlLookAtWork_s, unkba0, 2976);
OFFSET_ASSERT(mdlLookAtWork_s, unkba8, 2984);
OFFSET_ASSERT(mdlLookAtWork_s, unk11a0, 4512);
OFFSET_ASSERT(mdlLookAtWork_s, unk11a8, 4520);
OFFSET_ASSERT(mdlLookAtWork_s, unk13e0, 5088);
OFFSET_ASSERT(mdlLookAtWork_s, unk13e8, 5096);
OFFSET_ASSERT(mdlLookAtWork_s, unk1420, 5152);
OFFSET_ASSERT(mdlLookAtWork_s, unk1428, 5160);
OFFSET_ASSERT(mdlLookAtWork_s, unk1460, 5216);
OFFSET_ASSERT(mdlLookAtWork_s, unk1468, 5224);
OFFSET_ASSERT(mdlLookAtWork_s, unk1520, 5408);
OFFSET_ASSERT(mdlLookAtWork_s, unk1528, 5416);
OFFSET_ASSERT(mdlLookAtWork_s, unk1b20, 6944);
OFFSET_ASSERT(mdlLookAtWork_s, unk1b28, 6952);
OFFSET_ASSERT(mdlLookAtWork_s, unk1d60, 7520);
OFFSET_ASSERT(mdlLookAtWork_s, unk1d68, 7528);
OFFSET_ASSERT(mdlLookAtWork_s, unk1da0, 7584);
OFFSET_ASSERT(mdlLookAtWork_s, unk1da8, 7592);
OFFSET_ASSERT(mdlLookAtWork_s, unk1de0, 7648);
OFFSET_ASSERT(mdlLookAtWork_s, unk1de8, 7656);
OFFSET_ASSERT(mdlLookAtWork_s, unk1ea0, 7840);

/// Size 0x30.
typedef struct sprLookAngleMatrix_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} sprLookAngleMatrix;
SIZE_ASSERT(sprLookAngleMatrix, 48);
OFFSET_ASSERT(sprLookAngleMatrix, xAxisX, 0);
OFFSET_ASSERT(sprLookAngleMatrix, xAxisY, 4);
OFFSET_ASSERT(sprLookAngleMatrix, xAxisZ, 8);
OFFSET_ASSERT(sprLookAngleMatrix, unkc, 12);
OFFSET_ASSERT(sprLookAngleMatrix, yAxisX, 16);
OFFSET_ASSERT(sprLookAngleMatrix, yAxisY, 20);
OFFSET_ASSERT(sprLookAngleMatrix, yAxisZ, 24);
OFFSET_ASSERT(sprLookAngleMatrix, unk1c, 28);
OFFSET_ASSERT(sprLookAngleMatrix, zAxisX, 32);
OFFSET_ASSERT(sprLookAngleMatrix, zAxisY, 36);
OFFSET_ASSERT(sprLookAngleMatrix, zAxisZ, 40);
OFFSET_ASSERT(sprLookAngleMatrix, unk2c, 44);

#ifdef __cplusplus
extern "C" {
#endif
mdlLookAtWork_s *mdlLookAtCreate(void);
void mdlLookAtDestroy__(mdlLookAtWork_s *a_hLookAt);
s64 mdlLookAtPartsInitialize(fldNpcCtrlWork *a0, gfdMesh *a1);
s64 mdlLookAtUpdateEyeLimitAngle_0(void *a0);
void mdlLookAtUpdate(mdlLookAtWork_s *a_hLookAt);
void mdlLookAtSyncCallback(gfdMesh *a_pMesh, mdlLookAtSyncWork *a1) HIDDEN;
void mdlLookAtReset(mdlLookAtWork_s *a_hLookAt);
void mdlLookAtRequestStart(mdlLookAtWork_s *a_hLookAt, mdlLookAtParam_t *a_pParam);
void mdlLookAtRequestStartAngle(mdlLookAtWork_s *a_hLookAt, u32 a_Flags, u32 a_SpeedType, f32 a_PitchAngleDeg, f32 a_YawAngleDeg);
void appResrcModelLookAtReset(appResrcLookAtState *state, s32 mask, s32 param, u32 index);
void mdlLookAtRequestLookAway(mdlLookAtParam *pParam, u32 mask, f32 x, f32 y, f32 z);
void mdlLookAtSetTargetPosDefault(mdlLookAtWork_s *a_hLookAt, f32 a_TargetPosX, f32 a_TargetPosY, f32 a_TargetPosZ);
void mdlLookAtSetFlag(mdlLookAtWork_s *pWork, bool bResult);
void mdlLookAtUpdateTask(s64 a0);
char *mdlLookAtGetNodeName(u32 a_NodeType);
gfdNode *mdlLookAtUpdateEyeLimitAngleRecursive(gfdNode *pNode, char bRoot);
s64 mdlLookAtUpdateMotion(mdlLookAtMotionParam *a0, gfdMesh *a1, f32 *a2, char a3);
void sprCalcLookAngle(f32 *a0, f32 *a1, sprLookAngleMatrix *a2);
f32 sprGetAspectRatio(void);
extern f32 s_MotionSpeedRate[20] HIDDEN;
extern u8 mdlLookAtData HIDDEN;
extern char *s_NodeName[4] HIDDEN;
extern f32 sprScreenWidth[2] HIDDEN;
extern f32 sprScreenHeight HIDDEN;
extern f32 sprScreenScale HIDDEN;
#ifdef __cplusplus
}
#endif
