#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldProcHeat.h"

/// Size 0x1A50.
typedef struct cldGoodGaugeDigitWork_tag
{
    u8 unk0[588]; ///< 0x0
    s32 srcIdx; ///< 0x24C
    s32 dstIdx; ///< 0x250
    u8 unk254[12]; ///< 0x254
    s32 srcIdxEx; ///< 0x260
    s32 dstIdxEx; ///< 0x264
    u8 unk268[1972]; ///< 0x268
    s32 digitNum; ///< 0xA1C
    s32 digitIdx; ///< 0xA20
    u8 unka24[1992]; ///< 0xA24
    s32 digitCur; ///< 0x11EC
    s32 digitPrev; ///< 0x11F0
    u8 unk11f4[12]; ///< 0x11F4
    s32 digitNext; ///< 0x1200
    s32 digitPos; ///< 0x1204
    u8 unk1208[16]; ///< 0x1208
    fldNpcList_t npcList; ///< 0x1218
    u8 unk1220[1968]; ///< 0x1220
    s64 pSlot; ///< 0x19D0
    s32 digitCount; ///< 0x19D8
    s32 digitMax; ///< 0x19DC
    s32 animFrame; ///< 0x19E0
    s32 animStep; ///< 0x19E4
    s32 flags; ///< 0x19E8
    u8 unk19ec[68]; ///< 0x19EC
    s32 scrollX; ///< 0x1A30
    s32 scrollY; ///< 0x1A34
    u8 unk1a38[20]; ///< 0x1A38
    s32 stateFlags; ///< 0x1A4C
} cldGoodGaugeDigitWork;
SIZE_ASSERT(cldGoodGaugeDigitWork, 6736);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk0, 0);
OFFSET_ASSERT(cldGoodGaugeDigitWork, srcIdx, 588);
OFFSET_ASSERT(cldGoodGaugeDigitWork, dstIdx, 592);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk254, 596);
OFFSET_ASSERT(cldGoodGaugeDigitWork, srcIdxEx, 608);
OFFSET_ASSERT(cldGoodGaugeDigitWork, dstIdxEx, 612);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk268, 616);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitNum, 2588);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitIdx, 2592);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unka24, 2596);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitCur, 4588);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitPrev, 4592);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk11f4, 4596);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitNext, 4608);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitPos, 4612);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk1208, 4616);
OFFSET_ASSERT(cldGoodGaugeDigitWork, npcList, 4632);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk1220, 4640);
OFFSET_ASSERT(cldGoodGaugeDigitWork, pSlot, 6608);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitCount, 6616);
OFFSET_ASSERT(cldGoodGaugeDigitWork, digitMax, 6620);
OFFSET_ASSERT(cldGoodGaugeDigitWork, animFrame, 6624);
OFFSET_ASSERT(cldGoodGaugeDigitWork, animStep, 6628);
OFFSET_ASSERT(cldGoodGaugeDigitWork, flags, 6632);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk19ec, 6636);
OFFSET_ASSERT(cldGoodGaugeDigitWork, scrollX, 6704);
OFFSET_ASSERT(cldGoodGaugeDigitWork, scrollY, 6708);
OFFSET_ASSERT(cldGoodGaugeDigitWork, unk1a38, 6712);
OFFSET_ASSERT(cldGoodGaugeDigitWork, stateFlags, 6732);

/// Size 0x14.
typedef struct cldGoodGaugeKeyTable_tag
{
    u8 unk0[16]; ///< 0x0
    s32 dataOffset; ///< 0x10
} cldGoodGaugeKeyTable;
SIZE_ASSERT(cldGoodGaugeKeyTable, 20);
OFFSET_ASSERT(cldGoodGaugeKeyTable, unk0, 0);
OFFSET_ASSERT(cldGoodGaugeKeyTable, dataOffset, 16);

