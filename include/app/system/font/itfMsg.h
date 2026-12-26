#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/font/itfMesManager.h"

/// Size 0x18.
typedef struct fldMsgFadeState_tag
{
    u8 alpha; ///< 0x0
    s8 isFading; ///< 0x1
    u8 unk2[2]; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 fadeTime; ///< 0x8
    u8 unkc[4]; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldMsgFadeState;
SIZE_ASSERT(fldMsgFadeState, 24);
OFFSET_ASSERT(fldMsgFadeState, alpha, 0);
OFFSET_ASSERT(fldMsgFadeState, isFading, 1);
OFFSET_ASSERT(fldMsgFadeState, unk2, 2);
OFFSET_ASSERT(fldMsgFadeState, fadeTime, 8);
OFFSET_ASSERT(fldMsgFadeState, unkc, 16);

/// Size 0x448.
typedef struct itfEffect_tag
{
    u8 unk0[16]; ///< 0x0
    f32 fromX; ///< 0x10
    f32 fromY; ///< 0x14
    u8 unk18[20]; ///< 0x18
    s16 mode; ///< 0x2C
    u8 unk2e[6]; ///< 0x2E
    s16 subMode; ///< 0x34
    u8 active; ///< 0x36
    u8 unk37[17]; ///< 0x37
    f32 curX; ///< 0x48
    f32 curY; ///< 0x4C
    f32 toX; ///< 0x50
    f32 toY; ///< 0x54
    f32 timer; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 elapsed; ///< 0x60
    u8 unk64[140]; ///< 0x64
    s16 state; ///< 0xF0
    u8 unkf2[34]; ///< 0xF2
    f32 animTimer; ///< 0x114
    u8 weightA; ///< 0x118
    u8 weightB; ///< 0x119
    u8 weightC; ///< 0x11A
    u8 weightD; ///< 0x11B
    u8 weightE; ///< 0x11C
    u8 weightF; ///< 0x11D
    u8 weightG; ///< 0x11E
    u8 unk11f[1]; ///< 0x11F
    u8 trackList[80]; ///< 0x120
    f32 alpha; ///< 0x170
    u8 unk174[24]; ///< 0x174
    f32 curScale; ///< 0x18C
    f32 curPosX; ///< 0x190
    f32 curPosY; ///< 0x194
    f32 curPosZ; ///< 0x198
    f32 curRotX; ///< 0x19C
    f32 curRotY; ///< 0x1A0
    f32 curRotZ; ///< 0x1A4
    f32 animPos; ///< 0x1A8
    u8 unk1ac[24]; ///< 0x1AC
    f32 blendRate; ///< 0x1C4
    u8 unk1c8[24]; ///< 0x1C8
    f32 blendTarget; ///< 0x1E0
    u8 unk1e4[56]; ///< 0x1E4
    u8 curveData[56]; ///< 0x21C
    u8 weightSum; ///< 0x254
    u8 flagA; ///< 0x255
    u8 flagB; ///< 0x256
    u8 flagC; ///< 0x257
    u8 flagD; ///< 0x258
    u8 flagE; ///< 0x259
    u8 flagF; ///< 0x25A
    u8 unk25b[29]; ///< 0x25B
    s16 trackFlags[12]; ///< 0x278
    f32 prevPosX; ///< 0x290
    f32 prevPosY; ///< 0x294
    f32 prevPosZ; ///< 0x298
    f32 prevRotX; ///< 0x29C
    f32 prevRotY; ///< 0x2A0
    f32 prevRotZ; ///< 0x2A4
    f32 animLimit; ///< 0x2A8
    u8 unk2ac[24]; ///< 0x2AC
    f32 startX; ///< 0x2C4
    f32 startY; ///< 0x2C8
    f32 startZ; ///< 0x2CC
    f32 dstX; ///< 0x2D0
    f32 dstRotX; ///< 0x2D4
    f32 dstY; ///< 0x2D8
    f32 dstRotY; ///< 0x2DC
    f32 dstZ; ///< 0x2E0
    f32 dstRotZ; ///< 0x2E4
    u8 unk2e8[24]; ///< 0x2E8
    u8 easeParams[24]; ///< 0x300
    f32 angleX; ///< 0x318
    f32 angleY; ///< 0x31C
    f32 angleZ; ///< 0x320
    u8 unk324[12]; ///< 0x324
    f32 rotAngleX; ///< 0x330
    f32 rotAngleY; ///< 0x334
    f32 rotAngleZ; ///< 0x338
    u8 unk33c[12]; ///< 0x33C
    f32 anchorX; ///< 0x348
    f32 anchorY; ///< 0x34C
    f32 anchorZ; ///< 0x350
    u8 unk354[12]; ///< 0x354
    f32 baseX; ///< 0x360
    f32 baseY; ///< 0x364
    f32 baseZ; ///< 0x368
    u8 unk36c[36]; ///< 0x36C
    f32 baseRotX; ///< 0x390
    f32 baseRotY; ///< 0x394
    f32 baseRotZ; ///< 0x398
    u8 unk39c[24]; ///< 0x39C
    f32 ampX; ///< 0x3B4
    f32 ampY; ///< 0x3B8
    f32 ampZ; ///< 0x3BC
    f32 ampRotX; ///< 0x3C0
    f32 ampRotY; ///< 0x3C4
    f32 ampRotZ; ///< 0x3C8
    u8 unk3cc[24]; ///< 0x3CC
    u8 stateA; ///< 0x3E4
    u8 stateB; ///< 0x3E5
    u8 stateC; ///< 0x3E6
    u8 pad_3e7[1]; ///< 0x3E7
    f64 rateBase; ///< 0x3E8
    f64 rateX; ///< 0x3F0
    f64 rateY; ///< 0x3F8
    u8 unk3ea[10]; ///< 0x400
    u8 pad_40a[2]; ///< 0x40A
    f32 unk3f4; ///< 0x40C
    f32 unk3f8; ///< 0x410
    f32 unk3fc; ///< 0x414
    f32 unk400; ///< 0x418
    f32 unk404; ///< 0x41C
    f32 unk408; ///< 0x420
    u8 unk40c[10]; ///< 0x424
    s8 isSkipped; ///< 0x42E
    u8 unk42f[23]; ///< 0x42F
    u8 unk42e; ///< 0x446
    u8 pad_447[1]; ///< 0x447
} itfEffect;
SIZE_ASSERT(itfEffect, 1096);
OFFSET_ASSERT(itfEffect, unk0, 0);
OFFSET_ASSERT(itfEffect, fromX, 16);
OFFSET_ASSERT(itfEffect, fromY, 20);
OFFSET_ASSERT(itfEffect, unk18, 24);
OFFSET_ASSERT(itfEffect, mode, 44);
OFFSET_ASSERT(itfEffect, unk2e, 46);
OFFSET_ASSERT(itfEffect, subMode, 52);
OFFSET_ASSERT(itfEffect, active, 54);
OFFSET_ASSERT(itfEffect, unk37, 55);
OFFSET_ASSERT(itfEffect, curX, 72);
OFFSET_ASSERT(itfEffect, curY, 76);
OFFSET_ASSERT(itfEffect, toX, 80);
OFFSET_ASSERT(itfEffect, toY, 84);
OFFSET_ASSERT(itfEffect, timer, 88);
OFFSET_ASSERT(itfEffect, unk5c, 92);
OFFSET_ASSERT(itfEffect, elapsed, 96);
OFFSET_ASSERT(itfEffect, unk64, 100);
OFFSET_ASSERT(itfEffect, state, 240);
OFFSET_ASSERT(itfEffect, unkf2, 242);
OFFSET_ASSERT(itfEffect, animTimer, 276);
OFFSET_ASSERT(itfEffect, weightA, 280);
OFFSET_ASSERT(itfEffect, weightB, 281);
OFFSET_ASSERT(itfEffect, weightC, 282);
OFFSET_ASSERT(itfEffect, weightD, 283);
OFFSET_ASSERT(itfEffect, weightE, 284);
OFFSET_ASSERT(itfEffect, weightF, 285);
OFFSET_ASSERT(itfEffect, weightG, 286);
OFFSET_ASSERT(itfEffect, unk11f, 287);
OFFSET_ASSERT(itfEffect, trackList, 288);
OFFSET_ASSERT(itfEffect, alpha, 368);
OFFSET_ASSERT(itfEffect, unk174, 372);
OFFSET_ASSERT(itfEffect, curScale, 396);
OFFSET_ASSERT(itfEffect, curPosX, 400);
OFFSET_ASSERT(itfEffect, curPosY, 404);
OFFSET_ASSERT(itfEffect, curPosZ, 408);
OFFSET_ASSERT(itfEffect, curRotX, 412);
OFFSET_ASSERT(itfEffect, curRotY, 416);
OFFSET_ASSERT(itfEffect, curRotZ, 420);
OFFSET_ASSERT(itfEffect, animPos, 424);
OFFSET_ASSERT(itfEffect, unk1ac, 428);
OFFSET_ASSERT(itfEffect, blendRate, 452);
OFFSET_ASSERT(itfEffect, unk1c8, 456);
OFFSET_ASSERT(itfEffect, blendTarget, 480);
OFFSET_ASSERT(itfEffect, unk1e4, 484);
OFFSET_ASSERT(itfEffect, curveData, 540);
OFFSET_ASSERT(itfEffect, weightSum, 596);
OFFSET_ASSERT(itfEffect, flagA, 597);
OFFSET_ASSERT(itfEffect, flagB, 598);
OFFSET_ASSERT(itfEffect, flagC, 599);
OFFSET_ASSERT(itfEffect, flagD, 600);
OFFSET_ASSERT(itfEffect, flagE, 601);
OFFSET_ASSERT(itfEffect, flagF, 602);
OFFSET_ASSERT(itfEffect, unk25b, 603);
OFFSET_ASSERT(itfEffect, trackFlags, 632);
OFFSET_ASSERT(itfEffect, prevPosX, 656);
OFFSET_ASSERT(itfEffect, prevPosY, 660);
OFFSET_ASSERT(itfEffect, prevPosZ, 664);
OFFSET_ASSERT(itfEffect, prevRotX, 668);
OFFSET_ASSERT(itfEffect, prevRotY, 672);
OFFSET_ASSERT(itfEffect, prevRotZ, 676);
OFFSET_ASSERT(itfEffect, animLimit, 680);
OFFSET_ASSERT(itfEffect, unk2ac, 684);
OFFSET_ASSERT(itfEffect, startX, 708);
OFFSET_ASSERT(itfEffect, startY, 712);
OFFSET_ASSERT(itfEffect, startZ, 716);
OFFSET_ASSERT(itfEffect, dstX, 720);
OFFSET_ASSERT(itfEffect, dstRotX, 724);
OFFSET_ASSERT(itfEffect, dstY, 728);
OFFSET_ASSERT(itfEffect, dstRotY, 732);
OFFSET_ASSERT(itfEffect, dstZ, 736);
OFFSET_ASSERT(itfEffect, dstRotZ, 740);
OFFSET_ASSERT(itfEffect, unk2e8, 744);
OFFSET_ASSERT(itfEffect, easeParams, 768);
OFFSET_ASSERT(itfEffect, angleX, 792);
OFFSET_ASSERT(itfEffect, angleY, 796);
OFFSET_ASSERT(itfEffect, angleZ, 800);
OFFSET_ASSERT(itfEffect, unk324, 804);
OFFSET_ASSERT(itfEffect, rotAngleX, 816);
OFFSET_ASSERT(itfEffect, rotAngleY, 820);
OFFSET_ASSERT(itfEffect, rotAngleZ, 824);
OFFSET_ASSERT(itfEffect, unk33c, 828);
OFFSET_ASSERT(itfEffect, anchorX, 840);
OFFSET_ASSERT(itfEffect, anchorY, 844);
OFFSET_ASSERT(itfEffect, anchorZ, 848);
OFFSET_ASSERT(itfEffect, unk354, 852);
OFFSET_ASSERT(itfEffect, baseX, 864);
OFFSET_ASSERT(itfEffect, baseY, 868);
OFFSET_ASSERT(itfEffect, baseZ, 872);
OFFSET_ASSERT(itfEffect, unk36c, 876);
OFFSET_ASSERT(itfEffect, baseRotX, 912);
OFFSET_ASSERT(itfEffect, baseRotY, 916);
OFFSET_ASSERT(itfEffect, baseRotZ, 920);
OFFSET_ASSERT(itfEffect, unk39c, 924);
OFFSET_ASSERT(itfEffect, ampX, 948);
OFFSET_ASSERT(itfEffect, ampY, 952);
OFFSET_ASSERT(itfEffect, ampZ, 956);
OFFSET_ASSERT(itfEffect, ampRotX, 960);
OFFSET_ASSERT(itfEffect, ampRotY, 964);
OFFSET_ASSERT(itfEffect, ampRotZ, 968);
OFFSET_ASSERT(itfEffect, unk3cc, 972);
OFFSET_ASSERT(itfEffect, stateA, 996);
OFFSET_ASSERT(itfEffect, stateB, 997);
OFFSET_ASSERT(itfEffect, stateC, 998);
OFFSET_ASSERT(itfEffect, rateBase, 1000);
OFFSET_ASSERT(itfEffect, rateX, 1008);
OFFSET_ASSERT(itfEffect, rateY, 1016);
OFFSET_ASSERT(itfEffect, unk3ea, 1024);
OFFSET_ASSERT(itfEffect, unk3f4, 1036);
OFFSET_ASSERT(itfEffect, unk3f8, 1040);
OFFSET_ASSERT(itfEffect, unk3fc, 1044);
OFFSET_ASSERT(itfEffect, unk400, 1048);
OFFSET_ASSERT(itfEffect, unk404, 1052);
OFFSET_ASSERT(itfEffect, unk408, 1056);
OFFSET_ASSERT(itfEffect, unk40c, 1060);
OFFSET_ASSERT(itfEffect, isSkipped, 1070);
OFFSET_ASSERT(itfEffect, unk42f, 1071);
OFFSET_ASSERT(itfEffect, unk42e, 1094);

/// Size 0x118.
typedef struct itfGreetingAnim_tag
{
    u8 unk0[264]; ///< 0x0
    f32 scaleX; ///< 0x108
    u8 unk10c[8]; ///< 0x10C
    f32 scaleY; ///< 0x114
} itfGreetingAnim;
SIZE_ASSERT(itfGreetingAnim, 280);
OFFSET_ASSERT(itfGreetingAnim, unk0, 0);
OFFSET_ASSERT(itfGreetingAnim, scaleX, 264);
OFFSET_ASSERT(itfGreetingAnim, unk10c, 268);
OFFSET_ASSERT(itfGreetingAnim, scaleY, 276);

/// Size 0x1CC.
typedef struct itfGreeting_tag
{
    s32 flags; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    f32 angle; ///< 0x20
    u8 unk24[144]; ///< 0x24
    u8 animFlags; ///< 0xB4
    u8 unkb5[1]; ///< 0xB5
    s16 drawType; ///< 0xB6
    u8 unkb8[28]; ///< 0xB8
    f32 fillRatio; ///< 0xD4
    u8 unkd8[16]; ///< 0xD8
    f32 fillMax; ///< 0xE8
    u8 unkec[100]; ///< 0xEC
    u8 isShown; ///< 0x150
    u8 unk151[15]; ///< 0x151
    f32 scaleXFirst; ///< 0x160
    u8 unk164[4]; ///< 0x164
    u8 isHidden; ///< 0x168
    u8 unk169[15]; ///< 0x169
    f32 scaleXSecond; ///< 0x178
    u8 unk17c[20]; ///< 0x17C
    f32 scaleYFirst; ///< 0x190
    u8 unk194[20]; ///< 0x194
    f32 scaleYSecond; ///< 0x1A8
    u8 unk1ac[16]; ///< 0x1AC
    f32 scaleA; ///< 0x1BC
    u8 unk1c0[8]; ///< 0x1C0
    f32 scaleB; ///< 0x1C8
} itfGreeting;
SIZE_ASSERT(itfGreeting, 460);
OFFSET_ASSERT(itfGreeting, flags, 0);
OFFSET_ASSERT(itfGreeting, unk4, 4);
OFFSET_ASSERT(itfGreeting, posX, 24);
OFFSET_ASSERT(itfGreeting, posY, 28);
OFFSET_ASSERT(itfGreeting, angle, 32);
OFFSET_ASSERT(itfGreeting, unk24, 36);
OFFSET_ASSERT(itfGreeting, animFlags, 180);
OFFSET_ASSERT(itfGreeting, unkb5, 181);
OFFSET_ASSERT(itfGreeting, drawType, 182);
OFFSET_ASSERT(itfGreeting, unkb8, 184);
OFFSET_ASSERT(itfGreeting, fillRatio, 212);
OFFSET_ASSERT(itfGreeting, unkd8, 216);
OFFSET_ASSERT(itfGreeting, fillMax, 232);
OFFSET_ASSERT(itfGreeting, unkec, 236);
OFFSET_ASSERT(itfGreeting, isShown, 336);
OFFSET_ASSERT(itfGreeting, unk151, 337);
OFFSET_ASSERT(itfGreeting, scaleXFirst, 352);
OFFSET_ASSERT(itfGreeting, unk164, 356);
OFFSET_ASSERT(itfGreeting, isHidden, 360);
OFFSET_ASSERT(itfGreeting, unk169, 361);
OFFSET_ASSERT(itfGreeting, scaleXSecond, 376);
OFFSET_ASSERT(itfGreeting, unk17c, 380);
OFFSET_ASSERT(itfGreeting, scaleYFirst, 400);
OFFSET_ASSERT(itfGreeting, unk194, 404);
OFFSET_ASSERT(itfGreeting, scaleYSecond, 424);
OFFSET_ASSERT(itfGreeting, unk1ac, 428);
OFFSET_ASSERT(itfGreeting, scaleA, 444);
OFFSET_ASSERT(itfGreeting, unk1c0, 448);
OFFSET_ASSERT(itfGreeting, scaleB, 456);

/// Size 0x8.
typedef struct itfMesManagerAngleValue_tag
{
    f32 angle; ///< 0x0
    u8 unk4[4]; ///< 0x4
} itfMesManagerAngleValue;
SIZE_ASSERT(itfMesManagerAngleValue, 8);
OFFSET_ASSERT(itfMesManagerAngleValue, angle, 0);
OFFSET_ASSERT(itfMesManagerAngleValue, unk4, 4);

/// Size 0x8.
typedef struct itfMesManagerOffsetXValue_tag
{
    f32 value; ///< 0x0
    f32 offsetX; ///< 0x4
} itfMesManagerOffsetXValue;
SIZE_ASSERT(itfMesManagerOffsetXValue, 8);
OFFSET_ASSERT(itfMesManagerOffsetXValue, value, 0);
OFFSET_ASSERT(itfMesManagerOffsetXValue, offsetX, 4);

/// Size 0x8.
typedef struct itfMesManagerVec2_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} itfMesManagerVec2;
SIZE_ASSERT(itfMesManagerVec2, 8);
OFFSET_ASSERT(itfMesManagerVec2, x, 0);
OFFSET_ASSERT(itfMesManagerVec2, y, 4);

