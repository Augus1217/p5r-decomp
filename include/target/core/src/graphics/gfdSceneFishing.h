#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"
#include "app/utility/utlListCtrl.h"
#include "target/core/src/math/gfdMath.h"

/// Size 0x30.
typedef struct fldFishingRodLink_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNodeHierarchy; ///< 0x28
} fldFishingRodLink;
SIZE_ASSERT(fldFishingRodLink, 48);
OFFSET_ASSERT(fldFishingRodLink, unk0, 0);
OFFSET_ASSERT(fldFishingRodLink, pNodeHierarchy, 40);

/// Size 0x10.
typedef struct fldFishingRodNodeChild_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} fldFishingRodNodeChild;
SIZE_ASSERT(fldFishingRodNodeChild, 16);
OFFSET_ASSERT(fldFishingRodNodeChild, unk0, 0);
OFFSET_ASSERT(fldFishingRodNodeChild, pNode, 8);

/// Size 0x978.
typedef struct fldFishingRodNodeWork_tag
{
    fldFishingRodLink *pLink; ///< 0x0
    u8 unk8[2408]; ///< 0x8
    fldFishingRodNodeChild *pNodeChild; ///< 0x970
} fldFishingRodNodeWork;
SIZE_ASSERT(fldFishingRodNodeWork, 2424);
OFFSET_ASSERT(fldFishingRodNodeWork, pLink, 0);
OFFSET_ASSERT(fldFishingRodNodeWork, unk8, 8);
OFFSET_ASSERT(fldFishingRodNodeWork, pNodeChild, 2416);

