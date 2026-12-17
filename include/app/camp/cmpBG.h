#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct BG_MASK
{
    f32 x;
    f32 y;
    f32 stX;
    f32 stY;
    f32 edX;
    f32 edY;
    f32 rot;
    f32 stRot;
    f32 edRot;
    f32 scl;
    f32 stScl;
    f32 edScl;
};
SIZE_ASSERT(BG_MASK, 48);
OFFSET_ASSERT(BG_MASK, x, 0);
OFFSET_ASSERT(BG_MASK, y, 4);
OFFSET_ASSERT(BG_MASK, stX, 8);
OFFSET_ASSERT(BG_MASK, stY, 12);
OFFSET_ASSERT(BG_MASK, edX, 16);
OFFSET_ASSERT(BG_MASK, edY, 20);
OFFSET_ASSERT(BG_MASK, rot, 24);
OFFSET_ASSERT(BG_MASK, stRot, 28);
OFFSET_ASSERT(BG_MASK, edRot, 32);
OFFSET_ASSERT(BG_MASK, scl, 36);
OFFSET_ASSERT(BG_MASK, stScl, 40);
OFFSET_ASSERT(BG_MASK, edScl, 44);

struct CHANGE
{
    s32 cnt;
    BG_MASK BG_MASK_[2];
};
SIZE_ASSERT(CHANGE, 100);
OFFSET_ASSERT(CHANGE, cnt, 0);
OFFSET_ASSERT(CHANGE, BG_MASK_, 4);

struct cmpBGCharaWork_tag
{
    u8 unk0[8];
    f32 posX;
    f32 posY;
    f32 alpha;
    u8 unk14[16];
    s32 color;
    u8 unk28[14592];
    f32 velX;
    f32 velY;
};
SIZE_ASSERT(cmpBGCharaWork_tag, 14640);
OFFSET_ASSERT(cmpBGCharaWork_tag, unk0, 0);
OFFSET_ASSERT(cmpBGCharaWork_tag, posX, 8);
OFFSET_ASSERT(cmpBGCharaWork_tag, posY, 12);
OFFSET_ASSERT(cmpBGCharaWork_tag, alpha, 16);
OFFSET_ASSERT(cmpBGCharaWork_tag, unk14, 20);
OFFSET_ASSERT(cmpBGCharaWork_tag, color, 36);
OFFSET_ASSERT(cmpBGCharaWork_tag, unk28, 40);
OFFSET_ASSERT(cmpBGCharaWork_tag, velX, 14632);
OFFSET_ASSERT(cmpBGCharaWork_tag, velY, 14636);

struct cmpBGChara_tag
{
    s16 flags;
    u8 unk2[2];
    s16 texIdx;
    s16 mode;
    u8 unk8[24];
    s64 pTex;
};
SIZE_ASSERT(cmpBGChara_tag, 40);
OFFSET_ASSERT(cmpBGChara_tag, flags, 0);
OFFSET_ASSERT(cmpBGChara_tag, unk2, 2);
OFFSET_ASSERT(cmpBGChara_tag, texIdx, 4);
OFFSET_ASSERT(cmpBGChara_tag, mode, 6);
OFFSET_ASSERT(cmpBGChara_tag, unk8, 8);
OFFSET_ASSERT(cmpBGChara_tag, pTex, 32);

struct cmpBGDrawWork_tag
{
    u8 unk0[14872];
    s64 pTexture;
};
SIZE_ASSERT(cmpBGDrawWork_tag, 14880);
OFFSET_ASSERT(cmpBGDrawWork_tag, unk0, 0);
OFFSET_ASSERT(cmpBGDrawWork_tag, pTexture, 14872);

struct cmpBGEffect_tag
{
    u8 state;
    u8 unk1[7];
    void *pMesh;
    void *pNode;
    u8 unk18[8];
    _VmathVector3 pos;
    _VmathVector3 scale;
    f32 rot;
    u8 unk44[12];
};
SIZE_ASSERT(cmpBGEffect_tag, 80);
OFFSET_ASSERT(cmpBGEffect_tag, state, 0);
OFFSET_ASSERT(cmpBGEffect_tag, unk1, 1);
OFFSET_ASSERT(cmpBGEffect_tag, pMesh, 8);
OFFSET_ASSERT(cmpBGEffect_tag, pNode, 16);
OFFSET_ASSERT(cmpBGEffect_tag, unk18, 24);
OFFSET_ASSERT(cmpBGEffect_tag, pos, 32);
OFFSET_ASSERT(cmpBGEffect_tag, scale, 48);
OFFSET_ASSERT(cmpBGEffect_tag, rot, 64);
OFFSET_ASSERT(cmpBGEffect_tag, unk44, 68);

