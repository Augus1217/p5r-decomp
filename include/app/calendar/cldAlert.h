#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct cldAlertSlot_tag
{
    s32 state; ///< 0x0
    u8 unk4[8]; ///< 0x4
    u8 isUsed; ///< 0xC
    u8 unkd[3]; ///< 0xD
} cldAlertSlot;
SIZE_ASSERT(cldAlertSlot, 16);
OFFSET_ASSERT(cldAlertSlot, state, 0);
OFFSET_ASSERT(cldAlertSlot, unk4, 4);
OFFSET_ASSERT(cldAlertSlot, isUsed, 12);
OFFSET_ASSERT(cldAlertSlot, unkd, 13);

/// Size 0x8.
typedef struct cldCellPair_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
} cldCellPair;
SIZE_ASSERT(cldCellPair, 8);
OFFSET_ASSERT(cldCellPair, state, 0);
OFFSET_ASSERT(cldCellPair, unk4, 4);

/// Size 0xA10.
typedef struct cldAlertWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stateFlags; ///< 0x4
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 curRadius; ///< 0x10
    f32 curHeight; ///< 0x14
    f32 prevRadius; ///< 0x18
    f32 prevHeight; ///< 0x1C
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
    s64 pendingTime; ///< 0x28
    s64 scaleBits; ///< 0x30
    s32 frame; ///< 0x38
    f32 subScaleX; ///< 0x3C
    f32 subScaleY; ///< 0x40
    f32 holdTime; ///< 0x44
    s32 prevLevel; ///< 0x48
    s32 prevPhase; ///< 0x4C
    s32 curValue; ///< 0x50
    s32 prevValue; ///< 0x54
    s32 phase; ///< 0x58
    s32 prevPhase_2; ///< 0x5C
    u8 unk60[128]; ///< 0x60
    cldAlertSlot slotQueue; ///< 0xE0
    u8 unkf0[1008]; ///< 0xF0
    s32 queueHead; ///< 0x4E0
    s32 queueTail; ///< 0x4E4
    u8 unk4e8[4]; ///< 0x4E8
    s32 timeScale; ///< 0x4EC
    f32 frameTime; ///< 0x4F0
    s32 mode; ///< 0x4F4
    s32 state; ///< 0x4F8
    s32 doneFlags; ///< 0x4FC
    u8 unk500[16]; ///< 0x500
    cldCellPair curCellPair; ///< 0x510
    u8 stepBuf0[24]; ///< 0x518
    u8 stepBuf1[24]; ///< 0x530
    u8 stepBuf2[24]; ///< 0x548
    u8 stepBuf3[24]; ///< 0x560
    u8 stepBuf4[24]; ///< 0x578
    u8 stepBuf5[24]; ///< 0x590
    u8 stepBuf6[24]; ///< 0x5A8
    u8 stepBuf7[24]; ///< 0x5C0
    u8 stepBuf8[24]; ///< 0x5D8
    u8 stepBuf9[24]; ///< 0x5F0
    u8 stepBuf10[24]; ///< 0x608
    u8 stepBuf11[24]; ///< 0x620
    u8 stepBuf12[24]; ///< 0x638
    u8 stepBuf13[24]; ///< 0x650
    u8 stepBuf14[24]; ///< 0x668
    u8 stepBuf15[24]; ///< 0x680
    u8 stepBuf16[24]; ///< 0x698
    u8 stepBuf17[24]; ///< 0x6B0
    u8 stepBuf18[24]; ///< 0x6C8
    u8 stepBuf19[24]; ///< 0x6E0
    u8 stepBuf20[24]; ///< 0x6F8
    u8 stepBuf21[24]; ///< 0x710
    u8 stepBuf22[24]; ///< 0x728
    u8 stepBuf23[24]; ///< 0x740
    u8 stepBuf24[24]; ///< 0x758
    u8 stepBuf25[24]; ///< 0x770
    u8 stepBuf26[24]; ///< 0x788
    u8 stepBuf27[24]; ///< 0x7A0
    s32 stepCount; ///< 0x7B8
    s8 isActive; ///< 0x7BC
    u8 unk7bd[23]; ///< 0x7BD
    f32 baseScale; ///< 0x7D4
    f32 dispX; ///< 0x7D8
    f32 dispY; ///< 0x7DC
    f32 dispZ; ///< 0x7E0
    f32 dispScale; ///< 0x7E4
    u8 isLooping; ///< 0x7E8
    u8 unk7e9[7]; ///< 0x7E9
    s64 unk7ec; ///< 0x7F0
    u8 unk7f8[8]; ///< 0x7F8
    s64 pPending; ///< 0x800
    s64 unk800; ///< 0x808
    u8 unk810[12]; ///< 0x810
    f32 maxAlpha; ///< 0x81C
    u8 unk820[8]; ///< 0x820
    u16 spreadType; ///< 0x828
    u8 unk82a[6]; ///< 0x82A
    gfdMesh *pMesh; ///< 0x830
    gfdNode *pNode; ///< 0x838
    gfdCamera camera; ///< 0x840
} cldAlertWork;
SIZE_ASSERT(cldAlertWork, 2576);
OFFSET_ASSERT(cldAlertWork, unk0, 0);
OFFSET_ASSERT(cldAlertWork, stateFlags, 4);
OFFSET_ASSERT(cldAlertWork, flags, 8);
OFFSET_ASSERT(cldAlertWork, unkc, 12);
OFFSET_ASSERT(cldAlertWork, curRadius, 16);
OFFSET_ASSERT(cldAlertWork, curHeight, 20);
OFFSET_ASSERT(cldAlertWork, prevRadius, 24);
OFFSET_ASSERT(cldAlertWork, prevHeight, 28);
OFFSET_ASSERT(cldAlertWork, scaleX, 32);
OFFSET_ASSERT(cldAlertWork, scaleY, 36);
OFFSET_ASSERT(cldAlertWork, pendingTime, 40);
OFFSET_ASSERT(cldAlertWork, scaleBits, 48);
OFFSET_ASSERT(cldAlertWork, frame, 56);
OFFSET_ASSERT(cldAlertWork, subScaleX, 60);
OFFSET_ASSERT(cldAlertWork, subScaleY, 64);
OFFSET_ASSERT(cldAlertWork, holdTime, 68);
OFFSET_ASSERT(cldAlertWork, prevLevel, 72);
OFFSET_ASSERT(cldAlertWork, prevPhase, 76);
OFFSET_ASSERT(cldAlertWork, curValue, 80);
OFFSET_ASSERT(cldAlertWork, prevValue, 84);
OFFSET_ASSERT(cldAlertWork, phase, 88);
OFFSET_ASSERT(cldAlertWork, prevPhase_2, 92);
OFFSET_ASSERT(cldAlertWork, unk60, 96);
OFFSET_ASSERT(cldAlertWork, slotQueue, 224);
OFFSET_ASSERT(cldAlertWork, unkf0, 240);
OFFSET_ASSERT(cldAlertWork, queueHead, 1248);
OFFSET_ASSERT(cldAlertWork, queueTail, 1252);
OFFSET_ASSERT(cldAlertWork, unk4e8, 1256);
OFFSET_ASSERT(cldAlertWork, timeScale, 1260);
OFFSET_ASSERT(cldAlertWork, frameTime, 1264);
OFFSET_ASSERT(cldAlertWork, mode, 1268);
OFFSET_ASSERT(cldAlertWork, state, 1272);
OFFSET_ASSERT(cldAlertWork, doneFlags, 1276);
OFFSET_ASSERT(cldAlertWork, unk500, 1280);
OFFSET_ASSERT(cldAlertWork, curCellPair, 1296);
OFFSET_ASSERT(cldAlertWork, stepBuf0, 1304);
OFFSET_ASSERT(cldAlertWork, stepBuf1, 1328);
OFFSET_ASSERT(cldAlertWork, stepBuf2, 1352);
OFFSET_ASSERT(cldAlertWork, stepBuf3, 1376);
OFFSET_ASSERT(cldAlertWork, stepBuf4, 1400);
OFFSET_ASSERT(cldAlertWork, stepBuf5, 1424);
OFFSET_ASSERT(cldAlertWork, stepBuf6, 1448);
OFFSET_ASSERT(cldAlertWork, stepBuf7, 1472);
OFFSET_ASSERT(cldAlertWork, stepBuf8, 1496);
OFFSET_ASSERT(cldAlertWork, stepBuf9, 1520);
OFFSET_ASSERT(cldAlertWork, stepBuf10, 1544);
OFFSET_ASSERT(cldAlertWork, stepBuf11, 1568);
OFFSET_ASSERT(cldAlertWork, stepBuf12, 1592);
OFFSET_ASSERT(cldAlertWork, stepBuf13, 1616);
OFFSET_ASSERT(cldAlertWork, stepBuf14, 1640);
OFFSET_ASSERT(cldAlertWork, stepBuf15, 1664);
OFFSET_ASSERT(cldAlertWork, stepBuf16, 1688);
OFFSET_ASSERT(cldAlertWork, stepBuf17, 1712);
OFFSET_ASSERT(cldAlertWork, stepBuf18, 1736);
OFFSET_ASSERT(cldAlertWork, stepBuf19, 1760);
OFFSET_ASSERT(cldAlertWork, stepBuf20, 1784);
OFFSET_ASSERT(cldAlertWork, stepBuf21, 1808);
OFFSET_ASSERT(cldAlertWork, stepBuf22, 1832);
OFFSET_ASSERT(cldAlertWork, stepBuf23, 1856);
OFFSET_ASSERT(cldAlertWork, stepBuf24, 1880);
OFFSET_ASSERT(cldAlertWork, stepBuf25, 1904);
OFFSET_ASSERT(cldAlertWork, stepBuf26, 1928);
OFFSET_ASSERT(cldAlertWork, stepBuf27, 1952);
OFFSET_ASSERT(cldAlertWork, stepCount, 1976);
OFFSET_ASSERT(cldAlertWork, isActive, 1980);
OFFSET_ASSERT(cldAlertWork, unk7bd, 1981);
OFFSET_ASSERT(cldAlertWork, baseScale, 2004);
OFFSET_ASSERT(cldAlertWork, dispX, 2008);
OFFSET_ASSERT(cldAlertWork, dispY, 2012);
OFFSET_ASSERT(cldAlertWork, dispZ, 2016);
OFFSET_ASSERT(cldAlertWork, dispScale, 2020);
OFFSET_ASSERT(cldAlertWork, isLooping, 2024);
OFFSET_ASSERT(cldAlertWork, unk7e9, 2025);
OFFSET_ASSERT(cldAlertWork, unk7ec, 2032);
OFFSET_ASSERT(cldAlertWork, unk7f8, 2040);
OFFSET_ASSERT(cldAlertWork, pPending, 2048);
OFFSET_ASSERT(cldAlertWork, unk800, 2056);
OFFSET_ASSERT(cldAlertWork, unk810, 2064);
OFFSET_ASSERT(cldAlertWork, maxAlpha, 2076);
OFFSET_ASSERT(cldAlertWork, unk820, 2080);
OFFSET_ASSERT(cldAlertWork, spreadType, 2088);
OFFSET_ASSERT(cldAlertWork, unk82a, 2090);
OFFSET_ASSERT(cldAlertWork, pMesh, 2096);
OFFSET_ASSERT(cldAlertWork, pNode, 2104);
OFFSET_ASSERT(cldAlertWork, camera, 2112);

