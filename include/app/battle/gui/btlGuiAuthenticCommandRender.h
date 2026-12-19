#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x300.
typedef struct btlAuthenticCommandDrawContext_tag
{
    u8 unk0[752]; ///< 0x0
    s64 pSpriteHead; ///< 0x2F0
    s64 pSpriteTail; ///< 0x2F8
} btlAuthenticCommandDrawContext;
SIZE_ASSERT(btlAuthenticCommandDrawContext, 768);
OFFSET_ASSERT(btlAuthenticCommandDrawContext, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandDrawContext, pSpriteHead, 752);
OFFSET_ASSERT(btlAuthenticCommandDrawContext, pSpriteTail, 760);

/// Size 0x3E8.
typedef struct btlAuthenticCommandDraw_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pNumberNode; ///< 0x38
    u8 unk40[184]; ///< 0x40
    s32 drawMode; ///< 0xF8
    u8 unkfc[12]; ///< 0xFC
    u8 isVisible; ///< 0x108
    u8 unk109[3]; ///< 0x109
    s32 frameNo; ///< 0x10C
    u8 unk110[12]; ///< 0x110
    u8 isEnabled; ///< 0x11C
    u8 unk11d[3]; ///< 0x11D
    s32 colorIndex; ///< 0x120
    u8 unk124[12]; ///< 0x124
    u8 isSelected; ///< 0x130
    u8 unk131[3]; ///< 0x131
    s32 selectIndex; ///< 0x134
    u8 unk138[12]; ///< 0x138
    u8 isHighlight; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s32 highlightIndex; ///< 0x148
    u8 unk14c[12]; ///< 0x14C
    u8 isBlink; ///< 0x158
    u8 unk159[3]; ///< 0x159
    s32 blinkIndex; ///< 0x15C
    u8 unk160[12]; ///< 0x160
    u8 isFade; ///< 0x16C
    u8 unk16d[3]; ///< 0x16D
    s32 fadeIndex; ///< 0x170
    u8 unk174[12]; ///< 0x174
    u8 isEffect; ///< 0x180
    u8 unk181[3]; ///< 0x181
    s32 effectStep; ///< 0x184
    u8 unk188[4]; ///< 0x188
    s32 slotIndex; ///< 0x18C
    u8 unk190[8]; ///< 0x190
    f32 fadeAlpha; ///< 0x198
    u8 unk19c[28]; ///< 0x19C
    f32 posX; ///< 0x1B8
    f32 posY; ///< 0x1BC
    f32 sizeX; ///< 0x1C0
    f32 sizeY; ///< 0x1C4
    u8 unk1c8[4]; ///< 0x1C8
    u8 isDrawn; ///< 0x1CC
    u8 unk1cd[27]; ///< 0x1CD
    u8 visibleFlags[92]; ///< 0x1E8
    f32 alpha; ///< 0x244
    u8 unk248[4]; ///< 0x248
    f32 scaleY; ///< 0x24C
    u8 unk250[4]; ///< 0x250
    u8 isMirror; ///< 0x254
    u8 unk255[3]; ///< 0x255
    s32 texIndex; ///< 0x258
    s32 texFrame; ///< 0x25C
    f32 offsetX; ///< 0x260
    f32 offsetY; ///< 0x264
    u8 hasOffset; ///< 0x268
    u8 unk269[3]; ///< 0x269
    s32 itemId; ///< 0x26C
    s32 itemIndex; ///< 0x270
    f32 angleX; ///< 0x274
    f32 angleY; ///< 0x278
    u8 hasAngle; ///< 0x27C
    u8 unk27d[3]; ///< 0x27D
    s32 cmdId; ///< 0x280
    s32 cmdIndex; ///< 0x284
    f32 speedX; ///< 0x288
    f32 speedY; ///< 0x28C
    u8 isMove; ///< 0x290
    u8 unk291[7]; ///< 0x291
    s32 waitCount; ///< 0x298
    u8 unk29c[256]; ///< 0x29C
    f32 ratio; ///< 0x39C
    f32 duration; ///< 0x3A0
    s32 phase; ///< 0x3A4
    btlAuthenticDrawBody *pBody; ///< 0x3A8
    u8 unk3b0[8]; ///< 0x3B0
    s32 score; ///< 0x3B8
    u8 unk3bc[12]; ///< 0x3BC
    f32 fadeScale; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    u8 isBonus; ///< 0x3DC
    u8 unk3dd[3]; ///< 0x3DD
    u8 isChallenge; ///< 0x3E0
    u8 isNewRecord; ///< 0x3E1
    u8 isClear; ///< 0x3E2
    u8 isSkip; ///< 0x3E3
    u8 isDone; ///< 0x3E4
    u8 isRetry; ///< 0x3E5
    u8 pad_3e6[2]; ///< 0x3E6
} btlAuthenticCommandDraw;
SIZE_ASSERT(btlAuthenticCommandDraw, 1000);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandDraw, pNumberNode, 56);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk40, 64);
OFFSET_ASSERT(btlAuthenticCommandDraw, drawMode, 248);
OFFSET_ASSERT(btlAuthenticCommandDraw, unkfc, 252);
OFFSET_ASSERT(btlAuthenticCommandDraw, isVisible, 264);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk109, 265);
OFFSET_ASSERT(btlAuthenticCommandDraw, frameNo, 268);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk110, 272);
OFFSET_ASSERT(btlAuthenticCommandDraw, isEnabled, 284);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk11d, 285);
OFFSET_ASSERT(btlAuthenticCommandDraw, colorIndex, 288);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk124, 292);
OFFSET_ASSERT(btlAuthenticCommandDraw, isSelected, 304);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk131, 305);
OFFSET_ASSERT(btlAuthenticCommandDraw, selectIndex, 308);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk138, 312);
OFFSET_ASSERT(btlAuthenticCommandDraw, isHighlight, 324);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk145, 325);
OFFSET_ASSERT(btlAuthenticCommandDraw, highlightIndex, 328);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk14c, 332);
OFFSET_ASSERT(btlAuthenticCommandDraw, isBlink, 344);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk159, 345);
OFFSET_ASSERT(btlAuthenticCommandDraw, blinkIndex, 348);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk160, 352);
OFFSET_ASSERT(btlAuthenticCommandDraw, isFade, 364);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk16d, 365);
OFFSET_ASSERT(btlAuthenticCommandDraw, fadeIndex, 368);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk174, 372);
OFFSET_ASSERT(btlAuthenticCommandDraw, isEffect, 384);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk181, 385);
OFFSET_ASSERT(btlAuthenticCommandDraw, effectStep, 388);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk188, 392);
OFFSET_ASSERT(btlAuthenticCommandDraw, slotIndex, 396);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk190, 400);
OFFSET_ASSERT(btlAuthenticCommandDraw, fadeAlpha, 408);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk19c, 412);
OFFSET_ASSERT(btlAuthenticCommandDraw, posX, 440);
OFFSET_ASSERT(btlAuthenticCommandDraw, posY, 444);
OFFSET_ASSERT(btlAuthenticCommandDraw, sizeX, 448);
OFFSET_ASSERT(btlAuthenticCommandDraw, sizeY, 452);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk1c8, 456);
OFFSET_ASSERT(btlAuthenticCommandDraw, isDrawn, 460);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk1cd, 461);
OFFSET_ASSERT(btlAuthenticCommandDraw, visibleFlags, 488);
OFFSET_ASSERT(btlAuthenticCommandDraw, alpha, 580);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk248, 584);
OFFSET_ASSERT(btlAuthenticCommandDraw, scaleY, 588);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk250, 592);
OFFSET_ASSERT(btlAuthenticCommandDraw, isMirror, 596);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk255, 597);
OFFSET_ASSERT(btlAuthenticCommandDraw, texIndex, 600);
OFFSET_ASSERT(btlAuthenticCommandDraw, texFrame, 604);
OFFSET_ASSERT(btlAuthenticCommandDraw, offsetX, 608);
OFFSET_ASSERT(btlAuthenticCommandDraw, offsetY, 612);
OFFSET_ASSERT(btlAuthenticCommandDraw, hasOffset, 616);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk269, 617);
OFFSET_ASSERT(btlAuthenticCommandDraw, itemId, 620);
OFFSET_ASSERT(btlAuthenticCommandDraw, itemIndex, 624);
OFFSET_ASSERT(btlAuthenticCommandDraw, angleX, 628);
OFFSET_ASSERT(btlAuthenticCommandDraw, angleY, 632);
OFFSET_ASSERT(btlAuthenticCommandDraw, hasAngle, 636);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk27d, 637);
OFFSET_ASSERT(btlAuthenticCommandDraw, cmdId, 640);
OFFSET_ASSERT(btlAuthenticCommandDraw, cmdIndex, 644);
OFFSET_ASSERT(btlAuthenticCommandDraw, speedX, 648);
OFFSET_ASSERT(btlAuthenticCommandDraw, speedY, 652);
OFFSET_ASSERT(btlAuthenticCommandDraw, isMove, 656);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk291, 657);
OFFSET_ASSERT(btlAuthenticCommandDraw, waitCount, 664);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk29c, 668);
OFFSET_ASSERT(btlAuthenticCommandDraw, ratio, 924);
OFFSET_ASSERT(btlAuthenticCommandDraw, duration, 928);
OFFSET_ASSERT(btlAuthenticCommandDraw, phase, 932);
OFFSET_ASSERT(btlAuthenticCommandDraw, pBody, 936);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk3b0, 944);
OFFSET_ASSERT(btlAuthenticCommandDraw, score, 952);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk3bc, 956);
OFFSET_ASSERT(btlAuthenticCommandDraw, fadeScale, 968);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk3cc, 972);
OFFSET_ASSERT(btlAuthenticCommandDraw, isBonus, 988);
OFFSET_ASSERT(btlAuthenticCommandDraw, unk3dd, 989);
OFFSET_ASSERT(btlAuthenticCommandDraw, isChallenge, 992);
OFFSET_ASSERT(btlAuthenticCommandDraw, isNewRecord, 993);
OFFSET_ASSERT(btlAuthenticCommandDraw, isClear, 994);
OFFSET_ASSERT(btlAuthenticCommandDraw, isSkip, 995);
OFFSET_ASSERT(btlAuthenticCommandDraw, isDone, 996);
OFFSET_ASSERT(btlAuthenticCommandDraw, isRetry, 997);