struct cmpBGHeroTexWork_tag
{
    u8 unk0[1];
    u8 flags;
    u8 unk2[14918];
    s64 pChara;
};
SIZE_ASSERT(cmpBGHeroTexWork_tag, 14928);
OFFSET_ASSERT(cmpBGHeroTexWork_tag, unk0, 0);
OFFSET_ASSERT(cmpBGHeroTexWork_tag, flags, 1);
OFFSET_ASSERT(cmpBGHeroTexWork_tag, unk2, 2);
OFFSET_ASSERT(cmpBGHeroTexWork_tag, pChara, 14920);

struct cmpBGLineState_tag
{
    u8 unk0[4];
    s32 frame;
    s32 cnt;
    f32 valX;
    f32 valY;
    u8 unk14[8];
    s32 alpha;
    f32 posX;
    f32 posY;
    f32 velX;
    f32 velY;
    f32 accX;
    f32 accY;
    f32 tanX;
    f32 tanY;
    f32 scaleX;
    f32 scaleY;
    f32 lastScaleX;
    f32 lastScaleY;
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 shadowR;
    f32 shadowG;
    f32 shadowB;
    u8 unk68[8656];
    s32 flags;
    s32 prevFlags;
};
SIZE_ASSERT(cmpBGLineState_tag, 8768);
OFFSET_ASSERT(cmpBGLineState_tag, unk0, 0);
OFFSET_ASSERT(cmpBGLineState_tag, frame, 4);
OFFSET_ASSERT(cmpBGLineState_tag, cnt, 8);
OFFSET_ASSERT(cmpBGLineState_tag, valX, 12);
OFFSET_ASSERT(cmpBGLineState_tag, valY, 16);
OFFSET_ASSERT(cmpBGLineState_tag, unk14, 20);
OFFSET_ASSERT(cmpBGLineState_tag, alpha, 28);
OFFSET_ASSERT(cmpBGLineState_tag, posX, 32);
OFFSET_ASSERT(cmpBGLineState_tag, posY, 36);
OFFSET_ASSERT(cmpBGLineState_tag, velX, 40);
OFFSET_ASSERT(cmpBGLineState_tag, velY, 44);
OFFSET_ASSERT(cmpBGLineState_tag, accX, 48);
OFFSET_ASSERT(cmpBGLineState_tag, accY, 52);
OFFSET_ASSERT(cmpBGLineState_tag, tanX, 56);
OFFSET_ASSERT(cmpBGLineState_tag, tanY, 60);
OFFSET_ASSERT(cmpBGLineState_tag, scaleX, 64);
OFFSET_ASSERT(cmpBGLineState_tag, scaleY, 68);
OFFSET_ASSERT(cmpBGLineState_tag, lastScaleX, 72);
OFFSET_ASSERT(cmpBGLineState_tag, lastScaleY, 76);
OFFSET_ASSERT(cmpBGLineState_tag, colorR, 80);
OFFSET_ASSERT(cmpBGLineState_tag, colorG, 84);
OFFSET_ASSERT(cmpBGLineState_tag, colorB, 88);
OFFSET_ASSERT(cmpBGLineState_tag, shadowR, 92);
OFFSET_ASSERT(cmpBGLineState_tag, shadowG, 96);
OFFSET_ASSERT(cmpBGLineState_tag, shadowB, 100);
OFFSET_ASSERT(cmpBGLineState_tag, unk68, 104);
OFFSET_ASSERT(cmpBGLineState_tag, flags, 8760);
OFFSET_ASSERT(cmpBGLineState_tag, prevFlags, 8764);

