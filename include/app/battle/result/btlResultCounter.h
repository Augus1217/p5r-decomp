#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3F0.
typedef struct btlGuiChallengeLayout_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s32 unk28; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    btlGuiChallengeItemList *pItemList; ///< 0x30
    s64 pEntryHead; ///< 0x38
    s64 pEntryTail; ///< 0x40
    s32 countdown; ///< 0x48
    u8 unk4c[20]; ///< 0x4C
    f32 unk60; ///< 0x60
    f32 unk64; ///< 0x64
    u8 unk68[16]; ///< 0x68
    f32 unk78; ///< 0x78
    f32 unk7c; ///< 0x7C
    u8 unk80[16]; ///< 0x80
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    u8 unk98[16]; ///< 0x98
    f32 unka8; ///< 0xA8
    f32 unkac; ///< 0xAC
    u8 unkb0[16]; ///< 0xB0
    f32 unkc0; ///< 0xC0
    f32 unkc4; ///< 0xC4
    u8 unkc8[16]; ///< 0xC8
    f32 unkd8; ///< 0xD8
    f32 unkdc; ///< 0xDC
    u8 unke0[16]; ///< 0xE0
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    s32 prevValue; ///< 0xF8
    s32 value; ///< 0xFC
    f32 timer; ///< 0x100
    f32 duration; ///< 0x104
    u8 isDirty; ///< 0x108
    u8 unk109[3]; ///< 0x109
    s32 dispPrev; ///< 0x10C
    s32 dispNext; ///< 0x110
    u8 unk114[12]; ///< 0x114
    s32 gaugePrev; ///< 0x120
    s32 gaugeNext; ///< 0x124
    u8 unk128[12]; ///< 0x128
    s32 barPrev; ///< 0x134
    s32 barNext; ///< 0x138
    u8 unk13c[12]; ///< 0x13C
    s32 numPrev; ///< 0x148
    s32 numNext; ///< 0x14C
    u8 unk150[12]; ///< 0x150
    s32 scorePrev; ///< 0x15C
    s32 scoreNext; ///< 0x160
    u8 unk164[12]; ///< 0x164
    s32 stepPrev; ///< 0x170
    s32 stepNext; ///< 0x174
    u8 unk178[12]; ///< 0x178
    s32 lastState; ///< 0x184
    s32 prevInput; ///< 0x188
    s32 state; ///< 0x18C
    s32 input; ///< 0x190
    s32 elapsed; ///< 0x194
    f32 alpha; ///< 0x198
    f32 fadeTime; ///< 0x19C
    u8 unk1a0[20]; ///< 0x1A0
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[20]; ///< 0x1B8
    u8 unk1cc; ///< 0x1CC
    u8 unk1cd[7]; ///< 0x1CD
    f32 unk1d4; ///< 0x1D4
    u8 unk1d8[24]; ///< 0x1D8
    f32 unk1f0; ///< 0x1F0
    u8 unk1f4[24]; ///< 0x1F4
    f32 unk20c; ///< 0x20C
    u8 unk210[24]; ///< 0x210
    f32 unk228; ///< 0x228
    u8 unk22c[108]; ///< 0x22C
    s32 isActive; ///< 0x298
    u8 unk29c[212]; ///< 0x29C
    s64 unk370; ///< 0x370
    s64 unk378; ///< 0x378
    btlGuiChallengeLinkNode *unk380; ///< 0x380
    s64 unk388; ///< 0x388
    u8 unk390[40]; ///< 0x390
    s32 dispAmount; ///< 0x3B8
    s32 fromAmount; ///< 0x3BC
    s32 toAmount; ///< 0x3C0
    s32 phase; ///< 0x3C4
    f32 scale; ///< 0x3C8
    f32 pulseTime; ///< 0x3CC
    u8 unk3d0[12]; ///< 0x3D0
    u8 unk3dc; ///< 0x3DC
    u8 unk3dd[6]; ///< 0x3DD
    u8 isPaused; ///< 0x3E3
    u8 unk3e4[3]; ///< 0x3E4
    u8 isDone; ///< 0x3E7
    u8 unk3e8[1]; ///< 0x3E8
    s8 isVisible; ///< 0x3E9
    u8 unk3ea[6]; ///< 0x3EA
} btlGuiChallengeLayout;
SIZE_ASSERT(btlGuiChallengeLayout, 1008);
OFFSET_ASSERT(btlGuiChallengeLayout, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeLayout, unk8, 8);
OFFSET_ASSERT(btlGuiChallengeLayout, unk10, 16);
OFFSET_ASSERT(btlGuiChallengeLayout, unk18, 24);
OFFSET_ASSERT(btlGuiChallengeLayout, unk20, 32);
OFFSET_ASSERT(btlGuiChallengeLayout, unk28, 40);
OFFSET_ASSERT(btlGuiChallengeLayout, unk2c, 44);
OFFSET_ASSERT(btlGuiChallengeLayout, pItemList, 48);
OFFSET_ASSERT(btlGuiChallengeLayout, pEntryHead, 56);
OFFSET_ASSERT(btlGuiChallengeLayout, pEntryTail, 64);
OFFSET_ASSERT(btlGuiChallengeLayout, countdown, 72);
OFFSET_ASSERT(btlGuiChallengeLayout, unk4c, 76);
OFFSET_ASSERT(btlGuiChallengeLayout, unk60, 96);
OFFSET_ASSERT(btlGuiChallengeLayout, unk64, 100);
OFFSET_ASSERT(btlGuiChallengeLayout, unk68, 104);
OFFSET_ASSERT(btlGuiChallengeLayout, unk78, 120);
OFFSET_ASSERT(btlGuiChallengeLayout, unk7c, 124);
OFFSET_ASSERT(btlGuiChallengeLayout, unk80, 128);
OFFSET_ASSERT(btlGuiChallengeLayout, unk90, 144);
OFFSET_ASSERT(btlGuiChallengeLayout, unk94, 148);
OFFSET_ASSERT(btlGuiChallengeLayout, unk98, 152);
OFFSET_ASSERT(btlGuiChallengeLayout, unka8, 168);
OFFSET_ASSERT(btlGuiChallengeLayout, unkac, 172);
OFFSET_ASSERT(btlGuiChallengeLayout, unkb0, 176);
OFFSET_ASSERT(btlGuiChallengeLayout, unkc0, 192);
OFFSET_ASSERT(btlGuiChallengeLayout, unkc4, 196);
OFFSET_ASSERT(btlGuiChallengeLayout, unkc8, 200);
OFFSET_ASSERT(btlGuiChallengeLayout, unkd8, 216);
OFFSET_ASSERT(btlGuiChallengeLayout, unkdc, 220);
OFFSET_ASSERT(btlGuiChallengeLayout, unke0, 224);
OFFSET_ASSERT(btlGuiChallengeLayout, unkf0, 240);
OFFSET_ASSERT(btlGuiChallengeLayout, unkf4, 244);
OFFSET_ASSERT(btlGuiChallengeLayout, prevValue, 248);
OFFSET_ASSERT(btlGuiChallengeLayout, value, 252);
OFFSET_ASSERT(btlGuiChallengeLayout, timer, 256);
OFFSET_ASSERT(btlGuiChallengeLayout, duration, 260);
OFFSET_ASSERT(btlGuiChallengeLayout, isDirty, 264);
OFFSET_ASSERT(btlGuiChallengeLayout, unk109, 265);
OFFSET_ASSERT(btlGuiChallengeLayout, dispPrev, 268);
OFFSET_ASSERT(btlGuiChallengeLayout, dispNext, 272);
OFFSET_ASSERT(btlGuiChallengeLayout, unk114, 276);
OFFSET_ASSERT(btlGuiChallengeLayout, gaugePrev, 288);
OFFSET_ASSERT(btlGuiChallengeLayout, gaugeNext, 292);
OFFSET_ASSERT(btlGuiChallengeLayout, unk128, 296);
OFFSET_ASSERT(btlGuiChallengeLayout, barPrev, 308);
OFFSET_ASSERT(btlGuiChallengeLayout, barNext, 312);
OFFSET_ASSERT(btlGuiChallengeLayout, unk13c, 316);
OFFSET_ASSERT(btlGuiChallengeLayout, numPrev, 328);
OFFSET_ASSERT(btlGuiChallengeLayout, numNext, 332);
OFFSET_ASSERT(btlGuiChallengeLayout, unk150, 336);
OFFSET_ASSERT(btlGuiChallengeLayout, scorePrev, 348);
OFFSET_ASSERT(btlGuiChallengeLayout, scoreNext, 352);
OFFSET_ASSERT(btlGuiChallengeLayout, unk164, 356);
OFFSET_ASSERT(btlGuiChallengeLayout, stepPrev, 368);
OFFSET_ASSERT(btlGuiChallengeLayout, stepNext, 372);
OFFSET_ASSERT(btlGuiChallengeLayout, unk178, 376);
OFFSET_ASSERT(btlGuiChallengeLayout, lastState, 388);
OFFSET_ASSERT(btlGuiChallengeLayout, prevInput, 392);
OFFSET_ASSERT(btlGuiChallengeLayout, state, 396);
OFFSET_ASSERT(btlGuiChallengeLayout, input, 400);
OFFSET_ASSERT(btlGuiChallengeLayout, elapsed, 404);
OFFSET_ASSERT(btlGuiChallengeLayout, alpha, 408);
OFFSET_ASSERT(btlGuiChallengeLayout, fadeTime, 412);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1a0, 416);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1b4, 436);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1b8, 440);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1cc, 460);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1cd, 461);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1d4, 468);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1d8, 472);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1f0, 496);
OFFSET_ASSERT(btlGuiChallengeLayout, unk1f4, 500);
OFFSET_ASSERT(btlGuiChallengeLayout, unk20c, 524);
OFFSET_ASSERT(btlGuiChallengeLayout, unk210, 528);
OFFSET_ASSERT(btlGuiChallengeLayout, unk228, 552);
OFFSET_ASSERT(btlGuiChallengeLayout, unk22c, 556);
OFFSET_ASSERT(btlGuiChallengeLayout, isActive, 664);
OFFSET_ASSERT(btlGuiChallengeLayout, unk29c, 668);
OFFSET_ASSERT(btlGuiChallengeLayout, unk370, 880);
OFFSET_ASSERT(btlGuiChallengeLayout, unk378, 888);
OFFSET_ASSERT(btlGuiChallengeLayout, unk380, 896);
OFFSET_ASSERT(btlGuiChallengeLayout, unk388, 904);
OFFSET_ASSERT(btlGuiChallengeLayout, unk390, 912);
OFFSET_ASSERT(btlGuiChallengeLayout, dispAmount, 952);
OFFSET_ASSERT(btlGuiChallengeLayout, fromAmount, 956);
OFFSET_ASSERT(btlGuiChallengeLayout, toAmount, 960);
OFFSET_ASSERT(btlGuiChallengeLayout, phase, 964);
OFFSET_ASSERT(btlGuiChallengeLayout, scale, 968);
OFFSET_ASSERT(btlGuiChallengeLayout, pulseTime, 972);
OFFSET_ASSERT(btlGuiChallengeLayout, unk3d0, 976);
OFFSET_ASSERT(btlGuiChallengeLayout, unk3dc, 988);
OFFSET_ASSERT(btlGuiChallengeLayout, unk3dd, 989);
OFFSET_ASSERT(btlGuiChallengeLayout, isPaused, 995);
OFFSET_ASSERT(btlGuiChallengeLayout, unk3e4, 996);
OFFSET_ASSERT(btlGuiChallengeLayout, isDone, 999);
OFFSET_ASSERT(btlGuiChallengeLayout, unk3e8, 1000);
OFFSET_ASSERT(btlGuiChallengeLayout, isVisible, 1001);
OFFSET_ASSERT(btlGuiChallengeLayout, unk3ea, 1002);

