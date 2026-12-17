#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"

struct fldFishingRodLink_tag
{
    u8 unk0[40];
    s64 pNodeHierarchy;
};
SIZE_ASSERT(fldFishingRodLink_tag, 48);
OFFSET_ASSERT(fldFishingRodLink_tag, unk0, 0);
OFFSET_ASSERT(fldFishingRodLink_tag, pNodeHierarchy, 40);

struct fldFishingRodNodeChild_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(fldFishingRodNodeChild_tag, 16);
OFFSET_ASSERT(fldFishingRodNodeChild_tag, unk0, 0);
OFFSET_ASSERT(fldFishingRodNodeChild_tag, pNode, 8);

struct fldFishingRodNodeWork_tag
{
    fldFishingRodLink_tag *pLink;
    u8 unk8[2408];
    fldFishingRodNodeChild_tag *pNodeChild;
};
SIZE_ASSERT(fldFishingRodNodeWork_tag, 2424);
OFFSET_ASSERT(fldFishingRodNodeWork_tag, pLink, 0);
OFFSET_ASSERT(fldFishingRodNodeWork_tag, unk8, 8);
OFFSET_ASSERT(fldFishingRodNodeWork_tag, pNodeChild, 2416);

struct gfdFishing_tag
{
    u8 unk0[56];
    s64 pMesh;
    u8 unk40[8];
    s64 pNode;
    u8 unk50[224];
    s32 unk130;
    u8 unk134[60];
    s64 pEpl;
    s64 pSubNode;
    u8 unk180[2040];
    s64 pHook;
    u8 unk980[80];
    s64 pSpr;
    _055B979D277805594691668546E814ED state;
    u8 unk9e0[4];
    f32 bobOffset;
    u8 unk9e8[120];
    _7A729F41986D5A20E2F0944D97588777 targetPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 targetZ;
    u8 unka6c[4];
    u8 isBiting;
    u8 unka71[1];
    u8 isFading;
    u8 unka73[2125];
    s64 pItem;
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer;
    f32 angle;
    f32 angleSmooth;
    s32 mode;
    u8 unk12d8[8];
    s32 col0X;
    s32 col0Y;
    s32 col0Z;
    s32 col0W;
    u8 unk12f0[32];
    _4E71D63C2E7C212AB9418F9925A6CB5A posXY;
    _C3AD596546F8B2B617B3DDAC6587CCD2 posZ;
    s32 col3W;
    f32 age;
    u8 unk1324[8];
    s32 frame;
    s32 frameMax;
    u8 unk1334[28];
    s64 pLookAt;
    u8 unk1358[348];
    s32 smoothRate;
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveTime;
    u8 unk14bc[4];
    s64 pSound;
    s32 soundId;
    u8 unk14cc[1];
    u8 isStarted;
    u8 unk14ce[1762];
    f32 elapsed;
    u8 unk1bb4[60];
    f32 holdTime;
    s32 count;
    _C3AD596546F8B2B617B3DDAC6587CCD2 vel;
    s32 catchCount;
    u8 unk1c00[8];
    _C3AD596546F8B2B617B3DDAC6587CCD2 waitTime;
    _C3AD596546F8B2B617B3DDAC6587CCD2 accel;
    u8 unk1c10[8];
    s32 countdown;
    u8 unk1c1c[4];
    _7A729F41986D5A20E2F0944D97588777 lastPos;
    _C3AD596546F8B2B617B3DDAC6587CCD2 lastZ;
    u8 unk1c2c[44];
    f32 springPos;
    f32 idleTime;
    u8 unk1c60[20];
    f32 targetA;
    f32 targetB;
    f32 targetC;
    f32 jitter;
    u8 unk1c84[32];
    s32 lastIndex;
    s32 lastSlot;
    u8 unk1cac[4];
    s32 lastKind;
    s32 missCount;
    f32 castTime;
    u8 isReady;
    u8 unk1cbd[3];
    f32 cooldown;
    u8 unk1cc4[4];
};
SIZE_ASSERT(gfdFishing_tag, 7368);
OFFSET_ASSERT(gfdFishing_tag, unk0, 0);
OFFSET_ASSERT(gfdFishing_tag, pMesh, 56);
OFFSET_ASSERT(gfdFishing_tag, unk40, 64);
OFFSET_ASSERT(gfdFishing_tag, pNode, 72);
OFFSET_ASSERT(gfdFishing_tag, unk50, 80);
OFFSET_ASSERT(gfdFishing_tag, unk130, 304);
OFFSET_ASSERT(gfdFishing_tag, unk134, 308);
OFFSET_ASSERT(gfdFishing_tag, pEpl, 368);
OFFSET_ASSERT(gfdFishing_tag, pSubNode, 376);
OFFSET_ASSERT(gfdFishing_tag, unk180, 384);
OFFSET_ASSERT(gfdFishing_tag, pHook, 2424);
OFFSET_ASSERT(gfdFishing_tag, unk980, 2432);
OFFSET_ASSERT(gfdFishing_tag, pSpr, 2512);
OFFSET_ASSERT(gfdFishing_tag, state, 2520);
OFFSET_ASSERT(gfdFishing_tag, unk9e0, 2528);
OFFSET_ASSERT(gfdFishing_tag, bobOffset, 2532);
OFFSET_ASSERT(gfdFishing_tag, unk9e8, 2536);
OFFSET_ASSERT(gfdFishing_tag, targetPos, 2656);
OFFSET_ASSERT(gfdFishing_tag, targetZ, 2664);
OFFSET_ASSERT(gfdFishing_tag, unka6c, 2668);
OFFSET_ASSERT(gfdFishing_tag, isBiting, 2672);
OFFSET_ASSERT(gfdFishing_tag, unka71, 2673);
OFFSET_ASSERT(gfdFishing_tag, isFading, 2674);
OFFSET_ASSERT(gfdFishing_tag, unka73, 2675);
OFFSET_ASSERT(gfdFishing_tag, pItem, 4800);
OFFSET_ASSERT(gfdFishing_tag, timer, 4808);
OFFSET_ASSERT(gfdFishing_tag, angle, 4812);
OFFSET_ASSERT(gfdFishing_tag, angleSmooth, 4816);
OFFSET_ASSERT(gfdFishing_tag, mode, 4820);
OFFSET_ASSERT(gfdFishing_tag, unk12d8, 4824);
OFFSET_ASSERT(gfdFishing_tag, col0X, 4832);
OFFSET_ASSERT(gfdFishing_tag, col0Y, 4836);
OFFSET_ASSERT(gfdFishing_tag, col0Z, 4840);
OFFSET_ASSERT(gfdFishing_tag, col0W, 4844);
OFFSET_ASSERT(gfdFishing_tag, unk12f0, 4848);
OFFSET_ASSERT(gfdFishing_tag, posXY, 4880);
OFFSET_ASSERT(gfdFishing_tag, posZ, 4888);
OFFSET_ASSERT(gfdFishing_tag, col3W, 4892);
OFFSET_ASSERT(gfdFishing_tag, age, 4896);
OFFSET_ASSERT(gfdFishing_tag, unk1324, 4900);
OFFSET_ASSERT(gfdFishing_tag, frame, 4908);
OFFSET_ASSERT(gfdFishing_tag, frameMax, 4912);
OFFSET_ASSERT(gfdFishing_tag, unk1334, 4916);
OFFSET_ASSERT(gfdFishing_tag, pLookAt, 4944);
OFFSET_ASSERT(gfdFishing_tag, unk1358, 4952);
OFFSET_ASSERT(gfdFishing_tag, smoothRate, 5300);
OFFSET_ASSERT(gfdFishing_tag, moveTime, 5304);
OFFSET_ASSERT(gfdFishing_tag, unk14bc, 5308);
OFFSET_ASSERT(gfdFishing_tag, pSound, 5312);
OFFSET_ASSERT(gfdFishing_tag, soundId, 5320);
OFFSET_ASSERT(gfdFishing_tag, unk14cc, 5324);
OFFSET_ASSERT(gfdFishing_tag, isStarted, 5325);
OFFSET_ASSERT(gfdFishing_tag, unk14ce, 5326);
OFFSET_ASSERT(gfdFishing_tag, elapsed, 7088);
OFFSET_ASSERT(gfdFishing_tag, unk1bb4, 7092);
OFFSET_ASSERT(gfdFishing_tag, holdTime, 7152);
OFFSET_ASSERT(gfdFishing_tag, count, 7156);
OFFSET_ASSERT(gfdFishing_tag, vel, 7160);
OFFSET_ASSERT(gfdFishing_tag, catchCount, 7164);
OFFSET_ASSERT(gfdFishing_tag, unk1c00, 7168);
OFFSET_ASSERT(gfdFishing_tag, waitTime, 7176);
OFFSET_ASSERT(gfdFishing_tag, accel, 7180);
OFFSET_ASSERT(gfdFishing_tag, unk1c10, 7184);
OFFSET_ASSERT(gfdFishing_tag, countdown, 7192);
OFFSET_ASSERT(gfdFishing_tag, unk1c1c, 7196);
OFFSET_ASSERT(gfdFishing_tag, lastPos, 7200);
OFFSET_ASSERT(gfdFishing_tag, lastZ, 7208);
OFFSET_ASSERT(gfdFishing_tag, unk1c2c, 7212);
OFFSET_ASSERT(gfdFishing_tag, springPos, 7256);
OFFSET_ASSERT(gfdFishing_tag, idleTime, 7260);
OFFSET_ASSERT(gfdFishing_tag, unk1c60, 7264);
OFFSET_ASSERT(gfdFishing_tag, targetA, 7284);
OFFSET_ASSERT(gfdFishing_tag, targetB, 7288);
OFFSET_ASSERT(gfdFishing_tag, targetC, 7292);
OFFSET_ASSERT(gfdFishing_tag, jitter, 7296);
OFFSET_ASSERT(gfdFishing_tag, unk1c84, 7300);
OFFSET_ASSERT(gfdFishing_tag, lastIndex, 7332);
OFFSET_ASSERT(gfdFishing_tag, lastSlot, 7336);
OFFSET_ASSERT(gfdFishing_tag, unk1cac, 7340);
OFFSET_ASSERT(gfdFishing_tag, lastKind, 7344);
OFFSET_ASSERT(gfdFishing_tag, missCount, 7348);
OFFSET_ASSERT(gfdFishing_tag, castTime, 7352);
OFFSET_ASSERT(gfdFishing_tag, isReady, 7356);
OFFSET_ASSERT(gfdFishing_tag, unk1cbd, 7357);
OFFSET_ASSERT(gfdFishing_tag, cooldown, 7360);
OFFSET_ASSERT(gfdFishing_tag, unk1cc4, 7364);