/// Size 0x480.
typedef struct itfMesWindowWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[9]; ///< 0x1
    u8 index; ///< 0xA
    u8 unkb[1]; ///< 0xB
    u8 enabled; ///< 0xC
    u8 unkd[15]; ///< 0xD
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
    u8 unk24[16]; ///< 0x24
    u8 done; ///< 0x34
    u8 unk35[3]; ///< 0x35
    f32 timer; ///< 0x38
    f32 timerMax; ///< 0x3C
    f32 timerStep; ///< 0x40
    f32 animX; ///< 0x44
    f32 animY; ///< 0x48
    f32 fromX; ///< 0x4C
    f32 fromY; ///< 0x50
    f32 toX; ///< 0x54
    f32 toY; ///< 0x58
    s32 frame; ///< 0x5C
    f32 frameTotal; ///< 0x60
    f32 fadeTimer; ///< 0x64
    f32 fadeMax; ///< 0x68
    f32 slide; ///< 0x6C
    f32 slideFrom; ///< 0x70
    f32 slideFromB; ///< 0x74
    f32 slideTimer; ///< 0x78
    f32 slideTimerMax; ///< 0x7C
    f32 slideB; ///< 0x80
    f32 slideTo; ///< 0x84
    f32 slideToB; ///< 0x88
    s32 phase; ///< 0x8C
    f32 scroll; ///< 0x90
    f32 scrollTarget; ///< 0x94
    s32 cursor; ///< 0x98
    u8 unk9c[36]; ///< 0x9C
    f32 alpha; ///< 0xC0
    u8 unkc4[440]; ///< 0xC4
    u8 animEntries[480]; ///< 0x27C
    f32 rectX; ///< 0x45C
    f32 rectY; ///< 0x460
    f32 rectW; ///< 0x464
    f32 rectH; ///< 0x468
    u8 unk46c[4]; ///< 0x46C
    s16 state; ///< 0x470
    u8 unk472[6]; ///< 0x472
    s64 pTexture; ///< 0x478
} itfMesWindowWork;
SIZE_ASSERT(itfMesWindowWork, 1152);
OFFSET_ASSERT(itfMesWindowWork, flags, 0);
OFFSET_ASSERT(itfMesWindowWork, unk1, 1);
OFFSET_ASSERT(itfMesWindowWork, index, 10);
OFFSET_ASSERT(itfMesWindowWork, unkb, 11);
OFFSET_ASSERT(itfMesWindowWork, enabled, 12);
OFFSET_ASSERT(itfMesWindowWork, unkd, 13);
OFFSET_ASSERT(itfMesWindowWork, posX, 28);
OFFSET_ASSERT(itfMesWindowWork, posY, 32);
OFFSET_ASSERT(itfMesWindowWork, unk24, 36);
OFFSET_ASSERT(itfMesWindowWork, done, 52);
OFFSET_ASSERT(itfMesWindowWork, unk35, 53);
OFFSET_ASSERT(itfMesWindowWork, timer, 56);
OFFSET_ASSERT(itfMesWindowWork, timerMax, 60);
OFFSET_ASSERT(itfMesWindowWork, timerStep, 64);
OFFSET_ASSERT(itfMesWindowWork, animX, 68);
OFFSET_ASSERT(itfMesWindowWork, animY, 72);
OFFSET_ASSERT(itfMesWindowWork, fromX, 76);
OFFSET_ASSERT(itfMesWindowWork, fromY, 80);
OFFSET_ASSERT(itfMesWindowWork, toX, 84);
OFFSET_ASSERT(itfMesWindowWork, toY, 88);
OFFSET_ASSERT(itfMesWindowWork, frame, 92);
OFFSET_ASSERT(itfMesWindowWork, frameTotal, 96);
OFFSET_ASSERT(itfMesWindowWork, fadeTimer, 100);
OFFSET_ASSERT(itfMesWindowWork, fadeMax, 104);
OFFSET_ASSERT(itfMesWindowWork, slide, 108);
OFFSET_ASSERT(itfMesWindowWork, slideFrom, 112);
OFFSET_ASSERT(itfMesWindowWork, slideFromB, 116);
OFFSET_ASSERT(itfMesWindowWork, slideTimer, 120);
OFFSET_ASSERT(itfMesWindowWork, slideTimerMax, 124);
OFFSET_ASSERT(itfMesWindowWork, slideB, 128);
OFFSET_ASSERT(itfMesWindowWork, slideTo, 132);
OFFSET_ASSERT(itfMesWindowWork, slideToB, 136);
OFFSET_ASSERT(itfMesWindowWork, phase, 140);
OFFSET_ASSERT(itfMesWindowWork, scroll, 144);
OFFSET_ASSERT(itfMesWindowWork, scrollTarget, 148);
OFFSET_ASSERT(itfMesWindowWork, cursor, 152);
OFFSET_ASSERT(itfMesWindowWork, unk9c, 156);
OFFSET_ASSERT(itfMesWindowWork, alpha, 192);
OFFSET_ASSERT(itfMesWindowWork, unkc4, 196);
OFFSET_ASSERT(itfMesWindowWork, animEntries, 636);
OFFSET_ASSERT(itfMesWindowWork, rectX, 1116);
OFFSET_ASSERT(itfMesWindowWork, rectY, 1120);
OFFSET_ASSERT(itfMesWindowWork, rectW, 1124);
OFFSET_ASSERT(itfMesWindowWork, rectH, 1128);
OFFSET_ASSERT(itfMesWindowWork, unk46c, 1132);
OFFSET_ASSERT(itfMesWindowWork, state, 1136);
OFFSET_ASSERT(itfMesWindowWork, unk472, 1138);
OFFSET_ASSERT(itfMesWindowWork, pTexture, 1144);

