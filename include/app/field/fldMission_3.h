#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct btlTweenValue_tag
{
    s32 active; ///< 0x0
    u8 unk4[24]; ///< 0x4
    f32 value; ///< 0x1C
} btlTweenValue;
SIZE_ASSERT(btlTweenValue, 32);
OFFSET_ASSERT(btlTweenValue, active, 0);
OFFSET_ASSERT(btlTweenValue, unk4, 4);
OFFSET_ASSERT(btlTweenValue, value, 28);

/// Size 0x40.
typedef struct cmpFadeAnim_tag
{
    s64 dims; ///< 0x0
    u8 mode; ///< 0x8
    u8 unk9[3]; ///< 0x9
    u8 pad_c[4]; ///< 0xC
    s64 unkc; ///< 0x10
    u8 unk14[8]; ///< 0x18
    s32 startFrame; ///< 0x20
    s32 frameCount; ///< 0x24
    s32 frameIndex; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 pKeyTable; ///< 0x30
    s64 unk30; ///< 0x38
} cmpFadeAnim;
SIZE_ASSERT(cmpFadeAnim, 64);
OFFSET_ASSERT(cmpFadeAnim, dims, 0);
OFFSET_ASSERT(cmpFadeAnim, mode, 8);
OFFSET_ASSERT(cmpFadeAnim, unk9, 9);
OFFSET_ASSERT(cmpFadeAnim, unkc, 16);
OFFSET_ASSERT(cmpFadeAnim, unk14, 24);
OFFSET_ASSERT(cmpFadeAnim, startFrame, 32);
OFFSET_ASSERT(cmpFadeAnim, frameCount, 36);
OFFSET_ASSERT(cmpFadeAnim, frameIndex, 40);
OFFSET_ASSERT(cmpFadeAnim, pKeyTable, 48);
OFFSET_ASSERT(cmpFadeAnim, unk30, 56);

/// Size 0xC.
typedef struct cmpFadeKeyFrame_tag
{
    u8 unk0[4]; ///< 0x0
    s32 startFrame; ///< 0x4
    s32 endFrame; ///< 0x8
} cmpFadeKeyFrame;
SIZE_ASSERT(cmpFadeKeyFrame, 12);
OFFSET_ASSERT(cmpFadeKeyFrame, unk0, 0);
OFFSET_ASSERT(cmpFadeKeyFrame, startFrame, 4);
OFFSET_ASSERT(cmpFadeKeyFrame, endFrame, 8);

/// Size 0x10.
typedef struct cmpFadeKeyTable_tag
{
    u8 unk0[4]; ///< 0x0
    s32 keyCount; ///< 0x4
    cmpFadeKeyFrame *pKeys; ///< 0x8
} cmpFadeKeyTable;
SIZE_ASSERT(cmpFadeKeyTable, 16);
OFFSET_ASSERT(cmpFadeKeyTable, unk0, 0);
OFFSET_ASSERT(cmpFadeKeyTable, keyCount, 4);
OFFSET_ASSERT(cmpFadeKeyTable, pKeys, 8);

/// Size 0x10.
typedef struct fldFadeParam_tag
{
    s32 enable; ///< 0x0
    s32 count; ///< 0x4
    s64 pParam; ///< 0x8
} fldFadeParam;
SIZE_ASSERT(fldFadeParam, 16);
OFFSET_ASSERT(fldFadeParam, enable, 0);
OFFSET_ASSERT(fldFadeParam, count, 4);
OFFSET_ASSERT(fldFadeParam, pParam, 8);

/// Size 0x10.
typedef struct fldFadeTarget_tag
{
    s32 tableType; ///< 0x0
    s32 tableKey; ///< 0x4
    f32 fadeValue; ///< 0x8
    f32 fadeTarget; ///< 0xC
} fldFadeTarget;
SIZE_ASSERT(fldFadeTarget, 16);
OFFSET_ASSERT(fldFadeTarget, tableType, 0);
OFFSET_ASSERT(fldFadeTarget, tableKey, 4);
OFFSET_ASSERT(fldFadeTarget, fadeValue, 8);
OFFSET_ASSERT(fldFadeTarget, fadeTarget, 12);