struct gfdSceneCameraSlot_tag
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(gfdSceneCameraSlot_tag, 48);
OFFSET_ASSERT(gfdSceneCameraSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneCameraSlot_tag, pNode, 40);

struct gfdSceneCameraState_tag
{
    u8 unk0[56];
    gfdSceneCameraSlot_tag *pSlot;
    u8 unk40[2472];
    u8 isEnabled;
    u8 pad_9e9[7];
};
SIZE_ASSERT(gfdSceneCameraState_tag, 2544);
OFFSET_ASSERT(gfdSceneCameraState_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneCameraState_tag, pSlot, 56);
OFFSET_ASSERT(gfdSceneCameraState_tag, unk40, 64);
OFFSET_ASSERT(gfdSceneCameraState_tag, isEnabled, 2536);

struct gfdSceneEffectState_tag
{
    s64 pMesh;
    s64 pNode;
    u8 unk10[80];
    s64 pEpl;
    u8 unk68[8];
    s64 pEplAlt;
    u8 unk78[12];
    u8 isActive;
    u8 isPaused;
    u8 pad_86[2];
};
SIZE_ASSERT(gfdSceneEffectState_tag, 136);
OFFSET_ASSERT(gfdSceneEffectState_tag, pMesh, 0);
OFFSET_ASSERT(gfdSceneEffectState_tag, pNode, 8);
OFFSET_ASSERT(gfdSceneEffectState_tag, unk10, 16);
OFFSET_ASSERT(gfdSceneEffectState_tag, pEpl, 96);
OFFSET_ASSERT(gfdSceneEffectState_tag, unk68, 104);
OFFSET_ASSERT(gfdSceneEffectState_tag, pEplAlt, 112);
OFFSET_ASSERT(gfdSceneEffectState_tag, unk78, 120);
OFFSET_ASSERT(gfdSceneEffectState_tag, isActive, 132);
OFFSET_ASSERT(gfdSceneEffectState_tag, isPaused, 133);