/// Size 0x24.
typedef struct itfMsgAssistDraw_tag
{
    s32 assistId; ///< 0x0
    s32 polygonId; ///< 0x4
    s32 kind; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 state; ///< 0x14
    f32 scale; ///< 0x18
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
} itfMsgAssistDraw;
SIZE_ASSERT(itfMsgAssistDraw, 36);
OFFSET_ASSERT(itfMsgAssistDraw, assistId, 0);
OFFSET_ASSERT(itfMsgAssistDraw, polygonId, 4);
OFFSET_ASSERT(itfMsgAssistDraw, kind, 8);
OFFSET_ASSERT(itfMsgAssistDraw, unkc, 12);
OFFSET_ASSERT(itfMsgAssistDraw, state, 20);
OFFSET_ASSERT(itfMsgAssistDraw, scale, 24);
OFFSET_ASSERT(itfMsgAssistDraw, posX, 28);
OFFSET_ASSERT(itfMsgAssistDraw, posY, 32);

/// Size 0x430.
typedef struct itfMsgEffect_tag
{
    s32 id; ///< 0x0
    s32 layer; ///< 0x4
    s32 effectType; ///< 0x8
    s32 flags; ///< 0xC
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
    s32 rotZ; ///< 0x1C
    s32 scaleX; ///< 0x20
    s32 scaleY; ///< 0x24
    s32 alpha; ///< 0x28
    s16 mode; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
    s32 frameCount; ///< 0x30
    s16 frameIdx; ///< 0x34
    u8 isLoop; ///< 0x36
    u8 unk37[1]; ///< 0x37
    s32 startTime; ///< 0x38
    s32 endTime; ///< 0x3C
    s32 duration; ///< 0x40
    u8 isHidden; ///< 0x44
    u8 unk45[3]; ///< 0x45
    s64 handle; ///< 0x48
    s64 pTarget; ///< 0x50
    s32 delay; ///< 0x58
    s32 speed; ///< 0x5C
    s32 easeType; ///< 0x60
    u8 unk64[140]; ///< 0x64
    s16 priority; ///< 0xF0
    u8 unkf2[822]; ///< 0xF2
    s32 loopCount; ///< 0x428
    u8 slot; ///< 0x42C
    u8 pad_42d[3]; ///< 0x42D
} itfMsgEffect;
SIZE_ASSERT(itfMsgEffect, 1072);
OFFSET_ASSERT(itfMsgEffect, id, 0);
OFFSET_ASSERT(itfMsgEffect, layer, 4);
OFFSET_ASSERT(itfMsgEffect, effectType, 8);
OFFSET_ASSERT(itfMsgEffect, flags, 12);
OFFSET_ASSERT(itfMsgEffect, posX, 16);
OFFSET_ASSERT(itfMsgEffect, posY, 20);
OFFSET_ASSERT(itfMsgEffect, posZ, 24);
OFFSET_ASSERT(itfMsgEffect, rotZ, 28);
OFFSET_ASSERT(itfMsgEffect, scaleX, 32);
OFFSET_ASSERT(itfMsgEffect, scaleY, 36);
OFFSET_ASSERT(itfMsgEffect, alpha, 40);
OFFSET_ASSERT(itfMsgEffect, mode, 44);
OFFSET_ASSERT(itfMsgEffect, unk2e, 46);
OFFSET_ASSERT(itfMsgEffect, frameCount, 48);
OFFSET_ASSERT(itfMsgEffect, frameIdx, 52);
OFFSET_ASSERT(itfMsgEffect, isLoop, 54);
OFFSET_ASSERT(itfMsgEffect, unk37, 55);
OFFSET_ASSERT(itfMsgEffect, startTime, 56);
OFFSET_ASSERT(itfMsgEffect, endTime, 60);
OFFSET_ASSERT(itfMsgEffect, duration, 64);
OFFSET_ASSERT(itfMsgEffect, isHidden, 68);
OFFSET_ASSERT(itfMsgEffect, unk45, 69);
OFFSET_ASSERT(itfMsgEffect, handle, 72);
OFFSET_ASSERT(itfMsgEffect, pTarget, 80);
OFFSET_ASSERT(itfMsgEffect, delay, 88);
OFFSET_ASSERT(itfMsgEffect, speed, 92);
OFFSET_ASSERT(itfMsgEffect, easeType, 96);
OFFSET_ASSERT(itfMsgEffect, unk64, 100);
OFFSET_ASSERT(itfMsgEffect, priority, 240);
OFFSET_ASSERT(itfMsgEffect, unkf2, 242);
OFFSET_ASSERT(itfMsgEffect, loopCount, 1064);
OFFSET_ASSERT(itfMsgEffect, slot, 1068);