/// Size 0x3E8.
typedef struct btlAuthenticCommandListWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pSkillData; ///< 0x18
    u8 unk20[944]; ///< 0x20
    f32 alpha; ///< 0x3D0
    u8 unk3d4[18]; ///< 0x3D4
    u8 toggle; ///< 0x3E6
    u8 unk3e7[1]; ///< 0x3E7
} btlAuthenticCommandListWork;
SIZE_ASSERT(btlAuthenticCommandListWork, 1000);
OFFSET_ASSERT(btlAuthenticCommandListWork, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandListWork, pSkillData, 24);
OFFSET_ASSERT(btlAuthenticCommandListWork, unk20, 32);
OFFSET_ASSERT(btlAuthenticCommandListWork, alpha, 976);
OFFSET_ASSERT(btlAuthenticCommandListWork, unk3d4, 980);
OFFSET_ASSERT(btlAuthenticCommandListWork, toggle, 998);
OFFSET_ASSERT(btlAuthenticCommandListWork, unk3e7, 999);

/// Size 0x2A0.
typedef struct btlAuthenticCommandStatusWork_tag
{
    u8 unk0[664]; ///< 0x0
    s32 active; ///< 0x298
    f32 time; ///< 0x29C
} btlAuthenticCommandStatusWork;
SIZE_ASSERT(btlAuthenticCommandStatusWork, 672);
OFFSET_ASSERT(btlAuthenticCommandStatusWork, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandStatusWork, active, 664);
OFFSET_ASSERT(btlAuthenticCommandStatusWork, time, 668);