struct gfdSceneLightState_tag
{
    u8 unk0[8];
    s64 pNode;
    u8 unk10[16];
    s32 unk20;
    u8 unk24[60];
    s64 pEpl;
    u8 unk68[8];
    s64 pEplAlt;
    u8 unk78[200];
    s32 unk140;
    u8 unk144[4];
    s32 unk148;
    u8 unk14c[4];
    s32 unk150;
    u8 unk154[4];
    s32 unk158;
    u8 unk15c[708];
    u8 unk420;
    u8 unk421[7];
    u8 unk428;
    u8 unk429[7];
};
SIZE_ASSERT(gfdSceneLightState_tag, 1072);
OFFSET_ASSERT(gfdSceneLightState_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneLightState_tag, pNode, 8);
OFFSET_ASSERT(gfdSceneLightState_tag, unk10, 16);
OFFSET_ASSERT(gfdSceneLightState_tag, unk20, 32);
OFFSET_ASSERT(gfdSceneLightState_tag, unk24, 36);
OFFSET_ASSERT(gfdSceneLightState_tag, pEpl, 96);
OFFSET_ASSERT(gfdSceneLightState_tag, unk68, 104);
OFFSET_ASSERT(gfdSceneLightState_tag, pEplAlt, 112);
OFFSET_ASSERT(gfdSceneLightState_tag, unk78, 120);
OFFSET_ASSERT(gfdSceneLightState_tag, unk140, 320);
OFFSET_ASSERT(gfdSceneLightState_tag, unk144, 324);
OFFSET_ASSERT(gfdSceneLightState_tag, unk148, 328);
OFFSET_ASSERT(gfdSceneLightState_tag, unk14c, 332);
OFFSET_ASSERT(gfdSceneLightState_tag, unk150, 336);
OFFSET_ASSERT(gfdSceneLightState_tag, unk154, 340);
OFFSET_ASSERT(gfdSceneLightState_tag, unk158, 344);
OFFSET_ASSERT(gfdSceneLightState_tag, unk15c, 348);
OFFSET_ASSERT(gfdSceneLightState_tag, unk420, 1056);
OFFSET_ASSERT(gfdSceneLightState_tag, unk421, 1057);
OFFSET_ASSERT(gfdSceneLightState_tag, unk428, 1064);
OFFSET_ASSERT(gfdSceneLightState_tag, unk429, 1065);

