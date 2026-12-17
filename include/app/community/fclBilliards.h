#pragma once

#include "types.h"
#include "forward.h"

struct cmmButtonDraw_tag
{
    s32 unk0;
    u8 unk4[4];
    s64 pSpr;
    s64 unk10;
    u8 unk18[24];
    s32 unk30;
    s32 unk34;
    u8 unk38[24];
    s32 unk50;
    s32 unk54;
    u8 unk58[24];
    s32 unk70;
    s32 unk74;
    u8 unk78[24];
    s32 unk90;
    s32 unk94;
    u8 unk98[52];
    f32 unkcc;
    u8 unkd0;
    u8 unkd1;
    u8 unkd2[2];
    f32 unkd4;
    f32 unkd8;
    u8 unkdc[8];
    f32 unke4;
    u8 unke8[4];
    f32 unkec;
    f32 unkf0;
    f32 rate;
    u8 unkf8[4];
    f32 rateTarget;
    f32 fade;
    u8 unk104[4];
    f32 fadeTarget;
    f32 slide;
    u8 unk110[4];
    f32 slideTarget;
    f32 lift;
    u8 unk11c[4];
    f32 liftTarget;
    f32 unk124;
    f32 unk128;
    f32 unk12c;
    u8 unk130[4];
    f32 unk134;
    f32 unk138;
    u8 enabled;
    u8 unk13d[3];
    f32 timer;
    u8 active;
    u8 unk145[3];
    s32 ofs;
    u8 visible;
    u8 pad_14d[3];
};
SIZE_ASSERT(cmmButtonDraw_tag, 336);
OFFSET_ASSERT(cmmButtonDraw_tag, unk0, 0);
OFFSET_ASSERT(cmmButtonDraw_tag, unk4, 4);
OFFSET_ASSERT(cmmButtonDraw_tag, pSpr, 8);
OFFSET_ASSERT(cmmButtonDraw_tag, unk10, 16);
OFFSET_ASSERT(cmmButtonDraw_tag, unk18, 24);
OFFSET_ASSERT(cmmButtonDraw_tag, unk30, 48);
OFFSET_ASSERT(cmmButtonDraw_tag, unk34, 52);
OFFSET_ASSERT(cmmButtonDraw_tag, unk38, 56);
OFFSET_ASSERT(cmmButtonDraw_tag, unk50, 80);
OFFSET_ASSERT(cmmButtonDraw_tag, unk54, 84);
OFFSET_ASSERT(cmmButtonDraw_tag, unk58, 88);
OFFSET_ASSERT(cmmButtonDraw_tag, unk70, 112);
OFFSET_ASSERT(cmmButtonDraw_tag, unk74, 116);
OFFSET_ASSERT(cmmButtonDraw_tag, unk78, 120);
OFFSET_ASSERT(cmmButtonDraw_tag, unk90, 144);
OFFSET_ASSERT(cmmButtonDraw_tag, unk94, 148);
OFFSET_ASSERT(cmmButtonDraw_tag, unk98, 152);
OFFSET_ASSERT(cmmButtonDraw_tag, unkcc, 204);
OFFSET_ASSERT(cmmButtonDraw_tag, unkd0, 208);
OFFSET_ASSERT(cmmButtonDraw_tag, unkd1, 209);
OFFSET_ASSERT(cmmButtonDraw_tag, unkd2, 210);
OFFSET_ASSERT(cmmButtonDraw_tag, unkd4, 212);
OFFSET_ASSERT(cmmButtonDraw_tag, unkd8, 216);
OFFSET_ASSERT(cmmButtonDraw_tag, unkdc, 220);
OFFSET_ASSERT(cmmButtonDraw_tag, unke4, 228);
OFFSET_ASSERT(cmmButtonDraw_tag, unke8, 232);
OFFSET_ASSERT(cmmButtonDraw_tag, unkec, 236);
OFFSET_ASSERT(cmmButtonDraw_tag, unkf0, 240);
OFFSET_ASSERT(cmmButtonDraw_tag, rate, 244);
OFFSET_ASSERT(cmmButtonDraw_tag, unkf8, 248);
OFFSET_ASSERT(cmmButtonDraw_tag, rateTarget, 252);
OFFSET_ASSERT(cmmButtonDraw_tag, fade, 256);
OFFSET_ASSERT(cmmButtonDraw_tag, unk104, 260);
OFFSET_ASSERT(cmmButtonDraw_tag, fadeTarget, 264);
OFFSET_ASSERT(cmmButtonDraw_tag, slide, 268);
OFFSET_ASSERT(cmmButtonDraw_tag, unk110, 272);
OFFSET_ASSERT(cmmButtonDraw_tag, slideTarget, 276);
OFFSET_ASSERT(cmmButtonDraw_tag, lift, 280);
OFFSET_ASSERT(cmmButtonDraw_tag, unk11c, 284);
OFFSET_ASSERT(cmmButtonDraw_tag, liftTarget, 288);
OFFSET_ASSERT(cmmButtonDraw_tag, unk124, 292);
OFFSET_ASSERT(cmmButtonDraw_tag, unk128, 296);
OFFSET_ASSERT(cmmButtonDraw_tag, unk12c, 300);
OFFSET_ASSERT(cmmButtonDraw_tag, unk130, 304);
OFFSET_ASSERT(cmmButtonDraw_tag, unk134, 308);
OFFSET_ASSERT(cmmButtonDraw_tag, unk138, 312);
OFFSET_ASSERT(cmmButtonDraw_tag, enabled, 316);
OFFSET_ASSERT(cmmButtonDraw_tag, unk13d, 317);
OFFSET_ASSERT(cmmButtonDraw_tag, timer, 320);
OFFSET_ASSERT(cmmButtonDraw_tag, active, 324);
OFFSET_ASSERT(cmmButtonDraw_tag, unk145, 325);
OFFSET_ASSERT(cmmButtonDraw_tag, ofs, 328);
OFFSET_ASSERT(cmmButtonDraw_tag, visible, 332);