/// Size 0x1CC8.
typedef struct gfdFishing_tag
{
    gfdMesh *pAnimMesh; ///< 0x0
    u8 unk8[48]; ///< 0x8
    s64 pMesh; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pNode; ///< 0x48
    u8 unk50[224]; ///< 0x50
    s32 unk130; ///< 0x130
    u8 unk134[60]; ///< 0x134
    s64 pEpl; ///< 0x170
    s64 pSubNode; ///< 0x178
    u8 unk180[2040]; ///< 0x180
    s64 pHook; ///< 0x978
    u8 unk980[80]; ///< 0x980
    s64 pSpr; ///< 0x9D0
    _055B979D277805594691668546E814ED state; ///< 0x9D8
    u8 unk9e0[4]; ///< 0x9E0
    f32 bobOffset; ///< 0x9E4
    u8 unk9e8[120]; ///< 0x9E8
    _7A729F41986D5A20E2F0944D97588777 targetPos; ///< 0xA60
    _C3AD596546F8B2B617B3DDAC6587CCD2 targetZ; ///< 0xA68
    u8 unka6c[4]; ///< 0xA6C
    u8 isBiting; ///< 0xA70
    u8 unka71[1]; ///< 0xA71
    u8 isFading; ///< 0xA72
    u8 unka73[2125]; ///< 0xA73
    s64 pItem; ///< 0x12C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer; ///< 0x12C8
    f32 angle; ///< 0x12CC
    f32 angleSmooth; ///< 0x12D0
    s32 mode; ///< 0x12D4
    u8 unk12d8[8]; ///< 0x12D8
    s32 col0X; ///< 0x12E0
    s32 col0Y; ///< 0x12E4
    s32 col0Z; ///< 0x12E8
    s32 col0W; ///< 0x12EC
    u8 unk12f0[32]; ///< 0x12F0
    _4E71D63C2E7C212AB9418F9925A6CB5A posXY; ///< 0x1310
    _C3AD596546F8B2B617B3DDAC6587CCD2 posZ; ///< 0x1318
    s32 col3W; ///< 0x131C
    f32 age; ///< 0x1320
    u8 unk1324[8]; ///< 0x1324
    s32 frame; ///< 0x132C
    s32 frameMax; ///< 0x1330
    u8 unk1334[28]; ///< 0x1334
    s64 pLookAt; ///< 0x1350
    u8 unk1358[348]; ///< 0x1358
    s32 smoothRate; ///< 0x14B4
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveTime; ///< 0x14B8
    u8 unk14bc[4]; ///< 0x14BC
    s64 pSound; ///< 0x14C0
    s32 soundId; ///< 0x14C8
    u8 unk14cc[1]; ///< 0x14CC
    u8 isStarted; ///< 0x14CD
    u8 unk14ce[34]; ///< 0x14CE
    f32 linePos; ///< 0x14F0
    u8 unk14f4[104]; ///< 0x14F4
    f32 bobPos; ///< 0x155C
    u8 unk1560[720]; ///< 0x1560
    f32 waveBuffer[224]; ///< 0x1830
    f32 elapsed; ///< 0x1BB0
    u8 unk1bb4[60]; ///< 0x1BB4
    f32 holdTime; ///< 0x1BF0
    s32 count; ///< 0x1BF4
    _C3AD596546F8B2B617B3DDAC6587CCD2 vel; ///< 0x1BF8
    s32 catchCount; ///< 0x1BFC
    u8 unk1c00[8]; ///< 0x1C00
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTime; ///< 0x1C08
    _C3AD596546F8B2B617B3DDAC6587CCD2 accel; ///< 0x1C0C
    u8 unk1c10[8]; ///< 0x1C10
    s32 countdown; ///< 0x1C18
    u8 unk1c1c[4]; ///< 0x1C1C
    _7A729F41986D5A20E2F0944D97588777 lastPos; ///< 0x1C20
    _C3AD596546F8B2B617B3DDAC6587CCD2 lastZ; ///< 0x1C28
    u8 unk1c2c[44]; ///< 0x1C2C
    f32 springPos; ///< 0x1C58
    f32 idleTime; ///< 0x1C5C
    u8 unk1c60[20]; ///< 0x1C60
    f32 targetA; ///< 0x1C74
    f32 targetB; ///< 0x1C78
    f32 targetC; ///< 0x1C7C
    f32 jitter; ///< 0x1C80
    gfdRandState randState; ///< 0x1C84
    u8 unk1c94[16]; ///< 0x1C94
    s32 lastIndex; ///< 0x1CA4
    s32 lastSlot; ///< 0x1CA8
    u8 unk1cac[4]; ///< 0x1CAC
    s32 lastKind; ///< 0x1CB0
    s32 missCount; ///< 0x1CB4
    f32 castTime; ///< 0x1CB8
    u8 isReady; ///< 0x1CBC
    u8 unk1cbd[3]; ///< 0x1CBD
    f32 cooldown; ///< 0x1CC0
    u8 unk1cc4[4]; ///< 0x1CC4
} gfdFishing;
SIZE_ASSERT(gfdFishing, 7368);
OFFSET_ASSERT(gfdFishing, pAnimMesh, 0);
OFFSET_ASSERT(gfdFishing, unk8, 8);
OFFSET_ASSERT(gfdFishing, pMesh, 56);
OFFSET_ASSERT(gfdFishing, unk40, 64);
OFFSET_ASSERT(gfdFishing, pNode, 72);
OFFSET_ASSERT(gfdFishing, unk50, 80);
OFFSET_ASSERT(gfdFishing, unk130, 304);
OFFSET_ASSERT(gfdFishing, unk134, 308);
OFFSET_ASSERT(gfdFishing, pEpl, 368);
OFFSET_ASSERT(gfdFishing, pSubNode, 376);
OFFSET_ASSERT(gfdFishing, unk180, 384);
OFFSET_ASSERT(gfdFishing, pHook, 2424);
OFFSET_ASSERT(gfdFishing, unk980, 2432);
OFFSET_ASSERT(gfdFishing, pSpr, 2512);
OFFSET_ASSERT(gfdFishing, state, 2520);
OFFSET_ASSERT(gfdFishing, unk9e0, 2528);
OFFSET_ASSERT(gfdFishing, bobOffset, 2532);
OFFSET_ASSERT(gfdFishing, unk9e8, 2536);
OFFSET_ASSERT(gfdFishing, targetPos, 2656);
OFFSET_ASSERT(gfdFishing, targetZ, 2664);
OFFSET_ASSERT(gfdFishing, unka6c, 2668);
OFFSET_ASSERT(gfdFishing, isBiting, 2672);
OFFSET_ASSERT(gfdFishing, unka71, 2673);
OFFSET_ASSERT(gfdFishing, isFading, 2674);
OFFSET_ASSERT(gfdFishing, unka73, 2675);
OFFSET_ASSERT(gfdFishing, pItem, 4800);
OFFSET_ASSERT(gfdFishing, timer, 4808);
OFFSET_ASSERT(gfdFishing, angle, 4812);
OFFSET_ASSERT(gfdFishing, angleSmooth, 4816);
OFFSET_ASSERT(gfdFishing, mode, 4820);
OFFSET_ASSERT(gfdFishing, unk12d8, 4824);
OFFSET_ASSERT(gfdFishing, col0X, 4832);
OFFSET_ASSERT(gfdFishing, col0Y, 4836);
OFFSET_ASSERT(gfdFishing, col0Z, 4840);
OFFSET_ASSERT(gfdFishing, col0W, 4844);
OFFSET_ASSERT(gfdFishing, unk12f0, 4848);
OFFSET_ASSERT(gfdFishing, posXY, 4880);
OFFSET_ASSERT(gfdFishing, posZ, 4888);
OFFSET_ASSERT(gfdFishing, col3W, 4892);
OFFSET_ASSERT(gfdFishing, age, 4896);
OFFSET_ASSERT(gfdFishing, unk1324, 4900);
OFFSET_ASSERT(gfdFishing, frame, 4908);
OFFSET_ASSERT(gfdFishing, frameMax, 4912);
OFFSET_ASSERT(gfdFishing, unk1334, 4916);
OFFSET_ASSERT(gfdFishing, pLookAt, 4944);
OFFSET_ASSERT(gfdFishing, unk1358, 4952);
OFFSET_ASSERT(gfdFishing, smoothRate, 5300);
OFFSET_ASSERT(gfdFishing, moveTime, 5304);
OFFSET_ASSERT(gfdFishing, unk14bc, 5308);
OFFSET_ASSERT(gfdFishing, pSound, 5312);
OFFSET_ASSERT(gfdFishing, soundId, 5320);
OFFSET_ASSERT(gfdFishing, unk14cc, 5324);
OFFSET_ASSERT(gfdFishing, isStarted, 5325);
OFFSET_ASSERT(gfdFishing, unk14ce, 5326);
OFFSET_ASSERT(gfdFishing, linePos, 5360);
OFFSET_ASSERT(gfdFishing, unk14f4, 5364);
OFFSET_ASSERT(gfdFishing, bobPos, 5468);
OFFSET_ASSERT(gfdFishing, unk1560, 5472);
OFFSET_ASSERT(gfdFishing, waveBuffer, 6192);
OFFSET_ASSERT(gfdFishing, elapsed, 7088);
OFFSET_ASSERT(gfdFishing, unk1bb4, 7092);
OFFSET_ASSERT(gfdFishing, holdTime, 7152);
OFFSET_ASSERT(gfdFishing, count, 7156);
OFFSET_ASSERT(gfdFishing, vel, 7160);
OFFSET_ASSERT(gfdFishing, catchCount, 7164);
OFFSET_ASSERT(gfdFishing, unk1c00, 7168);
OFFSET_ASSERT(gfdFishing, waitTime, 7176);
OFFSET_ASSERT(gfdFishing, accel, 7180);
OFFSET_ASSERT(gfdFishing, unk1c10, 7184);
OFFSET_ASSERT(gfdFishing, countdown, 7192);
OFFSET_ASSERT(gfdFishing, unk1c1c, 7196);
OFFSET_ASSERT(gfdFishing, lastPos, 7200);
OFFSET_ASSERT(gfdFishing, lastZ, 7208);
OFFSET_ASSERT(gfdFishing, unk1c2c, 7212);
OFFSET_ASSERT(gfdFishing, springPos, 7256);
OFFSET_ASSERT(gfdFishing, idleTime, 7260);
OFFSET_ASSERT(gfdFishing, unk1c60, 7264);
OFFSET_ASSERT(gfdFishing, targetA, 7284);
OFFSET_ASSERT(gfdFishing, targetB, 7288);
OFFSET_ASSERT(gfdFishing, targetC, 7292);
OFFSET_ASSERT(gfdFishing, jitter, 7296);
OFFSET_ASSERT(gfdFishing, randState, 7300);
OFFSET_ASSERT(gfdFishing, unk1c94, 7316);
OFFSET_ASSERT(gfdFishing, lastIndex, 7332);
OFFSET_ASSERT(gfdFishing, lastSlot, 7336);
OFFSET_ASSERT(gfdFishing, unk1cac, 7340);
OFFSET_ASSERT(gfdFishing, lastKind, 7344);
OFFSET_ASSERT(gfdFishing, missCount, 7348);
OFFSET_ASSERT(gfdFishing, castTime, 7352);
OFFSET_ASSERT(gfdFishing, isReady, 7356);
OFFSET_ASSERT(gfdFishing, unk1cbd, 7357);
OFFSET_ASSERT(gfdFishing, cooldown, 7360);
OFFSET_ASSERT(gfdFishing, unk1cc4, 7364);