/// Size 0x38.
typedef struct fldMissionAcceFade_tag
{
    s64 phase; ///< 0x0
    u8 enabled; ///< 0x8
    u8 unk9[3]; ///< 0x9
    f32 fadeTime; ///< 0xC
    s32 fadeState; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 level; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s64 order; ///< 0x30
} fldMissionAcceFade;
SIZE_ASSERT(fldMissionAcceFade, 56);
OFFSET_ASSERT(fldMissionAcceFade, phase, 0);
OFFSET_ASSERT(fldMissionAcceFade, enabled, 8);
OFFSET_ASSERT(fldMissionAcceFade, unk9, 9);
OFFSET_ASSERT(fldMissionAcceFade, fadeTime, 12);
OFFSET_ASSERT(fldMissionAcceFade, fadeState, 16);
OFFSET_ASSERT(fldMissionAcceFade, unk14, 20);
OFFSET_ASSERT(fldMissionAcceFade, level, 32);
OFFSET_ASSERT(fldMissionAcceFade, unk24, 36);
OFFSET_ASSERT(fldMissionAcceFade, order, 48);

/// Size 0x10.
typedef struct fldMissionAcceOrder_tag
{
    u8 unk0[4]; ///< 0x0
    s32 keyIndex; ///< 0x4
    s64 pKeys; ///< 0x8
} fldMissionAcceOrder;
SIZE_ASSERT(fldMissionAcceOrder, 16);
OFFSET_ASSERT(fldMissionAcceOrder, unk0, 0);
OFFSET_ASSERT(fldMissionAcceOrder, keyIndex, 4);
OFFSET_ASSERT(fldMissionAcceOrder, pKeys, 8);

/// Size 0x38.
typedef struct fldMissionAcceSlide_tag
{
    s32 mode; ///< 0x0
    s32 phase; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 duration; ///< 0xC
    f32 timer; ///< 0x10
    u8 unk14[12]; ///< 0x14
    f32 slidePos; ///< 0x20
    u8 unk24[12]; ///< 0x24
    fldMissionAcceOrder *pOrder; ///< 0x30
} fldMissionAcceSlide;
SIZE_ASSERT(fldMissionAcceSlide, 56);
OFFSET_ASSERT(fldMissionAcceSlide, mode, 0);
OFFSET_ASSERT(fldMissionAcceSlide, phase, 4);
OFFSET_ASSERT(fldMissionAcceSlide, unk8, 8);
OFFSET_ASSERT(fldMissionAcceSlide, duration, 12);
OFFSET_ASSERT(fldMissionAcceSlide, timer, 16);
OFFSET_ASSERT(fldMissionAcceSlide, unk14, 20);
OFFSET_ASSERT(fldMissionAcceSlide, slidePos, 32);
OFFSET_ASSERT(fldMissionAcceSlide, unk24, 36);
OFFSET_ASSERT(fldMissionAcceSlide, pOrder, 48);