struct cmmMinigameHud_tag
{
    s32 mode;
    u8 unk4[12];
    s32 displayValue;
    u8 unk14[12];
    s32 count;
    s32 limit;
    u8 unk28[36];
    s32 blinkTimer;
    s64 pSprWork;
    u8 unk58[4];
    s32 state;
};
SIZE_ASSERT(cmmMinigameHud_tag, 96);
OFFSET_ASSERT(cmmMinigameHud_tag, mode, 0);
OFFSET_ASSERT(cmmMinigameHud_tag, unk4, 4);
OFFSET_ASSERT(cmmMinigameHud_tag, displayValue, 16);
OFFSET_ASSERT(cmmMinigameHud_tag, unk14, 20);
OFFSET_ASSERT(cmmMinigameHud_tag, count, 32);
OFFSET_ASSERT(cmmMinigameHud_tag, limit, 36);
OFFSET_ASSERT(cmmMinigameHud_tag, unk28, 40);
OFFSET_ASSERT(cmmMinigameHud_tag, blinkTimer, 76);
OFFSET_ASSERT(cmmMinigameHud_tag, pSprWork, 80);
OFFSET_ASSERT(cmmMinigameHud_tag, unk58, 88);
OFFSET_ASSERT(cmmMinigameHud_tag, state, 92);

struct fclBilliardsTechRankWork_tag
{
    u8 unk0[4];
    f32 unk4;
    u8 unk8[184];
    f32 scale;
    f32 prevPos;
    f32 curPos;
    u8 unkcc[4];
    u8 enabled;
    u8 unkd1[1];
    u8 done;
    u8 unkd3[1];
    f32 timer;
    f32 phase;
    u8 unkdc[4];
    f32 period;
    f32 step;
    u8 unke8[20];
    f32 lastX;
    f32 posA;
    u8 unk104[4];
    f32 targetA;
    f32 posB;
    u8 unk110[4];
    f32 targetB;
    f32 posC;
    u8 unk11c[4];
    f32 targetC;
    f32 posD;
    f32 targetD;
    f32 limitD;
    u8 ready;
    u8 unk131[11];
    u8 active;
    u8 unk13d[3];
    f32 delay;
    u8 started;
    u8 unk145[3];
    s32 state;
    u8 mode;
    u8 pad_14d[3];
};
SIZE_ASSERT(fclBilliardsTechRankWork_tag, 336);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk0, 0);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk4, 4);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk8, 8);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, scale, 192);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, prevPos, 196);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, curPos, 200);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unkcc, 204);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, enabled, 208);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unkd1, 209);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, done, 210);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unkd3, 211);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, timer, 212);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, phase, 216);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unkdc, 220);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, period, 224);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, step, 228);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unke8, 232);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, lastX, 252);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, posA, 256);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk104, 260);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, targetA, 264);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, posB, 268);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk110, 272);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, targetB, 276);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, posC, 280);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk11c, 284);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, targetC, 288);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, posD, 292);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, targetD, 296);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, limitD, 300);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, ready, 304);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk131, 305);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, active, 316);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk13d, 317);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, delay, 320);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, started, 324);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, unk145, 325);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, state, 328);
OFFSET_ASSERT(fclBilliardsTechRankWork_tag, mode, 332);