/// Size 0x430.
typedef struct itfMsgProcWin_tag
{
    u8 unk0[12]; ///< 0x0
    s32 id; ///< 0xC
    u8 unk10[28]; ///< 0x10
    s16 visible; ///< 0x2C
    u8 unk2e[6]; ///< 0x2E
    s16 mode; ///< 0x34
    u8 active; ///< 0x36
    u8 unk37[17]; ///< 0x37
    f32 posX; ///< 0x48
    f32 posY; ///< 0x4C
    u8 unk50[12]; ///< 0x50
    f32 angle; ///< 0x5C
    u8 unk60[248]; ///< 0x60
    f32 cornerXA; ///< 0x158
    f32 cornerXB; ///< 0x15C
    f32 cornerXC; ///< 0x160
    f32 cornerXD; ///< 0x164
    f32 cornerXE; ///< 0x168
    f32 cornerXF; ///< 0x16C
    f32 cornerXG; ///< 0x170
    f32 cornerYA; ///< 0x174
    f32 cornerYB; ///< 0x178
    f32 cornerYC; ///< 0x17C
    f32 cornerYD; ///< 0x180
    f32 cornerYE; ///< 0x184
    f32 cornerYF; ///< 0x188
    f32 cornerYG; ///< 0x18C
    u8 unk190[28]; ///< 0x190
    f32 alphas[70]; ///< 0x1AC
    f32 unk2c4; ///< 0x2C4
    f32 unk2c8; ///< 0x2C8
    f32 unk2cc; ///< 0x2CC
    f32 winX; ///< 0x2D0
    f32 winY; ///< 0x2D4
    f32 barX; ///< 0x2D8
    f32 barY; ///< 0x2DC
    f32 textX; ///< 0x2E0
    f32 textY; ///< 0x2E4
    f32 unk2e8; ///< 0x2E8
    f32 unk2ec; ///< 0x2EC
    f32 unk2f0; ///< 0x2F0
    f32 unk2f4; ///< 0x2F4
    f32 unk2f8; ///< 0x2F8
    f32 unk2fc; ///< 0x2FC
    u8 unk300[228]; ///< 0x300
    u8 state; ///< 0x3E4
    u8 subState; ///< 0x3E5
    u8 prevState; ///< 0x3E6
    u8 unk3e7[65]; ///< 0x3E7
    f32 timer; ///< 0x428
    u8 alphaA; ///< 0x42C
    u8 alphaB; ///< 0x42D
    u8 pad_42e[2]; ///< 0x42E
} itfMsgProcWin;
SIZE_ASSERT(itfMsgProcWin, 1072);
OFFSET_ASSERT(itfMsgProcWin, unk0, 0);
OFFSET_ASSERT(itfMsgProcWin, id, 12);
OFFSET_ASSERT(itfMsgProcWin, unk10, 16);
OFFSET_ASSERT(itfMsgProcWin, visible, 44);
OFFSET_ASSERT(itfMsgProcWin, unk2e, 46);
OFFSET_ASSERT(itfMsgProcWin, mode, 52);
OFFSET_ASSERT(itfMsgProcWin, active, 54);
OFFSET_ASSERT(itfMsgProcWin, unk37, 55);
OFFSET_ASSERT(itfMsgProcWin, posX, 72);
OFFSET_ASSERT(itfMsgProcWin, posY, 76);
OFFSET_ASSERT(itfMsgProcWin, unk50, 80);
OFFSET_ASSERT(itfMsgProcWin, angle, 92);
OFFSET_ASSERT(itfMsgProcWin, unk60, 96);
OFFSET_ASSERT(itfMsgProcWin, cornerXA, 344);
OFFSET_ASSERT(itfMsgProcWin, cornerXB, 348);
OFFSET_ASSERT(itfMsgProcWin, cornerXC, 352);
OFFSET_ASSERT(itfMsgProcWin, cornerXD, 356);
OFFSET_ASSERT(itfMsgProcWin, cornerXE, 360);
OFFSET_ASSERT(itfMsgProcWin, cornerXF, 364);
OFFSET_ASSERT(itfMsgProcWin, cornerXG, 368);
OFFSET_ASSERT(itfMsgProcWin, cornerYA, 372);
OFFSET_ASSERT(itfMsgProcWin, cornerYB, 376);
OFFSET_ASSERT(itfMsgProcWin, cornerYC, 380);
OFFSET_ASSERT(itfMsgProcWin, cornerYD, 384);
OFFSET_ASSERT(itfMsgProcWin, cornerYE, 388);
OFFSET_ASSERT(itfMsgProcWin, cornerYF, 392);
OFFSET_ASSERT(itfMsgProcWin, cornerYG, 396);
OFFSET_ASSERT(itfMsgProcWin, unk190, 400);
OFFSET_ASSERT(itfMsgProcWin, alphas, 428);
OFFSET_ASSERT(itfMsgProcWin, unk2c4, 708);
OFFSET_ASSERT(itfMsgProcWin, unk2c8, 712);
OFFSET_ASSERT(itfMsgProcWin, unk2cc, 716);
OFFSET_ASSERT(itfMsgProcWin, winX, 720);
OFFSET_ASSERT(itfMsgProcWin, winY, 724);
OFFSET_ASSERT(itfMsgProcWin, barX, 728);
OFFSET_ASSERT(itfMsgProcWin, barY, 732);
OFFSET_ASSERT(itfMsgProcWin, textX, 736);
OFFSET_ASSERT(itfMsgProcWin, textY, 740);
OFFSET_ASSERT(itfMsgProcWin, unk2e8, 744);
OFFSET_ASSERT(itfMsgProcWin, unk2ec, 748);
OFFSET_ASSERT(itfMsgProcWin, unk2f0, 752);
OFFSET_ASSERT(itfMsgProcWin, unk2f4, 756);
OFFSET_ASSERT(itfMsgProcWin, unk2f8, 760);
OFFSET_ASSERT(itfMsgProcWin, unk2fc, 764);
OFFSET_ASSERT(itfMsgProcWin, unk300, 768);
OFFSET_ASSERT(itfMsgProcWin, state, 996);
OFFSET_ASSERT(itfMsgProcWin, subState, 997);
OFFSET_ASSERT(itfMsgProcWin, prevState, 998);
OFFSET_ASSERT(itfMsgProcWin, unk3e7, 999);
OFFSET_ASSERT(itfMsgProcWin, timer, 1064);
OFFSET_ASSERT(itfMsgProcWin, alphaA, 1068);
OFFSET_ASSERT(itfMsgProcWin, alphaB, 1069);