/// Size 0x30.
typedef struct gfdSceneCameraSlot_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} gfdSceneCameraSlot;
SIZE_ASSERT(gfdSceneCameraSlot, 48);
OFFSET_ASSERT(gfdSceneCameraSlot, unk0, 0);
OFFSET_ASSERT(gfdSceneCameraSlot, pNode, 40);

/// Size 0x9F0.
typedef struct gfdSceneCameraState_tag
{
    u8 unk0[56]; ///< 0x0
    gfdSceneCameraSlot *pSlot; ///< 0x38
    u8 unk40[2472]; ///< 0x40
    u8 isEnabled; ///< 0x9E8
    u8 pad_9e9[7]; ///< 0x9E9
} gfdSceneCameraState;
SIZE_ASSERT(gfdSceneCameraState, 2544);
OFFSET_ASSERT(gfdSceneCameraState, unk0, 0);
OFFSET_ASSERT(gfdSceneCameraState, pSlot, 56);
OFFSET_ASSERT(gfdSceneCameraState, unk40, 64);
OFFSET_ASSERT(gfdSceneCameraState, isEnabled, 2536);

/// Size 0x88.
typedef struct gfdSceneEffectState_tag
{
    s64 pMesh; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[80]; ///< 0x10
    s64 pEpl; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 pEplAlt; ///< 0x70
    u8 unk78[12]; ///< 0x78
    u8 isActive; ///< 0x84
    u8 isPaused; ///< 0x85
    u8 pad_86[2]; ///< 0x86
} gfdSceneEffectState;
SIZE_ASSERT(gfdSceneEffectState, 136);
OFFSET_ASSERT(gfdSceneEffectState, pMesh, 0);
OFFSET_ASSERT(gfdSceneEffectState, pNode, 8);
OFFSET_ASSERT(gfdSceneEffectState, unk10, 16);
OFFSET_ASSERT(gfdSceneEffectState, pEpl, 96);
OFFSET_ASSERT(gfdSceneEffectState, unk68, 104);
OFFSET_ASSERT(gfdSceneEffectState, pEplAlt, 112);
OFFSET_ASSERT(gfdSceneEffectState, unk78, 120);
OFFSET_ASSERT(gfdSceneEffectState, isActive, 132);
OFFSET_ASSERT(gfdSceneEffectState, isPaused, 133);

