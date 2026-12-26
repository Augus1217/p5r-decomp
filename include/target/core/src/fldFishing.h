#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/math/gfdMath.h"

/// Size 0x1CBC.
typedef struct fldFishingHudWork_tag
{
    u8 unk0[2524]; ///< 0x0
    s32 mode; ///< 0x9DC
    u8 unk9e0[4]; ///< 0x9E0
    f32 angle; ///< 0x9E4
    u8 unk9e8[120]; ///< 0x9E8
    s32 posX; ///< 0xA60
    u8 unka64[4]; ///< 0xA64
    s32 posY; ///< 0xA68
    u8 unka6c[6]; ///< 0xA6C
    u8 isVisible; ///< 0xA72
    u8 unka73[2133]; ///< 0xA73
    f32 phase; ///< 0x12C8
    u8 unk12cc[513]; ///< 0x12CC
    u8 isActive; ///< 0x14CD
    u8 unk14ce[1822]; ///< 0x14CE
    f32 offsetX; ///< 0x1BEC
    u8 unk1bf0[4]; ///< 0x1BF0
    f32 offsetY; ///< 0x1BF4
    u8 unk1bf8[140]; ///< 0x1BF8
    gfdRandState randState; ///< 0x1C84
    u8 unk1c94[40]; ///< 0x1C94
} fldFishingHudWork;
SIZE_ASSERT(fldFishingHudWork, 7356);
OFFSET_ASSERT(fldFishingHudWork, unk0, 0);
OFFSET_ASSERT(fldFishingHudWork, mode, 2524);
OFFSET_ASSERT(fldFishingHudWork, unk9e0, 2528);
OFFSET_ASSERT(fldFishingHudWork, angle, 2532);
OFFSET_ASSERT(fldFishingHudWork, unk9e8, 2536);
OFFSET_ASSERT(fldFishingHudWork, posX, 2656);
OFFSET_ASSERT(fldFishingHudWork, unka64, 2660);
OFFSET_ASSERT(fldFishingHudWork, posY, 2664);
OFFSET_ASSERT(fldFishingHudWork, unka6c, 2668);
OFFSET_ASSERT(fldFishingHudWork, isVisible, 2674);
OFFSET_ASSERT(fldFishingHudWork, unka73, 2675);
OFFSET_ASSERT(fldFishingHudWork, phase, 4808);
OFFSET_ASSERT(fldFishingHudWork, unk12cc, 4812);
OFFSET_ASSERT(fldFishingHudWork, isActive, 5325);
OFFSET_ASSERT(fldFishingHudWork, unk14ce, 5326);
OFFSET_ASSERT(fldFishingHudWork, offsetX, 7148);
OFFSET_ASSERT(fldFishingHudWork, unk1bf0, 7152);
OFFSET_ASSERT(fldFishingHudWork, offsetY, 7156);
OFFSET_ASSERT(fldFishingHudWork, unk1bf8, 7160);
OFFSET_ASSERT(fldFishingHudWork, randState, 7300);
OFFSET_ASSERT(fldFishingHudWork, unk1c94, 7316);

/// Size 0x98.
typedef struct fldFishingLureState_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pEplA; ///< 0x58
    s64 pEplB; ///< 0x60
    s64 pEplC; ///< 0x68
    s64 pEplD; ///< 0x70
    s64 pEplE; ///< 0x78
    s64 pEplF; ///< 0x80
    s64 pEplG; ///< 0x88
    s64 pEplH; ///< 0x90
} fldFishingLureState;
SIZE_ASSERT(fldFishingLureState, 152);
OFFSET_ASSERT(fldFishingLureState, unk0, 0);
OFFSET_ASSERT(fldFishingLureState, pEplA, 88);
OFFSET_ASSERT(fldFishingLureState, pEplB, 96);
OFFSET_ASSERT(fldFishingLureState, pEplC, 104);
OFFSET_ASSERT(fldFishingLureState, pEplD, 112);
OFFSET_ASSERT(fldFishingLureState, pEplE, 120);
OFFSET_ASSERT(fldFishingLureState, pEplF, 128);
OFFSET_ASSERT(fldFishingLureState, pEplG, 136);
OFFSET_ASSERT(fldFishingLureState, pEplH, 144);