/// Size 0x2C.
typedef struct itfMsgSpeakerInit_tag
{
    u8 unk0[40]; ///< 0x0
    f32 baseFps; ///< 0x28
} itfMsgSpeakerInit;
SIZE_ASSERT(itfMsgSpeakerInit, 44);
OFFSET_ASSERT(itfMsgSpeakerInit, unk0, 0);
OFFSET_ASSERT(itfMsgSpeakerInit, baseFps, 40);

/// Size 0x18.
typedef struct itfMsgSpeakerState_tag
{
    s16 state; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 scrollPos; ///< 0x8
    u8 unkc[4]; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} itfMsgSpeakerState_t;
SIZE_ASSERT(itfMsgSpeakerState_t, 24);
OFFSET_ASSERT(itfMsgSpeakerState_t, state, 0);
OFFSET_ASSERT(itfMsgSpeakerState_t, unk2, 2);
OFFSET_ASSERT(itfMsgSpeakerState_t, scrollPos, 8);
OFFSET_ASSERT(itfMsgSpeakerState_t, unkc, 16);

/// Size 0x1B4.
typedef struct itfMsgStyle_tag
{
    s32 flags; ///< 0x0
    u8 unk4[40]; ///< 0x4
    s32 posX; ///< 0x2C
    s32 posY; ///< 0x30
    s32 width; ///< 0x34
    s32 height; ///< 0x38
    s32 alpha; ///< 0x3C
    s32 colorR; ///< 0x40
    s32 colorG; ///< 0x44
    s32 colorB; ///< 0x48
    s32 fontSize; ///< 0x4C
    s32 fontId; ///< 0x50
    u8 unk54[264]; ///< 0x54
    s32 charSpace; ///< 0x15C
    s32 lineSpace; ///< 0x160
    s32 marginL; ///< 0x164
    s32 marginR; ///< 0x168
    s32 marginT; ///< 0x16C
    s32 marginB; ///< 0x170
    s32 shadowX; ///< 0x174
    s32 shadowY; ///< 0x178
    s32 shadowColor; ///< 0x17C
    s32 outlineSize; ///< 0x180
    s32 outlineColor; ///< 0x184
    s32 effectType; ///< 0x188
    s32 effectTime; ///< 0x18C
    s32 effectSpd; ///< 0x190
    s32 effectMode; ///< 0x194
    s32 effectColor; ///< 0x198
    s32 effectAlpha; ///< 0x19C
    s32 effectCount; ///< 0x1A0
    s32 animType; ///< 0x1A4
    s32 animTime; ///< 0x1A8
    s32 animSpd; ///< 0x1AC
    s32 animMode; ///< 0x1B0
} itfMsgStyle;
SIZE_ASSERT(itfMsgStyle, 436);
OFFSET_ASSERT(itfMsgStyle, flags, 0);
OFFSET_ASSERT(itfMsgStyle, unk4, 4);
OFFSET_ASSERT(itfMsgStyle, posX, 44);
OFFSET_ASSERT(itfMsgStyle, posY, 48);
OFFSET_ASSERT(itfMsgStyle, width, 52);
OFFSET_ASSERT(itfMsgStyle, height, 56);
OFFSET_ASSERT(itfMsgStyle, alpha, 60);
OFFSET_ASSERT(itfMsgStyle, colorR, 64);
OFFSET_ASSERT(itfMsgStyle, colorG, 68);
OFFSET_ASSERT(itfMsgStyle, colorB, 72);
OFFSET_ASSERT(itfMsgStyle, fontSize, 76);
OFFSET_ASSERT(itfMsgStyle, fontId, 80);
OFFSET_ASSERT(itfMsgStyle, unk54, 84);
OFFSET_ASSERT(itfMsgStyle, charSpace, 348);
OFFSET_ASSERT(itfMsgStyle, lineSpace, 352);
OFFSET_ASSERT(itfMsgStyle, marginL, 356);
OFFSET_ASSERT(itfMsgStyle, marginR, 360);
OFFSET_ASSERT(itfMsgStyle, marginT, 364);
OFFSET_ASSERT(itfMsgStyle, marginB, 368);
OFFSET_ASSERT(itfMsgStyle, shadowX, 372);
OFFSET_ASSERT(itfMsgStyle, shadowY, 376);
OFFSET_ASSERT(itfMsgStyle, shadowColor, 380);
OFFSET_ASSERT(itfMsgStyle, outlineSize, 384);
OFFSET_ASSERT(itfMsgStyle, outlineColor, 388);
OFFSET_ASSERT(itfMsgStyle, effectType, 392);
OFFSET_ASSERT(itfMsgStyle, effectTime, 396);
OFFSET_ASSERT(itfMsgStyle, effectSpd, 400);
OFFSET_ASSERT(itfMsgStyle, effectMode, 404);
OFFSET_ASSERT(itfMsgStyle, effectColor, 408);
OFFSET_ASSERT(itfMsgStyle, effectAlpha, 412);
OFFSET_ASSERT(itfMsgStyle, effectCount, 416);
OFFSET_ASSERT(itfMsgStyle, animType, 420);
OFFSET_ASSERT(itfMsgStyle, animTime, 424);
OFFSET_ASSERT(itfMsgStyle, animSpd, 428);
OFFSET_ASSERT(itfMsgStyle, animMode, 432);

/// Size 0x1D4.
typedef struct itfMsgWindowSimpleWork_tag
{
    s32 mode; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 posX; ///< 0x18
    f32 posY; ///< 0x1C
    f32 angle; ///< 0x20
    f32 originX; ///< 0x24
    f32 originY; ///< 0x28
    u8 unk2c[136]; ///< 0x2C
    s16 flags; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
    f32 fadeCur; ///< 0xB8
    f32 fadeTime; ///< 0xBC
    f32 timerCur; ///< 0xC0
    f32 timerTarget; ///< 0xC4
    f32 valCur; ///< 0xC8
    f32 valRate; ///< 0xCC
    f32 valTarget; ///< 0xD0
    f32 valBlend; ///< 0xD4
    u8 doneFirst; ///< 0xD8
    u8 unkd9[3]; ///< 0xD9
    f32 calcVal; ///< 0xDC
    u8 unke0[4]; ///< 0xE0
    f32 calcTarget; ///< 0xE4
    f32 sinScale; ///< 0xE8
    f32 progA; ///< 0xEC
    u8 doneA; ///< 0xF0
    u8 unkf1[3]; ///< 0xF1
    f32 calcCurA; ///< 0xF4
    f32 calcOutA; ///< 0xF8
    f32 calcTargetA; ///< 0xFC
    f32 scaleB; ///< 0x100
    f32 progB; ///< 0x104
    u8 doneB; ///< 0x108
    u8 unk109[3]; ///< 0x109
    f32 calcCurB; ///< 0x10C
    f32 calcOutB; ///< 0x110
    f32 calcTargetB; ///< 0x114
    f32 scaleC; ///< 0x118
    f32 progC; ///< 0x11C
    u8 doneC; ///< 0x120
    u8 unk121[3]; ///< 0x121
    f32 calcCurC; ///< 0x124
    f32 calcOutC; ///< 0x128
    f32 calcTargetC; ///< 0x12C
    f32 scaleD; ///< 0x130
    f32 progD; ///< 0x134
    u8 doneD; ///< 0x138
    u8 unk139[3]; ///< 0x139
    f32 calcCurD; ///< 0x13C
    f32 calcOutD; ///< 0x140
    f32 calcTargetD; ///< 0x144
    f32 scaleE; ///< 0x148
    f32 progE; ///< 0x14C
    u8 doneE; ///< 0x150
    u8 unk151[3]; ///< 0x151
    f32 calcCurE; ///< 0x154
    f32 calcOutE; ///< 0x158
    f32 calcTargetE; ///< 0x15C
    f32 blendE; ///< 0x160
    f32 progF; ///< 0x164
    u8 doneF; ///< 0x168
    u8 unk169[3]; ///< 0x169
    f32 calcCurF; ///< 0x16C
    f32 calcOutF; ///< 0x170
    f32 calcTargetF; ///< 0x174
    f32 blendF; ///< 0x178
    f32 progG; ///< 0x17C
    u8 unk180[48]; ///< 0x180
    u8 stateBits; ///< 0x1B0
    u8 unk1b1[3]; ///< 0x1B1
    f32 calcCurG; ///< 0x1B4
    f32 calcTargetG; ///< 0x1B8
    f32 blendCur; ///< 0x1BC
    f32 blendFrom; ///< 0x1C0
    f32 blendTo; ///< 0x1C4
    f32 blend2Cur; ///< 0x1C8
    f32 blend2From; ///< 0x1CC
    f32 blend2To; ///< 0x1D0
} itfMsgWindowSimpleWork;
SIZE_ASSERT(itfMsgWindowSimpleWork, 468);
OFFSET_ASSERT(itfMsgWindowSimpleWork, mode, 0);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk4, 4);
OFFSET_ASSERT(itfMsgWindowSimpleWork, posX, 24);
OFFSET_ASSERT(itfMsgWindowSimpleWork, posY, 28);
OFFSET_ASSERT(itfMsgWindowSimpleWork, angle, 32);
OFFSET_ASSERT(itfMsgWindowSimpleWork, originX, 36);
OFFSET_ASSERT(itfMsgWindowSimpleWork, originY, 40);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk2c, 44);
OFFSET_ASSERT(itfMsgWindowSimpleWork, flags, 180);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unkb6, 182);
OFFSET_ASSERT(itfMsgWindowSimpleWork, fadeCur, 184);
OFFSET_ASSERT(itfMsgWindowSimpleWork, fadeTime, 188);
OFFSET_ASSERT(itfMsgWindowSimpleWork, timerCur, 192);
OFFSET_ASSERT(itfMsgWindowSimpleWork, timerTarget, 196);
OFFSET_ASSERT(itfMsgWindowSimpleWork, valCur, 200);
OFFSET_ASSERT(itfMsgWindowSimpleWork, valRate, 204);
OFFSET_ASSERT(itfMsgWindowSimpleWork, valTarget, 208);
OFFSET_ASSERT(itfMsgWindowSimpleWork, valBlend, 212);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneFirst, 216);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unkd9, 217);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcVal, 220);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unke0, 224);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTarget, 228);
OFFSET_ASSERT(itfMsgWindowSimpleWork, sinScale, 232);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progA, 236);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneA, 240);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unkf1, 241);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurA, 244);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcOutA, 248);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetA, 252);
OFFSET_ASSERT(itfMsgWindowSimpleWork, scaleB, 256);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progB, 260);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneB, 264);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk109, 265);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurB, 268);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcOutB, 272);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetB, 276);
OFFSET_ASSERT(itfMsgWindowSimpleWork, scaleC, 280);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progC, 284);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneC, 288);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk121, 289);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurC, 292);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcOutC, 296);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetC, 300);
OFFSET_ASSERT(itfMsgWindowSimpleWork, scaleD, 304);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progD, 308);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneD, 312);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk139, 313);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurD, 316);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcOutD, 320);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetD, 324);
OFFSET_ASSERT(itfMsgWindowSimpleWork, scaleE, 328);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progE, 332);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneE, 336);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk151, 337);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurE, 340);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcOutE, 344);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetE, 348);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blendE, 352);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progF, 356);
OFFSET_ASSERT(itfMsgWindowSimpleWork, doneF, 360);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk169, 361);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurF, 364);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcOutF, 368);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetF, 372);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blendF, 376);
OFFSET_ASSERT(itfMsgWindowSimpleWork, progG, 380);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk180, 384);
OFFSET_ASSERT(itfMsgWindowSimpleWork, stateBits, 432);
OFFSET_ASSERT(itfMsgWindowSimpleWork, unk1b1, 433);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcCurG, 436);
OFFSET_ASSERT(itfMsgWindowSimpleWork, calcTargetG, 440);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blendCur, 444);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blendFrom, 448);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blendTo, 452);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blend2Cur, 456);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blend2From, 460);
OFFSET_ASSERT(itfMsgWindowSimpleWork, blend2To, 464);