struct gfdSceneNodeSlot_tag
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(gfdSceneNodeSlot_tag, 48);
OFFSET_ASSERT(gfdSceneNodeSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneNodeSlot_tag, pNode, 40);

struct gfdSceneNodeState_tag
{
    u8 unk0[56];
    gfdSceneNodeSlot_tag *pSlot;
    u8 unk40[8];
    s64 pNode;
    u8 unk50[4880];
    s64 pTarget;
    s32 resetFlag;
    u8 unk136c[8];
    f32 decayTimeA;
    u8 unk1378[12];
    f32 decayTimeB;
    u8 unk1388[12];
    f32 decayTimeC;
    u8 unk1398[12];
    f32 decayTimeD;
    u8 unk13a8[12];
    f32 decayTimeE;
    u8 unk13b8[12];
    f32 decayTimeF;
    u8 unk13c8[12];
    f32 decayTimeG;
    u8 unk13d8[12];
    f32 decayTimeH;
    u8 unk13e8[12];
    f32 decayTimeI;
    u8 unk13f8[12];
    f32 decayTimeJ;
    u8 unk1408[12];
    f32 decayTimeK;
    u8 unk1418[12];
    f32 decayTimeL;
    u8 unk1428[12];
    f32 decayTimeM;
    u8 unk1438[12];
    f32 decayTimeN;
    u8 unk1448[12];
    f32 decayTimeO;
    u8 unk1458[12];
    f32 decayTimeP;
    u8 unk1468[12];
    f32 decayTimeQ;
    u8 unk1478[12];
    f32 decayTimeR;
    u8 unk1488[8];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 unk149c[24];
    f32 deltaTime;
};
SIZE_ASSERT(gfdSceneNodeState_tag, 5304);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk0, 0);
OFFSET_ASSERT(gfdSceneNodeState_tag, pSlot, 56);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk40, 64);
OFFSET_ASSERT(gfdSceneNodeState_tag, pNode, 72);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk50, 80);
OFFSET_ASSERT(gfdSceneNodeState_tag, pTarget, 4960);
OFFSET_ASSERT(gfdSceneNodeState_tag, resetFlag, 4968);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk136c, 4972);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeA, 4980);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1378, 4984);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeB, 4996);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1388, 5000);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeC, 5012);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1398, 5016);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeD, 5028);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk13a8, 5032);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeE, 5044);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk13b8, 5048);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeF, 5060);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk13c8, 5064);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeG, 5076);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk13d8, 5080);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeH, 5092);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk13e8, 5096);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeI, 5108);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk13f8, 5112);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeJ, 5124);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1408, 5128);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeK, 5140);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1418, 5144);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeL, 5156);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1428, 5160);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeM, 5172);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1438, 5176);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeN, 5188);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1448, 5192);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeO, 5204);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1458, 5208);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeP, 5220);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1468, 5224);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeQ, 5236);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1478, 5240);
OFFSET_ASSERT(gfdSceneNodeState_tag, decayTimeR, 5252);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk1488, 5256);
OFFSET_ASSERT(gfdSceneNodeState_tag, offsetX, 5264);
OFFSET_ASSERT(gfdSceneNodeState_tag, offsetY, 5268);
OFFSET_ASSERT(gfdSceneNodeState_tag, offsetZ, 5272);
OFFSET_ASSERT(gfdSceneNodeState_tag, unk149c, 5276);
OFFSET_ASSERT(gfdSceneNodeState_tag, deltaTime, 5300);