/// Size 0x430.
typedef struct gfdSceneLightState_tag
{
    void *pMesh; ///< 0x0
    s64 pNode; ///< 0x8
    s32 mode; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 unk20; ///< 0x20
    u8 unk24[60]; ///< 0x24
    s64 pEpl; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 pEplAlt; ///< 0x70
    u8 unk78[12]; ///< 0x78
    s8 isEnabled; ///< 0x84
    s8 isDirty; ///< 0x85
    u8 unk86[26]; ///< 0x86
    s32 colorR; ///< 0xA0
    s32 colorG; ///< 0xA4
    s32 colorB; ///< 0xA8
    s32 colorA; ///< 0xAC
    u8 unkb0[144]; ///< 0xB0
    s32 unk140; ///< 0x140
    u8 unk144[4]; ///< 0x144
    s32 unk148; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s32 unk150; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s32 unk158; ///< 0x158
    u8 unk15c[708]; ///< 0x15C
    u8 unk420; ///< 0x420
    u8 unk421[7]; ///< 0x421
    u8 unk428; ///< 0x428
    u8 unk429[7]; ///< 0x429
} gfdSceneLightState;
SIZE_ASSERT(gfdSceneLightState, 1072);
OFFSET_ASSERT(gfdSceneLightState, pMesh, 0);
OFFSET_ASSERT(gfdSceneLightState, pNode, 8);
OFFSET_ASSERT(gfdSceneLightState, mode, 16);
OFFSET_ASSERT(gfdSceneLightState, unk14, 20);
OFFSET_ASSERT(gfdSceneLightState, unk20, 32);
OFFSET_ASSERT(gfdSceneLightState, unk24, 36);
OFFSET_ASSERT(gfdSceneLightState, pEpl, 96);
OFFSET_ASSERT(gfdSceneLightState, unk68, 104);
OFFSET_ASSERT(gfdSceneLightState, pEplAlt, 112);
OFFSET_ASSERT(gfdSceneLightState, unk78, 120);
OFFSET_ASSERT(gfdSceneLightState, isEnabled, 132);
OFFSET_ASSERT(gfdSceneLightState, isDirty, 133);
OFFSET_ASSERT(gfdSceneLightState, unk86, 134);
OFFSET_ASSERT(gfdSceneLightState, colorR, 160);
OFFSET_ASSERT(gfdSceneLightState, colorG, 164);
OFFSET_ASSERT(gfdSceneLightState, colorB, 168);
OFFSET_ASSERT(gfdSceneLightState, colorA, 172);
OFFSET_ASSERT(gfdSceneLightState, unkb0, 176);
OFFSET_ASSERT(gfdSceneLightState, unk140, 320);
OFFSET_ASSERT(gfdSceneLightState, unk144, 324);
OFFSET_ASSERT(gfdSceneLightState, unk148, 328);
OFFSET_ASSERT(gfdSceneLightState, unk14c, 332);
OFFSET_ASSERT(gfdSceneLightState, unk150, 336);
OFFSET_ASSERT(gfdSceneLightState, unk154, 340);
OFFSET_ASSERT(gfdSceneLightState, unk158, 344);
OFFSET_ASSERT(gfdSceneLightState, unk15c, 348);
OFFSET_ASSERT(gfdSceneLightState, unk420, 1056);
OFFSET_ASSERT(gfdSceneLightState, unk421, 1057);
OFFSET_ASSERT(gfdSceneLightState, unk428, 1064);
OFFSET_ASSERT(gfdSceneLightState, unk429, 1065);