struct fldCrossWordSlot_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(fldCrossWordSlot_tag, 32);
OFFSET_ASSERT(fldCrossWordSlot_tag, unk0, 0);
OFFSET_ASSERT(fldCrossWordSlot_tag, pOwner, 24);

struct fldMenuButton_tag
{
    u8 unk0[8];
    s64 pSprite;
    s64 pRect;
    u8 unk18[24];
    s32 posX;
    s32 posY;
    u8 unk38[24];
    s32 altX;
    s32 altY;
    u8 unk58[24];
    s32 selX;
    s32 selY;
    u8 unk78[24];
    s32 focusX;
    s32 focusY;
    u8 unk98[140];
    f32 timer;
    f32 timerEnd;
    f32 timerDuration;
    u8 unk130[12];
    u8 enabled;
    u8 unk13d[7];
    u8 focused;
    u8 unk145[3];
    s32 indent;
    u8 selected;
    u8 unk14d[3];
};
SIZE_ASSERT(fldMenuButton_tag, 336);
OFFSET_ASSERT(fldMenuButton_tag, unk0, 0);
OFFSET_ASSERT(fldMenuButton_tag, pSprite, 8);
OFFSET_ASSERT(fldMenuButton_tag, pRect, 16);
OFFSET_ASSERT(fldMenuButton_tag, unk18, 24);
OFFSET_ASSERT(fldMenuButton_tag, posX, 48);
OFFSET_ASSERT(fldMenuButton_tag, posY, 52);
OFFSET_ASSERT(fldMenuButton_tag, unk38, 56);
OFFSET_ASSERT(fldMenuButton_tag, altX, 80);
OFFSET_ASSERT(fldMenuButton_tag, altY, 84);
OFFSET_ASSERT(fldMenuButton_tag, unk58, 88);
OFFSET_ASSERT(fldMenuButton_tag, selX, 112);
OFFSET_ASSERT(fldMenuButton_tag, selY, 116);
OFFSET_ASSERT(fldMenuButton_tag, unk78, 120);
OFFSET_ASSERT(fldMenuButton_tag, focusX, 144);
OFFSET_ASSERT(fldMenuButton_tag, focusY, 148);
OFFSET_ASSERT(fldMenuButton_tag, unk98, 152);
OFFSET_ASSERT(fldMenuButton_tag, timer, 292);
OFFSET_ASSERT(fldMenuButton_tag, timerEnd, 296);
OFFSET_ASSERT(fldMenuButton_tag, timerDuration, 300);
OFFSET_ASSERT(fldMenuButton_tag, unk130, 304);
OFFSET_ASSERT(fldMenuButton_tag, enabled, 316);
OFFSET_ASSERT(fldMenuButton_tag, unk13d, 317);
OFFSET_ASSERT(fldMenuButton_tag, focused, 324);
OFFSET_ASSERT(fldMenuButton_tag, unk145, 325);
OFFSET_ASSERT(fldMenuButton_tag, indent, 328);
OFFSET_ASSERT(fldMenuButton_tag, selected, 332);
OFFSET_ASSERT(fldMenuButton_tag, unk14d, 333);