/// Size 0x90.
typedef struct fldMissionAcceTween_tag
{
    s32 state; ///< 0x0
    s32 stepNo; ///< 0x4
    s32 phase; ///< 0x8
    s8 isReversed; ///< 0xC
    u8 isActive; ///< 0xD
    u8 unke[2]; ///< 0xE
    f32 tweenDur; ///< 0x10
    f32 tweenTime; ///< 0x14
    f32 tweenElapsed; ///< 0x18
    f32 easeT; ///< 0x1C
    f32 startX; ///< 0x20
    f32 endX; ///< 0x24
    f32 curX; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 startY; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 endY; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 curY; ///< 0x40
    s32 keyBase; ///< 0x44
    s32 keyCFirst; ///< 0x48
    s32 keyFirst; ///< 0x4C
    s32 keyCSecond; ///< 0x50
    s32 keySecond; ///< 0x54
    s32 keyCThird; ///< 0x58
    s32 keyThird; ///< 0x5C
    s32 keyCFourth; ///< 0x60
    s32 keyFourth; ///< 0x64
    s32 keyCFifth; ///< 0x68
    s32 keyFifth; ///< 0x6C
    s32 keyCSixth; ///< 0x70
    s32 keySixth; ///< 0x74
    s32 keySeventh; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 keyPos; ///< 0x80
    s32 keyIndex; ///< 0x84
    s64 pKeys; ///< 0x88
} fldMissionAcceTween;
SIZE_ASSERT(fldMissionAcceTween, 144);
OFFSET_ASSERT(fldMissionAcceTween, state, 0);
OFFSET_ASSERT(fldMissionAcceTween, stepNo, 4);
OFFSET_ASSERT(fldMissionAcceTween, phase, 8);
OFFSET_ASSERT(fldMissionAcceTween, isReversed, 12);
OFFSET_ASSERT(fldMissionAcceTween, isActive, 13);
OFFSET_ASSERT(fldMissionAcceTween, unke, 14);
OFFSET_ASSERT(fldMissionAcceTween, tweenDur, 16);
OFFSET_ASSERT(fldMissionAcceTween, tweenTime, 20);
OFFSET_ASSERT(fldMissionAcceTween, tweenElapsed, 24);
OFFSET_ASSERT(fldMissionAcceTween, easeT, 28);
OFFSET_ASSERT(fldMissionAcceTween, startX, 32);
OFFSET_ASSERT(fldMissionAcceTween, endX, 36);
OFFSET_ASSERT(fldMissionAcceTween, curX, 40);
OFFSET_ASSERT(fldMissionAcceTween, unk2c, 44);
OFFSET_ASSERT(fldMissionAcceTween, startY, 48);
OFFSET_ASSERT(fldMissionAcceTween, unk34, 52);
OFFSET_ASSERT(fldMissionAcceTween, endY, 56);
OFFSET_ASSERT(fldMissionAcceTween, unk3c, 60);
OFFSET_ASSERT(fldMissionAcceTween, curY, 64);
OFFSET_ASSERT(fldMissionAcceTween, keyBase, 68);
OFFSET_ASSERT(fldMissionAcceTween, keyCFirst, 72);
OFFSET_ASSERT(fldMissionAcceTween, keyFirst, 76);
OFFSET_ASSERT(fldMissionAcceTween, keyCSecond, 80);
OFFSET_ASSERT(fldMissionAcceTween, keySecond, 84);
OFFSET_ASSERT(fldMissionAcceTween, keyCThird, 88);
OFFSET_ASSERT(fldMissionAcceTween, keyThird, 92);
OFFSET_ASSERT(fldMissionAcceTween, keyCFourth, 96);
OFFSET_ASSERT(fldMissionAcceTween, keyFourth, 100);
OFFSET_ASSERT(fldMissionAcceTween, keyCFifth, 104);
OFFSET_ASSERT(fldMissionAcceTween, keyFifth, 108);
OFFSET_ASSERT(fldMissionAcceTween, keyCSixth, 112);
OFFSET_ASSERT(fldMissionAcceTween, keySixth, 116);
OFFSET_ASSERT(fldMissionAcceTween, keySeventh, 120);
OFFSET_ASSERT(fldMissionAcceTween, unk7c, 124);
OFFSET_ASSERT(fldMissionAcceTween, keyPos, 128);
OFFSET_ASSERT(fldMissionAcceTween, keyIndex, 132);
OFFSET_ASSERT(fldMissionAcceTween, pKeys, 136);

/// Size 0x48.
typedef struct fldTweenRecord_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 isActive; ///< 0x8
    s16 count; ///< 0xC
    u8 unke[2]; ///< 0xE
    s64 pNext; ///< 0x10
    s64 pPrev; ///< 0x18
    s64 pData; ///< 0x20
    u8 unk28[4]; ///< 0x28
    s32 valA; ///< 0x2C
    s32 valB; ///< 0x30
    s32 valC; ///< 0x34
    s32 valD; ///< 0x38
    s32 valE; ///< 0x3C
    s32 param; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} fldTweenRecord;
