#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fclBankManagerPos_tag
{
    u8 x[4]; ///< 0x0
    f32 y; ///< 0x4
} fclBankManagerPos;
SIZE_ASSERT(fclBankManagerPos, 8);
OFFSET_ASSERT(fclBankManagerPos, x, 0);
OFFSET_ASSERT(fclBankManagerPos, y, 4);

/// Size 0x40.
typedef struct fldBustupParamData_tag
{
    soundWidgetPakFile *pBustupParamPak; ///< 0x0
    soundWidgetPakFile *pEyePlayParamPak; ///< 0x8
    s64 pKeyTable; ///< 0x10
    s32 paramNum; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    void *pEyePlayEntries; ///< 0x20
    s32 keyNum; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    void *pKeyEntries; ///< 0x30
    s32 playNum; ///< 0x38
    u8 isLoaded; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
} fldBustupParamData;
SIZE_ASSERT(fldBustupParamData, 64);
OFFSET_ASSERT(fldBustupParamData, pBustupParamPak, 0);
OFFSET_ASSERT(fldBustupParamData, pEyePlayParamPak, 8);
OFFSET_ASSERT(fldBustupParamData, pKeyTable, 16);
OFFSET_ASSERT(fldBustupParamData, paramNum, 24);
OFFSET_ASSERT(fldBustupParamData, unk1c, 28);
OFFSET_ASSERT(fldBustupParamData, pEyePlayEntries, 32);
OFFSET_ASSERT(fldBustupParamData, keyNum, 40);
OFFSET_ASSERT(fldBustupParamData, unk2c, 44);
OFFSET_ASSERT(fldBustupParamData, pKeyEntries, 48);
OFFSET_ASSERT(fldBustupParamData, playNum, 56);
OFFSET_ASSERT(fldBustupParamData, isLoaded, 60);
OFFSET_ASSERT(fldBustupParamData, unk3d, 61);

/// Size 0x8.
typedef struct itfBustupEffectParam_tag
{
    s32 unk0; ///< 0x0
    s16 kind; ///< 0x4
    u8 unk6[2]; ///< 0x6
} itfBustupEffectParam_t;
SIZE_ASSERT(itfBustupEffectParam_t, 8);
OFFSET_ASSERT(itfBustupEffectParam_t, unk0, 0);
OFFSET_ASSERT(itfBustupEffectParam_t, kind, 4);
OFFSET_ASSERT(itfBustupEffectParam_t, unk6, 6);