/// Size 0x20.
typedef struct cldHitSpreadData_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} cldHitSpreadData_t;
SIZE_ASSERT(cldHitSpreadData_t, 32);
OFFSET_ASSERT(cldHitSpreadData_t, unk0, 0);
OFFSET_ASSERT(cldHitSpreadData_t, unk8, 8);
OFFSET_ASSERT(cldHitSpreadData_t, unk10, 16);
OFFSET_ASSERT(cldHitSpreadData_t, unk18, 24);

/// Size 0x8.
struct sub_7235E0_ret_t
{
    u8 unk0[4]; ///< 0x0
    f32 fade; ///< 0x4
};
SIZE_ASSERT(sub_7235E0_ret_t, 8);
OFFSET_ASSERT(sub_7235E0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_7235E0_ret_t, fade, 4);

#ifdef __cplusplus
extern "C" {
#endif
s32 cldAlertUpdate(s32 frames);
sub_7235E0_ret_t *cldAlertEnqueue(cldAlertWork *a0, u32 a1, f32 a2);
s64 cldWantedCreate(gfdTask *a0);
s64 wantedUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void wantedShutdown(gfdTask *id) HIDDEN;
void cldAlertSetHold(s32 flags);
s32 cldAlertIsVisible(void);
void cldAlertSeqAdvance(s32 flags);
void cldAlertFadeUpdate(bool bShow);
void cldAlertPlaceSet(s32 flags, s32 kind);
void cldAlertPlaceFadeSet(s32 flags, s32 kind);
bool cldAlertIsPaused(void);
void cldAlertSetKeep(s32 flags);
void cldAlertResetCursor(void);
s32 cldGetWantedLevel(void);
void cldAlertSetSpecial(u32 a0);
s32 cldAlertIsSpecial(void);
void cldWantedSetAlertValue(s64 a0);
f32 cldDangerSetup(s32 index);
bool cldWantedIsActive(void);
void cldHitSpreadInit(s32 target, s32 frames);
extern cldHitSpreadData_t cldHitSpreadData HIDDEN;
extern f32 CLD_WANTED_TIME_TABLE[8] HIDDEN;
extern u32 CLD_ALERT_DURATION[15] HIDDEN;
extern f32 CLD_SPREAD_POS_TABLE[8][2] HIDDEN;
extern u32 CLD_DANGER_CHARA_IDS[12] HIDDEN;
extern u32 CLD_SPREAD_SLOT_IDS[12] HIDDEN;
extern gfdTask *hWanted HIDDEN;
#ifdef __cplusplus
}
#endif