/// Size 0x10.
typedef struct btlGuiChallengePackageLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlGuiChallengePackageLink;
SIZE_ASSERT(btlGuiChallengePackageLink, 16);
OFFSET_ASSERT(btlGuiChallengePackageLink, unk0, 0);
OFFSET_ASSERT(btlGuiChallengePackageLink, pTarget, 8);

/// Size 0x360.
typedef struct btlGuiChallengePackage_tag
{
    u8 unk0[684]; ///< 0x0
    f32 elapsed; ///< 0x2AC
    u8 unk2b0[128]; ///< 0x2B0
    btlGuiChallengePackageLink *pLink; ///< 0x330
    s64 pGui; ///< 0x338
    u8 unk340[16]; ///< 0x340
    fldFrameWork *pFrameWork; ///< 0x350
    s64 pUpdateTask; ///< 0x358
} btlGuiChallengePackage;
SIZE_ASSERT(btlGuiChallengePackage, 864);
OFFSET_ASSERT(btlGuiChallengePackage, unk0, 0);
OFFSET_ASSERT(btlGuiChallengePackage, elapsed, 684);
OFFSET_ASSERT(btlGuiChallengePackage, unk2b0, 688);
OFFSET_ASSERT(btlGuiChallengePackage, pLink, 816);
OFFSET_ASSERT(btlGuiChallengePackage, pGui, 824);
OFFSET_ASSERT(btlGuiChallengePackage, unk340, 832);
OFFSET_ASSERT(btlGuiChallengePackage, pFrameWork, 848);
OFFSET_ASSERT(btlGuiChallengePackage, pUpdateTask, 856);