struct fldMenuHeader_tag
{
    s32 type;
    u8 unk4[4];
    s64 pSpr;
    u8 unk10[188];
    f32 animTimer;
    u8 isShown;
    u8 isLocked;
    u8 unkd2[2];
    f32 fadeAmt;
    f32 posY;
    u8 unkdc[8];
    f32 posX;
    u8 unke8[4];
    f32 stepX;
    f32 scrollLen;
    u8 unkf4[64];
    f32 scrollX;
    f32 scrollY;
    u8 isScroll;
    u8 unk13d[7];
    u8 isEnabled;
    u8 unk145[3];
    s32 rowOffset;
    u8 isWait;
    u8 unk14d[3];
};
SIZE_ASSERT(fldMenuHeader_tag, 336);
OFFSET_ASSERT(fldMenuHeader_tag, type, 0);
OFFSET_ASSERT(fldMenuHeader_tag, unk4, 4);
OFFSET_ASSERT(fldMenuHeader_tag, pSpr, 8);
OFFSET_ASSERT(fldMenuHeader_tag, unk10, 16);
OFFSET_ASSERT(fldMenuHeader_tag, animTimer, 204);
OFFSET_ASSERT(fldMenuHeader_tag, isShown, 208);
OFFSET_ASSERT(fldMenuHeader_tag, isLocked, 209);
OFFSET_ASSERT(fldMenuHeader_tag, unkd2, 210);
OFFSET_ASSERT(fldMenuHeader_tag, fadeAmt, 212);
OFFSET_ASSERT(fldMenuHeader_tag, posY, 216);
OFFSET_ASSERT(fldMenuHeader_tag, unkdc, 220);
OFFSET_ASSERT(fldMenuHeader_tag, posX, 228);
OFFSET_ASSERT(fldMenuHeader_tag, unke8, 232);
OFFSET_ASSERT(fldMenuHeader_tag, stepX, 236);
OFFSET_ASSERT(fldMenuHeader_tag, scrollLen, 240);
OFFSET_ASSERT(fldMenuHeader_tag, unkf4, 244);
OFFSET_ASSERT(fldMenuHeader_tag, scrollX, 308);
OFFSET_ASSERT(fldMenuHeader_tag, scrollY, 312);
OFFSET_ASSERT(fldMenuHeader_tag, isScroll, 316);
OFFSET_ASSERT(fldMenuHeader_tag, unk13d, 317);
OFFSET_ASSERT(fldMenuHeader_tag, isEnabled, 324);
OFFSET_ASSERT(fldMenuHeader_tag, unk145, 325);
OFFSET_ASSERT(fldMenuHeader_tag, rowOffset, 328);
OFFSET_ASSERT(fldMenuHeader_tag, isWait, 332);
OFFSET_ASSERT(fldMenuHeader_tag, unk14d, 333);

struct gameCrossWord_fields
{
    gameCrossWordOwner_tag *m_pOwner;
    s64 m_pBuffer;
    u8 m_unk18[960];
    s64 m_pRefFirst;
    s64 m_pRefSecond;
    s64 m_pRefThird;
    s64 m_pRefLast;
};
SIZE_ASSERT(gameCrossWord_fields, 1008);
OFFSET_ASSERT(gameCrossWord_fields, m_pOwner, 0);
OFFSET_ASSERT(gameCrossWord_fields, m_pBuffer, 8);
OFFSET_ASSERT(gameCrossWord_fields, m_unk18, 16);
OFFSET_ASSERT(gameCrossWord_fields, m_pRefFirst, 976);
OFFSET_ASSERT(gameCrossWord_fields, m_pRefSecond, 984);
OFFSET_ASSERT(gameCrossWord_fields, m_pRefThird, 992);
OFFSET_ASSERT(gameCrossWord_fields, m_pRefLast, 1000);

#ifdef __cplusplus
struct gameCrossWord
{
    gameCrossWord_fields fields;
    virtual ~gameCrossWord();
    virtual u32 *Destroy();
};
#else
struct gameCrossWord
{
    gameCrossWord_vtbl *__vftable;
    gameCrossWord_fields fields;
};
#endif
SIZE_ASSERT(gameCrossWord, 1016);
OFFSET_ASSERT(gameCrossWord, fields, 8);

struct gameCrossWordOwner_tag
{
    fldCrossWordSlot_tag *pSlot;
};
SIZE_ASSERT(gameCrossWordOwner_tag, 8);
OFFSET_ASSERT(gameCrossWordOwner_tag, pSlot, 0);

struct gameCrossWord_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Destroy)(void);
    s64(*GetData)(void);
};
SIZE_ASSERT(gameCrossWord_vtbl, 24);
OFFSET_ASSERT(gameCrossWord_vtbl, dtor, 0);
OFFSET_ASSERT(gameCrossWord_vtbl, Destroy, 8);
OFFSET_ASSERT(gameCrossWord_vtbl, GetData, 16);

#ifdef __cplusplus
struct gameTecRankRef
{
    virtual ~gameTecRankRef();
    virtual s64 GetData();
};
#else
struct gameTecRankRef
{
    gameTecRankRef_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameTecRankRef, 8);