/// Size 0x30.
typedef struct gfdSceneNodeSlot_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} gfdSceneNodeSlot;
SIZE_ASSERT(gfdSceneNodeSlot, 48);
OFFSET_ASSERT(gfdSceneNodeSlot, unk0, 0);
OFFSET_ASSERT(gfdSceneNodeSlot, pNode, 40);

/// Size 0x14B8.
typedef struct gfdSceneNodeState_tag
{
    u8 unk0[56]; ///< 0x0
    gfdSceneNodeSlot *pSlot; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pNode; ///< 0x48
    u8 unk50[4880]; ///< 0x50
    s64 pTarget; ///< 0x1360
    s32 resetFlag; ///< 0x1368
    u8 unk136c[8]; ///< 0x136C
    f32 decayTimeA; ///< 0x1374
    u8 unk1378[12]; ///< 0x1378
    f32 decayTimeB; ///< 0x1384
    u8 unk1388[12]; ///< 0x1388
    f32 decayTimeC; ///< 0x1394
    u8 unk1398[12]; ///< 0x1398
    f32 decayTimeD; ///< 0x13A4
    u8 unk13a8[12]; ///< 0x13A8
    f32 decayTimeE; ///< 0x13B4
    u8 unk13b8[12]; ///< 0x13B8
    f32 decayTimeF; ///< 0x13C4
    u8 unk13c8[12]; ///< 0x13C8
    f32 decayTimeG; ///< 0x13D4
    u8 unk13d8[12]; ///< 0x13D8
    f32 decayTimeH; ///< 0x13E4
    u8 unk13e8[12]; ///< 0x13E8
    f32 decayTimeI; ///< 0x13F4
    u8 unk13f8[12]; ///< 0x13F8
    f32 decayTimeJ; ///< 0x1404
    u8 unk1408[12]; ///< 0x1408
    f32 decayTimeK; ///< 0x1414
    u8 unk1418[12]; ///< 0x1418
    f32 decayTimeL; ///< 0x1424
    u8 unk1428[12]; ///< 0x1428
    f32 decayTimeM; ///< 0x1434
    u8 unk1438[12]; ///< 0x1438
    f32 decayTimeN; ///< 0x1444
    u8 unk1448[12]; ///< 0x1448
    f32 decayTimeO; ///< 0x1454
    u8 unk1458[12]; ///< 0x1458
    f32 decayTimeP; ///< 0x1464
    u8 unk1468[12]; ///< 0x1468
    f32 decayTimeQ; ///< 0x1474
    u8 unk1478[12]; ///< 0x1478
    f32 decayTimeR; ///< 0x1484
    u8 unk1488[8]; ///< 0x1488
    f32 offsetX; ///< 0x1490
    f32 offsetY; ///< 0x1494
    f32 offsetZ; ///< 0x1498
    u8 unk149c[24]; ///< 0x149C
    f32 deltaTime; ///< 0x14B4
} gfdSceneNodeState;
SIZE_ASSERT(gfdSceneNodeState, 5304);
OFFSET_ASSERT(gfdSceneNodeState, unk0, 0);
OFFSET_ASSERT(gfdSceneNodeState, pSlot, 56);
OFFSET_ASSERT(gfdSceneNodeState, unk40, 64);
OFFSET_ASSERT(gfdSceneNodeState, pNode, 72);
OFFSET_ASSERT(gfdSceneNodeState, unk50, 80);
OFFSET_ASSERT(gfdSceneNodeState, pTarget, 4960);
OFFSET_ASSERT(gfdSceneNodeState, resetFlag, 4968);
OFFSET_ASSERT(gfdSceneNodeState, unk136c, 4972);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeA, 4980);
OFFSET_ASSERT(gfdSceneNodeState, unk1378, 4984);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeB, 4996);
OFFSET_ASSERT(gfdSceneNodeState, unk1388, 5000);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeC, 5012);
OFFSET_ASSERT(gfdSceneNodeState, unk1398, 5016);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeD, 5028);
OFFSET_ASSERT(gfdSceneNodeState, unk13a8, 5032);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeE, 5044);
OFFSET_ASSERT(gfdSceneNodeState, unk13b8, 5048);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeF, 5060);
OFFSET_ASSERT(gfdSceneNodeState, unk13c8, 5064);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeG, 5076);
OFFSET_ASSERT(gfdSceneNodeState, unk13d8, 5080);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeH, 5092);
OFFSET_ASSERT(gfdSceneNodeState, unk13e8, 5096);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeI, 5108);
OFFSET_ASSERT(gfdSceneNodeState, unk13f8, 5112);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeJ, 5124);
OFFSET_ASSERT(gfdSceneNodeState, unk1408, 5128);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeK, 5140);
OFFSET_ASSERT(gfdSceneNodeState, unk1418, 5144);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeL, 5156);
OFFSET_ASSERT(gfdSceneNodeState, unk1428, 5160);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeM, 5172);
OFFSET_ASSERT(gfdSceneNodeState, unk1438, 5176);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeN, 5188);
OFFSET_ASSERT(gfdSceneNodeState, unk1448, 5192);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeO, 5204);
OFFSET_ASSERT(gfdSceneNodeState, unk1458, 5208);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeP, 5220);
OFFSET_ASSERT(gfdSceneNodeState, unk1468, 5224);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeQ, 5236);
OFFSET_ASSERT(gfdSceneNodeState, unk1478, 5240);
OFFSET_ASSERT(gfdSceneNodeState, decayTimeR, 5252);
OFFSET_ASSERT(gfdSceneNodeState, unk1488, 5256);
OFFSET_ASSERT(gfdSceneNodeState, offsetX, 5264);
OFFSET_ASSERT(gfdSceneNodeState, offsetY, 5268);
OFFSET_ASSERT(gfdSceneNodeState, offsetZ, 5272);
OFFSET_ASSERT(gfdSceneNodeState, unk149c, 5276);
OFFSET_ASSERT(gfdSceneNodeState, deltaTime, 5300);

