#pragma once

#include "types.h"
#include "forward.h"

struct btlAuthenticCommandDrawContext_tag
{
    u8 unk0[752];
    s64 pSpriteHead;
    s64 pSpriteTail;
};
SIZE_ASSERT(btlAuthenticCommandDrawContext_tag, 768);
OFFSET_ASSERT(btlAuthenticCommandDrawContext_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandDrawContext_tag, pSpriteHead, 752);
OFFSET_ASSERT(btlAuthenticCommandDrawContext_tag, pSpriteTail, 760);

struct btlAuthenticCommandDraw_tag
{
    u8 unk0[56];
    s64 pNumberNode;
    u8 unk40[184];
    s32 drawMode;
    u8 unkfc[12];
    u8 isVisible;
    u8 unk109[3];
    s32 frameNo;
    u8 unk110[12];
    u8 isEnabled;
    u8 unk11d[3];
    s32 colorIndex;
    u8 unk124[12];
    u8 isSelected;
    u8 unk131[3];
    s32 selectIndex;
    u8 unk138[12];
    u8 isHighlight;
    u8 unk145[3];
    s32 highlightIndex;
    u8 unk14c[12];
    u8 isBlink;
    u8 unk159[3];
    s32 blinkIndex;
    u8 unk160[12];
    u8 isFade;
    u8 unk16d[3];
    s32 fadeIndex;
    u8 unk174[12];
    u8 isEffect;
    u8 unk181[3];
    s32 effectStep;
    u8 unk188[4];
    s32 slotIndex;
    u8 unk190[8];
    f32 fadeAlpha;
    u8 unk19c[28];
    f32 posX;
    f32 posY;
    f32 sizeX;
    f32 sizeY;
    u8 unk1c8[4];
    u8 isDrawn;
    u8 unk1cd[119];
    f32 alpha;
    u8 unk248[4];
    f32 scaleY;
    u8 unk250[4];
    u8 isMirror;
    u8 unk255[3];
    s32 texIndex;
    s32 texFrame;
    f32 offsetX;
    f32 offsetY;
    u8 hasOffset;
    u8 unk269[3];
    s32 itemId;
    s32 itemIndex;
    f32 angleX;
    f32 angleY;
    u8 hasAngle;
    u8 unk27d[3];
    s32 cmdId;
    s32 cmdIndex;
    f32 speedX;
    f32 speedY;
    u8 isMove;
    u8 unk291[7];
    s32 waitCount;
    u8 unk29c[256];
    f32 ratio;
    f32 duration;
    s32 phase;
    btlAuthenticDrawBody_tag *pBody;
    u8 unk3b0[8];
    s32 score;
    u8 unk3bc[12];
    f32 fadeScale;
    u8 unk3cc[16];
    u8 isBonus;
    u8 unk3dd[3];
    u8 isChallenge;
    u8 isNewRecord;
    u8 isClear;
    u8 isSkip;
    u8 isDone;
    u8 isRetry;
    u8 pad_3e6[2];
};
SIZE_ASSERT(btlAuthenticCommandDraw_tag, 1000);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, pNumberNode, 56);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk40, 64);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, drawMode, 248);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unkfc, 252);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isVisible, 264);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk109, 265);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, frameNo, 268);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk110, 272);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isEnabled, 284);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk11d, 285);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, colorIndex, 288);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk124, 292);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isSelected, 304);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk131, 305);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, selectIndex, 308);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk138, 312);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isHighlight, 324);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk145, 325);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, highlightIndex, 328);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk14c, 332);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isBlink, 344);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk159, 345);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, blinkIndex, 348);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk160, 352);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isFade, 364);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk16d, 365);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, fadeIndex, 368);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk174, 372);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isEffect, 384);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk181, 385);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, effectStep, 388);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk188, 392);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, slotIndex, 396);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk190, 400);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, fadeAlpha, 408);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk19c, 412);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, posX, 440);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, posY, 444);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, sizeX, 448);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, sizeY, 452);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk1c8, 456);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isDrawn, 460);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk1cd, 461);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, alpha, 580);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk248, 584);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, scaleY, 588);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk250, 592);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isMirror, 596);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk255, 597);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, texIndex, 600);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, texFrame, 604);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, offsetX, 608);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, offsetY, 612);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, hasOffset, 616);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk269, 617);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, itemId, 620);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, itemIndex, 624);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, angleX, 628);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, angleY, 632);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, hasAngle, 636);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk27d, 637);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, cmdId, 640);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, cmdIndex, 644);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, speedX, 648);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, speedY, 652);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isMove, 656);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk291, 657);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, waitCount, 664);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk29c, 668);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, ratio, 924);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, duration, 928);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, phase, 932);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, pBody, 936);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk3b0, 944);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, score, 952);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk3bc, 956);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, fadeScale, 968);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk3cc, 972);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isBonus, 988);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, unk3dd, 989);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isChallenge, 992);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isNewRecord, 993);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isClear, 994);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isSkip, 995);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isDone, 996);
OFFSET_ASSERT(btlAuthenticCommandDraw_tag, isRetry, 997);