/// Size 0x1A2C.
typedef struct cldGoodGaugePopWork_tag
{
    u8 unk0[8]; ///< 0x0
    f32 baseY; ///< 0x8
    u8 unkc[6624]; ///< 0xC
    f32 popRate; ///< 0x19EC
    f32 popYA; ///< 0x19F0
    f32 popYB; ///< 0x19F4
    f32 popYC; ///< 0x19F8
    f32 popYD; ///< 0x19FC
    f32 popYE; ///< 0x1A00
    f32 popYF; ///< 0x1A04
    f32 popYG; ///< 0x1A08
    f32 posX; ///< 0x1A0C
    f32 posY; ///< 0x1A10
    f32 fromX; ///< 0x1A14
    f32 fromY; ///< 0x1A18
    s32 scale; ///< 0x1A1C
    f32 alpha; ///< 0x1A20
    f32 shiftX; ///< 0x1A24
    f32 shiftY; ///< 0x1A28
} cldGoodGaugePopWork;
SIZE_ASSERT(cldGoodGaugePopWork, 6700);
OFFSET_ASSERT(cldGoodGaugePopWork, unk0, 0);
OFFSET_ASSERT(cldGoodGaugePopWork, baseY, 8);
OFFSET_ASSERT(cldGoodGaugePopWork, unkc, 12);
OFFSET_ASSERT(cldGoodGaugePopWork, popRate, 6636);
OFFSET_ASSERT(cldGoodGaugePopWork, popYA, 6640);
OFFSET_ASSERT(cldGoodGaugePopWork, popYB, 6644);
OFFSET_ASSERT(cldGoodGaugePopWork, popYC, 6648);
OFFSET_ASSERT(cldGoodGaugePopWork, popYD, 6652);
OFFSET_ASSERT(cldGoodGaugePopWork, popYE, 6656);
OFFSET_ASSERT(cldGoodGaugePopWork, popYF, 6660);
OFFSET_ASSERT(cldGoodGaugePopWork, popYG, 6664);
OFFSET_ASSERT(cldGoodGaugePopWork, posX, 6668);
OFFSET_ASSERT(cldGoodGaugePopWork, posY, 6672);
OFFSET_ASSERT(cldGoodGaugePopWork, fromX, 6676);
OFFSET_ASSERT(cldGoodGaugePopWork, fromY, 6680);
OFFSET_ASSERT(cldGoodGaugePopWork, scale, 6684);
OFFSET_ASSERT(cldGoodGaugePopWork, alpha, 6688);
OFFSET_ASSERT(cldGoodGaugePopWork, shiftX, 6692);
OFFSET_ASSERT(cldGoodGaugePopWork, shiftY, 6696);

/// Size 0x1A80.
typedef struct cldGoodGaugeSlideWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 totalDay; ///< 0x4
    f32 deltaTime; ///< 0x8
    u8 unkc[452]; ///< 0xC
    u8 isDone; ///< 0x1D0
    u8 unk1d1[23]; ///< 0x1D1
    s64 rate; ///< 0x1E8
    f32 elapsed; ///< 0x1F0
    f32 slideX; ///< 0x1F4
    f32 progress; ///< 0x1F8
    s32 frameNum; ///< 0x1FC
    s32 animFlags; ///< 0x200
    u8 pad_204[4]; ///< 0x204
    s64 timer; ///< 0x208
    f32 slideY; ///< 0x210
    f32 alpha; ///< 0x214
    f32 posX; ///< 0x218
    s32 mode; ///< 0x21C
    s32 phase; ///< 0x220
    s32 isActive; ///< 0x224
    s32 flags; ///< 0x228
    u8 unk228[6152]; ///< 0x22C
    s32 curValue; ///< 0x1A34
    s32 toValue; ///< 0x1A38
    s32 unk1a38; ///< 0x1A3C
    u8 unk1a3c[4]; ///< 0x1A40
    s32 loopIdx; ///< 0x1A44
    s32 loopCount; ///< 0x1A48
    s32 stateFlags; ///< 0x1A4C
    u8 unk1a4c[36]; ///< 0x1A50
    u8 pad_1a74[4]; ///< 0x1A74
    s64 unk1a70; ///< 0x1A78
} cldGoodGaugeSlideWork;
SIZE_ASSERT(cldGoodGaugeSlideWork, 6784);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk0, 0);
OFFSET_ASSERT(cldGoodGaugeSlideWork, totalDay, 4);
OFFSET_ASSERT(cldGoodGaugeSlideWork, deltaTime, 8);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unkc, 12);
OFFSET_ASSERT(cldGoodGaugeSlideWork, isDone, 464);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk1d1, 465);
OFFSET_ASSERT(cldGoodGaugeSlideWork, rate, 488);
OFFSET_ASSERT(cldGoodGaugeSlideWork, elapsed, 496);
OFFSET_ASSERT(cldGoodGaugeSlideWork, slideX, 500);
OFFSET_ASSERT(cldGoodGaugeSlideWork, progress, 504);
OFFSET_ASSERT(cldGoodGaugeSlideWork, frameNum, 508);
OFFSET_ASSERT(cldGoodGaugeSlideWork, animFlags, 512);
OFFSET_ASSERT(cldGoodGaugeSlideWork, timer, 520);
OFFSET_ASSERT(cldGoodGaugeSlideWork, slideY, 528);
OFFSET_ASSERT(cldGoodGaugeSlideWork, alpha, 532);
OFFSET_ASSERT(cldGoodGaugeSlideWork, posX, 536);
OFFSET_ASSERT(cldGoodGaugeSlideWork, mode, 540);
OFFSET_ASSERT(cldGoodGaugeSlideWork, phase, 544);
OFFSET_ASSERT(cldGoodGaugeSlideWork, isActive, 548);
OFFSET_ASSERT(cldGoodGaugeSlideWork, flags, 552);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk228, 556);
OFFSET_ASSERT(cldGoodGaugeSlideWork, curValue, 6708);
OFFSET_ASSERT(cldGoodGaugeSlideWork, toValue, 6712);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk1a38, 6716);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk1a3c, 6720);
OFFSET_ASSERT(cldGoodGaugeSlideWork, loopIdx, 6724);
OFFSET_ASSERT(cldGoodGaugeSlideWork, loopCount, 6728);
OFFSET_ASSERT(cldGoodGaugeSlideWork, stateFlags, 6732);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk1a4c, 6736);
OFFSET_ASSERT(cldGoodGaugeSlideWork, unk1a70, 6776);