struct cmpBGLineWork_tag
{
    s32 active;
    u8 unk4[4];
    s64 pLine;
    s32 count;
    s32 alpha;
    s32 colorR;
    s32 colorG;
    s32 ptAx;
    s32 ptAy;
    s32 ptBx;
    s32 ptBy;
    s32 ptCx;
    s32 ptCy;
    s32 ptDx;
    s32 ptDy;
    s32 edgeA;
    s32 edgeB;
    s32 edgeC;
    s32 edgeD;
    s32 dirA;
    s32 dirB;
    s32 dirC;
    s32 stepA;
    s32 stepB;
    s32 stepC;
    u8 unk68[8656];
    s32 length;
    s32 lengthMin;
    s32 lengthMax;
    u8 pad_2244[4];
};
SIZE_ASSERT(cmpBGLineWork_tag, 8776);
OFFSET_ASSERT(cmpBGLineWork_tag, active, 0);
OFFSET_ASSERT(cmpBGLineWork_tag, unk4, 4);
OFFSET_ASSERT(cmpBGLineWork_tag, pLine, 8);
OFFSET_ASSERT(cmpBGLineWork_tag, count, 16);
OFFSET_ASSERT(cmpBGLineWork_tag, alpha, 20);
OFFSET_ASSERT(cmpBGLineWork_tag, colorR, 24);
OFFSET_ASSERT(cmpBGLineWork_tag, colorG, 28);
OFFSET_ASSERT(cmpBGLineWork_tag, ptAx, 32);
OFFSET_ASSERT(cmpBGLineWork_tag, ptAy, 36);
OFFSET_ASSERT(cmpBGLineWork_tag, ptBx, 40);
OFFSET_ASSERT(cmpBGLineWork_tag, ptBy, 44);
OFFSET_ASSERT(cmpBGLineWork_tag, ptCx, 48);
OFFSET_ASSERT(cmpBGLineWork_tag, ptCy, 52);
OFFSET_ASSERT(cmpBGLineWork_tag, ptDx, 56);
OFFSET_ASSERT(cmpBGLineWork_tag, ptDy, 60);
OFFSET_ASSERT(cmpBGLineWork_tag, edgeA, 64);
OFFSET_ASSERT(cmpBGLineWork_tag, edgeB, 68);
OFFSET_ASSERT(cmpBGLineWork_tag, edgeC, 72);
OFFSET_ASSERT(cmpBGLineWork_tag, edgeD, 76);
OFFSET_ASSERT(cmpBGLineWork_tag, dirA, 80);
OFFSET_ASSERT(cmpBGLineWork_tag, dirB, 84);
OFFSET_ASSERT(cmpBGLineWork_tag, dirC, 88);
OFFSET_ASSERT(cmpBGLineWork_tag, stepA, 92);
OFFSET_ASSERT(cmpBGLineWork_tag, stepB, 96);
OFFSET_ASSERT(cmpBGLineWork_tag, stepC, 100);
OFFSET_ASSERT(cmpBGLineWork_tag, unk68, 104);
OFFSET_ASSERT(cmpBGLineWork_tag, length, 8760);
OFFSET_ASSERT(cmpBGLineWork_tag, lengthMin, 8764);
OFFSET_ASSERT(cmpBGLineWork_tag, lengthMax, 8768);

struct cmpBGModelPos_tag
{
    u8 unk0[4];
    s32 posX;
    s32 posY;
    u8 unkc[4];
};
SIZE_ASSERT(cmpBGModelPos_tag, 16);
OFFSET_ASSERT(cmpBGModelPos_tag, unk0, 0);
OFFSET_ASSERT(cmpBGModelPos_tag, posX, 4);
OFFSET_ASSERT(cmpBGModelPos_tag, posY, 8);
OFFSET_ASSERT(cmpBGModelPos_tag, unkc, 12);

