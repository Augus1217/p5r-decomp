#pragma once

#include "types.h"
#include "forward.h"

struct btlTweenValue_tag
{
    s32 active;
    u8 unk4[24];
    f32 value;
};
SIZE_ASSERT(btlTweenValue_tag, 32);
OFFSET_ASSERT(btlTweenValue_tag, active, 0);
OFFSET_ASSERT(btlTweenValue_tag, unk4, 4);
OFFSET_ASSERT(btlTweenValue_tag, value, 28);

struct cmpFadeAnim_tag
{
    s64 dims;
    u8 mode;
    u8 unk9[3];
    u8 pad_c[4];
    s64 unkc;
    u8 unk14[12];
    s32 frameCount;
    s32 frameIndex;
    u8 pad_2c[4];
    s64 pKeyTable;
    s64 unk30;
};
SIZE_ASSERT(cmpFadeAnim_tag, 64);
OFFSET_ASSERT(cmpFadeAnim_tag, dims, 0);
OFFSET_ASSERT(cmpFadeAnim_tag, mode, 8);
OFFSET_ASSERT(cmpFadeAnim_tag, unk9, 9);
OFFSET_ASSERT(cmpFadeAnim_tag, unkc, 16);
OFFSET_ASSERT(cmpFadeAnim_tag, unk14, 24);
OFFSET_ASSERT(cmpFadeAnim_tag, frameCount, 36);
OFFSET_ASSERT(cmpFadeAnim_tag, frameIndex, 40);
OFFSET_ASSERT(cmpFadeAnim_tag, pKeyTable, 48);
OFFSET_ASSERT(cmpFadeAnim_tag, unk30, 56);

struct cmpFadeKeyTable_tag
{
    u8 unk0[4];
    s32 keyCount;
    s64 pKeys;
};
SIZE_ASSERT(cmpFadeKeyTable_tag, 16);
OFFSET_ASSERT(cmpFadeKeyTable_tag, unk0, 0);
OFFSET_ASSERT(cmpFadeKeyTable_tag, keyCount, 4);
OFFSET_ASSERT(cmpFadeKeyTable_tag, pKeys, 8);

struct fldFadeParam_tag
{
    s32 enable;
    s32 count;
    s64 pParam;
};
SIZE_ASSERT(fldFadeParam_tag, 16);
OFFSET_ASSERT(fldFadeParam_tag, enable, 0);
OFFSET_ASSERT(fldFadeParam_tag, count, 4);
OFFSET_ASSERT(fldFadeParam_tag, pParam, 8);

struct fldFadeTarget_tag
{
    s32 tableType;
    s32 tableKey;
    u8 unk8[8];
};
SIZE_ASSERT(fldFadeTarget_tag, 16);
OFFSET_ASSERT(fldFadeTarget_tag, tableType, 0);
OFFSET_ASSERT(fldFadeTarget_tag, tableKey, 4);
OFFSET_ASSERT(fldFadeTarget_tag, unk8, 8);

struct fldMissionAcceFade_tag
{
    u8 unk0[8];
    u8 enabled;
    u8 unk9[23];
    s32 level;
    u8 unk24[12];
    s64 order;
};
SIZE_ASSERT(fldMissionAcceFade_tag, 56);
OFFSET_ASSERT(fldMissionAcceFade_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceFade_tag, enabled, 8);
OFFSET_ASSERT(fldMissionAcceFade_tag, unk9, 9);
OFFSET_ASSERT(fldMissionAcceFade_tag, level, 32);
OFFSET_ASSERT(fldMissionAcceFade_tag, unk24, 36);
OFFSET_ASSERT(fldMissionAcceFade_tag, order, 48);

struct fldMissionAcceOrder_tag
{
    u8 unk0[4];
    s32 keyIndex;
    s64 pKeys;
};
SIZE_ASSERT(fldMissionAcceOrder_tag, 16);
OFFSET_ASSERT(fldMissionAcceOrder_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceOrder_tag, keyIndex, 4);
OFFSET_ASSERT(fldMissionAcceOrder_tag, pKeys, 8);