SIZE_ASSERT(fldTweenRecord, 72);
OFFSET_ASSERT(fldTweenRecord, state, 0);
OFFSET_ASSERT(fldTweenRecord, unk4, 4);
OFFSET_ASSERT(fldTweenRecord, isActive, 8);
OFFSET_ASSERT(fldTweenRecord, count, 12);
OFFSET_ASSERT(fldTweenRecord, unke, 14);
OFFSET_ASSERT(fldTweenRecord, pNext, 16);
OFFSET_ASSERT(fldTweenRecord, pPrev, 24);
OFFSET_ASSERT(fldTweenRecord, pData, 32);
OFFSET_ASSERT(fldTweenRecord, unk28, 40);
OFFSET_ASSERT(fldTweenRecord, valA, 44);
OFFSET_ASSERT(fldTweenRecord, valB, 48);
OFFSET_ASSERT(fldTweenRecord, valC, 52);
OFFSET_ASSERT(fldTweenRecord, valD, 56);
OFFSET_ASSERT(fldTweenRecord, valE, 60);
OFFSET_ASSERT(fldTweenRecord, param, 64);

/// Size 0x50.
typedef struct gameTweenValue_tag
{
    s32 kind; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s16 count; ///< 0xC
    u8 unke[2]; ///< 0xE
    s64 pTarget; ///< 0x10
    u8 unk18[8]; ///< 0x18
    f32 valueXY[2]; ///< 0x20
    f32 value; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pCallback; ///< 0x30
    s64 timeLeft; ///< 0x38
    s32 easeId; ///< 0x40
    u8 unk44[12]; ///< 0x44
} gameTweenValue;
SIZE_ASSERT(gameTweenValue, 80);
OFFSET_ASSERT(gameTweenValue, kind, 0);
OFFSET_ASSERT(gameTweenValue, unk4, 4);
OFFSET_ASSERT(gameTweenValue, count, 12);
OFFSET_ASSERT(gameTweenValue, unke, 14);
OFFSET_ASSERT(gameTweenValue, pTarget, 16);
OFFSET_ASSERT(gameTweenValue, unk18, 24);
OFFSET_ASSERT(gameTweenValue, valueXY, 32);
OFFSET_ASSERT(gameTweenValue, value, 40);
OFFSET_ASSERT(gameTweenValue, unk2c, 44);
OFFSET_ASSERT(gameTweenValue, pCallback, 48);
OFFSET_ASSERT(gameTweenValue, timeLeft, 56);
OFFSET_ASSERT(gameTweenValue, easeId, 64);
OFFSET_ASSERT(gameTweenValue, unk44, 68);