struct btlAuthenticCommandListWork_tag
{
    u8 unk0[24];
    s64 pSkillData;
    u8 unk20[944];
    f32 alpha;
    u8 unk3d4[18];
    u8 toggle;
    u8 unk3e7[1];
};
SIZE_ASSERT(btlAuthenticCommandListWork_tag, 1000);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, pSkillData, 24);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, unk20, 32);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, alpha, 976);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, unk3d4, 980);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, toggle, 998);
OFFSET_ASSERT(btlAuthenticCommandListWork_tag, unk3e7, 999);

struct btlAuthenticCommandStatusWork_tag
{
    u8 unk0[664];
    s32 active;
    f32 time;
};
SIZE_ASSERT(btlAuthenticCommandStatusWork_tag, 672);
OFFSET_ASSERT(btlAuthenticCommandStatusWork_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandStatusWork_tag, active, 664);
OFFSET_ASSERT(btlAuthenticCommandStatusWork_tag, time, 668);

struct btlAuthenticDrawBody_tag
{
    u8 unk0[816];
    btlAuthenticDrawItem_tag *unk330;
};
SIZE_ASSERT(btlAuthenticDrawBody_tag, 824);
OFFSET_ASSERT(btlAuthenticDrawBody_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawBody_tag, unk330, 816);

struct btlAuthenticDrawItem_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAuthenticDrawItem_tag, 16);
OFFSET_ASSERT(btlAuthenticDrawItem_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticDrawItem_tag, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlGuiAuthenticCommandRenderStatus(btlAuthenticCommandStatusWork_tag *a0, btlAuthenticCommandDrawContext_tag *a1);
void btlGuiAuthenticCommandRenderScore(btlAuthenticCommandDraw_tag *a0, s64 a1);
void btlGuiAuthenticCommandRenderNumber(btlAuthenticCommandDraw_tag *a0, s64 a1);
void btlGuiDrawResultMembers(btlAuthenticCommandDraw_tag *a0, s64 a1, long double a2, long double a3);
s64 btlGuiAuthenticCommandRenderList(btlAuthenticCommandListWork_tag *a0, s64 a1);
void btlGuiAuthenticCommandRenderEffectList(btlAuthenticCommandDraw_tag *a0, s64 a1, long double a2, long double a3);
void btlGuiAuthenticCommandRenderGauge(btlAuthenticCommandDraw_tag *a0, btlAuthenticCommandDrawState_tag *a1, long double a2, f64 a3, long double a4);
f32 btlGuiAuthenticCommandGetSpriteWidth(s64 a0, btlAuthenticCommandDrawState_tag *a1, s32 a2);
#ifdef __cplusplus
}
#endif
