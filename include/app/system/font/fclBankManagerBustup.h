#pragma once

#include "types.h"
#include "forward.h"

struct fclBankManagerPos_tag
{
    u8 x[4];
    f32 y;
};
SIZE_ASSERT(fclBankManagerPos_tag, 8);
OFFSET_ASSERT(fclBankManagerPos_tag, x, 0);
OFFSET_ASSERT(fclBankManagerPos_tag, y, 4);

struct itfBustupEffect_tag
{
    u8 unk0[123];
    u8 lastIdx;
    u8 unk7c[72];
    u8 looped;
    u8 unkc5[3];
    f32 time;
    s32 curIdx;
    s16 frameNo;
    u8 unkd2[290];
    s32 count;
    s64 pParam;
    u8 unk200[8];
    s32 shown;
    u8 unk20c[4];
    f32 posX;
    f32 posY;
    s64 scale;
    s64 flags;
    s64 alphaScale;
    s64 colorScale;
    s64 pList;
    s64 pNext;
    u8 unk248[216];
    s16 ready;
    u8 unk322[2];
    f32 elapsed;
    f32 duration;
    u8 stateA;
    u8 unk32d[71];
    u8 stateB;
    u8 unk375[71];
    u8 stateC;
    u8 unk3bd[71];
    u8 stateD;
    u8 unk405[71];
    u8 stateE;
    u8 pad_44d[3];
};
SIZE_ASSERT(itfBustupEffect_tag, 1104);
OFFSET_ASSERT(itfBustupEffect_tag, unk0, 0);
OFFSET_ASSERT(itfBustupEffect_tag, lastIdx, 123);
OFFSET_ASSERT(itfBustupEffect_tag, unk7c, 124);
OFFSET_ASSERT(itfBustupEffect_tag, looped, 196);
OFFSET_ASSERT(itfBustupEffect_tag, unkc5, 197);
OFFSET_ASSERT(itfBustupEffect_tag, time, 200);
OFFSET_ASSERT(itfBustupEffect_tag, curIdx, 204);
OFFSET_ASSERT(itfBustupEffect_tag, frameNo, 208);
OFFSET_ASSERT(itfBustupEffect_tag, unkd2, 210);
OFFSET_ASSERT(itfBustupEffect_tag, count, 500);
OFFSET_ASSERT(itfBustupEffect_tag, pParam, 504);
OFFSET_ASSERT(itfBustupEffect_tag, unk200, 512);
OFFSET_ASSERT(itfBustupEffect_tag, shown, 520);
OFFSET_ASSERT(itfBustupEffect_tag, unk20c, 524);
OFFSET_ASSERT(itfBustupEffect_tag, posX, 528);
OFFSET_ASSERT(itfBustupEffect_tag, posY, 532);
OFFSET_ASSERT(itfBustupEffect_tag, scale, 536);
OFFSET_ASSERT(itfBustupEffect_tag, flags, 544);
OFFSET_ASSERT(itfBustupEffect_tag, alphaScale, 552);
OFFSET_ASSERT(itfBustupEffect_tag, colorScale, 560);
OFFSET_ASSERT(itfBustupEffect_tag, pList, 568);
OFFSET_ASSERT(itfBustupEffect_tag, pNext, 576);
OFFSET_ASSERT(itfBustupEffect_tag, unk248, 584);
OFFSET_ASSERT(itfBustupEffect_tag, ready, 800);
OFFSET_ASSERT(itfBustupEffect_tag, unk322, 802);
OFFSET_ASSERT(itfBustupEffect_tag, elapsed, 804);
OFFSET_ASSERT(itfBustupEffect_tag, duration, 808);
OFFSET_ASSERT(itfBustupEffect_tag, stateA, 812);
OFFSET_ASSERT(itfBustupEffect_tag, unk32d, 813);
OFFSET_ASSERT(itfBustupEffect_tag, stateB, 884);
OFFSET_ASSERT(itfBustupEffect_tag, unk375, 885);
OFFSET_ASSERT(itfBustupEffect_tag, stateC, 956);
OFFSET_ASSERT(itfBustupEffect_tag, unk3bd, 957);
OFFSET_ASSERT(itfBustupEffect_tag, stateD, 1028);
OFFSET_ASSERT(itfBustupEffect_tag, unk405, 1029);
OFFSET_ASSERT(itfBustupEffect_tag, stateE, 1100);