struct gfdSceneState_tag
{
    s64 pMesh;
    u8 unk8[2488];
    s32 slotId;
    u8 unk9c4[20];
    s32 slotValue;
    u8 unk9dc[2272];
    s32 phase;
    u8 unk12c0[2392];
    s32 mode;
    u8 pad_1c1c[4];
};
SIZE_ASSERT(gfdSceneState_tag, 7200);
OFFSET_ASSERT(gfdSceneState_tag, pMesh, 0);
OFFSET_ASSERT(gfdSceneState_tag, unk8, 8);
OFFSET_ASSERT(gfdSceneState_tag, slotId, 2496);
OFFSET_ASSERT(gfdSceneState_tag, unk9c4, 2500);
OFFSET_ASSERT(gfdSceneState_tag, slotValue, 2520);
OFFSET_ASSERT(gfdSceneState_tag, unk9dc, 2524);
OFFSET_ASSERT(gfdSceneState_tag, phase, 4796);
OFFSET_ASSERT(gfdSceneState_tag, unk12c0, 4800);
OFFSET_ASSERT(gfdSceneState_tag, mode, 7192);

#ifdef __cplusplus
extern "C" {
#endif
void gfdSceneLightStateSetup(fldFishingSceneNode_tag *node, gfdSceneLightState_tag *state);
s64 gfdSceneBuildList(gfdSceneState_tag *a0);
s64 gfdSceneSetVisible(gfdSceneState_tag *scene, char visible);
void gfdFishingYarnSimulate(gfdSceneNodeState_tag *a0);
void gfdFishingLineDraw(gfdSceneCameraState_tag *a0);
void gfdFishingUpdate(gfdFishing_tag *pFishing, fldSelectHolder_tag *pSelect, f32 dt);
s64 gfdSceneStart(gfdSceneState_tag *a0);
void fldFishingRodNodeUpdate(s64 a0, fldFishingRodNodeWork_tag *a1);
void gfdSceneEffectStateRelease(fldFishingSceneNode_tag *a0, gfdSceneEffectState_tag *a1);
#ifdef __cplusplus
}
#endif