/// Size 0x1A88.
typedef struct cldGoodGaugeValueWork_tag
{
    s32 prevTotalDay; ///< 0x0
    s32 totalDay; ///< 0x4
    u8 unk8[540]; ///< 0x8
    s32 ready; ///< 0x224
    u8 unk228[6152]; ///< 0x228
    s32 fromValue; ///< 0x1A30
    s32 toValue; ///< 0x1A34
    s32 curValue; ///< 0x1A38
    s32 grade; ///< 0x1A3C
    u8 unk1a40[12]; ///< 0x1A40
    s32 flags; ///< 0x1A4C
    u8 unk1a50[32]; ///< 0x1A50
    cldGoodGaugeKeyTable *pKeyTable; ///< 0x1A70
    u8 unk1a78[8]; ///< 0x1A78
    fldGoodGaugeValueEntry *pEntry; ///< 0x1A80
} cldGoodGaugeValueWork;
SIZE_ASSERT(cldGoodGaugeValueWork, 6792);
OFFSET_ASSERT(cldGoodGaugeValueWork, prevTotalDay, 0);
OFFSET_ASSERT(cldGoodGaugeValueWork, totalDay, 4);
OFFSET_ASSERT(cldGoodGaugeValueWork, unk8, 8);
OFFSET_ASSERT(cldGoodGaugeValueWork, ready, 548);
OFFSET_ASSERT(cldGoodGaugeValueWork, unk228, 552);
OFFSET_ASSERT(cldGoodGaugeValueWork, fromValue, 6704);
OFFSET_ASSERT(cldGoodGaugeValueWork, toValue, 6708);
OFFSET_ASSERT(cldGoodGaugeValueWork, curValue, 6712);
OFFSET_ASSERT(cldGoodGaugeValueWork, grade, 6716);
OFFSET_ASSERT(cldGoodGaugeValueWork, unk1a40, 6720);
OFFSET_ASSERT(cldGoodGaugeValueWork, flags, 6732);
OFFSET_ASSERT(cldGoodGaugeValueWork, unk1a50, 6736);
OFFSET_ASSERT(cldGoodGaugeValueWork, pKeyTable, 6768);
OFFSET_ASSERT(cldGoodGaugeValueWork, unk1a78, 6776);
OFFSET_ASSERT(cldGoodGaugeValueWork, pEntry, 6784);