struct itfBustupUnit_tag
{
    u8 state[6];
    s16 partIndex;
    s16 partKind;
    u8 unka[14];
    s64 unk18;
    u8 unk20[91];
    u8 drawMask;
    f32 alpha;
    u8 unk80[44];
    u8 flags;
    u8 unkad[3];
    s16 expression;
    u8 unkb2[18];
    u8 hasMain;
    u8 unkc5[11];
    s16 mainPart;
    u8 unkd2[258];
    f32 posX;
    f32 posY;
    u8 unk1dc[2];
    u8 hasSub;
    u8 unk1df[1];
    s16 subPart;
    u8 unk1e2[2];
    f32 subPosX;
    f32 subPosY;
    u8 unk1ec[2492];
    u8 enabled;
    u8 pad_ba9[7];
};
SIZE_ASSERT(itfBustupUnit_tag, 2992);
OFFSET_ASSERT(itfBustupUnit_tag, state, 0);
OFFSET_ASSERT(itfBustupUnit_tag, partIndex, 6);
OFFSET_ASSERT(itfBustupUnit_tag, partKind, 8);
OFFSET_ASSERT(itfBustupUnit_tag, unka, 10);
OFFSET_ASSERT(itfBustupUnit_tag, unk18, 24);
OFFSET_ASSERT(itfBustupUnit_tag, unk20, 32);
OFFSET_ASSERT(itfBustupUnit_tag, drawMask, 123);
OFFSET_ASSERT(itfBustupUnit_tag, alpha, 124);
OFFSET_ASSERT(itfBustupUnit_tag, unk80, 128);
OFFSET_ASSERT(itfBustupUnit_tag, flags, 172);
OFFSET_ASSERT(itfBustupUnit_tag, unkad, 173);
OFFSET_ASSERT(itfBustupUnit_tag, expression, 176);
OFFSET_ASSERT(itfBustupUnit_tag, unkb2, 178);
OFFSET_ASSERT(itfBustupUnit_tag, hasMain, 196);
OFFSET_ASSERT(itfBustupUnit_tag, unkc5, 197);
OFFSET_ASSERT(itfBustupUnit_tag, mainPart, 208);
OFFSET_ASSERT(itfBustupUnit_tag, unkd2, 210);
OFFSET_ASSERT(itfBustupUnit_tag, posX, 468);
OFFSET_ASSERT(itfBustupUnit_tag, posY, 472);
OFFSET_ASSERT(itfBustupUnit_tag, unk1dc, 476);
OFFSET_ASSERT(itfBustupUnit_tag, hasSub, 478);
OFFSET_ASSERT(itfBustupUnit_tag, unk1df, 479);
OFFSET_ASSERT(itfBustupUnit_tag, subPart, 480);
OFFSET_ASSERT(itfBustupUnit_tag, unk1e2, 482);
OFFSET_ASSERT(itfBustupUnit_tag, subPosX, 484);
OFFSET_ASSERT(itfBustupUnit_tag, subPosY, 488);
OFFSET_ASSERT(itfBustupUnit_tag, unk1ec, 492);
OFFSET_ASSERT(itfBustupUnit_tag, enabled, 2984);

struct itfMsgSlotParam_tag
{
    s32 slotId;
    s32 state;
};
SIZE_ASSERT(itfMsgSlotParam_tag, 8);
OFFSET_ASSERT(itfMsgSlotParam_tag, slotId, 0);
OFFSET_ASSERT(itfMsgSlotParam_tag, state, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclBankManagerInitialize(void);
s64 fldBustupInitReadTaskStart(gfdTask_tag *a1);
s64 fldBustupInitReadTaskUpdate(void);
void fclBankManagerNop(void);
s64 fclBankManagerStartLipAnim(gfdTask_tag *a0, u32 a1, s32 a2, f32 a3);
s64 fclBankManagerLipAnimUpdate(gfdTask_tag *a0, f32 a1);
s64 fclBankManagerTaskDestroy(gfdTask_tag *a0);
s64 fclBankManagerStopLipAnim(gfdTask_tag *task);
s64 fclBankManagerResetData(void);
s64 fclBankManagerDraw(f32 scale);
void fclBankManagerSetInitData(s64 a0, s32 a1);
void fclBankManagerSetInitBuffer(s64 a0, s32 a1);
void fclBankManagerSetStateFinish(s64 a0);
s64 fclBankManagerLoadBustup(s64 unitId, s64 charaId, s64 costumeId, s64 variant, s64 mode);
void itfBustupInitParam(s64 a1);
void itfBustupInitDefaultParam(s64 a1);
bool fclBankManagerIsSlotLoaded(s64 slot);
void fclBankManagerSetSlotAlpha(s64 a0, char a1);
s64 fclBankManagerSetLipState(s64 unitId, s64 state);
void fclBankManagerQueueSlot(s64 a0);
void itfBustupSetStateReady(s64 a0);
fclBankManagerPos_tag *fclBankManagerGetSlotPos(s64 a1);
s64 itfBustupIsStateReady(s64 slot);
void fclBankManagerGetSlotLayout(s64 a0, s16 *a1, s16 *a2, s16 *a3);
s64 itfMsgSetSlotParam(u16 a0, itfMsgSlotParam_tag *a1);
void fclBankManagerClearSlotFlag(s64 a0);
void fclBankManagerSetSlotFlag(s64 a0);
s64 itfBustupDrawTask(void);
void itfBustupEffectUpdate(itfBustupEffect_tag *a0, long double a1);
void itfBustupDrawFrame(itfBustupUnit_tag *a0, u32 a1, u32 a2, long double a3, long double a4, f32 a5);
void itfBustupDrawUnit(void *a0, u32 a1, u32 a2, f32 a3, f32 a4, f32 a5);
void itfBustupDrawPart(itfBustupUnit_tag *a0, u32 a1, s32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
void itfBustupEffectInitParticle(s32 *a0, s16 a1, s16 a2, f32 a3);
void itfBustupEffectDrawTriangles(s64 a1, s64 a1_, f32 a3, f32 a4, f32 a5, f32 a6);
void itfBustupEffectInitParamList(s64 a1);
gfdTask_tag *itfBustupLogAddCount(s16 a1, s16 a1_, s16 a3);
s64 fclBankManagerCreateData(void);
s64 fldBustupParamReadRequest(void);
s64 fldBustupParamReadCheck(void);
s64 fldBustupParamSetup(void);
s64 fldBustupEyePlayParamSetup(void);
s64 fclBankManagerFindBustupEntry(s64 a1, s64 a1_, s64 a3);
s64 fclBankManagerFindEntryById(s64 a1);
s64 frFontBustupGetFlags(s64 a1, s64 a1_);
s64 fclBankManagerStartTask(void);
s64 fclBankManagerDrawQuiet(f32 a1);
char *itfBustupReleaseTaskStart(s64 a0, void *a1, u64 *a2, s32 a3);
s64 itfBustupReleaseUpdate(gfdTask_tag *a0);
s64 itfBustupReleaseFree(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