/// Size 0x450.
typedef struct itfBustupEffect_tag
{
    u8 unk0[44]; ///< 0x0
    s32 stateFlagsA; ///< 0x2C
    u8 unk30[20]; ///< 0x30
    s32 stateFlagsB; ///< 0x44
    u8 unk48[44]; ///< 0x48
    s32 stateFlagsC; ///< 0x74
    u8 unk78[3]; ///< 0x78
    u8 lastIdx; ///< 0x7B
    u8 unk7c[16]; ///< 0x7C
    s8 flagA; ///< 0x8C
    u8 unk8d[47]; ///< 0x8D
    s8 flagB; ///< 0xBC
    u8 unkbd[7]; ///< 0xBD
    u8 looped; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    f32 time; ///< 0xC8
    s32 curIdx; ///< 0xCC
    s16 frameNo; ///< 0xD0
    u8 unkd2[2]; ///< 0xD2
    s8 flagC; ///< 0xD4
    u8 unkd5[47]; ///< 0xD5
    s8 flagD; ///< 0x104
    u8 unk105[23]; ///< 0x105
    s8 flagE; ///< 0x11C
    u8 unk11d[47]; ///< 0x11D
    s8 flagF; ///< 0x14C
    u8 unk14d[23]; ///< 0x14D
    s8 flagG; ///< 0x164
    u8 unk165[47]; ///< 0x165
    s8 flagH; ///< 0x194
    u8 unk195[23]; ///< 0x195
    s8 flagI; ///< 0x1AC
    u8 unk1ad[47]; ///< 0x1AD
    s8 flagJ; ///< 0x1DC
    u8 unk1dd[23]; ///< 0x1DD
    s32 count; ///< 0x1F4
    s64 pParam; ///< 0x1F8
    u8 unk200[8]; ///< 0x200
    s32 shown; ///< 0x208
    u8 effectFlags; ///< 0x20C
    u8 unk20d[3]; ///< 0x20D
    f32 posX; ///< 0x210
    f32 posY; ///< 0x214
    s64 scale; ///< 0x218
    s64 flags; ///< 0x220
    s64 alphaScale; ///< 0x228
    s64 colorScale; ///< 0x230
    s64 pList; ///< 0x238
    s64 pNext; ///< 0x240
    u8 unk248[36]; ///< 0x248
    s8 flagK; ///< 0x26C
    u8 unk26d[23]; ///< 0x26D
    s8 flagL; ///< 0x284
    u8 unk285[47]; ///< 0x285
    s8 flagM; ///< 0x2B4
    u8 unk2b5[23]; ///< 0x2B5
    s8 flagN; ///< 0x2CC
    u8 unk2cd[71]; ///< 0x2CD
    s8 flagO; ///< 0x314
    u8 unk315[11]; ///< 0x315
    s16 ready; ///< 0x320
    u8 unk322[2]; ///< 0x322
    f32 elapsed; ///< 0x324
    f32 duration; ///< 0x328
    u8 stateA; ///< 0x32C
    u8 unk32d[47]; ///< 0x32D
    s8 flagP; ///< 0x35C
    u8 unk35d[23]; ///< 0x35D
    u8 stateB; ///< 0x374
    u8 unk375[47]; ///< 0x375
    s8 flagQ; ///< 0x3A4
    u8 unk3a5[23]; ///< 0x3A5
    u8 stateC; ///< 0x3BC
    u8 unk3bd[47]; ///< 0x3BD
    s8 flagR; ///< 0x3EC
    u8 unk3ed[23]; ///< 0x3ED
    u8 stateD; ///< 0x404
    u8 unk405[47]; ///< 0x405
    s8 flagS; ///< 0x434
    u8 unk435[23]; ///< 0x435
    u8 stateE; ///< 0x44C
    u8 pad_44d[3]; ///< 0x44D
} itfBustupEffect;
SIZE_ASSERT(itfBustupEffect, 1104);
OFFSET_ASSERT(itfBustupEffect, unk0, 0);
OFFSET_ASSERT(itfBustupEffect, stateFlagsA, 44);
OFFSET_ASSERT(itfBustupEffect, unk30, 48);
OFFSET_ASSERT(itfBustupEffect, stateFlagsB, 68);
OFFSET_ASSERT(itfBustupEffect, unk48, 72);
OFFSET_ASSERT(itfBustupEffect, stateFlagsC, 116);
OFFSET_ASSERT(itfBustupEffect, unk78, 120);
OFFSET_ASSERT(itfBustupEffect, lastIdx, 123);
OFFSET_ASSERT(itfBustupEffect, unk7c, 124);
OFFSET_ASSERT(itfBustupEffect, flagA, 140);
OFFSET_ASSERT(itfBustupEffect, unk8d, 141);
OFFSET_ASSERT(itfBustupEffect, flagB, 188);
OFFSET_ASSERT(itfBustupEffect, unkbd, 189);
OFFSET_ASSERT(itfBustupEffect, looped, 196);
OFFSET_ASSERT(itfBustupEffect, unkc5, 197);
OFFSET_ASSERT(itfBustupEffect, time, 200);
OFFSET_ASSERT(itfBustupEffect, curIdx, 204);
OFFSET_ASSERT(itfBustupEffect, frameNo, 208);
OFFSET_ASSERT(itfBustupEffect, unkd2, 210);
OFFSET_ASSERT(itfBustupEffect, flagC, 212);
OFFSET_ASSERT(itfBustupEffect, unkd5, 213);
OFFSET_ASSERT(itfBustupEffect, flagD, 260);
OFFSET_ASSERT(itfBustupEffect, unk105, 261);
OFFSET_ASSERT(itfBustupEffect, flagE, 284);
OFFSET_ASSERT(itfBustupEffect, unk11d, 285);
OFFSET_ASSERT(itfBustupEffect, flagF, 332);
OFFSET_ASSERT(itfBustupEffect, unk14d, 333);
OFFSET_ASSERT(itfBustupEffect, flagG, 356);
OFFSET_ASSERT(itfBustupEffect, unk165, 357);
OFFSET_ASSERT(itfBustupEffect, flagH, 404);
OFFSET_ASSERT(itfBustupEffect, unk195, 405);
OFFSET_ASSERT(itfBustupEffect, flagI, 428);
OFFSET_ASSERT(itfBustupEffect, unk1ad, 429);
OFFSET_ASSERT(itfBustupEffect, flagJ, 476);
OFFSET_ASSERT(itfBustupEffect, unk1dd, 477);
OFFSET_ASSERT(itfBustupEffect, count, 500);
OFFSET_ASSERT(itfBustupEffect, pParam, 504);
OFFSET_ASSERT(itfBustupEffect, unk200, 512);
OFFSET_ASSERT(itfBustupEffect, shown, 520);
OFFSET_ASSERT(itfBustupEffect, effectFlags, 524);
OFFSET_ASSERT(itfBustupEffect, unk20d, 525);
OFFSET_ASSERT(itfBustupEffect, posX, 528);
OFFSET_ASSERT(itfBustupEffect, posY, 532);
OFFSET_ASSERT(itfBustupEffect, scale, 536);
OFFSET_ASSERT(itfBustupEffect, flags, 544);
OFFSET_ASSERT(itfBustupEffect, alphaScale, 552);
OFFSET_ASSERT(itfBustupEffect, colorScale, 560);
OFFSET_ASSERT(itfBustupEffect, pList, 568);
OFFSET_ASSERT(itfBustupEffect, pNext, 576);
OFFSET_ASSERT(itfBustupEffect, unk248, 584);
OFFSET_ASSERT(itfBustupEffect, flagK, 620);
OFFSET_ASSERT(itfBustupEffect, unk26d, 621);
OFFSET_ASSERT(itfBustupEffect, flagL, 644);
OFFSET_ASSERT(itfBustupEffect, unk285, 645);
OFFSET_ASSERT(itfBustupEffect, flagM, 692);
OFFSET_ASSERT(itfBustupEffect, unk2b5, 693);
OFFSET_ASSERT(itfBustupEffect, flagN, 716);
OFFSET_ASSERT(itfBustupEffect, unk2cd, 717);
OFFSET_ASSERT(itfBustupEffect, flagO, 788);
OFFSET_ASSERT(itfBustupEffect, unk315, 789);
OFFSET_ASSERT(itfBustupEffect, ready, 800);
OFFSET_ASSERT(itfBustupEffect, unk322, 802);
OFFSET_ASSERT(itfBustupEffect, elapsed, 804);
OFFSET_ASSERT(itfBustupEffect, duration, 808);
OFFSET_ASSERT(itfBustupEffect, stateA, 812);
OFFSET_ASSERT(itfBustupEffect, unk32d, 813);
OFFSET_ASSERT(itfBustupEffect, flagP, 860);
OFFSET_ASSERT(itfBustupEffect, unk35d, 861);
OFFSET_ASSERT(itfBustupEffect, stateB, 884);
OFFSET_ASSERT(itfBustupEffect, unk375, 885);
OFFSET_ASSERT(itfBustupEffect, flagQ, 932);
OFFSET_ASSERT(itfBustupEffect, unk3a5, 933);
OFFSET_ASSERT(itfBustupEffect, stateC, 956);
OFFSET_ASSERT(itfBustupEffect, unk3bd, 957);
OFFSET_ASSERT(itfBustupEffect, flagR, 1004);
OFFSET_ASSERT(itfBustupEffect, unk3ed, 1005);
OFFSET_ASSERT(itfBustupEffect, stateD, 1028);
OFFSET_ASSERT(itfBustupEffect, unk405, 1029);
OFFSET_ASSERT(itfBustupEffect, flagS, 1076);
OFFSET_ASSERT(itfBustupEffect, unk435, 1077);
OFFSET_ASSERT(itfBustupEffect, stateE, 1100);