/// Size 0x1A38.
typedef struct cldGoodGaugeWobbleWork_tag
{
    u8 unk0[8]; ///< 0x0
    f32 deltaTime; ///< 0x8
    u8 unkc[56]; ///< 0xC
    f32 wobbleBase; ///< 0x44
    u8 unk48[12]; ///< 0x48
    s32 wobbleIndex; ///< 0x54
    u8 unk58[468]; ///< 0x58
    f32 wobbleAmpX; ///< 0x22C
    f32 wobbleAmpY; ///< 0x230
    f32 wobbleX; ///< 0x234
    f32 wobbleY; ///< 0x238
    f32 wobbleTime; ///< 0x23C
    f32 animTime; ///< 0x240
    f32 wobbleFrame; ///< 0x244
    s32 wobbleTimer; ///< 0x248
    u8 unk24c[6116]; ///< 0x24C
    f32 fromValue; ///< 0x1A30
    f32 toValue; ///< 0x1A34
} cldGoodGaugeWobbleWork;
SIZE_ASSERT(cldGoodGaugeWobbleWork, 6712);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, unk0, 0);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, deltaTime, 8);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, unkc, 12);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleBase, 68);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, unk48, 72);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleIndex, 84);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, unk58, 88);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleAmpX, 556);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleAmpY, 560);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleX, 564);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleY, 568);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleTime, 572);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, animTime, 576);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleFrame, 580);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, wobbleTimer, 584);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, unk24c, 588);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, fromValue, 6704);
OFFSET_ASSERT(cldGoodGaugeWobbleWork, toValue, 6708);

/// Size 0x50.
typedef struct cldItemDrawTaskParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} cldItemDrawTaskParam;
SIZE_ASSERT(cldItemDrawTaskParam, 80);
OFFSET_ASSERT(cldItemDrawTaskParam, unk0, 0);
OFFSET_ASSERT(cldItemDrawTaskParam, pWork, 72);

/// Size 0x1A50.
typedef struct cldItemDraw_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[4]; ///< 0x18
    f32 fade; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    s32 state; ///< 0x2C
    u8 unk30[400]; ///< 0x30
    f32 progress; ///< 0x1C0
    u8 unk1c4[12]; ///< 0x1C4
    s32 flags; ///< 0x1D0
    u8 unk1d4[6264]; ///< 0x1D4
    s32 extraFlags; ///< 0x1A4C
} cldItemDraw_t;
SIZE_ASSERT(cldItemDraw_t, 6736);
OFFSET_ASSERT(cldItemDraw_t, unk0, 0);
OFFSET_ASSERT(cldItemDraw_t, posX, 16);
OFFSET_ASSERT(cldItemDraw_t, posY, 20);
OFFSET_ASSERT(cldItemDraw_t, unk18, 24);
OFFSET_ASSERT(cldItemDraw_t, fade, 28);
OFFSET_ASSERT(cldItemDraw_t, unk20, 32);
OFFSET_ASSERT(cldItemDraw_t, state, 44);
OFFSET_ASSERT(cldItemDraw_t, unk30, 48);
OFFSET_ASSERT(cldItemDraw_t, progress, 448);
OFFSET_ASSERT(cldItemDraw_t, unk1c4, 452);
OFFSET_ASSERT(cldItemDraw_t, flags, 464);
OFFSET_ASSERT(cldItemDraw_t, unk1d4, 468);
OFFSET_ASSERT(cldItemDraw_t, extraFlags, 6732);