/// Size 0x20.
typedef struct itfParticleEmitterC_tag
{
    s8 isReady; ///< 0x0
    u8 unk1[23]; ///< 0x1
    u8 enabled; ///< 0x18
    u8 unk19[7]; ///< 0x19
} itfParticleEmitterC;
SIZE_ASSERT(itfParticleEmitterC, 32);
OFFSET_ASSERT(itfParticleEmitterC, isReady, 0);
OFFSET_ASSERT(itfParticleEmitterC, unk1, 1);
OFFSET_ASSERT(itfParticleEmitterC, enabled, 24);
OFFSET_ASSERT(itfParticleEmitterC, unk19, 25);

/// Size 0xDF4.
typedef struct itfPose_tag
{
    s32 poseIndex; ///< 0x0
    u8 unk4[3560]; ///< 0x4
    f32 offsetX; ///< 0xDEC
    f32 offsetY; ///< 0xDF0
} itfPose;
SIZE_ASSERT(itfPose, 3572);
OFFSET_ASSERT(itfPose, poseIndex, 0);
OFFSET_ASSERT(itfPose, unk4, 4);
OFFSET_ASSERT(itfPose, offsetX, 3564);
OFFSET_ASSERT(itfPose, offsetY, 3568);

/// Size 0x34.
typedef struct itfSbmCutinAnim_tag
{
    u8 unk0[12]; ///< 0x0
    u8 isActive; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 timer; ///< 0x10
    f32 duration; ///< 0x14
    f32 timeStep; ///< 0x18
    f32 blendX; ///< 0x1C
    f32 blendY; ///< 0x20
    f32 fromX; ///< 0x24
    f32 fromY; ///< 0x28
    f32 toX; ///< 0x2C
    f32 toY; ///< 0x30
} itfSbmCutinAnim;
SIZE_ASSERT(itfSbmCutinAnim, 52);
OFFSET_ASSERT(itfSbmCutinAnim, unk0, 0);
OFFSET_ASSERT(itfSbmCutinAnim, isActive, 12);
OFFSET_ASSERT(itfSbmCutinAnim, unkd, 13);
OFFSET_ASSERT(itfSbmCutinAnim, timer, 16);
OFFSET_ASSERT(itfSbmCutinAnim, duration, 20);
OFFSET_ASSERT(itfSbmCutinAnim, timeStep, 24);
OFFSET_ASSERT(itfSbmCutinAnim, blendX, 28);
OFFSET_ASSERT(itfSbmCutinAnim, blendY, 32);
OFFSET_ASSERT(itfSbmCutinAnim, fromX, 36);
OFFSET_ASSERT(itfSbmCutinAnim, fromY, 40);
OFFSET_ASSERT(itfSbmCutinAnim, toX, 44);
OFFSET_ASSERT(itfSbmCutinAnim, toY, 48);

/// Size 0x490.
typedef struct itfSbmCutinDraw_tag
{
    u8 unk0[9]; ///< 0x0
    u8 isDone; ///< 0x9
    u8 unka[1142]; ///< 0xA
    s32 numVoices; ///< 0x480
    s32 voiceIndex; ///< 0x484
    f32 timer; ///< 0x488
    s32 intervalIndex; ///< 0x48C
} itfSbmCutinDraw;
SIZE_ASSERT(itfSbmCutinDraw, 1168);
OFFSET_ASSERT(itfSbmCutinDraw, unk0, 0);
OFFSET_ASSERT(itfSbmCutinDraw, isDone, 9);
OFFSET_ASSERT(itfSbmCutinDraw, unka, 10);
OFFSET_ASSERT(itfSbmCutinDraw, numVoices, 1152);
OFFSET_ASSERT(itfSbmCutinDraw, voiceIndex, 1156);
OFFSET_ASSERT(itfSbmCutinDraw, timer, 1160);
OFFSET_ASSERT(itfSbmCutinDraw, intervalIndex, 1164);

