#pragma once

#include "types.h"
#include "forward.h"

struct fldPair_tag
{
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldPair_tag, 8);
OFFSET_ASSERT(fldPair_tag, posX, 0);
OFFSET_ASSERT(fldPair_tag, posY, 4);

struct fldPanelLmapCameraWork_tag
{
    u8 unk0[40];
    f32 pointAX;
    f32 pointAY;
    u8 unk30[24];
    f32 pointBX;
    f32 pointBY;
    u8 unk50[24];
    f32 pointCX;
    f32 pointCY;
    u8 unk70[24];
    f32 pointDX;
    f32 pointDY;
    u8 unk90[40];
    s64 pStar;
    f32 scaleX;
    f32 scaleY;
    u8 unkc8[4];
    f32 scale;
};
SIZE_ASSERT(fldPanelLmapCameraWork_tag, 208);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointAX, 40);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointAY, 44);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, unk30, 48);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointBX, 72);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointBY, 76);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, unk50, 80);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointCX, 104);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointCY, 108);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, unk70, 112);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointDX, 136);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pointDY, 140);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, unk90, 144);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, pStar, 184);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, scaleX, 192);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, scaleY, 196);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, unkc8, 200);
OFFSET_ASSERT(fldPanelLmapCameraWork_tag, scale, 204);

struct fldPanelLmapFrameStyle_tag
{
    f32 posX;
    f32 posY;
    f32 alpha;
    s32 color;
    u8 unk10[12];
    f32 scale;
    u8 isVisible;
    u8 pad_21[3];
};
SIZE_ASSERT(fldPanelLmapFrameStyle_tag, 36);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, alpha, 8);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, color, 12);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, unk10, 16);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, scale, 28);
OFFSET_ASSERT(fldPanelLmapFrameStyle_tag, isVisible, 32);

struct fldPanelLmapFrameWork_tag
{
    u8 unk0[6716];
    f32 timer;
};
SIZE_ASSERT(fldPanelLmapFrameWork_tag, 6720);
OFFSET_ASSERT(fldPanelLmapFrameWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapFrameWork_tag, timer, 6716);

struct fldPanelLmapIconSetA_tag
{
    u8 unk0[28];
    s32 state;
    u8 unk20[2572];
    f32 startTime;
    u8 unka30[2340];
    f32 alpha;
    u8 unk1358[356];
    f32 timer;
    f32 duration;
    f32 delay;
    u8 isEnabled;
    u8 unk14c9[447];
    f32 progress;
    u8 unk168c[1128];
    s32 flags;
};
SIZE_ASSERT(fldPanelLmapIconSetA_tag, 6904);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, state, 28);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, unk20, 32);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, startTime, 2604);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, timer, 5308);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, duration, 5312);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, delay, 5316);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, isEnabled, 5320);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, progress, 5768);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapIconSetA_tag, flags, 6900);

struct fldPanelLmapIconSetB_tag
{
    u8 unk0[28];
    s32 state;
    u8 unk20[2400];
    s64 pSprite;
    u8 unk988[164];
    f32 startTime;
    u8 unka30[2340];
    f32 alpha;
    u8 unk1358[356];
    f32 timer;
    f32 duration;
    f32 delay;
    u8 isEnabled;
    u8 unk14c9[447];
    f32 progress;
    u8 unk168c[1128];
    s32 flags;
};
SIZE_ASSERT(fldPanelLmapIconSetB_tag, 6904);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, state, 28);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unk20, 32);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, startTime, 2604);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, timer, 5308);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, duration, 5312);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, delay, 5316);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, isEnabled, 5320);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, progress, 5768);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapIconSetB_tag, flags, 6900);

struct fldPanelLmapIconSetC_tag
{
    u8 unk0[2432];
    s64 pSprite;
    u8 unk988[68];
    s32 index;
    u8 unk9d0[92];
    f32 startTime;
    u8 unka30[2340];
    f32 alpha;
    u8 unk1358[356];
    f32 timer;
    f32 duration;
    f32 delay;
    u8 isEnabled;
    u8 unk14c9[447];
    f32 progress;
    u8 unk168c[1128];
    s32 flags;
};
SIZE_ASSERT(fldPanelLmapIconSetC_tag, 6904);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, index, 2508);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, startTime, 2604);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, timer, 5308);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, duration, 5312);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, delay, 5316);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, isEnabled, 5320);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unk14c9, 5321);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, progress, 5768);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapIconSetC_tag, flags, 6900);