struct cmpBGNumberColumn_tag
{
    u8 unk0[2];
    u8 state;
    u8 unk3[5];
    cmpBGNumberNodeChain_tag *pChain;
    s64 pTail;
    s32 count;
    s32 stepX;
    s32 stepY;
    s32 stepZ;
    f32 posXA;
    f32 posYA;
    f32 posXB;
    f32 posYB;
    f32 posXC;
    f32 posYC;
    f32 scaleA;
    f32 scaleB;
    f32 scaleC;
    f32 rotA;
    f32 rotB;
    f32 rotC;
};
SIZE_ASSERT(cmpBGNumberColumn_tag, 88);
OFFSET_ASSERT(cmpBGNumberColumn_tag, unk0, 0);
OFFSET_ASSERT(cmpBGNumberColumn_tag, state, 2);
OFFSET_ASSERT(cmpBGNumberColumn_tag, unk3, 3);
OFFSET_ASSERT(cmpBGNumberColumn_tag, pChain, 8);
OFFSET_ASSERT(cmpBGNumberColumn_tag, pTail, 16);
OFFSET_ASSERT(cmpBGNumberColumn_tag, count, 24);
OFFSET_ASSERT(cmpBGNumberColumn_tag, stepX, 28);
OFFSET_ASSERT(cmpBGNumberColumn_tag, stepY, 32);
OFFSET_ASSERT(cmpBGNumberColumn_tag, stepZ, 36);
OFFSET_ASSERT(cmpBGNumberColumn_tag, posXA, 40);
OFFSET_ASSERT(cmpBGNumberColumn_tag, posYA, 44);
OFFSET_ASSERT(cmpBGNumberColumn_tag, posXB, 48);
OFFSET_ASSERT(cmpBGNumberColumn_tag, posYB, 52);
OFFSET_ASSERT(cmpBGNumberColumn_tag, posXC, 56);
OFFSET_ASSERT(cmpBGNumberColumn_tag, posYC, 60);
OFFSET_ASSERT(cmpBGNumberColumn_tag, scaleA, 64);
OFFSET_ASSERT(cmpBGNumberColumn_tag, scaleB, 68);
OFFSET_ASSERT(cmpBGNumberColumn_tag, scaleC, 72);
OFFSET_ASSERT(cmpBGNumberColumn_tag, rotA, 76);
OFFSET_ASSERT(cmpBGNumberColumn_tag, rotB, 80);
OFFSET_ASSERT(cmpBGNumberColumn_tag, rotC, 84);

struct cmpBGNumberFlags_tag
{
    u8 flags;
    u8 unk1[7];
};
SIZE_ASSERT(cmpBGNumberFlags_tag, 8);
OFFSET_ASSERT(cmpBGNumberFlags_tag, flags, 0);
OFFSET_ASSERT(cmpBGNumberFlags_tag, unk1, 1);

struct cmpBGNumberNodeChain_tag
{
    u8 unk0[48];
    s64 pNext;
};
SIZE_ASSERT(cmpBGNumberNodeChain_tag, 56);
OFFSET_ASSERT(cmpBGNumberNodeChain_tag, unk0, 0);
OFFSET_ASSERT(cmpBGNumberNodeChain_tag, pNext, 48);

struct cmpBGPoint_tag
{
    f32 x;
    u8 y[4];
};
SIZE_ASSERT(cmpBGPoint_tag, 8);
OFFSET_ASSERT(cmpBGPoint_tag, x, 0);
OFFSET_ASSERT(cmpBGPoint_tag, y, 4);

struct cmpBGStarState_tag
{
    s32 mode;
    u8 unk4[8];
    u8 pad_c[4];
    s64 flags;
    s32 startX;
    f32 startY;
    f32 midX;
    f32 midY;
    f32 endX;
    f32 endY;
    f32 sizeX;
    s32 sizeY;
    s32 sizeZ;
    s32 unk38;
    s32 innerX;
    f32 innerY;
    f32 outerX;
    f32 outerY;
    f32 tailX;
    f32 tailY;
    f32 glowR;
    f32 glowG;
    f32 glowB;
    f32 tiltX;
    f32 tiltY;
    f32 tiltZ;
    f32 trailX;
    f32 trailY;
    f32 rootX;
    f32 rootY;
    f32 tipX;
    f32 tipY;
    f32 spanX;
    f32 spanY;
    f32 spanZ;
    f32 offX;
    f32 offY;
    f32 offZ;
    f32 unk9c;
    u8 pad_a4[4];
};
SIZE_ASSERT(cmpBGStarState_tag, 168);
OFFSET_ASSERT(cmpBGStarState_tag, mode, 0);
OFFSET_ASSERT(cmpBGStarState_tag, unk4, 4);
OFFSET_ASSERT(cmpBGStarState_tag, flags, 16);
OFFSET_ASSERT(cmpBGStarState_tag, startX, 24);
OFFSET_ASSERT(cmpBGStarState_tag, startY, 28);
OFFSET_ASSERT(cmpBGStarState_tag, midX, 32);
OFFSET_ASSERT(cmpBGStarState_tag, midY, 36);
OFFSET_ASSERT(cmpBGStarState_tag, endX, 40);
OFFSET_ASSERT(cmpBGStarState_tag, endY, 44);
OFFSET_ASSERT(cmpBGStarState_tag, sizeX, 48);
OFFSET_ASSERT(cmpBGStarState_tag, sizeY, 52);
OFFSET_ASSERT(cmpBGStarState_tag, sizeZ, 56);
OFFSET_ASSERT(cmpBGStarState_tag, unk38, 60);
OFFSET_ASSERT(cmpBGStarState_tag, innerX, 64);
OFFSET_ASSERT(cmpBGStarState_tag, innerY, 68);
OFFSET_ASSERT(cmpBGStarState_tag, outerX, 72);
OFFSET_ASSERT(cmpBGStarState_tag, outerY, 76);
OFFSET_ASSERT(cmpBGStarState_tag, tailX, 80);
OFFSET_ASSERT(cmpBGStarState_tag, tailY, 84);
OFFSET_ASSERT(cmpBGStarState_tag, glowR, 88);
OFFSET_ASSERT(cmpBGStarState_tag, glowG, 92);
OFFSET_ASSERT(cmpBGStarState_tag, glowB, 96);
OFFSET_ASSERT(cmpBGStarState_tag, tiltX, 100);
OFFSET_ASSERT(cmpBGStarState_tag, tiltY, 104);
OFFSET_ASSERT(cmpBGStarState_tag, tiltZ, 108);
OFFSET_ASSERT(cmpBGStarState_tag, trailX, 112);
OFFSET_ASSERT(cmpBGStarState_tag, trailY, 116);
OFFSET_ASSERT(cmpBGStarState_tag, rootX, 120);
OFFSET_ASSERT(cmpBGStarState_tag, rootY, 124);
OFFSET_ASSERT(cmpBGStarState_tag, tipX, 128);
OFFSET_ASSERT(cmpBGStarState_tag, tipY, 132);
OFFSET_ASSERT(cmpBGStarState_tag, spanX, 136);
OFFSET_ASSERT(cmpBGStarState_tag, spanY, 140);
OFFSET_ASSERT(cmpBGStarState_tag, spanZ, 144);
OFFSET_ASSERT(cmpBGStarState_tag, offX, 148);
OFFSET_ASSERT(cmpBGStarState_tag, offY, 152);
OFFSET_ASSERT(cmpBGStarState_tag, offZ, 156);
OFFSET_ASSERT(cmpBGStarState_tag, unk9c, 160);