/// Size 0x1C20.
typedef struct gfdSceneState_tag
{
    s64 pMesh; ///< 0x0
    u8 unk8[620]; ///< 0x8
    u8 nodeStates[1868]; ///< 0x274
    s32 slotId; ///< 0x9C0
    u8 unk9c4[20]; ///< 0x9C4
    s32 slotValue; ///< 0x9D8
    u8 unk9dc[152]; ///< 0x9DC
    utlListCtrlWork_s listWork; ///< 0xA74
    u8 unkab0[12]; ///< 0xAB0
    u8 workBuffer[2048]; ///< 0xABC
    s32 phase; ///< 0x12BC
    u8 unk12c0[2392]; ///< 0x12C0
    s32 mode; ///< 0x1C18
    u8 pad_1c1c[4]; ///< 0x1C1C
} gfdSceneState;
SIZE_ASSERT(gfdSceneState, 7200);
OFFSET_ASSERT(gfdSceneState, pMesh, 0);
OFFSET_ASSERT(gfdSceneState, unk8, 8);
OFFSET_ASSERT(gfdSceneState, nodeStates, 628);
OFFSET_ASSERT(gfdSceneState, slotId, 2496);
OFFSET_ASSERT(gfdSceneState, unk9c4, 2500);
OFFSET_ASSERT(gfdSceneState, slotValue, 2520);
OFFSET_ASSERT(gfdSceneState, unk9dc, 2524);
OFFSET_ASSERT(gfdSceneState, listWork, 2676);
OFFSET_ASSERT(gfdSceneState, unkab0, 2736);
OFFSET_ASSERT(gfdSceneState, workBuffer, 2748);
OFFSET_ASSERT(gfdSceneState, phase, 4796);
OFFSET_ASSERT(gfdSceneState, unk12c0, 4800);
OFFSET_ASSERT(gfdSceneState, mode, 7192);

#ifdef __cplusplus
extern "C" {
#endif
void gfdSceneLightStateSetup(fldFishingSceneNode *node, gfdSceneLightState *state);
s64 gfdSceneBuildList(gfdSceneState *a0);
s64 gfdSceneSetVisible(gfdSceneState *scene, char visible);
void gfdFishingYarnSimulate(gfdSceneNodeState *a0);
void gfdFishingLineDraw(gfdSceneCameraState *a0);
void gfdFishingUpdate(gfdFishing *pFishing, fldSelectHolder *pSelect, f32 dt);
s64 gfdSceneStart(gfdSceneState *a0);
void fldFishingRodNodeUpdate(s64 a0, fldFishingRodNodeWork *a1) HIDDEN;
void gfdSceneEffectStateRelease(fldFishingSceneNode *a0, gfdSceneEffectState *a1);
extern f32 gfdFishingSpriteOffsets[17] HIDDEN;
#ifdef __cplusplus
}
#endif