/// Size 0xBB0.
typedef struct itfBustupUnit_tag
{
    u8 state[6]; ///< 0x0
    s16 partIndex; ///< 0x6
    s16 partKind; ///< 0x8
    u8 unka[14]; ///< 0xA
    s64 unk18; ///< 0x18
    u8 unk20[91]; ///< 0x20
    u8 drawMask; ///< 0x7B
    f32 alpha; ///< 0x7C
    u8 unk80[44]; ///< 0x80
    u8 flags; ///< 0xAC
    u8 unkad[3]; ///< 0xAD
    s16 expression; ///< 0xB0
    u8 unkb2[18]; ///< 0xB2
    u8 hasMain; ///< 0xC4
    u8 unkc5[11]; ///< 0xC5
    s16 mainPart; ///< 0xD0
    u8 unkd2[258]; ///< 0xD2
    f32 posX; ///< 0x1D4
    f32 posY; ///< 0x1D8
    u8 unk1dc[2]; ///< 0x1DC
    u8 hasSub; ///< 0x1DE
    u8 unk1df[1]; ///< 0x1DF
    s16 subPart; ///< 0x1E0
    u8 unk1e2[2]; ///< 0x1E2
    f32 subPosX; ///< 0x1E4
    f32 subPosY; ///< 0x1E8
    u8 unk1ec[2492]; ///< 0x1EC
    u8 enabled; ///< 0xBA8
    u8 pad_ba9[7]; ///< 0xBA9
} itfBustupUnit;
SIZE_ASSERT(itfBustupUnit, 2992);
OFFSET_ASSERT(itfBustupUnit, state, 0);
OFFSET_ASSERT(itfBustupUnit, partIndex, 6);
OFFSET_ASSERT(itfBustupUnit, partKind, 8);
OFFSET_ASSERT(itfBustupUnit, unka, 10);
OFFSET_ASSERT(itfBustupUnit, unk18, 24);
OFFSET_ASSERT(itfBustupUnit, unk20, 32);
OFFSET_ASSERT(itfBustupUnit, drawMask, 123);
OFFSET_ASSERT(itfBustupUnit, alpha, 124);
OFFSET_ASSERT(itfBustupUnit, unk80, 128);
OFFSET_ASSERT(itfBustupUnit, flags, 172);
OFFSET_ASSERT(itfBustupUnit, unkad, 173);
OFFSET_ASSERT(itfBustupUnit, expression, 176);
OFFSET_ASSERT(itfBustupUnit, unkb2, 178);
OFFSET_ASSERT(itfBustupUnit, hasMain, 196);
OFFSET_ASSERT(itfBustupUnit, unkc5, 197);
OFFSET_ASSERT(itfBustupUnit, mainPart, 208);
OFFSET_ASSERT(itfBustupUnit, unkd2, 210);
OFFSET_ASSERT(itfBustupUnit, posX, 468);
OFFSET_ASSERT(itfBustupUnit, posY, 472);
OFFSET_ASSERT(itfBustupUnit, unk1dc, 476);
OFFSET_ASSERT(itfBustupUnit, hasSub, 478);
OFFSET_ASSERT(itfBustupUnit, unk1df, 479);
OFFSET_ASSERT(itfBustupUnit, subPart, 480);
OFFSET_ASSERT(itfBustupUnit, unk1e2, 482);
OFFSET_ASSERT(itfBustupUnit, subPosX, 484);
OFFSET_ASSERT(itfBustupUnit, subPosY, 488);
OFFSET_ASSERT(itfBustupUnit, unk1ec, 492);
OFFSET_ASSERT(itfBustupUnit, enabled, 2984);