struct cmpBGTextureState_tag
{
    u8 flags;
    u8 unk1[14631];
    f32 posX;
    f32 posY;
    u8 unk3930[216];
    s64 pChapTex;
    s64 pChapTexSub;
};
SIZE_ASSERT(cmpBGTextureState_tag, 14872);
OFFSET_ASSERT(cmpBGTextureState_tag, flags, 0);
OFFSET_ASSERT(cmpBGTextureState_tag, unk1, 1);
OFFSET_ASSERT(cmpBGTextureState_tag, posX, 14632);
OFFSET_ASSERT(cmpBGTextureState_tag, posY, 14636);
OFFSET_ASSERT(cmpBGTextureState_tag, unk3930, 14640);
OFFSET_ASSERT(cmpBGTextureState_tag, pChapTex, 14856);
OFFSET_ASSERT(cmpBGTextureState_tag, pChapTexSub, 14864);

struct cmpBGTextureWork_tag
{
    u8 unk0[12];
    s32 alpha;
};
SIZE_ASSERT(cmpBGTextureWork_tag, 16);
OFFSET_ASSERT(cmpBGTextureWork_tag, unk0, 0);
OFFSET_ASSERT(cmpBGTextureWork_tag, alpha, 12);

struct cmpBGUpperWork_tag
{
    u8 unk0[1];
    u8 visFlags;
    u8 unk2[22];
    s64 pModelHandle;
    u8 unk20[8];
    s32 color;
    u8 pad_2c[4];
};
SIZE_ASSERT(cmpBGUpperWork_tag, 48);
OFFSET_ASSERT(cmpBGUpperWork_tag, unk0, 0);
OFFSET_ASSERT(cmpBGUpperWork_tag, visFlags, 1);
OFFSET_ASSERT(cmpBGUpperWork_tag, unk2, 2);
OFFSET_ASSERT(cmpBGUpperWork_tag, pModelHandle, 24);
OFFSET_ASSERT(cmpBGUpperWork_tag, unk20, 32);
OFFSET_ASSERT(cmpBGUpperWork_tag, color, 40);