struct gameTecRankRef_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetData)(void);
};
SIZE_ASSERT(gameTecRankRef_vtbl, 24);
OFFSET_ASSERT(gameTecRankRef_vtbl, dtor, 0);
OFFSET_ASSERT(gameTecRankRef_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameTecRankRef_vtbl, GetData, 16);

struct sprAllocSlot_tag
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(sprAllocSlot_tag, 24);
OFFSET_ASSERT(sprAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(sprAllocSlot_tag, allocFn, 16);

struct sprAllocator_tag
{
    sprAllocSlot_tag *pSlot;
};
SIZE_ASSERT(sprAllocator_tag, 8);
OFFSET_ASSERT(sprAllocator_tag, pSlot, 0);

struct sprCrossWordSetup_tag
{
    u8 unk0[8];
    sprAllocator_tag *pAllocator;
    s64 pRefObj;
    u8 unk18[960];
    sprKeyHelpDelete_tag *pHelpDelete;
    sprKeyHelpReset_tag *pHelpReset;
    sprKeyHelpCancel_tag *pHelpCancel;
    sprKeyHelpDecide_tag *pHelpDecide;
};
SIZE_ASSERT(sprCrossWordSetup_tag, 1016);
OFFSET_ASSERT(sprCrossWordSetup_tag, unk0, 0);
OFFSET_ASSERT(sprCrossWordSetup_tag, pAllocator, 8);
OFFSET_ASSERT(sprCrossWordSetup_tag, pRefObj, 16);
OFFSET_ASSERT(sprCrossWordSetup_tag, unk18, 24);
OFFSET_ASSERT(sprCrossWordSetup_tag, pHelpDelete, 984);
OFFSET_ASSERT(sprCrossWordSetup_tag, pHelpReset, 992);
OFFSET_ASSERT(sprCrossWordSetup_tag, pHelpCancel, 1000);
OFFSET_ASSERT(sprCrossWordSetup_tag, pHelpDecide, 1008);

struct sprKeyHelpCancel_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(sprKeyHelpCancel_tag, 17);
OFFSET_ASSERT(sprKeyHelpCancel_tag, unk0, 0);
OFFSET_ASSERT(sprKeyHelpCancel_tag, enabled, 16);

struct sprKeyHelpDecide_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(sprKeyHelpDecide_tag, 17);
OFFSET_ASSERT(sprKeyHelpDecide_tag, unk0, 0);
OFFSET_ASSERT(sprKeyHelpDecide_tag, enabled, 16);

struct sprKeyHelpDelete_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(sprKeyHelpDelete_tag, 17);
OFFSET_ASSERT(sprKeyHelpDelete_tag, unk0, 0);
OFFSET_ASSERT(sprKeyHelpDelete_tag, enabled, 16);

struct sprKeyHelpReset_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(sprKeyHelpReset_tag, 17);
OFFSET_ASSERT(sprKeyHelpReset_tag, unk0, 0);
OFFSET_ASSERT(sprKeyHelpReset_tag, enabled, 16);

struct sprObjectBlock_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectBlock_tag, 17);
OFFSET_ASSERT(sprObjectBlock_tag, unk0, 0);
OFFSET_ASSERT(sprObjectBlock_tag, unk10, 16);

struct sprObjectCell_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectCell_tag, 17);
OFFSET_ASSERT(sprObjectCell_tag, unk0, 0);
OFFSET_ASSERT(sprObjectCell_tag, unk10, 16);

struct sprObjectChunk_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectChunk_tag, 17);
OFFSET_ASSERT(sprObjectChunk_tag, unk0, 0);
OFFSET_ASSERT(sprObjectChunk_tag, unk10, 16);

struct sprObjectCue_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectCue_tag, 17);
OFFSET_ASSERT(sprObjectCue_tag, unk0, 0);
OFFSET_ASSERT(sprObjectCue_tag, unk10, 16);

struct sprObjectEntry_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectEntry_tag, 17);
OFFSET_ASSERT(sprObjectEntry_tag, unk0, 0);
OFFSET_ASSERT(sprObjectEntry_tag, unk10, 16);

struct sprObjectFlagSlot_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectFlagSlot_tag, 17);
OFFSET_ASSERT(sprObjectFlagSlot_tag, unk0, 0);
OFFSET_ASSERT(sprObjectFlagSlot_tag, unk10, 16);