struct fldPanelLmapMarkerParam_tag
{
    u8 unk0[384];
    s64 pSprite;
};
SIZE_ASSERT(fldPanelLmapMarkerParam_tag, 392);
OFFSET_ASSERT(fldPanelLmapMarkerParam_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapMarkerParam_tag, pSprite, 384);

struct fldPanelLmapRectA_tag
{
    f32 posX;
    f32 posY;
    f32 alpha;
    u8 unkc[12];
    s32 color;
    f32 scale;
    u8 isVisible;
    u8 pad_21[3];
};
SIZE_ASSERT(fldPanelLmapRectA_tag, 36);
OFFSET_ASSERT(fldPanelLmapRectA_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectA_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectA_tag, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectA_tag, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectA_tag, color, 24);
OFFSET_ASSERT(fldPanelLmapRectA_tag, scale, 28);
OFFSET_ASSERT(fldPanelLmapRectA_tag, isVisible, 32);

struct fldPanelLmapRectB_tag
{
    f32 posX;
    f32 posY;
    f32 alpha;
    u8 unkc[8];
    s32 blendMode;
    u8 unk18[4];
    f32 scale;
    u8 isVisible;
    u8 pad_21[3];
};
SIZE_ASSERT(fldPanelLmapRectB_tag, 36);
OFFSET_ASSERT(fldPanelLmapRectB_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectB_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectB_tag, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectB_tag, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectB_tag, blendMode, 20);
OFFSET_ASSERT(fldPanelLmapRectB_tag, unk18, 24);
OFFSET_ASSERT(fldPanelLmapRectB_tag, scale, 28);
OFFSET_ASSERT(fldPanelLmapRectB_tag, isVisible, 32);

struct fldPanelLmapRectC_tag
{
    f32 posX;
    f32 posY;
    f32 alpha;
    u8 unkc[4];
    s32 tint;
    u8 unk14[8];
    f32 scale;
    u8 isVisible;
    u8 pad_21[3];
};
SIZE_ASSERT(fldPanelLmapRectC_tag, 36);
OFFSET_ASSERT(fldPanelLmapRectC_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectC_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectC_tag, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectC_tag, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectC_tag, tint, 16);
OFFSET_ASSERT(fldPanelLmapRectC_tag, unk14, 20);
OFFSET_ASSERT(fldPanelLmapRectC_tag, scale, 28);
OFFSET_ASSERT(fldPanelLmapRectC_tag, isVisible, 32);

struct fldPanelLmapRectD_tag
{
    f32 posX;
    f32 posY;
    f32 alpha;
    u8 unkc[20];
    u8 isVisible;
    u8 pad_21[3];
};
SIZE_ASSERT(fldPanelLmapRectD_tag, 36);
OFFSET_ASSERT(fldPanelLmapRectD_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapRectD_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapRectD_tag, alpha, 8);
OFFSET_ASSERT(fldPanelLmapRectD_tag, unkc, 12);
OFFSET_ASSERT(fldPanelLmapRectD_tag, isVisible, 32);

struct fldPanelLmapSpriteColor_tag
{
    f32 ax;
    f32 ay;
    u8 unk8[8];
    f32 bx;
    f32 by;
    u8 unk18[8];
    f32 tx;
    f32 ty;
};
SIZE_ASSERT(fldPanelLmapSpriteColor_tag, 40);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, ax, 0);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, ay, 4);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, unk8, 8);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, bx, 16);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, by, 20);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, unk18, 24);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, tx, 32);
OFFSET_ASSERT(fldPanelLmapSpriteColor_tag, ty, 36);

struct fldPanelLmapSpriteParam_tag
{
    u8 unk0[192];
    f32 rotX;
    u8 unkc4[8];
    f32 rotY;
    f32 rotZ;
};
SIZE_ASSERT(fldPanelLmapSpriteParam_tag, 212);
OFFSET_ASSERT(fldPanelLmapSpriteParam_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteParam_tag, rotX, 192);
OFFSET_ASSERT(fldPanelLmapSpriteParam_tag, unkc4, 196);
OFFSET_ASSERT(fldPanelLmapSpriteParam_tag, rotY, 204);
OFFSET_ASSERT(fldPanelLmapSpriteParam_tag, rotZ, 208);