/// Size 0x1A60.
typedef struct cldItemIconDraw_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    u8 unk18[4]; ///< 0x18
    f32 angle; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    s32 flags; ///< 0x2C
    u8 unk30[20]; ///< 0x30
    f32 speed; ///< 0x44
    u8 unk48[12]; ///< 0x48
    s32 frame; ///< 0x54
    u8 unk58[100]; ///< 0x58
    f32 timer; ///< 0xBC
    u8 unkc0[12]; ///< 0xC0
    s32 count; ///< 0xCC
    f32 width; ///< 0xD0
    u8 unkd4[12]; ///< 0xD4
    s32 kind; ///< 0xE0
    f32 height; ///< 0xE4
    u8 unke8[12]; ///< 0xE8
    s32 index; ///< 0xF4
    u8 unkf8[200]; ///< 0xF8
    f32 moveSpd; ///< 0x1C0
    u8 unk1c4[12]; ///< 0x1C4
    s32 status; ///< 0x1D0
    u8 unk1d4[96]; ///< 0x1D4
    f32 offsetY; ///< 0x234
    u8 unk238[6136]; ///< 0x238
    f32 rangeMin; ///< 0x1A30
    f32 rangeMax; ///< 0x1A34
    u8 unk1a38[24]; ///< 0x1A38
    s16 drawFlags; ///< 0x1A50
    u8 unk1a52[6]; ///< 0x1A52
    s64 pSpr; ///< 0x1A58
} cldItemIconDraw_t;
SIZE_ASSERT(cldItemIconDraw_t, 6752);
OFFSET_ASSERT(cldItemIconDraw_t, unk0, 0);
OFFSET_ASSERT(cldItemIconDraw_t, state, 12);
OFFSET_ASSERT(cldItemIconDraw_t, posX, 16);
OFFSET_ASSERT(cldItemIconDraw_t, posY, 20);
OFFSET_ASSERT(cldItemIconDraw_t, unk18, 24);
OFFSET_ASSERT(cldItemIconDraw_t, angle, 28);
OFFSET_ASSERT(cldItemIconDraw_t, unk20, 32);
OFFSET_ASSERT(cldItemIconDraw_t, flags, 44);
OFFSET_ASSERT(cldItemIconDraw_t, unk30, 48);
OFFSET_ASSERT(cldItemIconDraw_t, speed, 68);
OFFSET_ASSERT(cldItemIconDraw_t, unk48, 72);
OFFSET_ASSERT(cldItemIconDraw_t, frame, 84);
OFFSET_ASSERT(cldItemIconDraw_t, unk58, 88);
OFFSET_ASSERT(cldItemIconDraw_t, timer, 188);
OFFSET_ASSERT(cldItemIconDraw_t, unkc0, 192);
OFFSET_ASSERT(cldItemIconDraw_t, count, 204);
OFFSET_ASSERT(cldItemIconDraw_t, width, 208);
OFFSET_ASSERT(cldItemIconDraw_t, unkd4, 212);
OFFSET_ASSERT(cldItemIconDraw_t, kind, 224);
OFFSET_ASSERT(cldItemIconDraw_t, height, 228);
OFFSET_ASSERT(cldItemIconDraw_t, unke8, 232);
OFFSET_ASSERT(cldItemIconDraw_t, index, 244);
OFFSET_ASSERT(cldItemIconDraw_t, unkf8, 248);
OFFSET_ASSERT(cldItemIconDraw_t, moveSpd, 448);
OFFSET_ASSERT(cldItemIconDraw_t, unk1c4, 452);
OFFSET_ASSERT(cldItemIconDraw_t, status, 464);
OFFSET_ASSERT(cldItemIconDraw_t, unk1d4, 468);
OFFSET_ASSERT(cldItemIconDraw_t, offsetY, 564);
OFFSET_ASSERT(cldItemIconDraw_t, unk238, 568);
OFFSET_ASSERT(cldItemIconDraw_t, rangeMin, 6704);
OFFSET_ASSERT(cldItemIconDraw_t, rangeMax, 6708);
OFFSET_ASSERT(cldItemIconDraw_t, unk1a38, 6712);
OFFSET_ASSERT(cldItemIconDraw_t, drawFlags, 6736);
OFFSET_ASSERT(cldItemIconDraw_t, unk1a52, 6738);
OFFSET_ASSERT(cldItemIconDraw_t, pSpr, 6744);