struct sprObjectFrame_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectFrame_tag, 17);
OFFSET_ASSERT(sprObjectFrame_tag, unk0, 0);
OFFSET_ASSERT(sprObjectFrame_tag, unk10, 16);

struct sprObjectHook_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectHook_tag, 17);
OFFSET_ASSERT(sprObjectHook_tag, unk0, 0);
OFFSET_ASSERT(sprObjectHook_tag, unk10, 16);

struct sprObjectItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectItem_tag, 17);
OFFSET_ASSERT(sprObjectItem_tag, unk0, 0);
OFFSET_ASSERT(sprObjectItem_tag, unk10, 16);

struct sprObjectKey_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectKey_tag, 17);
OFFSET_ASSERT(sprObjectKey_tag, unk0, 0);
OFFSET_ASSERT(sprObjectKey_tag, unk10, 16);

struct sprObjectMark_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectMark_tag, 17);
OFFSET_ASSERT(sprObjectMark_tag, unk0, 0);
OFFSET_ASSERT(sprObjectMark_tag, unk10, 16);

struct sprObjectNode_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectNode_tag, 17);
OFFSET_ASSERT(sprObjectNode_tag, unk0, 0);
OFFSET_ASSERT(sprObjectNode_tag, unk10, 16);

struct sprObjectPart_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectPart_tag, 17);
OFFSET_ASSERT(sprObjectPart_tag, unk0, 0);
OFFSET_ASSERT(sprObjectPart_tag, unk10, 16);

struct sprObjectPeg_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectPeg_tag, 17);
OFFSET_ASSERT(sprObjectPeg_tag, unk0, 0);
OFFSET_ASSERT(sprObjectPeg_tag, unk10, 16);

struct sprObjectPin_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectPin_tag, 17);
OFFSET_ASSERT(sprObjectPin_tag, unk0, 0);
OFFSET_ASSERT(sprObjectPin_tag, unk10, 16);

struct sprObjectRecord_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectRecord_tag, 17);
OFFSET_ASSERT(sprObjectRecord_tag, unk0, 0);
OFFSET_ASSERT(sprObjectRecord_tag, unk10, 16);

struct sprObjectRune_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectRune_tag, 17);
OFFSET_ASSERT(sprObjectRune_tag, unk0, 0);
OFFSET_ASSERT(sprObjectRune_tag, unk10, 16);

struct sprObjectSeal_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectSeal_tag, 17);
OFFSET_ASSERT(sprObjectSeal_tag, unk0, 0);
OFFSET_ASSERT(sprObjectSeal_tag, unk10, 16);

struct sprObjectSlot_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectSlot_tag, 17);
OFFSET_ASSERT(sprObjectSlot_tag, unk0, 0);
OFFSET_ASSERT(sprObjectSlot_tag, unk10, 16);

struct sprObjectStateSlot_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectStateSlot_tag, 17);
OFFSET_ASSERT(sprObjectStateSlot_tag, unk0, 0);
OFFSET_ASSERT(sprObjectStateSlot_tag, unk10, 16);

struct sprObjectStub_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectStub_tag, 17);
OFFSET_ASSERT(sprObjectStub_tag, unk0, 0);
OFFSET_ASSERT(sprObjectStub_tag, unk10, 16);

struct sprObjectTile_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectTile_tag, 17);
OFFSET_ASSERT(sprObjectTile_tag, unk0, 0);
OFFSET_ASSERT(sprObjectTile_tag, unk10, 16);

struct sprObjectTrail_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(sprObjectTrail_tag, 17);
OFFSET_ASSERT(sprObjectTrail_tag, unk0, 0);
OFFSET_ASSERT(sprObjectTrail_tag, unk10, 16);

