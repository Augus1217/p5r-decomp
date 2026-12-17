#pragma once

#include "types.h"
#include "forward.h"

struct fldFishingHudWork_tag
{
    u8 unk0[2532];
    f32 angle;
    u8 unk9e8[120];
    s32 posX;
    u8 unka64[4];
    s32 posY;
    u8 unka6c[6];
    u8 isVisible;
    u8 unka73[4681];
};
SIZE_ASSERT(fldFishingHudWork_tag, 7356);
OFFSET_ASSERT(fldFishingHudWork_tag, unk0, 0);
OFFSET_ASSERT(fldFishingHudWork_tag, angle, 2532);
OFFSET_ASSERT(fldFishingHudWork_tag, unk9e8, 2536);
OFFSET_ASSERT(fldFishingHudWork_tag, posX, 2656);
OFFSET_ASSERT(fldFishingHudWork_tag, unka64, 2660);
OFFSET_ASSERT(fldFishingHudWork_tag, posY, 2664);
OFFSET_ASSERT(fldFishingHudWork_tag, unka6c, 2668);
OFFSET_ASSERT(fldFishingHudWork_tag, isVisible, 2674);
OFFSET_ASSERT(fldFishingHudWork_tag, unka73, 2675);

struct fldFishingLureState_tag
{
    u8 unk0[88];
    s64 pEplA;
    s64 pEplB;
    s64 pEplC;
    s64 pEplD;
    s64 pEplE;
    s64 pEplF;
    s64 pEplG;
    s64 pEplH;
};
SIZE_ASSERT(fldFishingLureState_tag, 152);
OFFSET_ASSERT(fldFishingLureState_tag, unk0, 0);
OFFSET_ASSERT(fldFishingLureState_tag, pEplA, 88);
OFFSET_ASSERT(fldFishingLureState_tag, pEplB, 96);
OFFSET_ASSERT(fldFishingLureState_tag, pEplC, 104);
OFFSET_ASSERT(fldFishingLureState_tag, pEplD, 112);
OFFSET_ASSERT(fldFishingLureState_tag, pEplE, 120);
OFFSET_ASSERT(fldFishingLureState_tag, pEplF, 128);
OFFSET_ASSERT(fldFishingLureState_tag, pEplG, 136);
OFFSET_ASSERT(fldFishingLureState_tag, pEplH, 144);

struct fldFishingRodState_tag
{
    u8 unk0[2424];
    s64 pTarget;
    u8 unk980[192];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 prevRotX;
    f32 prevRotY;
    f32 prevRotZ;
    f32 prevRotW;
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unka6c[2144];
    f32 timer;
    u8 unk12d0[2384];
    f32 maxDist;
    u8 unk1c24[52];
    f32 speed;
    f32 length;
};
SIZE_ASSERT(fldFishingRodState_tag, 7264);
OFFSET_ASSERT(fldFishingRodState_tag, unk0, 0);
OFFSET_ASSERT(fldFishingRodState_tag, pTarget, 2424);
OFFSET_ASSERT(fldFishingRodState_tag, unk980, 2432);
OFFSET_ASSERT(fldFishingRodState_tag, rotX, 2624);
OFFSET_ASSERT(fldFishingRodState_tag, rotY, 2628);
OFFSET_ASSERT(fldFishingRodState_tag, rotZ, 2632);
OFFSET_ASSERT(fldFishingRodState_tag, rotW, 2636);
OFFSET_ASSERT(fldFishingRodState_tag, prevRotX, 2640);
OFFSET_ASSERT(fldFishingRodState_tag, prevRotY, 2644);
OFFSET_ASSERT(fldFishingRodState_tag, prevRotZ, 2648);
OFFSET_ASSERT(fldFishingRodState_tag, prevRotW, 2652);
OFFSET_ASSERT(fldFishingRodState_tag, posX, 2656);
OFFSET_ASSERT(fldFishingRodState_tag, posY, 2660);
OFFSET_ASSERT(fldFishingRodState_tag, posZ, 2664);
OFFSET_ASSERT(fldFishingRodState_tag, unka6c, 2668);
OFFSET_ASSERT(fldFishingRodState_tag, timer, 4812);
OFFSET_ASSERT(fldFishingRodState_tag, unk12d0, 4816);
OFFSET_ASSERT(fldFishingRodState_tag, maxDist, 7200);
OFFSET_ASSERT(fldFishingRodState_tag, unk1c24, 7204);
OFFSET_ASSERT(fldFishingRodState_tag, speed, 7256);
OFFSET_ASSERT(fldFishingRodState_tag, length, 7260);

struct fldFishingSplashWork_tag
{
    u8 unk0[216];
    s64 pEplOuter;
    s64 pEplInner;
    s64 pEplMid;
    s64 pEplLeft;
    s64 pEplRight;
    s64 pEplCore;
    s64 pEplEdge;
    s64 pEplFoam;
};
SIZE_ASSERT(fldFishingSplashWork_tag, 280);
OFFSET_ASSERT(fldFishingSplashWork_tag, unk0, 0);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplOuter, 216);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplInner, 224);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplMid, 232);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplLeft, 240);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplRight, 248);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplCore, 256);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplEdge, 264);
OFFSET_ASSERT(fldFishingSplashWork_tag, pEplFoam, 272);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldFishingCheckWeatherCondition(s64 a1);
void fldFishingEffectInit(fldFishingSceneNode_tag *a0, s64 *a1);
void fldFishingHudUpdate(fldFishingHudWork_tag *a0, f32 a1);
void fldFishingMatrixMultiply(fldCameraMatrix_tag *a0, fldCameraMatrix_tag *a1, fldHitResult_tag *a2);
void fldFishingGaugeRender(fldPair_tag *a0, fldPair_tag *a1, fldQuad_tag *a2, f32 a3);
void fldFishingSplashEffectStart(fldFishingSplashWork_tag *a0, f32 *a1, f32 a2);
void fldFishingCalcLureTarget(fldFishingRodState_tag *a0, f32 *a1, char a2, char a3);
void fldFishingLureEffectStart(fldFishingLureState_tag *a0, fldEnemySpawnPos_tag *a1);
s64 royalMinigameBesCutinUsuallyTask(gfdTask_tag *a0);
s64 subCutInTaskDestroy(void);
void subStartCutInDraw(void);
void subCutInTaskSetRequest(void);
s64 subCutInCheckPrepared(void);
s64 subCutInCheckActive(void);
void subCutInTaskRequestClose(void);
void cmmCutInTaskSetEnable(s64 a0);
#ifdef __cplusplus
}
#endif