struct fldPanelLmapSpriteRect_tag
{
    f32 posX;
    f32 posY;
    u8 unk8[28];
};
SIZE_ASSERT(fldPanelLmapSpriteRect_tag, 36);
OFFSET_ASSERT(fldPanelLmapSpriteRect_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapSpriteRect_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapSpriteRect_tag, unk8, 8);

struct fldPanelLmapSpriteSetAExtra_tag
{
    u8 unk0[16];
    s32 slotOffset;
};
SIZE_ASSERT(fldPanelLmapSpriteSetAExtra_tag, 20);
OFFSET_ASSERT(fldPanelLmapSpriteSetAExtra_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetAExtra_tag, slotOffset, 16);

struct fldPanelLmapSpriteSetA_tag
{
    u8 unk0[28];
    s32 state;
    u8 unk20[16];
    s16 spriteIdA;
    s16 spriteIdB;
    s16 spriteIdC;
    s16 spriteIdD;
    s16 spriteIdE;
    s16 spriteIdF;
    s16 spriteIdG;
    s16 spriteIdH;
    s16 spriteIdI;
    s16 spriteIdJ;
    s16 spriteIdK;
    s16 spriteIdL;
    u8 unk48[2360];
    s64 pSprite;
    u8 unk988[164];
    f32 startDelay;
    u8 unka30[2340];
    f32 alpha;
    u8 unk1358[356];
    f32 timer;
    f32 fadeOutTime;
    f32 fadeInTime;
    u8 unk14c8[448];
    f32 fadeRatio;
    u8 unk168c[1128];
    s32 flags;
    u8 unk1af8[13632];
    fldPanelLmapSpriteSetAExtra_tag *pExtra;
};
SIZE_ASSERT(fldPanelLmapSpriteSetA_tag, 20544);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, state, 28);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk20, 32);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdA, 48);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdB, 50);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdC, 52);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdD, 54);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdE, 56);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdF, 58);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdG, 60);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdH, 62);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdI, 64);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdJ, 66);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdK, 68);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, spriteIdL, 70);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk48, 72);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, startDelay, 2604);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, timer, 5308);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, fadeOutTime, 5312);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, fadeInTime, 5316);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk14c8, 5320);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, fadeRatio, 5768);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, flags, 6900);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapSpriteSetA_tag, pExtra, 20536);

struct fldPanelLmapSpriteSetBExtra_tag
{
    u8 unk0[16];
    s32 slotOffset;
};
SIZE_ASSERT(fldPanelLmapSpriteSetBExtra_tag, 20);
OFFSET_ASSERT(fldPanelLmapSpriteSetBExtra_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetBExtra_tag, slotOffset, 16);

struct fldPanelLmapSpriteSetB_tag
{
    u8 unk0[48];
    s16 spriteIdA;
    s16 spriteIdB;
    s16 spriteIdC;
    s16 spriteIdD;
    s16 spriteIdE;
    s16 spriteIdF;
    s16 spriteIdG;
    s16 spriteIdH;
    s16 spriteIdI;
    s16 spriteIdJ;
    s16 spriteIdK;
    s16 spriteIdL;
    u8 unk48[2360];
    s64 pSprite;
    u8 unk988[68];
    s32 ownerId;
    u8 unk9d0[92];
    f32 startDelay;
    u8 unka30[2340];
    f32 alpha;
    u8 unk1358[356];
    f32 timer;
    f32 fadeOutTime;
    f32 fadeInTime;
    u8 unk14c8[448];
    f32 fadeRatio;
    u8 unk168c[1128];
    s32 flags;
    u8 unk1af8[13632];
    fldPanelLmapSpriteSetBExtra_tag *pExtra;
};
SIZE_ASSERT(fldPanelLmapSpriteSetB_tag, 20544);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdA, 48);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdB, 50);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdC, 52);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdD, 54);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdE, 56);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdF, 58);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdG, 60);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdH, 62);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdI, 64);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdJ, 66);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdK, 68);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, spriteIdL, 70);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk48, 72);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, ownerId, 2508);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, startDelay, 2604);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, alpha, 4948);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, timer, 5308);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, fadeOutTime, 5312);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, fadeInTime, 5316);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk14c8, 5320);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, fadeRatio, 5768);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, flags, 6900);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapSpriteSetB_tag, pExtra, 20536);