struct cmpBGWorkData_tag
{
    s32 flags;
    u8 unk4[16];
    s16 count;
    u8 unk16[22];
    u8 pad_2c[4];
    s64 lineState;
    s32 startVal;
    s32 endVal;
    s32 stepVal;
    s32 phase;
    s32 lineSlot;
    u8 unk48[4312];
    u8 pad_1124[4];
    s64 lineKeys;
    s16 unk1128;
    s16 unk112a;
    u8 unk112c[1452];
    s32 lineIdx;
    s32 lineWork;
    s32 unk16e0;
    u8 unk16e4[9180];
    s64 unk3ac0;
};
SIZE_ASSERT(cmpBGWorkData_tag, 15056);
OFFSET_ASSERT(cmpBGWorkData_tag, flags, 0);
OFFSET_ASSERT(cmpBGWorkData_tag, unk4, 4);
OFFSET_ASSERT(cmpBGWorkData_tag, count, 20);
OFFSET_ASSERT(cmpBGWorkData_tag, unk16, 22);
OFFSET_ASSERT(cmpBGWorkData_tag, lineState, 48);
OFFSET_ASSERT(cmpBGWorkData_tag, startVal, 56);
OFFSET_ASSERT(cmpBGWorkData_tag, endVal, 60);
OFFSET_ASSERT(cmpBGWorkData_tag, stepVal, 64);
OFFSET_ASSERT(cmpBGWorkData_tag, phase, 68);
OFFSET_ASSERT(cmpBGWorkData_tag, lineSlot, 72);
OFFSET_ASSERT(cmpBGWorkData_tag, unk48, 76);
OFFSET_ASSERT(cmpBGWorkData_tag, lineKeys, 4392);
OFFSET_ASSERT(cmpBGWorkData_tag, unk1128, 4400);
OFFSET_ASSERT(cmpBGWorkData_tag, unk112a, 4402);
OFFSET_ASSERT(cmpBGWorkData_tag, unk112c, 4404);
OFFSET_ASSERT(cmpBGWorkData_tag, lineIdx, 5856);
OFFSET_ASSERT(cmpBGWorkData_tag, lineWork, 5860);
OFFSET_ASSERT(cmpBGWorkData_tag, unk16e0, 5864);
OFFSET_ASSERT(cmpBGWorkData_tag, unk16e4, 5868);
OFFSET_ASSERT(cmpBGWorkData_tag, unk3ac0, 15048);

struct cmpBGWork_tag
{
    s32 flags;
    u8 unk4[20];
    s64 pTask;
    u8 unk20[38];
    s16 state;
    u8 unk48[4320];
    s16 counter;
    s16 subCounter;
    u8 unk112c[1280];
    u8 active;
    u8 unk162d[23];
    f32 scrollX;
    f32 scrollY;
    u8 unk164c[16];
    f32 angle;
    u8 unk1660[8];
    f32 time;
    f32 anchorX;
    f32 anchorY;
    u8 unk1674[16];
    f32 spin;
    u8 unk1688[8];
    f32 speed;
    u8 unk1694[8];
    f32 cornerX;
    f32 cornerY;
    u8 unk16a4[16];
    f32 wobble;
    u8 unk16b8[8];
    f32 accel;
    u8 unk16c4[8804];
    f32 posX;
    f32 posY;
    u8 unk3930[208];
    s32 saved;
    u8 unk3a04[20];
    s64 pTexture;
};
SIZE_ASSERT(cmpBGWork_tag, 14880);
OFFSET_ASSERT(cmpBGWork_tag, flags, 0);
OFFSET_ASSERT(cmpBGWork_tag, unk4, 4);
OFFSET_ASSERT(cmpBGWork_tag, pTask, 24);
OFFSET_ASSERT(cmpBGWork_tag, unk20, 32);
OFFSET_ASSERT(cmpBGWork_tag, state, 70);
OFFSET_ASSERT(cmpBGWork_tag, unk48, 72);
OFFSET_ASSERT(cmpBGWork_tag, counter, 4392);
OFFSET_ASSERT(cmpBGWork_tag, subCounter, 4394);
OFFSET_ASSERT(cmpBGWork_tag, unk112c, 4396);
OFFSET_ASSERT(cmpBGWork_tag, active, 5676);
OFFSET_ASSERT(cmpBGWork_tag, unk162d, 5677);
OFFSET_ASSERT(cmpBGWork_tag, scrollX, 5700);
OFFSET_ASSERT(cmpBGWork_tag, scrollY, 5704);
OFFSET_ASSERT(cmpBGWork_tag, unk164c, 5708);
OFFSET_ASSERT(cmpBGWork_tag, angle, 5724);
OFFSET_ASSERT(cmpBGWork_tag, unk1660, 5728);
OFFSET_ASSERT(cmpBGWork_tag, time, 5736);
OFFSET_ASSERT(cmpBGWork_tag, anchorX, 5740);
OFFSET_ASSERT(cmpBGWork_tag, anchorY, 5744);
OFFSET_ASSERT(cmpBGWork_tag, unk1674, 5748);
OFFSET_ASSERT(cmpBGWork_tag, spin, 5764);
OFFSET_ASSERT(cmpBGWork_tag, unk1688, 5768);
OFFSET_ASSERT(cmpBGWork_tag, speed, 5776);
OFFSET_ASSERT(cmpBGWork_tag, unk1694, 5780);
OFFSET_ASSERT(cmpBGWork_tag, cornerX, 5788);
OFFSET_ASSERT(cmpBGWork_tag, cornerY, 5792);
OFFSET_ASSERT(cmpBGWork_tag, unk16a4, 5796);
OFFSET_ASSERT(cmpBGWork_tag, wobble, 5812);
OFFSET_ASSERT(cmpBGWork_tag, unk16b8, 5816);
OFFSET_ASSERT(cmpBGWork_tag, accel, 5824);
OFFSET_ASSERT(cmpBGWork_tag, unk16c4, 5828);
OFFSET_ASSERT(cmpBGWork_tag, posX, 14632);
OFFSET_ASSERT(cmpBGWork_tag, posY, 14636);
OFFSET_ASSERT(cmpBGWork_tag, unk3930, 14640);
OFFSET_ASSERT(cmpBGWork_tag, saved, 14848);
OFFSET_ASSERT(cmpBGWork_tag, unk3a04, 14852);
OFFSET_ASSERT(cmpBGWork_tag, pTexture, 14872);