struct sprObject_tag
{
    u8 unk0[16];
    s64 pRefCount;
    u8 unk18[800];
    sprRefObject_tag *pRef;
    sprObjectStateSlot_tag *pStateSlot;
    sprObjectFlagSlot_tag *pFlagSlot;
    sprObjectEntry_tag *pEntry;
    sprObjectSlot_tag *pSlot;
    sprObjectRecord_tag *pRecord;
    sprObjectNode_tag *pNode;
    sprObjectItem_tag *pItem;
    sprObjectCell_tag *pCell;
    sprObjectPart_tag *pPart;
    sprObjectChunk_tag *pRefCounted;
    sprObjectBlock_tag *pBlock;
    sprObjectFrame_tag *pFrame;
    sprObjectCue_tag *pCue;
    sprObjectTile_tag *pTile;
    sprObjectMark_tag *pMark;
    sprObjectHook_tag *pHook;
    sprObjectPin_tag *pPin;
    sprObjectPeg_tag *pPeg;
    sprObjectKey_tag *pKey;
    sprObjectRune_tag *pRune;
    sprObjectSeal_tag *pSeal;
    sprObjectStub_tag *pStub;
    sprObjectTrail_tag *pTrail;
};
SIZE_ASSERT(sprObject_tag, 1016);
OFFSET_ASSERT(sprObject_tag, unk0, 0);
OFFSET_ASSERT(sprObject_tag, pRefCount, 16);
OFFSET_ASSERT(sprObject_tag, unk18, 24);
OFFSET_ASSERT(sprObject_tag, pRef, 824);
OFFSET_ASSERT(sprObject_tag, pStateSlot, 832);
OFFSET_ASSERT(sprObject_tag, pFlagSlot, 840);
OFFSET_ASSERT(sprObject_tag, pEntry, 848);
OFFSET_ASSERT(sprObject_tag, pSlot, 856);
OFFSET_ASSERT(sprObject_tag, pRecord, 864);
OFFSET_ASSERT(sprObject_tag, pNode, 872);
OFFSET_ASSERT(sprObject_tag, pItem, 880);
OFFSET_ASSERT(sprObject_tag, pCell, 888);
OFFSET_ASSERT(sprObject_tag, pPart, 896);
OFFSET_ASSERT(sprObject_tag, pRefCounted, 904);
OFFSET_ASSERT(sprObject_tag, pBlock, 912);
OFFSET_ASSERT(sprObject_tag, pFrame, 920);
OFFSET_ASSERT(sprObject_tag, pCue, 928);
OFFSET_ASSERT(sprObject_tag, pTile, 936);
OFFSET_ASSERT(sprObject_tag, pMark, 944);
OFFSET_ASSERT(sprObject_tag, pHook, 952);
OFFSET_ASSERT(sprObject_tag, pPin, 960);
OFFSET_ASSERT(sprObject_tag, pPeg, 968);
OFFSET_ASSERT(sprObject_tag, pKey, 976);
OFFSET_ASSERT(sprObject_tag, pRune, 984);
OFFSET_ASSERT(sprObject_tag, pSeal, 992);
OFFSET_ASSERT(sprObject_tag, pStub, 1000);
OFFSET_ASSERT(sprObject_tag, pTrail, 1008);

struct sprRefObject_tag
{
    u8 unk0[16];
    u8 refCount;
};
SIZE_ASSERT(sprRefObject_tag, 17);
OFFSET_ASSERT(sprRefObject_tag, unk0, 0);
OFFSET_ASSERT(sprRefObject_tag, refCount, 16);

#ifdef __cplusplus
extern "C" {
#endif
void royalBilliardsInit(void);
s64 fclBilliardsResultIsEnded(void);
void royalBilliardsUpdate(void);
s64 fclBilliardsMainIsEnded(void);
s64 royalBilliardsEnd(void);
u32 *fclTecRankInitInput(fclListPanel_tag *a0);
s64 fclBilliardsTechRankUpdate(gfdTask_tag *a0);
void fclTecRankStart(char a0);
s64 fclTecRankCheckEnd(void);
void fclBilliardsTechRankAnimUpdate(fclBilliardsTechRankWork_tag *a0);
s64 fldMenuHeaderDraw(s64 a0, fldMenuHeader_tag *a1);
void fldMenuButtonDraw(fldMenuButton_tag *a0);
f32 fldMenuButtonSlotDraw(cmmButtonDraw_tag *a0);
f32 cmmDrawButtonSprite(cmmButtonDraw_tag *a0);
s64 cmmCommandButtonStart(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 cmmMinigameUpdate(gfdTask_tag *a1, f32 a1_);
s64 cmmMinigameTaskFree(gfdTask_tag *a0);
s64 cmmCommandButtonGetResult(void);
void cmmMinigameHudDraw(s64 a0, cmmMinigameHud_tag *a1);
u32 *fldRefCountedArrayRelease(u32 **a1);
u32 *subCrossWordArgSetup(sprCrossWordSetup_tag *a0);
u32 *sprObjectReleaseRefs(sprObject_tag *a0);
#ifdef __cplusplus
}
#endif