/// Size 0x1A60.
typedef struct cldItemListDraw_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    f32 posX; ///< 0x10
    s32 mode; ///< 0x14
    u8 unk18[44]; ///< 0x18
    f32 angle; ///< 0x44
    u8 unk48[12]; ///< 0x48
    s32 frame; ///< 0x54
    u8 unk58[80]; ///< 0x58
    f32 rotZ; ///< 0xA8
    u8 unkac[12]; ///< 0xAC
    s32 kind; ///< 0xB8
    f32 timer; ///< 0xBC
    u8 unkc0[12]; ///< 0xC0
    s32 count; ///< 0xCC
    f32 width; ///< 0xD0
    u8 unkd4[12]; ///< 0xD4
    s32 index; ///< 0xE0
    f32 height; ///< 0xE4
    u8 unke8[12]; ///< 0xE8
    s32 status; ///< 0xF4
    u8 unkf8[40]; ///< 0xF8
    f32 moveSpd; ///< 0x120
    u8 unk124[12]; ///< 0x124
    s32 flags; ///< 0x130
    f32 scale; ///< 0x134
    u8 unk138[12]; ///< 0x138
    s32 layer; ///< 0x144
    f32 offsetY; ///< 0x148
    u8 unk14c[12]; ///< 0x14C
    s32 id; ///< 0x158
    u8 unk15c[100]; ///< 0x15C
    f32 posY; ///< 0x1C0
    u8 unk1c4[12]; ///< 0x1C4
    s32 priority; ///< 0x1D0
    u8 unk1d4[2120]; ///< 0x1D4
    s32 baseIdx; ///< 0xA1C
    u8 unka20[1996]; ///< 0xA20
    s32 baseOfs; ///< 0x11EC
    fldNpcList_t npcList; ///< 0x11F0
    u8 unk11f8[2008]; ///< 0x11F8
    f32 rotX; ///< 0x19D0
    f32 rotY; ///< 0x19D4
    s32 maxNum; ///< 0x19D8
    s32 num; ///< 0x19DC
    f32 rowNum; ///< 0x19E0
    s32 rowOfs; ///< 0x19E4
    u8 unk19e8[72]; ///< 0x19E8
    s32 rangeMin; ///< 0x1A30
    s32 rangeMax; ///< 0x1A34
    u8 unk1a38[20]; ///< 0x1A38
    s8 bitFlags; ///< 0x1A4C
    u8 unk1a4d[3]; ///< 0x1A4D
    s16 drawFlags; ///< 0x1A50
    u8 unk1a52[6]; ///< 0x1A52
    s64 pSpr; ///< 0x1A58
} cldItemListDraw_t;
SIZE_ASSERT(cldItemListDraw_t, 6752);
OFFSET_ASSERT(cldItemListDraw_t, unk0, 0);
OFFSET_ASSERT(cldItemListDraw_t, state, 12);
OFFSET_ASSERT(cldItemListDraw_t, posX, 16);
OFFSET_ASSERT(cldItemListDraw_t, mode, 20);
OFFSET_ASSERT(cldItemListDraw_t, unk18, 24);
OFFSET_ASSERT(cldItemListDraw_t, angle, 68);
OFFSET_ASSERT(cldItemListDraw_t, unk48, 72);
OFFSET_ASSERT(cldItemListDraw_t, frame, 84);
OFFSET_ASSERT(cldItemListDraw_t, unk58, 88);
OFFSET_ASSERT(cldItemListDraw_t, rotZ, 168);
OFFSET_ASSERT(cldItemListDraw_t, unkac, 172);
OFFSET_ASSERT(cldItemListDraw_t, kind, 184);
OFFSET_ASSERT(cldItemListDraw_t, timer, 188);
OFFSET_ASSERT(cldItemListDraw_t, unkc0, 192);
OFFSET_ASSERT(cldItemListDraw_t, count, 204);
OFFSET_ASSERT(cldItemListDraw_t, width, 208);
OFFSET_ASSERT(cldItemListDraw_t, unkd4, 212);
OFFSET_ASSERT(cldItemListDraw_t, index, 224);
OFFSET_ASSERT(cldItemListDraw_t, height, 228);
OFFSET_ASSERT(cldItemListDraw_t, unke8, 232);
OFFSET_ASSERT(cldItemListDraw_t, status, 244);
OFFSET_ASSERT(cldItemListDraw_t, unkf8, 248);
OFFSET_ASSERT(cldItemListDraw_t, moveSpd, 288);
OFFSET_ASSERT(cldItemListDraw_t, unk124, 292);
OFFSET_ASSERT(cldItemListDraw_t, flags, 304);
OFFSET_ASSERT(cldItemListDraw_t, scale, 308);
OFFSET_ASSERT(cldItemListDraw_t, unk138, 312);
OFFSET_ASSERT(cldItemListDraw_t, layer, 324);
OFFSET_ASSERT(cldItemListDraw_t, offsetY, 328);
OFFSET_ASSERT(cldItemListDraw_t, unk14c, 332);
OFFSET_ASSERT(cldItemListDraw_t, id, 344);
OFFSET_ASSERT(cldItemListDraw_t, unk15c, 348);
OFFSET_ASSERT(cldItemListDraw_t, posY, 448);
OFFSET_ASSERT(cldItemListDraw_t, unk1c4, 452);
OFFSET_ASSERT(cldItemListDraw_t, priority, 464);
OFFSET_ASSERT(cldItemListDraw_t, unk1d4, 468);
OFFSET_ASSERT(cldItemListDraw_t, baseIdx, 2588);
OFFSET_ASSERT(cldItemListDraw_t, unka20, 2592);
OFFSET_ASSERT(cldItemListDraw_t, baseOfs, 4588);
OFFSET_ASSERT(cldItemListDraw_t, npcList, 4592);
OFFSET_ASSERT(cldItemListDraw_t, unk11f8, 4600);
OFFSET_ASSERT(cldItemListDraw_t, rotX, 6608);
OFFSET_ASSERT(cldItemListDraw_t, rotY, 6612);
OFFSET_ASSERT(cldItemListDraw_t, maxNum, 6616);
OFFSET_ASSERT(cldItemListDraw_t, num, 6620);
OFFSET_ASSERT(cldItemListDraw_t, rowNum, 6624);
OFFSET_ASSERT(cldItemListDraw_t, rowOfs, 6628);
OFFSET_ASSERT(cldItemListDraw_t, unk19e8, 6632);
OFFSET_ASSERT(cldItemListDraw_t, rangeMin, 6704);
OFFSET_ASSERT(cldItemListDraw_t, rangeMax, 6708);
OFFSET_ASSERT(cldItemListDraw_t, unk1a38, 6712);
OFFSET_ASSERT(cldItemListDraw_t, bitFlags, 6732);
OFFSET_ASSERT(cldItemListDraw_t, unk1a4d, 6733);
OFFSET_ASSERT(cldItemListDraw_t, drawFlags, 6736);
OFFSET_ASSERT(cldItemListDraw_t, unk1a52, 6738);
OFFSET_ASSERT(cldItemListDraw_t, pSpr, 6744);