/// Size 0x338.
typedef struct btlAuthenticDrawBody_tag
{
    u8 unk0[816]; ///< 0x0
    btlAuthenticDrawItem *unk330; ///< 0x330
} btlAuthenticDrawBody;
SIZE_ASSERT(btlAuthenticDrawBody, 824);
OFFSET_ASSERT(btlAuthenticDrawBody, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawBody, unk330, 816);

/// Size 0x10.
typedef struct btlAuthenticDrawItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAuthenticDrawItem;
SIZE_ASSERT(btlAuthenticDrawItem, 16);
OFFSET_ASSERT(btlAuthenticDrawItem, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawItem, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlGuiAuthenticCommandRenderStatus(btlAuthenticCommandStatusWork *a0, btlAuthenticCommandDrawContext *a1);
void btlGuiAuthenticCommandRenderScore(btlAuthenticCommandDraw *a0, s64 a1);
void btlGuiAuthenticCommandRenderNumber(btlAuthenticCommandDraw *a0, s64 a1);
void btlGuiDrawResultMembers(btlAuthenticCommandDraw *a0, s64 a1, long double a2, long double a3);
s64 btlGuiAuthenticCommandRenderList(btlAuthenticCommandListWork *a0, s64 a1);
void btlGuiAuthenticCommandRenderEffectList(btlAuthenticCommandDraw *a0, s64 a1);
void btlGuiAuthenticCommandRenderGauge(btlAuthenticCommandDraw *a0, btlAuthenticCommandDrawState *a1);
f32 btlGuiAuthenticCommandGetSpriteWidth(s64 a0, btlAuthenticCommandDrawState *a1, s32 a2);
extern u32 btlAuthenticCommandSpriteIds[3] HIDDEN;
extern u32 btlAuthenticCommandGaugeColors[3] HIDDEN;
extern btlGuiAuthenticCommandPanelEntry btlAuthenticCommandLayout HIDDEN;
extern u32 btlAuthenticCommandEffectColors[5] HIDDEN;
#ifdef __cplusplus
}
#endif