/// Size 0x8.
typedef struct itfMsgSlotParam_tag
{
    s32 slotId; ///< 0x0
    s32 state; ///< 0x4
} itfMsgSlotParam;
SIZE_ASSERT(itfMsgSlotParam, 8);
OFFSET_ASSERT(itfMsgSlotParam, slotId, 0);
OFFSET_ASSERT(itfMsgSlotParam, state, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclBankManagerInitialize(void);
s64 fldBustupInitReadTaskStart(gfdTask *a1);
s64 fldBustupInitReadTaskUpdate(void) HIDDEN;
void fclBankManagerNop(void) HIDDEN;
s64 fclBankManagerStartLipAnim(gfdTask *a0, u32 a1, s32 a2, f32 a3);
s64 fclBankManagerLipAnimUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 fclBankManagerTaskDestroy(gfdTask *a0) HIDDEN;
s64 fclBankManagerStopLipAnim(gfdTask *task);
s64 fclBankManagerResetData(void);
s64 fclBankManagerDraw(f32 scale);
void fclBankManagerSetInitData(s64 a0, s32 a1);
void fclBankManagerSetInitBuffer(s64 a0, s32 a1);
void fclBankManagerSetStateFinish(s64 a0);
s32 fclBankManagerLoadBustup(s64 unitId, s64 charaId, s64 costumeId, s64 variant, s64 mode);
void itfBustupInitParam(s64 a1);
void itfBustupInitDefaultParam(s64 a1);
bool fclBankManagerIsSlotLoaded(s64 slot);
void fclBankManagerSetSlotAlpha(s64 a0, char a1);
s64 fclBankManagerSetLipState(s64 unitId, s64 state);
void fclBankManagerQueueSlot(s64 a0);
void itfBustupSetStateReady(s64 a0);
fclBankManagerPos *fclBankManagerGetSlotPos(s64 a1);
bool itfBustupIsStateReady(u16 slot);
void fclBankManagerGetSlotLayout(s64 a0, s16 *a1, s16 *a2, s16 *a3);
s64 itfMsgSetSlotParam(u16 a0, itfMsgSlotParam *a1);
void fclBankManagerClearSlotFlag(s64 a0);
void fclBankManagerSetSlotFlag(s64 a0);
s64 itfBustupDrawTask(void) HIDDEN;
void itfBustupEffectUpdate(itfBustupEffect *a0, long double a1);
void itfBustupDrawFrame(itfBustupUnit *a0, u32 a1, u32 a2, long double a3, long double a4, f32 a5);
void itfBustupDrawUnit(void *a0, u32 a1, u32 a2, f32 a3, f32 a4, f32 a5);
void itfBustupDrawPart(itfBustupUnit *pUnit, u32 partIndex, s32 color, u32 prio, f32 x, f32 y, f32 alphaScale);
void itfBustupEffectInitParticle(s32 *a0, s16 a1, s16 a2, f32 a3);
void itfBustupEffectDrawTriangles(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void itfBustupEffectInitParamList(s64 a1);
gfdTask *itfBustupLogAddCount(s16 a1, s16 a2, s16 a3);
s64 fclBankManagerCreateData(void);
s64 fldBustupParamReadRequest(void);
s32 fldBustupParamReadCheck(void);
s64 fldBustupParamSetup(void);
s64 fldBustupEyePlayParamSetup(void);
s64 fclBankManagerFindBustupEntry(s64 a1, s64 a2, s64 a3);
s64 fclBankManagerFindEntryById(s64 a1);
s32 frFontBustupGetFlags(s64 a1, s64 a2);
s64 fclBankManagerStartTask(void);
s64 fclBankManagerDrawQuiet(f32 a1) HIDDEN;
char *itfBustupReleaseTaskStart(s64 a0, void *a1, u64 *a2, s32 a3);
s64 itfBustupReleaseUpdate(gfdTask *a0) HIDDEN;
s64 itfBustupReleaseFree(gfdTask *a0) HIDDEN;
extern u64 itfBustupTexTable[4] HIDDEN;
extern s16 FCL_BANK_MANAGER_FRAME_TABLE[24] HIDDEN;
extern u32 itfBustupMainPartIndexTable[3] HIDDEN;
extern u32 itfBustupSubPartIndexTable[3] HIDDEN;
extern itfBustupEffectParam_t itfBustupEffectParam HIDDEN;
extern const char *itfBustupPartEntryTable[7] HIDDEN;
extern u16 fclBankManagerSlots[6000] HIDDEN;
extern f32 fclBankManagerDrawScale HIDDEN;
extern s32 fclBankManagerLayoutCount HIDDEN;
extern s32 fclBankManagerInitCount HIDDEN;
extern u64 fclBankManagerQueue HIDDEN;
extern void *fclBankManagerLayoutTable HIDDEN;
extern void *fclBankManagerInitBuffer HIDDEN;
extern void *itfBustupResolveFunc HIDDEN;
extern fldBustupParamData *fldBustupParams HIDDEN;
#ifdef __cplusplus
}
#endif