/// Size 0x68.
typedef struct cldSpriteTask_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pSprite; ///< 0x8
    s64 pBuffer; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pFtdSwapFirst; ///< 0x20
    s64 pFtdSwapMid; ///< 0x28
    s64 pFtdSwapLast; ///< 0x30
    s64 pFtdPlain; ///< 0x38
    s64 pFtdAux; ///< 0x40
    u8 unk48[4]; ///< 0x48
    s32 sizeBase; ///< 0x4C
    s32 sizeMid; ///< 0x50
    s32 sizeTail; ///< 0x54
    s32 sizeRest; ///< 0x58
    s32 sizeEnd; ///< 0x5C
    s64 pPak; ///< 0x60
} cldSpriteTask;
SIZE_ASSERT(cldSpriteTask, 104);
OFFSET_ASSERT(cldSpriteTask, flags, 0);
OFFSET_ASSERT(cldSpriteTask, unk2, 2);
OFFSET_ASSERT(cldSpriteTask, pSprite, 8);
OFFSET_ASSERT(cldSpriteTask, pBuffer, 16);
OFFSET_ASSERT(cldSpriteTask, unk18, 24);
OFFSET_ASSERT(cldSpriteTask, pFtdSwapFirst, 32);
OFFSET_ASSERT(cldSpriteTask, pFtdSwapMid, 40);
OFFSET_ASSERT(cldSpriteTask, pFtdSwapLast, 48);
OFFSET_ASSERT(cldSpriteTask, pFtdPlain, 56);
OFFSET_ASSERT(cldSpriteTask, pFtdAux, 64);
OFFSET_ASSERT(cldSpriteTask, unk48, 72);
OFFSET_ASSERT(cldSpriteTask, sizeBase, 76);
OFFSET_ASSERT(cldSpriteTask, sizeMid, 80);
OFFSET_ASSERT(cldSpriteTask, sizeTail, 84);
OFFSET_ASSERT(cldSpriteTask, sizeRest, 88);
OFFSET_ASSERT(cldSpriteTask, sizeEnd, 92);
OFFSET_ASSERT(cldSpriteTask, pPak, 96);