struct fldPanelLmapSpriteSetCExtra_tag
{
    u8 unk0[16];
    s32 slotOffset;
};
SIZE_ASSERT(fldPanelLmapSpriteSetCExtra_tag, 20);
OFFSET_ASSERT(fldPanelLmapSpriteSetCExtra_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetCExtra_tag, slotOffset, 16);

struct fldPanelLmapSpriteSetC_tag
{
    u8 unk0[28];
    s32 state;
    u8 unk20[16];
    s16 idFirst;
    s16 idSecond;
    s16 idThird;
    s16 idFourth;
    s16 idFifth;
    s16 idSixth;
    s16 idSeventh;
    s16 idEighth;
    s16 idNinth;
    s16 idTenth;
    s16 idEleventh;
    s16 idTwelfth;
    u8 unk48[2360];
    s64 pSprite;
    u8 unk988[68];
    s32 curId;
    u8 unk9d0[92];
    f32 baseY;
    u8 unka30[2340];
    f32 alphaScale;
    u8 unk1358[356];
    f32 posY;
    f32 marginY;
    f32 gapY;
    u8 unk14c8[448];
    f32 fade;
    u8 unk168c[1128];
    s32 flags;
    u8 unk1af8[13640];
    fldPanelLmapSpriteSetCExtra_tag *pExtra;
};
SIZE_ASSERT(fldPanelLmapSpriteSetC_tag, 20552);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, state, 28);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk20, 32);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idFirst, 48);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idSecond, 50);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idThird, 52);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idFourth, 54);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idFifth, 56);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idSixth, 58);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idSeventh, 60);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idEighth, 62);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idNinth, 64);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idTenth, 66);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idEleventh, 68);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, idTwelfth, 70);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk48, 72);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, curId, 2508);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, baseY, 2604);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, alphaScale, 4948);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, posY, 5308);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, marginY, 5312);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, gapY, 5316);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk14c8, 5320);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, fade, 5768);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, flags, 6900);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapSpriteSetC_tag, pExtra, 20544);

struct fldPanelLmapSpriteTransform_tag
{
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unkc[4];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    u8 unk1c[4];
    s32 rotX;
    s32 rotY;
    s32 rotZ;
};
SIZE_ASSERT(fldPanelLmapSpriteTransform_tag, 44);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, posX, 0);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, posY, 4);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, posZ, 8);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, unkc, 12);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, scaleX, 16);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, scaleY, 20);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, scaleZ, 24);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, unk1c, 28);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, rotX, 32);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, rotY, 36);
OFFSET_ASSERT(fldPanelLmapSpriteTransform_tag, rotZ, 40);

struct fldPanelLmapStateCell_tag
{
    u8 unk0[16];
    s32 index;
};
SIZE_ASSERT(fldPanelLmapStateCell_tag, 20);
OFFSET_ASSERT(fldPanelLmapStateCell_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapStateCell_tag, index, 16);

struct fldPanelLmapStateMarker_tag
{
    u8 unk0[16];
    s32 index;
};
SIZE_ASSERT(fldPanelLmapStateMarker_tag, 20);
OFFSET_ASSERT(fldPanelLmapStateMarker_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapStateMarker_tag, index, 16);

struct fldPanelLmapStateNode_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(fldPanelLmapStateNode_tag, 16);
OFFSET_ASSERT(fldPanelLmapStateNode_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapStateNode_tag, pTexture, 8);