struct cmpBgNumber_tag
{
    s32 flag;
    s32 drawNumber;
    s32 prevNumber;
    s32 cnt;
    s32 wait;
    s32 max;
    f32 x;
    f32 y;
    f32 stX;
    f32 stY;
    f32 edX;
    f32 edY;
    s32 alpha;
    s32 stAlpha;
    s32 edAlpha;
    CHANGE CHANGE_;
};
SIZE_ASSERT(cmpBgNumber_tag, 160);
OFFSET_ASSERT(cmpBgNumber_tag, flag, 0);
OFFSET_ASSERT(cmpBgNumber_tag, drawNumber, 4);
OFFSET_ASSERT(cmpBgNumber_tag, prevNumber, 8);
OFFSET_ASSERT(cmpBgNumber_tag, cnt, 12);
OFFSET_ASSERT(cmpBgNumber_tag, wait, 16);
OFFSET_ASSERT(cmpBgNumber_tag, max, 20);
OFFSET_ASSERT(cmpBgNumber_tag, x, 24);
OFFSET_ASSERT(cmpBgNumber_tag, y, 28);
OFFSET_ASSERT(cmpBgNumber_tag, stX, 32);
OFFSET_ASSERT(cmpBgNumber_tag, stY, 36);
OFFSET_ASSERT(cmpBgNumber_tag, edX, 40);
OFFSET_ASSERT(cmpBgNumber_tag, edY, 44);
OFFSET_ASSERT(cmpBgNumber_tag, alpha, 48);
OFFSET_ASSERT(cmpBgNumber_tag, stAlpha, 52);
OFFSET_ASSERT(cmpBgNumber_tag, edAlpha, 56);
OFFSET_ASSERT(cmpBgNumber_tag, CHANGE_, 60);