/// Size 0x14.
typedef struct fldGoodGaugeValueEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s32 index; ///< 0x10
} fldGoodGaugeValueEntry;
SIZE_ASSERT(fldGoodGaugeValueEntry, 20);
OFFSET_ASSERT(fldGoodGaugeValueEntry, unk0, 0);
OFFSET_ASSERT(fldGoodGaugeValueEntry, index, 16);

/// Size 0x50.
struct sub_7441A0_ret_t
{
    u8 unk0[72]; ///< 0x0
    sub_7441A0_ret_t_48_t *pGoodGauge; ///< 0x48
};
SIZE_ASSERT(sub_7441A0_ret_t, 80);
OFFSET_ASSERT(sub_7441A0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_7441A0_ret_t, pGoodGauge, 72);

/// Size 0x1C.
struct sub_7441A0_ret_t_48_t
{
    u8 unk0[24]; ///< 0x0
    s32 gaugeValue; ///< 0x18
};
SIZE_ASSERT(sub_7441A0_ret_t_48_t, 28);
OFFSET_ASSERT(sub_7441A0_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(sub_7441A0_ret_t_48_t, gaugeValue, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 cldGoodGaugeFindTask(void);
s64 cldGoodGaugeSetValueRange(cldGoodGaugeValueWork *a0);
s32 cldGoodGaugeCalcValueAtDay(cldGoodGaugeValueWork *a0, s32 a1);
s32 cldGoodGaugeCalcGradeAtDay(cldGoodGaugeValueWork *a0, s32 a1);
sub_7441A0_ret_t *cldGoodGaugeTaskCreate(gfdTask *a0, s64 a1, char a2, s32 a3, s32 a4, f32 a5, f32 a6);
s64 cldGoodGaugeUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 cldGoodGaugeDestroy(gfdTask *a0) HIDDEN;
s64 cldGoodGaugeStartOnDayChange(gfdTask *a0, u64 a1);
gfdTaskHandle *cldGoodGaugeStart(s32 a1);
void cldGoodGaugeLoadEx(s32 a0, s32 a1);
gfdTask *cldGoodGaugeRefresh(void);
s32 cldGoodGaugeIsDone(void);
s32 cldGoodGaugeCheckReady(void);
s64 cldGoodGaugeCalcKindAtDay(cldGoodGaugeSlideWork *a0, s32 a1);
gfdTask *cldGoodGaugeSetActive(void);
bool cldGoodGaugeIsEnded(void);
gfdTask *cldGoodGaugeTask(void);
s32 cldGoodGaugeCheckEnd(void);
gfdTask *cldGoodGaugeKill(void);
gfdTask *cldGoodGaugeIsShown(void);
gfdTask *cldGoodGaugeSetDisp(s32 a0);
gfdTask *fldProcGoodGaugeSetFlag(s32 isOn);
s32 cldSpriteTaskUpdateLoad(cldSpriteTask *a0);
void cldGoodGaugeStartWobble(cldGoodGaugeWobbleWork *a0);
void cldGoodGaugeInitDigitScroll(cldGoodGaugeDigitWork *a0);
void cldGoodGaugeUpdateWobble(cldGoodGaugeWobbleWork *a0);
void cldGoodGaugeUpdatePopAnim(cldGoodGaugePopWork *a0);
s64 cldGoodGaugeUpdateSlideAnim(cldGoodGaugeSlideWork *a0);
u32 *cldSwapEndianWord0And2(u32 *result) HIDDEN;
s64 cldSwapEndianWord1And2(void *pData) HIDDEN;
u32 *cldSwapEndianWord0And1(u32 *result) HIDDEN;
s64 cldFtdCallbackNone(void) HIDDEN;
void cldItemDrawMain(s64 a0, cldItemDrawTaskParam *a1) HIDDEN;
void cldItemListDraw(cldItemListDraw_t *a0, s32 a1);
void cldItemIconDraw(cldItemIconDraw_t *a0, s32 a1);
s64 cldItemDraw(cldItemDraw_t *a0, u32 a1, f32 a2, f32 a3);
void cldSpriteQuadDraw(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 cldSpriteTaskEnd(gfdTask *a1) HIDDEN;
extern u32 cldGoodGaugeSlotTable[20] HIDDEN;
extern u8 cldItemDrawTable[240] HIDDEN;
#ifdef __cplusplus
}
#endif