struct fldMissionAcceSlide_tag
{
    s32 mode;
    s32 phase;
    u8 unk8[4];
    f32 duration;
    f32 timer;
    u8 unk14[12];
    f32 slidePos;
    u8 unk24[12];
    s64 pOrder;
};
SIZE_ASSERT(fldMissionAcceSlide_tag, 56);
OFFSET_ASSERT(fldMissionAcceSlide_tag, mode, 0);
OFFSET_ASSERT(fldMissionAcceSlide_tag, phase, 4);
OFFSET_ASSERT(fldMissionAcceSlide_tag, unk8, 8);
OFFSET_ASSERT(fldMissionAcceSlide_tag, duration, 12);
OFFSET_ASSERT(fldMissionAcceSlide_tag, timer, 16);
OFFSET_ASSERT(fldMissionAcceSlide_tag, unk14, 20);
OFFSET_ASSERT(fldMissionAcceSlide_tag, slidePos, 32);
OFFSET_ASSERT(fldMissionAcceSlide_tag, unk24, 36);
OFFSET_ASSERT(fldMissionAcceSlide_tag, pOrder, 48);

struct fldMissionAcceTween_tag
{
    s32 state;
    u8 unk4[4];
    s32 phase;
    u8 unkc[1];
    u8 isActive;
    u8 unke[6];
    f32 tweenTime;
    u8 unk18[44];
    s32 keyBase;
    s32 keyCFirst;
    s32 keyFirst;
    s32 keyCSecond;
    s32 keySecond;
    s32 keyCThird;
    s32 keyThird;
    s32 keyCFourth;
    s32 keyFourth;
    s32 keyCFifth;
    s32 keyFifth;
    s32 keyCSixth;
    s32 keySixth;
    s32 keySeventh;
    u8 unk7c[4];
    s32 keyPos;
    s32 keyIndex;
    s64 pKeys;
};
SIZE_ASSERT(fldMissionAcceTween_tag, 144);
OFFSET_ASSERT(fldMissionAcceTween_tag, state, 0);
OFFSET_ASSERT(fldMissionAcceTween_tag, unk4, 4);
OFFSET_ASSERT(fldMissionAcceTween_tag, phase, 8);
OFFSET_ASSERT(fldMissionAcceTween_tag, unkc, 12);
OFFSET_ASSERT(fldMissionAcceTween_tag, isActive, 13);
OFFSET_ASSERT(fldMissionAcceTween_tag, unke, 14);
OFFSET_ASSERT(fldMissionAcceTween_tag, tweenTime, 20);
OFFSET_ASSERT(fldMissionAcceTween_tag, unk18, 24);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyBase, 68);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyCFirst, 72);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyFirst, 76);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyCSecond, 80);
OFFSET_ASSERT(fldMissionAcceTween_tag, keySecond, 84);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyCThird, 88);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyThird, 92);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyCFourth, 96);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyFourth, 100);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyCFifth, 104);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyFifth, 108);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyCSixth, 112);
OFFSET_ASSERT(fldMissionAcceTween_tag, keySixth, 116);
OFFSET_ASSERT(fldMissionAcceTween_tag, keySeventh, 120);
OFFSET_ASSERT(fldMissionAcceTween_tag, unk7c, 124);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyPos, 128);
OFFSET_ASSERT(fldMissionAcceTween_tag, keyIndex, 132);
OFFSET_ASSERT(fldMissionAcceTween_tag, pKeys, 136);