/// Size 0x198.
typedef struct btlGuiChallengeSlots_tag
{
    u8 unk0[248]; ///< 0x0
    s32 iconId; ///< 0xF8
    s32 iconNextId; ///< 0xFC
    f32 posX; ///< 0x100
    f32 posY; ///< 0x104
    u8 isReady; ///< 0x108
    u8 unk109[3]; ///< 0x109
    s32 cardId; ///< 0x10C
    s32 cardNextId; ///< 0x110
    f32 slideX; ///< 0x114
    f32 slideY; ///< 0x118
    u8 isLocked; ///< 0x11C
    u8 unk11d[3]; ///< 0x11D
    s32 rowId; ///< 0x120
    s32 rowNextId; ///< 0x124
    f32 offsetX; ///< 0x128
    f32 offsetY; ///< 0x12C
    u8 isShown; ///< 0x130
    u8 unk131[3]; ///< 0x131
    s32 barId; ///< 0x134
    s32 barNextId; ///< 0x138
    f32 pivotX; ///< 0x13C
    f32 pivotY; ///< 0x140
    u8 isHit; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s32 bgId; ///< 0x148
    s32 bgNextId; ///< 0x14C
    f32 startX; ///< 0x150
    f32 startY; ///< 0x154
    u8 isSkipped; ///< 0x158
    u8 unk159[3]; ///< 0x159
    s32 frameId; ///< 0x15C
    s32 frameNextId; ///< 0x160
    f32 endX; ///< 0x164
    f32 endY; ///< 0x168
    u8 isFinished; ///< 0x16C
    u8 unk16d[3]; ///< 0x16D
    s32 textId; ///< 0x170
    s32 textNextId; ///< 0x174
    f32 dropX; ///< 0x178
    f32 dropY; ///< 0x17C
    u8 isExited; ///< 0x180
    u8 unk181[3]; ///< 0x181
    s32 activeIdx; ///< 0x184
    s32 activeNextIdx; ///< 0x188
    s32 prevActiveIdx; ///< 0x18C
    s32 queuedNextIdx; ///< 0x190
    u8 unk194[4]; ///< 0x194
} btlGuiChallengeSlots;
SIZE_ASSERT(btlGuiChallengeSlots, 408);
OFFSET_ASSERT(btlGuiChallengeSlots, unk0, 0);
OFFSET_ASSERT(btlGuiChallengeSlots, iconId, 248);
OFFSET_ASSERT(btlGuiChallengeSlots, iconNextId, 252);
OFFSET_ASSERT(btlGuiChallengeSlots, posX, 256);
OFFSET_ASSERT(btlGuiChallengeSlots, posY, 260);
OFFSET_ASSERT(btlGuiChallengeSlots, isReady, 264);
OFFSET_ASSERT(btlGuiChallengeSlots, unk109, 265);
OFFSET_ASSERT(btlGuiChallengeSlots, cardId, 268);
OFFSET_ASSERT(btlGuiChallengeSlots, cardNextId, 272);
OFFSET_ASSERT(btlGuiChallengeSlots, slideX, 276);
OFFSET_ASSERT(btlGuiChallengeSlots, slideY, 280);
OFFSET_ASSERT(btlGuiChallengeSlots, isLocked, 284);
OFFSET_ASSERT(btlGuiChallengeSlots, unk11d, 285);
OFFSET_ASSERT(btlGuiChallengeSlots, rowId, 288);
OFFSET_ASSERT(btlGuiChallengeSlots, rowNextId, 292);
OFFSET_ASSERT(btlGuiChallengeSlots, offsetX, 296);
OFFSET_ASSERT(btlGuiChallengeSlots, offsetY, 300);
OFFSET_ASSERT(btlGuiChallengeSlots, isShown, 304);
OFFSET_ASSERT(btlGuiChallengeSlots, unk131, 305);
OFFSET_ASSERT(btlGuiChallengeSlots, barId, 308);
OFFSET_ASSERT(btlGuiChallengeSlots, barNextId, 312);
OFFSET_ASSERT(btlGuiChallengeSlots, pivotX, 316);
OFFSET_ASSERT(btlGuiChallengeSlots, pivotY, 320);
OFFSET_ASSERT(btlGuiChallengeSlots, isHit, 324);
OFFSET_ASSERT(btlGuiChallengeSlots, unk145, 325);
OFFSET_ASSERT(btlGuiChallengeSlots, bgId, 328);
OFFSET_ASSERT(btlGuiChallengeSlots, bgNextId, 332);
OFFSET_ASSERT(btlGuiChallengeSlots, startX, 336);
OFFSET_ASSERT(btlGuiChallengeSlots, startY, 340);
OFFSET_ASSERT(btlGuiChallengeSlots, isSkipped, 344);
OFFSET_ASSERT(btlGuiChallengeSlots, unk159, 345);
OFFSET_ASSERT(btlGuiChallengeSlots, frameId, 348);
OFFSET_ASSERT(btlGuiChallengeSlots, frameNextId, 352);
OFFSET_ASSERT(btlGuiChallengeSlots, endX, 356);
OFFSET_ASSERT(btlGuiChallengeSlots, endY, 360);
OFFSET_ASSERT(btlGuiChallengeSlots, isFinished, 364);
OFFSET_ASSERT(btlGuiChallengeSlots, unk16d, 365);
OFFSET_ASSERT(btlGuiChallengeSlots, textId, 368);
OFFSET_ASSERT(btlGuiChallengeSlots, textNextId, 372);
OFFSET_ASSERT(btlGuiChallengeSlots, dropX, 376);
OFFSET_ASSERT(btlGuiChallengeSlots, dropY, 380);
OFFSET_ASSERT(btlGuiChallengeSlots, isExited, 384);
OFFSET_ASSERT(btlGuiChallengeSlots, unk181, 385);
OFFSET_ASSERT(btlGuiChallengeSlots, activeIdx, 388);
OFFSET_ASSERT(btlGuiChallengeSlots, activeNextIdx, 392);
OFFSET_ASSERT(btlGuiChallengeSlots, prevActiveIdx, 396);
OFFSET_ASSERT(btlGuiChallengeSlots, queuedNextIdx, 400);
OFFSET_ASSERT(btlGuiChallengeSlots, unk194, 404);

/// Size 0x10.
typedef struct fldFrameWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} fldFrameWork;
SIZE_ASSERT(fldFrameWork, 16);
OFFSET_ASSERT(fldFrameWork, unk0, 0);
OFFSET_ASSERT(fldFrameWork, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlResultCounterUpdate(btlGuiChallengeLayout *a0, btlGuiChallengePackage *a1);
void btlResultCounterUpdateRoll(btlGuiChallengeLayout *a0, btlGuiChallengePackage *a1);
void btlResultTimerUpdate(btlGuiChallengeSlots *pSlots, btlGuiChallengePackage *pPackage);
void btlResultCounterUpdateScale(btlGuiChallengeLayout *pLayout, btlGuiChallengePackage *pPackage);
void btlResultListUpdateDelay(void *a0, btlGuiChallengePackage *a1);
void btlGuiChallengeResultUpdate(void *a0, btlGuiChallengePackage *a1);
void btlGuiPartyPanelUpdate(s64 a0, btlAuthenticCommandDraw *a1) HIDDEN;
#ifdef __cplusplus
}
#endif