/// Size 0x488.
typedef struct itfSbmCutinLoad_tag
{
    u8 flags; ///< 0x0
    u8 unk1[8]; ///< 0x1
    u8 state; ///< 0x9
    u8 prevState; ///< 0xA
    u8 unkb[1]; ///< 0xB
    u8 isReady; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s64 curPos; ///< 0x10
    s64 startPos; ///< 0x18
    s64 endPos; ///< 0x20
    s64 ctrlPos; ///< 0x28
    s32 texNum; ///< 0x30
    u8 isVisible; ///< 0x34
    u8 unk35[3]; ///< 0x35
    s64 pTexture; ///< 0x38
    s64 speedX; ///< 0x40
    s64 speedY; ///< 0x48
    s64 fadeRate; ///< 0x50
    s64 fadeDelay; ///< 0x58
    s64 totalFrames; ///< 0x60
    f32 startFrame; ///< 0x68
    f32 endFrame; ///< 0x6C
    f32 timeCur; ///< 0x70
    f32 timeLen; ///< 0x74
    s32 loopCount; ///< 0x78
    f32 fadeStart; ///< 0x7C
    f32 fadeEnd; ///< 0x80
    f32 offsetX; ///< 0x84
    f32 offsetY; ///< 0x88
    u8 pad_8c[4]; ///< 0x8C
    s64 ctrlFlags; ///< 0x90
    s64 unk94; ///< 0x98
    u8 unk9c[976]; ///< 0xA0
    s16 loadFlags; ///< 0x470
    u8 unk472_[2]; ///< 0x472
    s16 unk470; ///< 0x474
    u8 unk472[6]; ///< 0x476
    u8 pad_47c[4]; ///< 0x47C
    s64 unk478; ///< 0x480
} itfSbmCutinLoad;
SIZE_ASSERT(itfSbmCutinLoad, 1160);
OFFSET_ASSERT(itfSbmCutinLoad, flags, 0);
OFFSET_ASSERT(itfSbmCutinLoad, unk1, 1);
OFFSET_ASSERT(itfSbmCutinLoad, state, 9);
OFFSET_ASSERT(itfSbmCutinLoad, prevState, 10);
OFFSET_ASSERT(itfSbmCutinLoad, unkb, 11);
OFFSET_ASSERT(itfSbmCutinLoad, isReady, 12);
OFFSET_ASSERT(itfSbmCutinLoad, unkd, 13);
OFFSET_ASSERT(itfSbmCutinLoad, curPos, 16);
OFFSET_ASSERT(itfSbmCutinLoad, startPos, 24);
OFFSET_ASSERT(itfSbmCutinLoad, endPos, 32);
OFFSET_ASSERT(itfSbmCutinLoad, ctrlPos, 40);
OFFSET_ASSERT(itfSbmCutinLoad, texNum, 48);
OFFSET_ASSERT(itfSbmCutinLoad, isVisible, 52);
OFFSET_ASSERT(itfSbmCutinLoad, unk35, 53);
OFFSET_ASSERT(itfSbmCutinLoad, pTexture, 56);
OFFSET_ASSERT(itfSbmCutinLoad, speedX, 64);
OFFSET_ASSERT(itfSbmCutinLoad, speedY, 72);
OFFSET_ASSERT(itfSbmCutinLoad, fadeRate, 80);
OFFSET_ASSERT(itfSbmCutinLoad, fadeDelay, 88);
OFFSET_ASSERT(itfSbmCutinLoad, totalFrames, 96);
OFFSET_ASSERT(itfSbmCutinLoad, startFrame, 104);
OFFSET_ASSERT(itfSbmCutinLoad, endFrame, 108);
OFFSET_ASSERT(itfSbmCutinLoad, timeCur, 112);
OFFSET_ASSERT(itfSbmCutinLoad, timeLen, 116);
OFFSET_ASSERT(itfSbmCutinLoad, loopCount, 120);
OFFSET_ASSERT(itfSbmCutinLoad, fadeStart, 124);
OFFSET_ASSERT(itfSbmCutinLoad, fadeEnd, 128);
OFFSET_ASSERT(itfSbmCutinLoad, offsetX, 132);
OFFSET_ASSERT(itfSbmCutinLoad, offsetY, 136);
OFFSET_ASSERT(itfSbmCutinLoad, ctrlFlags, 144);
OFFSET_ASSERT(itfSbmCutinLoad, unk94, 152);
OFFSET_ASSERT(itfSbmCutinLoad, unk9c, 160);
OFFSET_ASSERT(itfSbmCutinLoad, loadFlags, 1136);
OFFSET_ASSERT(itfSbmCutinLoad, unk472_, 1138);
OFFSET_ASSERT(itfSbmCutinLoad, unk470, 1140);
OFFSET_ASSERT(itfSbmCutinLoad, unk472, 1142);
OFFSET_ASSERT(itfSbmCutinLoad, unk478, 1152);

/// Size 0x10A8.
typedef struct itfSelectOneItem_tag
{
    u8 unk0[12]; ///< 0x0
    s32 itemIndex; ///< 0xC
    u8 unk10[36]; ///< 0x10
    f32 posX; ///< 0x34
    f32 posY; ///< 0x38
    u8 unk3c[632]; ///< 0x3C
    s32 entryCount; ///< 0x2B4
    u8 unk2b8[3244]; ///< 0x2B8
    f32 animTime; ///< 0xF64
    u8 unkf68[312]; ///< 0xF68
    f32 offsetX; ///< 0x10A0
    f32 offsetY; ///< 0x10A4
} itfSelectOneItem;
SIZE_ASSERT(itfSelectOneItem, 4264);
OFFSET_ASSERT(itfSelectOneItem, unk0, 0);
OFFSET_ASSERT(itfSelectOneItem, itemIndex, 12);
OFFSET_ASSERT(itfSelectOneItem, unk10, 16);
OFFSET_ASSERT(itfSelectOneItem, posX, 52);
OFFSET_ASSERT(itfSelectOneItem, posY, 56);
OFFSET_ASSERT(itfSelectOneItem, unk3c, 60);
OFFSET_ASSERT(itfSelectOneItem, entryCount, 692);
OFFSET_ASSERT(itfSelectOneItem, unk2b8, 696);
OFFSET_ASSERT(itfSelectOneItem, animTime, 3940);
OFFSET_ASSERT(itfSelectOneItem, unkf68, 3944);
OFFSET_ASSERT(itfSelectOneItem, offsetX, 4256);
OFFSET_ASSERT(itfSelectOneItem, offsetY, 4260);

/// Size 0x2B8.
typedef struct itfSelectView_tag
{
    u8 unk0[12]; ///< 0x0
    s32 itemIndex; ///< 0xC
    u8 unk10[36]; ///< 0x10
    f32 posX; ///< 0x34
    f32 posY; ///< 0x38
    u8 unk3c[632]; ///< 0x3C
    s32 entryCount; ///< 0x2B4
} itfSelectView;
SIZE_ASSERT(itfSelectView, 696);
OFFSET_ASSERT(itfSelectView, unk0, 0);
OFFSET_ASSERT(itfSelectView, itemIndex, 12);
OFFSET_ASSERT(itfSelectView, unk10, 16);
OFFSET_ASSERT(itfSelectView, posX, 52);
OFFSET_ASSERT(itfSelectView, posY, 56);
OFFSET_ASSERT(itfSelectView, unk3c, 60);
OFFSET_ASSERT(itfSelectView, entryCount, 692);