struct cmpCampState_tag
{
    u8 unk0[14632];
    s64 pWork;
};
SIZE_ASSERT(cmpCampState_tag, 14640);
OFFSET_ASSERT(cmpCampState_tag, unk0, 0);
OFFSET_ASSERT(cmpCampState_tag, pWork, 14632);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *cmpBGCreate(void);
s64 cmpBGProc(gfdTask_tag *id, f32 deltaTime);
void cmpBGDell(gfdTask_tag *id);
s64 cmpBGDataLoad(void);
char cmpBGDataSync(void);
void cmpBGStart(void);
gfdTask_tag *cmpBGSetBaseValue(void);
gfdTask_tag *cmpBGSetDestroyFlag(char a1);
void cmpBGInitDraw(cmpBGWorkData_tag *a0);
char cmpBGStartSync(void);
void cmpBGEnd(void);
void cmpBGEffectEnd(cmpBGEffect_tag *pEffect);
gfdTask_tag *cmpBGSetVisible(bool isVisible);
s64 cmpBGAnimeStart(s64 a1);
s64 cmpBGAnimeStartImd(s64 a1);
char cmpBGSync(void);
bool cmpBGCheckAnimeEnd(u8 step);
s64 cmpBGGetTask(void);
s64 cmpBGGetFlags(void);
void cmpBGRenderMaskSet(void);
s64 cmpBGDispatch(void);
void cmpBGDrawPanel(f32 alpha);
s64 cmpBGNumberReset(void);
void cmpBGNumberChangeEx(u32 number, char flag);
void cmpBGSetQuakeGap(f32 x, f32 y);
s64 cmpBGGetModelPos(cmpBGModelPos_tag *a0);
s64 cmpBGSetRange(s64 a1);
s64 cmpBGResetRange(void);
gfdTask_tag *cmpBGSetColorState(s32 state);
s64 cmpBGHeroTexCheckDraw(void);
void cmpBGHeroTexAlphaMaskStart(long double depth);
s64 cmpBGBlendStateReset(void);
gfdTask_tag *cmpBGDrawCharaTexFront(long double a1);
gfdTask_tag *cmpBGDrawCharaTexBack(long double a1);
gfdTask_tag *cmpBGSetPos(f32 x, f32 y);
gfdTask_tag *cmpBGSetRate(f32 rate);
void *cmpBGGetModelMesh(void);
char cmpBGSetDrawGeometry(gfdMesh_tag *pMesh, u8 type);
s64 cmpBGSetVisibleMegane(gfdMesh_tag *a0, char a1);
s64 cmpBGSetVisibleKamen(gfdMesh_tag *a0, char a1);
gfdTask_tag *cmpBGSetScreenTextureIfReady(gfdTask_tag *a1);
void cmpBGUpdateBlend(void);
void cmpBGHeroNameDraw(u8 a0, f32 a1, long double a2, long double a3, f32 a4);
s64 cmpBGGetWorkState(void);
void cmpBGFadeDraw(u32 a1, long double a1_, f32 a3);
void cmpBGTextureDraw(cmpBGTextureWork_tag *a0, s32 a1, u8 a3, u8 a4, u8 a5, cmpBGTextureState_tag *a5_, long double a7);
s64 cmpBGHeroNameBlendDraw(long double a1);
void cmpBGDrawStar(u32 color, f32 x, f32 y, f32 z, f32 scale, f32 angle, f32 innerScale);
s64 cmpBGCharaTexProc(gfdTask_tag *a1);
void cmpBGCharaTexDell(gfdTask_tag *proc);
s64 cmpBGCharaTextureDraw(cmpBGChara_tag *a0, cmpBGCharaWork_tag *a1, s64 a3, f32 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9);
void cmpBGNumberNodeInit(void *a0, cmpBGNumberFlags_tag *a1);
void cmpBGNumberMaskAnimeStart(cmpBgNumber_tag *pData);
char cmpBGOutAnimeStart(cmpBGWork_tag *pWork);
void cmpBGLineSet(cmpBGLineState_tag *a0, u16 a1, u8 a2);
void cmpBGLineCalcStraight(s64 a1, s64 a1_, s64 a3, f32 *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
f32 cmpBGLineCalcArc(s64 a1, s64 a1_, s64 a3, f32 *a4, char a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, s64 a15, s64 a16, cmpBGPoint_tag *a16_, f32 a18, f32 a19, cmpBGPoint_tag *a19_, cmpBGPoint_tag *a20, f32 a22, f32 a23, f32 a24);
void cmpBGStarInit(cmpBGStarState_tag *a0, u16 a1);
void cmpBGLineInit(cmpBGLineWork_tag *a0, u16 a1);
void cmpBGNumberInit(cmpBGNumberColumn_tag *a0, char a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpBGRenderFieldTexCallback(void *pData, void *pUserdata);
void cmpBGNumberDraw(cmpBgNumber_tag *pData, f32 depth, cmpBGWork_tag *pMain);
void cmpBGRenderHeroTexCallback(void *pData, cmpBGHeroTexWork_tag *a1);
void cmpBGRenderUpperCallback(s64 a0, cmpBGUpperWork_tag *a1);
s64 cmpDrawDisableExit(void);
void cmpBGFlagDrawCallback(s64 a0, cmpBGDrawWork_tag *a1);
void cmpClearCampState(s64 a0, cmpCampState_tag *a1);
void cmpDrawRotatedQuads(cmpDrawEntry_tag *pEntries);
#ifdef __cplusplus
}
#endif