struct fldPanelLmapState_tag
{
    u8 unk0[20];
    f32 phase;
    u8 unk18[8];
    s16 unk20;
    u8 unk22[6];
    s16 entryIndex;
    u8 unk2a[6];
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3a;
    s16 unk3c;
    s16 unk3e;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    u8 unk48[2360];
    s64 pSprite;
    u8 unk988[68];
    s32 curId;
    u8 unk9d0[92];
    f32 baseY;
    u8 unka30[2340];
    f32 alphaScale;
    u8 unk1358[72];
    f32 unk13a0;
    f32 unk13a4;
    f32 unk13a8;
    u8 unk13ac[272];
    f32 posY;
    f32 marginY;
    f32 gapY;
    u8 unk14c8[448];
    f32 fade;
    u8 unk168c[36];
    f32 unk16b0;
    f32 unk16b4;
    s32 unk16b8;
    u8 unk16bc[24];
    f32 unk16d4;
    f32 unk16d8;
    s32 unk16dc;
    u8 unk16e0[24];
    f32 unk16f8;
    f32 unk16fc;
    s32 unk1700;
    u8 unk1704[24];
    f32 unk171c;
    f32 unk1720;
    s32 unk1724;
    u8 unk1728[24];
    f32 unk1740;
    f32 unk1744;
    s32 unk1748;
    u8 unk174c[24];
    f32 unk1764;
    u8 unk1768[8];
    fldPanelLmapStateNode_tag *pNode;
    f32 leftX;
    f32 topY;
    f32 baseX;
    f32 rightX;
    f32 bottomY;
    f32 minY;
    f32 centerX;
    f32 centerY;
    f32 minW;
    u8 unk179c[80];
    f32 extraX;
    u8 unk17f0[8];
    f32 extraY;
    u8 unk17fc[8];
    f32 extraW;
    u8 unk1808[168];
    f32 angle;
    u8 unk18b4[12];
    f32 spacing;
    u8 unk18c4[268];
    f32 unk19d0;
    f32 unk19d4;
    f32 unk19d8;
    f32 unk19dc;
    f32 unk19e0;
    f32 unk19e4;
    f32 unk19e8;
    f32 unk19ec;
    u8 unk19f0[260];
    s32 flags;
    s32 unk1af8;
    s32 unk1afc;
    u8 unk1b00[13624];
    fldPanelLmapStateCell_tag *pCell;
    fldPanelLmapStateMarker_tag *pMarker;
    s64 unk5048;
    u8 unk5050[80];
    s64 pColor;
};
SIZE_ASSERT(fldPanelLmapState_tag, 20648);
OFFSET_ASSERT(fldPanelLmapState_tag, unk0, 0);
OFFSET_ASSERT(fldPanelLmapState_tag, phase, 20);
OFFSET_ASSERT(fldPanelLmapState_tag, unk18, 24);
OFFSET_ASSERT(fldPanelLmapState_tag, unk20, 32);
OFFSET_ASSERT(fldPanelLmapState_tag, unk22, 34);
OFFSET_ASSERT(fldPanelLmapState_tag, entryIndex, 40);
OFFSET_ASSERT(fldPanelLmapState_tag, unk2a, 42);
OFFSET_ASSERT(fldPanelLmapState_tag, unk30, 48);
OFFSET_ASSERT(fldPanelLmapState_tag, unk32, 50);
OFFSET_ASSERT(fldPanelLmapState_tag, unk34, 52);
OFFSET_ASSERT(fldPanelLmapState_tag, unk36, 54);
OFFSET_ASSERT(fldPanelLmapState_tag, unk38, 56);
OFFSET_ASSERT(fldPanelLmapState_tag, unk3a, 58);
OFFSET_ASSERT(fldPanelLmapState_tag, unk3c, 60);
OFFSET_ASSERT(fldPanelLmapState_tag, unk3e, 62);
OFFSET_ASSERT(fldPanelLmapState_tag, unk40, 64);
OFFSET_ASSERT(fldPanelLmapState_tag, unk42, 66);
OFFSET_ASSERT(fldPanelLmapState_tag, unk44, 68);
OFFSET_ASSERT(fldPanelLmapState_tag, unk46, 70);
OFFSET_ASSERT(fldPanelLmapState_tag, unk48, 72);
OFFSET_ASSERT(fldPanelLmapState_tag, pSprite, 2432);
OFFSET_ASSERT(fldPanelLmapState_tag, unk988, 2440);
OFFSET_ASSERT(fldPanelLmapState_tag, curId, 2508);
OFFSET_ASSERT(fldPanelLmapState_tag, unk9d0, 2512);
OFFSET_ASSERT(fldPanelLmapState_tag, baseY, 2604);
OFFSET_ASSERT(fldPanelLmapState_tag, unka30, 2608);
OFFSET_ASSERT(fldPanelLmapState_tag, alphaScale, 4948);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1358, 4952);
OFFSET_ASSERT(fldPanelLmapState_tag, unk13a0, 5024);
OFFSET_ASSERT(fldPanelLmapState_tag, unk13a4, 5028);
OFFSET_ASSERT(fldPanelLmapState_tag, unk13a8, 5032);
OFFSET_ASSERT(fldPanelLmapState_tag, unk13ac, 5036);
OFFSET_ASSERT(fldPanelLmapState_tag, posY, 5308);
OFFSET_ASSERT(fldPanelLmapState_tag, marginY, 5312);
OFFSET_ASSERT(fldPanelLmapState_tag, gapY, 5316);
OFFSET_ASSERT(fldPanelLmapState_tag, unk14c8, 5320);
OFFSET_ASSERT(fldPanelLmapState_tag, fade, 5768);
OFFSET_ASSERT(fldPanelLmapState_tag, unk168c, 5772);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16b0, 5808);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16b4, 5812);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16b8, 5816);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16bc, 5820);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16d4, 5844);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16d8, 5848);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16dc, 5852);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16e0, 5856);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16f8, 5880);
OFFSET_ASSERT(fldPanelLmapState_tag, unk16fc, 5884);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1700, 5888);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1704, 5892);
OFFSET_ASSERT(fldPanelLmapState_tag, unk171c, 5916);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1720, 5920);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1724, 5924);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1728, 5928);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1740, 5952);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1744, 5956);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1748, 5960);
OFFSET_ASSERT(fldPanelLmapState_tag, unk174c, 5964);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1764, 5988);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1768, 5992);
OFFSET_ASSERT(fldPanelLmapState_tag, pNode, 6000);
OFFSET_ASSERT(fldPanelLmapState_tag, leftX, 6008);
OFFSET_ASSERT(fldPanelLmapState_tag, topY, 6012);
OFFSET_ASSERT(fldPanelLmapState_tag, baseX, 6016);
OFFSET_ASSERT(fldPanelLmapState_tag, rightX, 6020);
OFFSET_ASSERT(fldPanelLmapState_tag, bottomY, 6024);
OFFSET_ASSERT(fldPanelLmapState_tag, minY, 6028);
OFFSET_ASSERT(fldPanelLmapState_tag, centerX, 6032);
OFFSET_ASSERT(fldPanelLmapState_tag, centerY, 6036);
OFFSET_ASSERT(fldPanelLmapState_tag, minW, 6040);
OFFSET_ASSERT(fldPanelLmapState_tag, unk179c, 6044);
OFFSET_ASSERT(fldPanelLmapState_tag, extraX, 6124);
OFFSET_ASSERT(fldPanelLmapState_tag, unk17f0, 6128);
OFFSET_ASSERT(fldPanelLmapState_tag, extraY, 6136);
OFFSET_ASSERT(fldPanelLmapState_tag, unk17fc, 6140);
OFFSET_ASSERT(fldPanelLmapState_tag, extraW, 6148);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1808, 6152);
OFFSET_ASSERT(fldPanelLmapState_tag, angle, 6320);
OFFSET_ASSERT(fldPanelLmapState_tag, unk18b4, 6324);
OFFSET_ASSERT(fldPanelLmapState_tag, spacing, 6336);
OFFSET_ASSERT(fldPanelLmapState_tag, unk18c4, 6340);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19d0, 6608);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19d4, 6612);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19d8, 6616);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19dc, 6620);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19e0, 6624);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19e4, 6628);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19e8, 6632);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19ec, 6636);
OFFSET_ASSERT(fldPanelLmapState_tag, unk19f0, 6640);
OFFSET_ASSERT(fldPanelLmapState_tag, flags, 6900);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1af8, 6904);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1afc, 6908);
OFFSET_ASSERT(fldPanelLmapState_tag, unk1b00, 6912);
OFFSET_ASSERT(fldPanelLmapState_tag, pCell, 20536);
OFFSET_ASSERT(fldPanelLmapState_tag, pMarker, 20544);
OFFSET_ASSERT(fldPanelLmapState_tag, unk5048, 20552);
OFFSET_ASSERT(fldPanelLmapState_tag, unk5050, 20560);
OFFSET_ASSERT(fldPanelLmapState_tag, pColor, 20640);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelLmapDrawMarkers(s64 a1, fldPanelLmapMarkerParam_tag *a1_);
void fldPanelLmapDrawMarkerSprite(fldPanelLmapSpriteSetA_tag *a0, u32 a1, fldPair_tag *a2, fldModelInfo_tag *a3, fldPair_tag *a4);
void fldPanelLmapDrawFlashQuad(fldPair_tag *a0, u8 a1);
f32 fldPanelLmapDrawIconOutline(fldPanelLmapIconSetA_tag *a0, s32 a1, fldPair_tag *a2, fldPair_tag *a3, u32 a4, s32 a5);
void fldPanelLmapDrawIconSprite(fldPanelLmapIconSetB_tag *a0, s32 a1, fldPair_tag *a2, f32 *a3, s32 a4);
f32 fldPanelLmapDrawIconPolygon(fldPanelLmapIconSetA_tag *a0, s32 a1, fldPair_tag *a2, fldPair_tag *a3);
void fldPanelLmapDrawPinSprite(fldPanelLmapIconSetC_tag *a0, s32 a1, f32 *a2, f32 *a3, s32 a4);
void fldPanelLmapDrawPinSpriteNoColor(fldPanelLmapIconSetC_tag *a0, s32 a1, f32 *a2, f32 *a3);
void fldPanelLmapDrawPinOverlay(fldPanelLmapIconSetB_tag *a0, s32 a1, fldPair_tag *a2, f32 *a3);
void fldPanelLmapDrawSpriteRotate(sprWork_s *a0, s64 a1, s32 a2, fldPair_tag *a3, fldPanelLmapSpriteColor_tag *a4, fldPanelLmapSpriteParam_tag *a5, u32 a6, char a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, char a15);
void fldPanelLmapDrawSpriteMatrix(sprWork_s *a0, s64 a1, s32 a2, fldPair_tag *a3, fldPanelLmapSpriteColor_tag *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void fldPanelLmapDrawSprite(sprWork_s *a0, s64 a1, s32 a2, fldPanelLmapSpriteRect_tag *a3, fldPanelLmapSpriteColor_tag *a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fldPanelLmapDrawCameraArea(fldPanelLmapCameraWork_tag *a0, s32 a1, f32 *a2, char a3, f32 a4, f32 a5, f32 a6);
void fldPanelLmapDrawPinSpriteB(fldPanelLmapSpriteSetB_tag *a0, u32 a1, f32 *a2, f32 *a3);
void fldPanelLmapDrawSpriteScaleMatrix(sprWork_s *a0, s64 a1, s32 a2, fldPair_tag *a3, fldPanelLmapSpriteColor_tag *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fldPanelLmapDrawMarkerIcon(fldPanelLmapSpriteSetC_tag *a0, s32 a1, f32 *a2, f32 a3);
void fldPanelLmapDrawMarkerCount(fldPanelLmapState_tag *a0, s32 a1, f32 *a2, f32 a3);
void fldPanelLmapDrawSpriteScale(sprWork_s *a0, s64 a1, s32 a2, fldPair_tag *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void fldPanelLmapDrawNumber(fldPanelLmapState_tag *a0, s32 a1, f32 *a2, f32 *a3, s32 a4, fldPanelLmapSpriteTransform_tag *a5, char a6, f32 a7);
void fldPanelLmapDrawMaskedCursor(fldPanelLmapIconSetB_tag *a0, fldPair_tag *a1, f32 *a2, char a3);
void fldPanelLmapDrawFrame(s64 a0, fldPanelLmapFrameStyle_tag *a1);
void fldPanelLmapDrawFrameBase(f32 *a0, fldPanelLmapRectA_tag *a1);
void fldPanelLmapDrawNpcMarker(fldPanelLmapState_tag *a0, fldPanelLmapRectB_tag *a1);
void fldPanelLmapDrawTileStrip(s64 a0, fldPanelLmapRectC_tag *a1);
void fldPanelLmapDrawNpcDial(fldPanelLmapState_tag *a0, fldPanelLmapRectD_tag *a1);
s64 fldPanelLmapDrawAreaName(fldPanelLmapState_tag *a0, fldPCDPosQuery_tag *a1, long double a2, long double a3, long double a4);
u64 fldPanelLmapDrawAreaText(fldPanelLmapState_tag *a0, fldPCDPosQuery_tag *a1);
void fldPanelLmapDrawFrameOutline(fldPanelLmapFrameWork_tag *a0, s32 a1, fldPanelLmapFrameStyle_tag *a2);
void fldPanelLmapFillScreenBlend(void);
void fldPanelLmapDrawQuadFeather(f32 *a1, s32 a1_, char a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 fldPanelLmapGetNpcIconId(s64 a1, s64 a1_);
s64 fldPanelLmapIsAreaFlagSet(s64 a1);
s64 fldPanelLmapIsAreaEventAvailable(s64 a1, s64 a1_);
s64 fldPanelLmapDrawSpriteOffset(s64 a1, s64 a1_, s64 a3, s64 a4, f32 a5, f32 a6);
#ifdef __cplusplus
}
#endif