/// Size 0x2B8.
typedef struct itfSelect_tag
{
    u8 unk0[4]; ///< 0x0
    itfMesManagerQuad quadAmp; ///< 0x4
    itfMesManagerQuad quadVal; ///< 0x24
    f32 moveCur; ///< 0x44
    f32 moveStart; ///< 0x48
    f32 moveTgt; ///< 0x4C
    f32 moveOfs; ///< 0x50
    f32 blendAlpha; ///< 0x54
    f32 blendRate; ///< 0x58
    u8 unk5c[344]; ///< 0x5C
    s32 bgState; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    f32 bgPosX; ///< 0x1BC
    f32 bgScale; ///< 0x1C0
    f32 field_1c4; ///< 0x1C4
    u8 unk1c8[4]; ///< 0x1C8
    s32 iconState; ///< 0x1CC
    u8 unk1d0[4]; ///< 0x1D0
    s32 iconFlag; ///< 0x1D4
    f32 iconPosX; ///< 0x1D8
    f32 iconPosY; ///< 0x1DC
    f32 iconScale; ///< 0x1E0
    f32 field_1e4; ///< 0x1E4
    f32 iconAlpha; ///< 0x1E8
    s32 textState; ///< 0x1EC
    f32 textPosX; ///< 0x1F0
    s32 textFlag; ///< 0x1F4
    f32 textPosY; ///< 0x1F8
    f32 textShadowY; ///< 0x1FC
    f32 textScale; ///< 0x200
    f32 field_204; ///< 0x204
    f32 textAlpha; ///< 0x208
    s32 cursorState; ///< 0x20C
    f32 cursorPosX; ///< 0x210
    s32 cursorFlag; ///< 0x214
    f32 cursorPosY; ///< 0x218
    f32 cursorShadowY; ///< 0x21C
    f32 cursorScale; ///< 0x220
    f32 field_224; ///< 0x224
    f32 cursorAlpha; ///< 0x228
    s32 frameState; ///< 0x22C
    f32 framePosX; ///< 0x230
    s32 frameFlag; ///< 0x234
    f32 framePosY; ///< 0x238
    f32 frameShadowY; ///< 0x23C
    f32 frameScale; ///< 0x240
    f32 field_244; ///< 0x244
    f32 frameAlpha; ///< 0x248
    s32 valState; ///< 0x24C
    f32 valPos; ///< 0x250
    u8 isDone; ///< 0x254
    u8 unk255[3]; ///< 0x255
    f32 stepCur; ///< 0x258
    f32 stepMax; ///< 0x25C
    f32 stepTgt; ///< 0x260
    f32 stepAlpha; ///< 0x264
    f32 stepT; ///< 0x268
    itfParticleEmitterC emitter; ///< 0x26C
    f32 timer; ///< 0x28C
    f32 timerMax; ///< 0x290
    f32 fadeAlpha; ///< 0x294
    f32 fadeT; ///< 0x298
    u8 unk29c[24]; ///< 0x29C
    s32 entryCount; ///< 0x2B4
} itfSelect;
SIZE_ASSERT(itfSelect, 696);
OFFSET_ASSERT(itfSelect, unk0, 0);
OFFSET_ASSERT(itfSelect, quadAmp, 4);
OFFSET_ASSERT(itfSelect, quadVal, 36);
OFFSET_ASSERT(itfSelect, moveCur, 68);
OFFSET_ASSERT(itfSelect, moveStart, 72);
OFFSET_ASSERT(itfSelect, moveTgt, 76);
OFFSET_ASSERT(itfSelect, moveOfs, 80);
OFFSET_ASSERT(itfSelect, blendAlpha, 84);
OFFSET_ASSERT(itfSelect, blendRate, 88);
OFFSET_ASSERT(itfSelect, unk5c, 92);
OFFSET_ASSERT(itfSelect, bgState, 436);
OFFSET_ASSERT(itfSelect, unk1b8, 440);
OFFSET_ASSERT(itfSelect, bgPosX, 444);
OFFSET_ASSERT(itfSelect, bgScale, 448);
OFFSET_ASSERT(itfSelect, field_1c4, 452);
OFFSET_ASSERT(itfSelect, unk1c8, 456);
OFFSET_ASSERT(itfSelect, iconState, 460);
OFFSET_ASSERT(itfSelect, unk1d0, 464);
OFFSET_ASSERT(itfSelect, iconFlag, 468);
OFFSET_ASSERT(itfSelect, iconPosX, 472);
OFFSET_ASSERT(itfSelect, iconPosY, 476);
OFFSET_ASSERT(itfSelect, iconScale, 480);
OFFSET_ASSERT(itfSelect, field_1e4, 484);
OFFSET_ASSERT(itfSelect, iconAlpha, 488);
OFFSET_ASSERT(itfSelect, textState, 492);
OFFSET_ASSERT(itfSelect, textPosX, 496);
OFFSET_ASSERT(itfSelect, textFlag, 500);
OFFSET_ASSERT(itfSelect, textPosY, 504);
OFFSET_ASSERT(itfSelect, textShadowY, 508);
OFFSET_ASSERT(itfSelect, textScale, 512);
OFFSET_ASSERT(itfSelect, field_204, 516);
OFFSET_ASSERT(itfSelect, textAlpha, 520);
OFFSET_ASSERT(itfSelect, cursorState, 524);
OFFSET_ASSERT(itfSelect, cursorPosX, 528);
OFFSET_ASSERT(itfSelect, cursorFlag, 532);
OFFSET_ASSERT(itfSelect, cursorPosY, 536);
OFFSET_ASSERT(itfSelect, cursorShadowY, 540);
OFFSET_ASSERT(itfSelect, cursorScale, 544);
OFFSET_ASSERT(itfSelect, field_224, 548);
OFFSET_ASSERT(itfSelect, cursorAlpha, 552);
OFFSET_ASSERT(itfSelect, frameState, 556);
OFFSET_ASSERT(itfSelect, framePosX, 560);
OFFSET_ASSERT(itfSelect, frameFlag, 564);
OFFSET_ASSERT(itfSelect, framePosY, 568);
OFFSET_ASSERT(itfSelect, frameShadowY, 572);
OFFSET_ASSERT(itfSelect, frameScale, 576);
OFFSET_ASSERT(itfSelect, field_244, 580);
OFFSET_ASSERT(itfSelect, frameAlpha, 584);
OFFSET_ASSERT(itfSelect, valState, 588);
OFFSET_ASSERT(itfSelect, valPos, 592);
OFFSET_ASSERT(itfSelect, isDone, 596);
OFFSET_ASSERT(itfSelect, unk255, 597);
OFFSET_ASSERT(itfSelect, stepCur, 600);
OFFSET_ASSERT(itfSelect, stepMax, 604);
OFFSET_ASSERT(itfSelect, stepTgt, 608);
OFFSET_ASSERT(itfSelect, stepAlpha, 612);
OFFSET_ASSERT(itfSelect, stepT, 616);
OFFSET_ASSERT(itfSelect, emitter, 620);
OFFSET_ASSERT(itfSelect, timer, 652);
OFFSET_ASSERT(itfSelect, timerMax, 656);
OFFSET_ASSERT(itfSelect, fadeAlpha, 660);
OFFSET_ASSERT(itfSelect, fadeT, 664);
OFFSET_ASSERT(itfSelect, unk29c, 668);
OFFSET_ASSERT(itfSelect, entryCount, 692);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgWinBackStart(void);
s64 itfMsgFadeUpdate(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5) HIDDEN;
void itfMsgFadeReset(void) HIDDEN;
s64 itfMsgGetTask(void);
s64 itfMsgUpdateState(void);
s64 itfMsgSetFlag(s64 clearState);
s64 itfMsgCommitState(void);
s64 itfMsgSetEnabled(s64 enabled);
void itfMsgSetOwner(s64 a0);
void itfMsgResetOwner(void);
void itfSbmCutinTextureLoad(itfSbmCutinLoad *a0);
s32 itfSbmCutinAnimUpdate(itfSbmCutinAnim *pAnim);
void itfSbmCutinVoiceUpdate(itfSbmCutinDraw *a0, f32 a1);
s64 itfMsgDrawDimmed(s64 a1, s64 a2) HIDDEN;
s64 itfMsgWaitTexture(gfdTask *a1) HIDDEN;
s64 itfMsgTaskFree(gfdTask *a0) HIDDEN;
void itfMsgDrawAnimWindow(itfMesWindowWork *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void itfMsgDrawIfVisible(s64 a0, itfMesWindowWork *pWindow) HIDDEN;
s64 itfMsgDrawFade(void) HIDDEN;
s64 itfMsgProcedure_ASSIST(s64 a1, void *a2);
void itfMsgAssistQueueDraw(s32 a0, u64 *a1);
u32 *itfMsgSetId(s32 slot, s32 id, s32 value);
void itfSetMode(s64 a0);
void itfMsgDrawAssist(s64 a0, itfMsgAssistDraw *a1) HIDDEN;
void itfMsgProcWinDrawRotatedQuad(s64 a0, u8 a1, u8 a2, u8 a3, gfdTexture *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, s64 a12, s64 a13, s64 a14, itfMesManagerVec2 *a15, s64 a16);
s64 itfMsgProcWinDrawTask(s64 unused, itfMsgProcWin *win);
void itfMsgProcWinDraw(itfMsgProcWin *a0);
s64 itfMsgProcWinDrawTaskNoFade(s64 unused, itfMsgProcWin *win);
f32 itfMsgProcWinDrawFade(s64 a0, itfMsgProcWin *a1);
f32 itfEffectSpawn(itfMsgEffect *a0);
s64 itfEffectDraw(gfdTask *a1) HIDDEN;
s64 itfEffectFree(gfdTask *a0) HIDDEN;
s64 itfMsgProcedureGreetingCall(void *a0, void *a1);
s32 itfEffectUpdate(itfEffect *a0);
void itfMsgSpeakerFontInit(s32 id, itfMsgSpeakerInit *pInit);
s64 itfMsgSetGreetingArgs(s64 msg, s32 value, s16 pos, s16 greetingId, char flag);
s64 itfMsgSpeakerFontInitOffset(s64 a1, f32 a2, f32 a3);
gfdTask *itfGreetingTaskClose(void);
u32 itfGreetingGetValue(void);
void itfMsgProcWinDrawItem(itfMsgProcWin *a0, s32 a1, char a2, f32 a3, f32 a4);
void itfMsgProcWinDrawFrame(itfMsgProcWin *a0, u32 a1, u8 a2, u8 a3, f32 a4);
s64 j_gfdMemFree_20(s64 a1) HIDDEN;
void itfEffectUpdateMotion(itfEffect *a0);
f32 itfSlotPoseCalc(itfPose *a0, s32 a1, s32 a2, f32 *a3);
bool itfMsgProcedureMindCall(void *a0, s32 a1);
s32 itfMsgWindowSimpleUpdate(s32 a0, itfMsgWindowSimpleWork *a1);
s32 itfSelectUpdate(s32 a0, itfSelect *a1);
u32 *itfMsgStyleLoad(s32 a0, itfMsgStyle *a1);
void itfStateClear(void);
void itfMsgDrawRotated(s64 layer, f32 alpha);
u32 *itfMsgSetGreetingFlag(s32 msg);
s32 itfGreetingGetPos(itfSpritePivot *a0);
void itfGreetingDraw(s64 a0, itfGreeting *a1) HIDDEN;
void itfGreetingDrawQuad(itfGreetingAnim *a0, s32 a1, char a2, s16 a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8);
void itfWaveUpdate(itfMesManagerQuad *a0);
void itfSelectDrawAll(s64 a0, itfSelectView *a1) HIDDEN;
void itfSelectDrawOne(s64 a0, itfSelectOneItem *a1) HIDDEN;
extern u32 itfSbmCutinVoiceIds[4] HIDDEN;
extern f32 ITF_MSG_ALPHA_SCALES[2] HIDDEN;
extern f32 itfSbmCutinVoiceIntervals[3] HIDDEN;
extern u32 itfMesWindowGaugeTargetTable[3] HIDDEN;
extern u16 itfLayoutTable[176] HIDDEN;
extern f32 itfMesWindowCursorRects[25] HIDDEN;
extern f32 itfMesWindowCursorRect[4] HIDDEN;
extern f32(*itfEffectDrawFunc)(s64, void *) HIDDEN;
extern void(*itfMsgDrawCallback)(s64, s64) HIDDEN;
extern s64(*itfMsgStepCallback)(s64, s64) HIDDEN;
extern fldMsgFadeState itfMsgFadeState HIDDEN;
extern s16 itfGreetingId HIDDEN;
extern itfMsgSpeakerState_t itfMsgSpeakerState HIDDEN;
extern itfMesManagerOffsetXValue itfMesManagerOffsetX HIDDEN;
extern itfMesManagerAngleValue itfMesManagerAngle HIDDEN;
extern f32 itfGreetingWidth HIDDEN;
extern f32 itfGreetingHeight HIDDEN;
extern u8 itfGreetingFlags HIDDEN;
#ifdef __cplusplus
}
#endif