/// Size 0x1C60.
typedef struct fldFishingRodState_tag
{
    u8 unk0[17]; ///< 0x0
    u8 isActive; ///< 0x11
    u8 unk12[18]; ///< 0x12
    gfdRandState randState; ///< 0x24
    u8 unk34[20]; ///< 0x34
    gfdNode *pNode; ///< 0x48
    gfdObject *pObj; ///< 0x50
    u8 unk58[2328]; ///< 0x58
    void *pMesh; ///< 0x970
    s64 pTarget; ///< 0x978
    s32 slotStates[48]; ///< 0x980
    f32 rotX; ///< 0xA40
    f32 rotY; ///< 0xA44
    f32 rotZ; ///< 0xA48
    f32 rotW; ///< 0xA4C
    f32 prevRotX; ///< 0xA50
    f32 prevRotY; ///< 0xA54
    f32 prevRotZ; ///< 0xA58
    f32 prevRotW; ///< 0xA5C
    f32 posX; ///< 0xA60
    f32 posY; ///< 0xA64
    f32 posZ; ///< 0xA68
    u8 unka6c[2144]; ///< 0xA6C
    f32 timer; ///< 0x12CC
    u8 unk12d0[2384]; ///< 0x12D0
    f32 maxDist; ///< 0x1C20
    u8 unk1c24[52]; ///< 0x1C24
    f32 speed; ///< 0x1C58
    f32 length; ///< 0x1C5C
} fldFishingRodState;
SIZE_ASSERT(fldFishingRodState, 7264);
OFFSET_ASSERT(fldFishingRodState, unk0, 0);
OFFSET_ASSERT(fldFishingRodState, isActive, 17);
OFFSET_ASSERT(fldFishingRodState, unk12, 18);
OFFSET_ASSERT(fldFishingRodState, randState, 36);
OFFSET_ASSERT(fldFishingRodState, unk34, 52);
OFFSET_ASSERT(fldFishingRodState, pNode, 72);
OFFSET_ASSERT(fldFishingRodState, pObj, 80);
OFFSET_ASSERT(fldFishingRodState, unk58, 88);
OFFSET_ASSERT(fldFishingRodState, pMesh, 2416);
OFFSET_ASSERT(fldFishingRodState, pTarget, 2424);
OFFSET_ASSERT(fldFishingRodState, slotStates, 2432);
OFFSET_ASSERT(fldFishingRodState, rotX, 2624);
OFFSET_ASSERT(fldFishingRodState, rotY, 2628);
OFFSET_ASSERT(fldFishingRodState, rotZ, 2632);
OFFSET_ASSERT(fldFishingRodState, rotW, 2636);
OFFSET_ASSERT(fldFishingRodState, prevRotX, 2640);
OFFSET_ASSERT(fldFishingRodState, prevRotY, 2644);
OFFSET_ASSERT(fldFishingRodState, prevRotZ, 2648);
OFFSET_ASSERT(fldFishingRodState, prevRotW, 2652);
OFFSET_ASSERT(fldFishingRodState, posX, 2656);
OFFSET_ASSERT(fldFishingRodState, posY, 2660);
OFFSET_ASSERT(fldFishingRodState, posZ, 2664);
OFFSET_ASSERT(fldFishingRodState, unka6c, 2668);
OFFSET_ASSERT(fldFishingRodState, timer, 4812);
OFFSET_ASSERT(fldFishingRodState, unk12d0, 4816);
OFFSET_ASSERT(fldFishingRodState, maxDist, 7200);
OFFSET_ASSERT(fldFishingRodState, unk1c24, 7204);
OFFSET_ASSERT(fldFishingRodState, speed, 7256);
OFFSET_ASSERT(fldFishingRodState, length, 7260);

/// Size 0x118.
typedef struct fldFishingSplashWork_tag
{
    u8 unk0[20]; ///< 0x0
    gfdRandState randState; ///< 0x14
    u8 unk24[180]; ///< 0x24
    s64 pEplOuter; ///< 0xD8
    s64 pEplInner; ///< 0xE0
    s64 pEplMid; ///< 0xE8
    s64 pEplLeft; ///< 0xF0
    s64 pEplRight; ///< 0xF8
    s64 pEplCore; ///< 0x100
    s64 pEplEdge; ///< 0x108
    s64 pEplFoam; ///< 0x110
} fldFishingSplashWork;
SIZE_ASSERT(fldFishingSplashWork, 280);
OFFSET_ASSERT(fldFishingSplashWork, unk0, 0);
OFFSET_ASSERT(fldFishingSplashWork, randState, 20);
OFFSET_ASSERT(fldFishingSplashWork, unk24, 36);
OFFSET_ASSERT(fldFishingSplashWork, pEplOuter, 216);
OFFSET_ASSERT(fldFishingSplashWork, pEplInner, 224);
OFFSET_ASSERT(fldFishingSplashWork, pEplMid, 232);
OFFSET_ASSERT(fldFishingSplashWork, pEplLeft, 240);
OFFSET_ASSERT(fldFishingSplashWork, pEplRight, 248);
OFFSET_ASSERT(fldFishingSplashWork, pEplCore, 256);
OFFSET_ASSERT(fldFishingSplashWork, pEplEdge, 264);
OFFSET_ASSERT(fldFishingSplashWork, pEplFoam, 272);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldFishingCheckWeatherCondition(s64 a1);
void fldFishingEffectInit(fldFishingSceneNode *a0, s64 *a1);
void fldFishingHudUpdate(fldFishingHudWork *a0, f32 a1);
void fldFishingMatrixMultiply(fldCameraMatrix *a0, fldCameraMatrix *a1, fldHitResult *a2);
void fldFishingGaugeRender(fldPair *pPos, fldPair *pScale, fldQuad *pQuad, f32 ratio);
void fldFishingSplashEffectStart(fldFishingSplashWork *a0, f32 *a1, f32 a2);
void fldFishingCalcLureTarget(fldFishingRodState *a0, f32 *a1, char a2, char a3);
void fldFishingLureEffectStart(fldFishingLureState *a0, fldEnemySpawnPos *a1);
s64 royalMinigameBesCutinUsuallyTask(gfdTask *a0) HIDDEN;
s64 subCutInTaskDestroy(void) HIDDEN;
void subStartCutInDraw(void);
void subCutInTaskSetRequest(void);
s32 subCutInCheckPrepared(void);
s32 subCutInCheckActive(void);
void subCutInTaskRequestClose(void);
void cmmCutInTaskSetEnable(s64 a0);
extern fldPanelTableEntry fldFishingHudData HIDDEN;
extern void *subCutInTask HIDDEN;
#ifdef __cplusplus
}
#endif