#ifdef __cplusplus
extern "C" {
#endif
void fldMissionAcceFadeInit(fldMissionAcceFade *pFade, fldMissionAcceOrder *pOrder, s32 bLast);
void cmpFadeAnimInit(cmpFadeAnim *pAnim, cmpFadeKeyTable *pTable, s32 bLast);
void fldMissionAcceFadeReset(fldMissionAcceFade *pFade, s32 frames);
void fldMissionAcceSlideUpdate(fldMissionAcceSlide *pSlide, f32 dt);
s32 fldTimeToFrame30(f32 time);
void fldSplineKeySample(fldFadeParam *a0, s32 a1, fldFadeTarget *a2, char *a3);
s64 fldMissionAcceFadeFindKey(fldMissionAcceFade *a0, s32 a1, char *a2);
f32 fldMissionAcceOrderFindKey(fldMissionAcceOrder *pOrder, s32 frame, char *pFound);
bool fldMissionAcceSlideIsEnd(fldMissionAcceSlide *pSlide);
bool fldMissionAcceSlideIsStart(fldMissionAcceSlide *pSlide);
void fldTweenResetAll(fldMissionAcceTween *pTween);
void royalAwardUpdate(gameTweenValue *pTween, f32 initValue);
void fldTweenRecordCopy(fldTweenRecord *pRecord, u32 *pValues);
s64 cmpTweenInit(fldMissionAcceTween *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void fldMissionAcceTweenInit(fldMissionAcceTween *a0, s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5);
void btlMissionAcceTweenUpdate(fldMissionAcceTween *a1, f32 a2);
void btlLerpVec2(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 t);
bool btlMenuIsStateSelect(s32 *pState);
bool btlMenuIsStateConfirm(s32 *pState);
bool btlMenuIsStateIdle(s32 *pState);
f32 btlGetActiveValue(btlTweenValue *pTween);
s64 btlWrapIndex(s64 a1, s64 a2, s64 a3);
f32 *fldTimeAccumulate(f32 *result, f32 delta);
extern f32 cmpTweenTimeOverrideTable[7] HIDDEN;
extern s32 cmpTweenKeyD0Time;
extern s32 cmpTweenKeyD0Value HIDDEN;
extern s32 cmpTweenKeyD1Time;
extern s32 cmpTweenKeyD1Value HIDDEN;
extern s32 cmpTweenKeyD2Time;
extern s32 cmpTweenKeyD2Value HIDDEN;
extern s32 cmpTweenKeyA0Time HIDDEN;
extern s32 cmpTweenKeyA0Value HIDDEN;
extern s32 cmpTweenKeyA1Time HIDDEN;
extern s32 cmpTweenKeyA1Value HIDDEN;
extern s32 cmpTweenKeyA2Time HIDDEN;
extern s32 cmpTweenKeyA2Value HIDDEN;
extern s32 cmpTweenKeyA3Time HIDDEN;
extern s32 cmpTweenKeyA3Value HIDDEN;
extern s32 cmpTweenKeyA4Time HIDDEN;
extern s32 cmpTweenKeyA4Value HIDDEN;
extern s32 cmpTweenKeyA5Time HIDDEN;
extern s32 cmpTweenKeyA5Value HIDDEN;
extern s32 cmpTweenKeyA6Time HIDDEN;
extern s32 cmpTweenKeyA6Value HIDDEN;
extern s32 cmpTweenKeyB0Time HIDDEN;
extern s32 cmpTweenKeyB0Value HIDDEN;
extern s32 cmpTweenKeyB1Time HIDDEN;
extern s32 cmpTweenKeyB1Value HIDDEN;
extern s32 cmpTweenKeyB2Time HIDDEN;
extern s32 cmpTweenKeyB2Value HIDDEN;
extern s32 cmpTweenKeyB3Time HIDDEN;
extern s32 cmpTweenKeyB3Value HIDDEN;
extern s32 cmpTweenKeyB4Time HIDDEN;
extern s32 cmpTweenKeyB4Value HIDDEN;
extern s32 cmpTweenKeyB5Time HIDDEN;
extern s32 cmpTweenKeyB5Value HIDDEN;
extern s32 cmpTweenKeyB6Time HIDDEN;
extern s32 cmpTweenKeyB6Value HIDDEN;
extern s32 cmpTweenKeyC0Time HIDDEN;
extern s32 cmpTweenKeyC0Value HIDDEN;
extern s32 cmpTweenKeyC1Time HIDDEN;
extern s32 cmpTweenKeyC1Value HIDDEN;
extern s32 cmpTweenKeyC2Time HIDDEN;
extern s32 cmpTweenKeyC2Value HIDDEN;
extern s32 cmpTweenKeyC3Time HIDDEN;
extern s32 cmpTweenKeyC3Value HIDDEN;
extern s32 cmpTweenKeyC4Time HIDDEN;
extern s32 cmpTweenKeyC4Value HIDDEN;
extern s32 cmpTweenKeyC5Time HIDDEN;
extern s32 cmpTweenKeyC5Value HIDDEN;
extern s32 cmpTweenKeyC6Time HIDDEN;
extern s32 cmpTweenKeyC6Value HIDDEN;
extern void *cmpTweenDestPosSetC HIDDEN;
extern void *cmpTweenDestPosSetA HIDDEN;
extern void *cmpTweenDestPosSetB HIDDEN;
#ifdef __cplusplus
}
#endif