struct fldTweenRecord_tag
{
    s32 state;
    u8 unk4[8];
    s16 count;
    u8 unke[2];
    s64 pNext;
    s64 pPrev;
    s64 pData;
    u8 unk28[24];
    s32 param;
    u8 pad_44[4];
};
SIZE_ASSERT(fldTweenRecord_tag, 72);
OFFSET_ASSERT(fldTweenRecord_tag, state, 0);
OFFSET_ASSERT(fldTweenRecord_tag, unk4, 4);
OFFSET_ASSERT(fldTweenRecord_tag, count, 12);
OFFSET_ASSERT(fldTweenRecord_tag, unke, 14);
OFFSET_ASSERT(fldTweenRecord_tag, pNext, 16);
OFFSET_ASSERT(fldTweenRecord_tag, pPrev, 24);
OFFSET_ASSERT(fldTweenRecord_tag, pData, 32);
OFFSET_ASSERT(fldTweenRecord_tag, unk28, 40);
OFFSET_ASSERT(fldTweenRecord_tag, param, 64);

struct gameTweenValue_tag
{
    s32 kind;
    u8 pad_4[4];
    s64 flags;
    s16 count;
    u8 unke[2];
    u8 pad_14[4];
    s64 pTarget;
    s64 valueXY;
    u8 unk20[16];
    s64 timeLeft;
    s64 easeId;
    s32 unk40;
    u8 pad_4c[4];
};
SIZE_ASSERT(gameTweenValue_tag, 80);
OFFSET_ASSERT(gameTweenValue_tag, kind, 0);
OFFSET_ASSERT(gameTweenValue_tag, flags, 8);
OFFSET_ASSERT(gameTweenValue_tag, count, 16);
OFFSET_ASSERT(gameTweenValue_tag, unke, 18);
OFFSET_ASSERT(gameTweenValue_tag, pTarget, 24);
OFFSET_ASSERT(gameTweenValue_tag, valueXY, 32);
OFFSET_ASSERT(gameTweenValue_tag, unk20, 40);
OFFSET_ASSERT(gameTweenValue_tag, timeLeft, 56);
OFFSET_ASSERT(gameTweenValue_tag, easeId, 64);
OFFSET_ASSERT(gameTweenValue_tag, unk40, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldMissionAcceFadeInit(fldMissionAcceFade_tag *a0, fldMissionAcceOrder_tag *a1, s32 a2);
void cmpFadeAnimInit(cmpFadeAnim_tag *a0, cmpFadeKeyTable_tag *a1, s32 a2);
void fldMissionAcceFadeReset(fldMissionAcceFade_tag *a0, s32 a1);
void fldMissionAcceSlideUpdate(fldMissionAcceSlide_tag *a0, f32 a1);
s64 fldTimeToFrame30(f32 a1);
void fldSplineKeySample(fldFadeParam_tag *a0, s32 a1, fldFadeTarget_tag *a2, char *a3);
s64 fldMissionAcceFadeFindKey(fldMissionAcceFade_tag *a0, s32 a1, char *a2);
s64 fldMissionAcceOrderFindKey(fldMissionAcceOrder_tag *a0, s32 a1, char *a2);
bool fldMissionAcceSlideIsEnd(fldMissionAcceSlide_tag *a0);
bool fldMissionAcceSlideIsStart(fldMissionAcceSlide_tag *a0);
void fldTweenResetAll(fldMissionAcceTween_tag *a0);
void royalAwardUpdate(gameTweenValue_tag *a0, f32 a1);
void fldTweenRecordCopy(fldTweenRecord_tag *a0, u32 *a1);
s64 cmpTweenInit(fldMissionAcceTween_tag *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void fldMissionAcceTweenInit(fldMissionAcceTween_tag *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5);
void btlMissionAcceTweenUpdate(fldMissionAcceTween_tag *a1, f32 a1_);
void btlLerpVec2(btlPointF_tag *a1, btlPointF_tag *a1_, btlPointF_tag *a3, f32 a4);
bool btlMenuIsStateSelect(s32 *a1);
bool btlMenuIsStateConfirm(s32 *a1);
bool btlMenuIsStateIdle(s32 *a1);
f32 btlGetActiveValue(btlTweenValue_tag *a0);
s64 btlWrapIndex(s64 a1, s64 a1_, s64 a3);
f32 *fldTimeAccumulate(f32 *result, f32 delta);
#ifdef __cplusplus
}
#endif
