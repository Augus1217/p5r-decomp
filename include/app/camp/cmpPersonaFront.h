#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpDrawBuffers.h"

/// Size 0xAC0.
typedef struct btlRoster_tag
{
    s16 rosterId; ///< 0x0
    s16 unk2; ///< 0x2
    s16 unk4; ///< 0x4
    s16 curId; ///< 0x6
    s16 lastId; ///< 0x8
    u8 unka[2]; ///< 0xA
    f32 moveSpd; ///< 0xC
    f32 moveTimer; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 flags; ///< 0x18
    s16 lastState; ///< 0x20
    u8 unk1e[2]; ///< 0x22
    s32 scale; ///< 0x24
    s32 blendRate; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 startPos; ///< 0x30
    s32 moveRate; ///< 0x38
    f32 unk34; ///< 0x3C
    f32 unk38; ///< 0x40
    u8 unk3c[196]; ///< 0x44
    s64 pStage; ///< 0x108
    s64 targetId; ///< 0x110
    u8 unk110; ///< 0x118
    u8 unk111[179]; ///< 0x119
    u8 pad_1cc[4]; ///< 0x1CC
    s64 unk1c4; ///< 0x1D0
    u8 unk1cc; ///< 0x1D8
    u8 unk1cd[167]; ///< 0x1D9
    s64 pTarget; ///< 0x280
    s8 targetIdx; ///< 0x288
    u8 unk289_[3]; ///< 0x289
    u8 pad_28c[4]; ///< 0x28C
    s64 unk280; ///< 0x290
    u8 unk288; ///< 0x298
    u8 unk289[171]; ///< 0x299
    s8 stepIdx; ///< 0x344
    u8 unk345_[7]; ///< 0x345
    u8 pad_34c[4]; ///< 0x34C
    s64 unk33c; ///< 0x350
    u8 unk344; ///< 0x358
    u8 unk345[159]; ///< 0x359
    s64 pSkill; ///< 0x3F8
    s8 skillIdx; ///< 0x400
    u8 unk401_[11]; ///< 0x401
    u8 pad_40c[4]; ///< 0x40C
    s64 unk3f8; ///< 0x410
    u8 unk400; ///< 0x418
    u8 unk401[163]; ///< 0x419
    s8 actIdx; ///< 0x4BC
    u8 unk4bd_[15]; ///< 0x4BD
    u8 pad_4cc[4]; ///< 0x4CC
    s64 unk4b4; ///< 0x4D0
    u8 unk4bc; ///< 0x4D8
    u8 unk4bd[151]; ///< 0x4D9
    s64 pBuff; ///< 0x570
    s8 buffIdx; ///< 0x578
    u8 unk579_[19]; ///< 0x579
    u8 pad_58c[4]; ///< 0x58C
    s64 unk570; ///< 0x590
    u8 unk578; ///< 0x598
    u8 unk579[155]; ///< 0x599
    s8 slotIdx; ///< 0x634
    u8 unk635_[23]; ///< 0x635
    u8 pad_64c[4]; ///< 0x64C
    s64 unk62c; ///< 0x650
    u8 unk634; ///< 0x658
    u8 unk635[143]; ///< 0x659
    s64 pEffect; ///< 0x6E8
    s8 effectIdx; ///< 0x6F0
    u8 unk6f1_[27]; ///< 0x6F1
    u8 pad_70c[4]; ///< 0x70C
    s64 unk6e8; ///< 0x710
    u8 unk6f0; ///< 0x718
    u8 unk6f1[147]; ///< 0x719
    s8 anchorIdx; ///< 0x7AC
    u8 unk7ad_[31]; ///< 0x7AD
    u8 pad_7cc[4]; ///< 0x7CC
    s64 unk7a4; ///< 0x7D0
    u8 unk7ac; ///< 0x7D8
    u8 unk7ad[135]; ///< 0x7D9
    s64 pAnim; ///< 0x860
    s8 animIdx; ///< 0x868
    u8 unk869_[35]; ///< 0x869
    u8 pad_88c[4]; ///< 0x88C
    s64 unk860; ///< 0x890
    u8 unk868; ///< 0x898
    u8 unk869[139]; ///< 0x899
    s8 cmdIdx; ///< 0x924
    u8 unk925_[39]; ///< 0x925
    u8 pad_94c[4]; ///< 0x94C
    s64 unk91c; ///< 0x950
    u8 unk924; ///< 0x958
    u8 unk925[127]; ///< 0x959
    s64 pSprite; ///< 0x9D8
    s8 spriteIdx; ///< 0x9E0
    u8 unk9e1_[43]; ///< 0x9E1
    u8 pad_a0c[4]; ///< 0xA0C
    s64 unk9d8; ///< 0xA10
    u8 unk9e0; ///< 0xA18
    u8 unk9e1[163]; ///< 0xA19
    u8 pad_abc[4]; ///< 0xABC
} btlRoster;
SIZE_ASSERT(btlRoster, 2752);
OFFSET_ASSERT(btlRoster, rosterId, 0);
OFFSET_ASSERT(btlRoster, unk2, 2);
OFFSET_ASSERT(btlRoster, unk4, 4);
OFFSET_ASSERT(btlRoster, curId, 6);
OFFSET_ASSERT(btlRoster, lastId, 8);
OFFSET_ASSERT(btlRoster, unka, 10);
OFFSET_ASSERT(btlRoster, moveSpd, 12);
OFFSET_ASSERT(btlRoster, moveTimer, 16);
OFFSET_ASSERT(btlRoster, flags, 24);
OFFSET_ASSERT(btlRoster, lastState, 32);
OFFSET_ASSERT(btlRoster, unk1e, 34);
OFFSET_ASSERT(btlRoster, scale, 36);
OFFSET_ASSERT(btlRoster, blendRate, 40);
OFFSET_ASSERT(btlRoster, startPos, 48);
OFFSET_ASSERT(btlRoster, moveRate, 56);
OFFSET_ASSERT(btlRoster, unk34, 60);
OFFSET_ASSERT(btlRoster, unk38, 64);
OFFSET_ASSERT(btlRoster, unk3c, 68);
OFFSET_ASSERT(btlRoster, pStage, 264);
OFFSET_ASSERT(btlRoster, targetId, 272);
OFFSET_ASSERT(btlRoster, unk110, 280);
OFFSET_ASSERT(btlRoster, unk111, 281);
OFFSET_ASSERT(btlRoster, unk1c4, 464);
OFFSET_ASSERT(btlRoster, unk1cc, 472);
OFFSET_ASSERT(btlRoster, unk1cd, 473);
OFFSET_ASSERT(btlRoster, pTarget, 640);
OFFSET_ASSERT(btlRoster, targetIdx, 648);
OFFSET_ASSERT(btlRoster, unk289_, 649);
OFFSET_ASSERT(btlRoster, unk280, 656);
OFFSET_ASSERT(btlRoster, unk288, 664);
OFFSET_ASSERT(btlRoster, unk289, 665);
OFFSET_ASSERT(btlRoster, stepIdx, 836);
OFFSET_ASSERT(btlRoster, unk345_, 837);
OFFSET_ASSERT(btlRoster, unk33c, 848);
OFFSET_ASSERT(btlRoster, unk344, 856);
OFFSET_ASSERT(btlRoster, unk345, 857);
OFFSET_ASSERT(btlRoster, pSkill, 1016);
OFFSET_ASSERT(btlRoster, skillIdx, 1024);
OFFSET_ASSERT(btlRoster, unk401_, 1025);
OFFSET_ASSERT(btlRoster, unk3f8, 1040);
OFFSET_ASSERT(btlRoster, unk400, 1048);
OFFSET_ASSERT(btlRoster, unk401, 1049);
OFFSET_ASSERT(btlRoster, actIdx, 1212);
OFFSET_ASSERT(btlRoster, unk4bd_, 1213);
OFFSET_ASSERT(btlRoster, unk4b4, 1232);
OFFSET_ASSERT(btlRoster, unk4bc, 1240);
OFFSET_ASSERT(btlRoster, unk4bd, 1241);
OFFSET_ASSERT(btlRoster, pBuff, 1392);
OFFSET_ASSERT(btlRoster, buffIdx, 1400);
OFFSET_ASSERT(btlRoster, unk579_, 1401);
OFFSET_ASSERT(btlRoster, unk570, 1424);
OFFSET_ASSERT(btlRoster, unk578, 1432);
OFFSET_ASSERT(btlRoster, unk579, 1433);
OFFSET_ASSERT(btlRoster, slotIdx, 1588);
OFFSET_ASSERT(btlRoster, unk635_, 1589);
OFFSET_ASSERT(btlRoster, unk62c, 1616);
OFFSET_ASSERT(btlRoster, unk634, 1624);
OFFSET_ASSERT(btlRoster, unk635, 1625);
OFFSET_ASSERT(btlRoster, pEffect, 1768);
OFFSET_ASSERT(btlRoster, effectIdx, 1776);
OFFSET_ASSERT(btlRoster, unk6f1_, 1777);
OFFSET_ASSERT(btlRoster, unk6e8, 1808);
OFFSET_ASSERT(btlRoster, unk6f0, 1816);
OFFSET_ASSERT(btlRoster, unk6f1, 1817);
OFFSET_ASSERT(btlRoster, anchorIdx, 1964);
OFFSET_ASSERT(btlRoster, unk7ad_, 1965);
OFFSET_ASSERT(btlRoster, unk7a4, 2000);
OFFSET_ASSERT(btlRoster, unk7ac, 2008);
OFFSET_ASSERT(btlRoster, unk7ad, 2009);
OFFSET_ASSERT(btlRoster, pAnim, 2144);
OFFSET_ASSERT(btlRoster, animIdx, 2152);
OFFSET_ASSERT(btlRoster, unk869_, 2153);
OFFSET_ASSERT(btlRoster, unk860, 2192);
OFFSET_ASSERT(btlRoster, unk868, 2200);
OFFSET_ASSERT(btlRoster, unk869, 2201);
OFFSET_ASSERT(btlRoster, cmdIdx, 2340);
OFFSET_ASSERT(btlRoster, unk925_, 2341);
OFFSET_ASSERT(btlRoster, unk91c, 2384);
OFFSET_ASSERT(btlRoster, unk924, 2392);
OFFSET_ASSERT(btlRoster, unk925, 2393);
OFFSET_ASSERT(btlRoster, pSprite, 2520);
OFFSET_ASSERT(btlRoster, spriteIdx, 2528);
OFFSET_ASSERT(btlRoster, unk9e1_, 2529);
OFFSET_ASSERT(btlRoster, unk9d8, 2576);
OFFSET_ASSERT(btlRoster, unk9e0, 2584);
OFFSET_ASSERT(btlRoster, unk9e1, 2585);

/// Size 0x38.
typedef struct btlSway_tag
{
    u8 unk0[2]; ///< 0x0
    s16 boneIdx; ///< 0x2
    s16 paramIdx; ///< 0x4
    s16 nextIdx; ///< 0x6
    u8 unk8[4]; ///< 0x8
    f32 gravity; ///< 0xC
    f32 damping; ///< 0x10
    u8 unk14[4]; ///< 0x14
    u8 boneData[12]; ///< 0x18
    s32 scale; ///< 0x24
    u8 unk28[8]; ///< 0x28
    s32 frame; ///< 0x30
    u8 unk34[4]; ///< 0x34
} btlSway;
SIZE_ASSERT(btlSway, 56);
OFFSET_ASSERT(btlSway, unk0, 0);
OFFSET_ASSERT(btlSway, boneIdx, 2);
OFFSET_ASSERT(btlSway, paramIdx, 4);
OFFSET_ASSERT(btlSway, nextIdx, 6);
OFFSET_ASSERT(btlSway, unk8, 8);
OFFSET_ASSERT(btlSway, gravity, 12);
OFFSET_ASSERT(btlSway, damping, 16);
OFFSET_ASSERT(btlSway, unk14, 20);
OFFSET_ASSERT(btlSway, boneData, 24);
OFFSET_ASSERT(btlSway, scale, 36);
OFFSET_ASSERT(btlSway, unk28, 40);
OFFSET_ASSERT(btlSway, frame, 48);
OFFSET_ASSERT(btlSway, unk34, 52);

/// Size 0xBC.
typedef struct cmpDrawEffectState_tag
{
    s32 flags; ///< 0x0
    u8 unk4[24]; ///< 0x4
    f32 delayTimer; ///< 0x1C
    f32 delayLen; ///< 0x20
    u8 phase; ///< 0x24
    u8 unk25[3]; ///< 0x25
    f32 rateTime; ///< 0x28
    f32 rateFrom; ///< 0x2C
    f32 rateLen; ///< 0x30
    f32 blendOut; ///< 0x34
    f32 mixOut; ///< 0x38
    f32 blendFrom; ///< 0x3C
    f32 mixFrom; ///< 0x40
    f32 blendTo; ///< 0x44
    f32 blendVal; ///< 0x48
    u8 repeatNum; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
    f32 stepTime; ///< 0x50
    f32 stepFrom; ///< 0x54
    f32 rate; ///< 0x58
    f32 fadeCurA; ///< 0x5C
    f32 fadeCurB; ///< 0x60
    f32 fadeA; ///< 0x64
    f32 fadeToB; ///< 0x68
    f32 fadeToA; ///< 0x6C
    f32 fadeB; ///< 0x70
    f32 fadeCurC; ///< 0x74
    f32 fadeToC; ///< 0x78
    f32 fadeC; ///< 0x7C
    u8 active; ///< 0x80
    u8 unk81[3]; ///< 0x81
    f32 cycleTime; ///< 0x84
    f32 cycleLen; ///< 0x88
    s32 mask; ///< 0x8C
    f32 holdTimer; ///< 0x90
    f32 holdLen; ///< 0x94
    u8 unk98[4]; ///< 0x98
    f32 timeCur; ///< 0x9C
    f32 timeFrom; ///< 0xA0
    f32 timeLen; ///< 0xA4
    f32 wave; ///< 0xA8
    f32 timedRate; ///< 0xAC
    f32 unkb0; ///< 0xB0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
} cmpDrawEffectState;
SIZE_ASSERT(cmpDrawEffectState, 188);
OFFSET_ASSERT(cmpDrawEffectState, flags, 0);
OFFSET_ASSERT(cmpDrawEffectState, unk4, 4);
OFFSET_ASSERT(cmpDrawEffectState, delayTimer, 28);
OFFSET_ASSERT(cmpDrawEffectState, delayLen, 32);
OFFSET_ASSERT(cmpDrawEffectState, phase, 36);
OFFSET_ASSERT(cmpDrawEffectState, unk25, 37);
OFFSET_ASSERT(cmpDrawEffectState, rateTime, 40);
OFFSET_ASSERT(cmpDrawEffectState, rateFrom, 44);
OFFSET_ASSERT(cmpDrawEffectState, rateLen, 48);
OFFSET_ASSERT(cmpDrawEffectState, blendOut, 52);
OFFSET_ASSERT(cmpDrawEffectState, mixOut, 56);
OFFSET_ASSERT(cmpDrawEffectState, blendFrom, 60);
OFFSET_ASSERT(cmpDrawEffectState, mixFrom, 64);
OFFSET_ASSERT(cmpDrawEffectState, blendTo, 68);
OFFSET_ASSERT(cmpDrawEffectState, blendVal, 72);
OFFSET_ASSERT(cmpDrawEffectState, repeatNum, 76);
OFFSET_ASSERT(cmpDrawEffectState, unk4d, 77);
OFFSET_ASSERT(cmpDrawEffectState, stepTime, 80);
OFFSET_ASSERT(cmpDrawEffectState, stepFrom, 84);
OFFSET_ASSERT(cmpDrawEffectState, rate, 88);
OFFSET_ASSERT(cmpDrawEffectState, fadeCurA, 92);
OFFSET_ASSERT(cmpDrawEffectState, fadeCurB, 96);
OFFSET_ASSERT(cmpDrawEffectState, fadeA, 100);
OFFSET_ASSERT(cmpDrawEffectState, fadeToB, 104);
OFFSET_ASSERT(cmpDrawEffectState, fadeToA, 108);
OFFSET_ASSERT(cmpDrawEffectState, fadeB, 112);
OFFSET_ASSERT(cmpDrawEffectState, fadeCurC, 116);
OFFSET_ASSERT(cmpDrawEffectState, fadeToC, 120);
OFFSET_ASSERT(cmpDrawEffectState, fadeC, 124);
OFFSET_ASSERT(cmpDrawEffectState, active, 128);
OFFSET_ASSERT(cmpDrawEffectState, unk81, 129);
OFFSET_ASSERT(cmpDrawEffectState, cycleTime, 132);
OFFSET_ASSERT(cmpDrawEffectState, cycleLen, 136);
OFFSET_ASSERT(cmpDrawEffectState, mask, 140);
OFFSET_ASSERT(cmpDrawEffectState, holdTimer, 144);
OFFSET_ASSERT(cmpDrawEffectState, holdLen, 148);
OFFSET_ASSERT(cmpDrawEffectState, unk98, 152);
OFFSET_ASSERT(cmpDrawEffectState, timeCur, 156);
OFFSET_ASSERT(cmpDrawEffectState, timeFrom, 160);
OFFSET_ASSERT(cmpDrawEffectState, timeLen, 164);
OFFSET_ASSERT(cmpDrawEffectState, wave, 168);
OFFSET_ASSERT(cmpDrawEffectState, timedRate, 172);
OFFSET_ASSERT(cmpDrawEffectState, unkb0, 176);
OFFSET_ASSERT(cmpDrawEffectState, unkb4, 180);
OFFSET_ASSERT(cmpDrawEffectState, unkb8, 184);

/// Size 0xA18.
typedef struct cmpFrontPage_tag
{
    s16 flags; ///< 0x0
    s16 numRows; ///< 0x2
    s16 frameCount; ///< 0x4
    s16 index; ///< 0x6
    s16 pageId; ///< 0x8
    u8 unka[2]; ///< 0xA
    f32 swayVel; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 posX; ///< 0x14
    f32 posY; ///< 0x18
    s16 effectState; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s32 timer; ///< 0x20
    s32 scale; ///< 0x24
    s64 rate; ///< 0x28
    s32 offsetZ; ///< 0x30
    f32 initScale; ///< 0x34
    f32 speedY; ///< 0x38
    cmpDrawQuadParamSet quadParam; ///< 0x3C
    u8 unkd4[52]; ///< 0xD4
    s64 pTask; ///< 0x108
    u8 resetId; ///< 0x110
    u8 unk111[179]; ///< 0x111
    u8 pad_1c4[4]; ///< 0x1C4
    s64 slotHandle; ///< 0x1C8
    u8 unk1cc; ///< 0x1D0
    u8 unk1cd[179]; ///< 0x1D1
    u8 pad_284[4]; ///< 0x284
    s64 cursorHandle; ///< 0x288
    u8 unk288; ///< 0x290
    u8 unk289[179]; ///< 0x291
    u8 pad_344[4]; ///< 0x344
    s64 unk33c; ///< 0x348
    u8 unk344; ///< 0x350
    u8 unk345[167]; ///< 0x351
    s64 pLinkA; ///< 0x3F8
    s8 linkIdA; ///< 0x400
    u8 unk401_[3]; ///< 0x401
    u8 pad_404[4]; ///< 0x404
    s64 unk3f8; ///< 0x408
    u8 unk400; ///< 0x410
    u8 unk401[171]; ///< 0x411
    s8 linkIdF; ///< 0x4BC
    u8 unk4bd_[7]; ///< 0x4BD
    u8 pad_4c4[4]; ///< 0x4C4
    s64 unk4b4; ///< 0x4C8
    u8 unk4bc; ///< 0x4D0
    u8 unk4bd[159]; ///< 0x4D1
    s64 pLinkB; ///< 0x570
    s8 linkIdB; ///< 0x578
    u8 unk579_[11]; ///< 0x579
    u8 pad_584[4]; ///< 0x584
    s64 unk570; ///< 0x588
    u8 unk578; ///< 0x590
    u8 unk579[163]; ///< 0x591
    s8 linkIdG; ///< 0x634
    u8 unk635_[15]; ///< 0x635
    u8 pad_644[4]; ///< 0x644
    s64 unk62c; ///< 0x648
    u8 unk634; ///< 0x650
    u8 unk635[151]; ///< 0x651
    s64 pLinkC; ///< 0x6E8
    s8 linkIdC; ///< 0x6F0
    u8 unk6f1_[19]; ///< 0x6F1
    u8 pad_704[4]; ///< 0x704
    s64 unk6e8; ///< 0x708
    u8 unk6f0; ///< 0x710
    u8 unk6f1[155]; ///< 0x711
    s8 linkIdH; ///< 0x7AC
    u8 unk7ad_[23]; ///< 0x7AD
    u8 pad_7c4[4]; ///< 0x7C4
    s64 unk7a4; ///< 0x7C8
    u8 unk7ac; ///< 0x7D0
    u8 unk7ad[143]; ///< 0x7D1
    s64 pLinkD; ///< 0x860
    s8 linkIdD; ///< 0x868
    u8 unk869_[27]; ///< 0x869
    u8 pad_884[4]; ///< 0x884
    s64 unk860; ///< 0x888
    u8 unk868; ///< 0x890
    u8 unk869[147]; ///< 0x891
    s8 linkIdI; ///< 0x924
    u8 unk925_[31]; ///< 0x925
    u8 pad_944[4]; ///< 0x944
    s64 unk91c; ///< 0x948
    u8 unk924; ///< 0x950
    u8 unk925[135]; ///< 0x951
    s64 pLinkE; ///< 0x9D8
    s8 linkIdE; ///< 0x9E0
    u8 unk9e1[35]; ///< 0x9E1
    u8 pad_a04[4]; ///< 0xA04
    s64 unk9d8; ///< 0xA08
    u8 unk9e0; ///< 0xA10
    u8 pad_a11[7]; ///< 0xA11
} cmpFrontPage;
SIZE_ASSERT(cmpFrontPage, 2584);
OFFSET_ASSERT(cmpFrontPage, flags, 0);
OFFSET_ASSERT(cmpFrontPage, numRows, 2);
OFFSET_ASSERT(cmpFrontPage, frameCount, 4);
OFFSET_ASSERT(cmpFrontPage, index, 6);
OFFSET_ASSERT(cmpFrontPage, pageId, 8);
OFFSET_ASSERT(cmpFrontPage, unka, 10);
OFFSET_ASSERT(cmpFrontPage, swayVel, 12);
OFFSET_ASSERT(cmpFrontPage, unk10, 16);
OFFSET_ASSERT(cmpFrontPage, posX, 20);
OFFSET_ASSERT(cmpFrontPage, posY, 24);
OFFSET_ASSERT(cmpFrontPage, effectState, 28);
OFFSET_ASSERT(cmpFrontPage, unk1e, 30);
OFFSET_ASSERT(cmpFrontPage, timer, 32);
OFFSET_ASSERT(cmpFrontPage, scale, 36);
OFFSET_ASSERT(cmpFrontPage, rate, 40);
OFFSET_ASSERT(cmpFrontPage, offsetZ, 48);
OFFSET_ASSERT(cmpFrontPage, initScale, 52);
OFFSET_ASSERT(cmpFrontPage, speedY, 56);
OFFSET_ASSERT(cmpFrontPage, quadParam, 60);
OFFSET_ASSERT(cmpFrontPage, unkd4, 212);
OFFSET_ASSERT(cmpFrontPage, pTask, 264);
OFFSET_ASSERT(cmpFrontPage, resetId, 272);
OFFSET_ASSERT(cmpFrontPage, unk111, 273);
OFFSET_ASSERT(cmpFrontPage, slotHandle, 456);
OFFSET_ASSERT(cmpFrontPage, unk1cc, 464);
OFFSET_ASSERT(cmpFrontPage, unk1cd, 465);
OFFSET_ASSERT(cmpFrontPage, cursorHandle, 648);
OFFSET_ASSERT(cmpFrontPage, unk288, 656);
OFFSET_ASSERT(cmpFrontPage, unk289, 657);
OFFSET_ASSERT(cmpFrontPage, unk33c, 840);
OFFSET_ASSERT(cmpFrontPage, unk344, 848);
OFFSET_ASSERT(cmpFrontPage, unk345, 849);
OFFSET_ASSERT(cmpFrontPage, pLinkA, 1016);
OFFSET_ASSERT(cmpFrontPage, linkIdA, 1024);
OFFSET_ASSERT(cmpFrontPage, unk401_, 1025);
OFFSET_ASSERT(cmpFrontPage, unk3f8, 1032);
OFFSET_ASSERT(cmpFrontPage, unk400, 1040);
OFFSET_ASSERT(cmpFrontPage, unk401, 1041);
OFFSET_ASSERT(cmpFrontPage, linkIdF, 1212);
OFFSET_ASSERT(cmpFrontPage, unk4bd_, 1213);
OFFSET_ASSERT(cmpFrontPage, unk4b4, 1224);
OFFSET_ASSERT(cmpFrontPage, unk4bc, 1232);
OFFSET_ASSERT(cmpFrontPage, unk4bd, 1233);
OFFSET_ASSERT(cmpFrontPage, pLinkB, 1392);
OFFSET_ASSERT(cmpFrontPage, linkIdB, 1400);
OFFSET_ASSERT(cmpFrontPage, unk579_, 1401);
OFFSET_ASSERT(cmpFrontPage, unk570, 1416);
OFFSET_ASSERT(cmpFrontPage, unk578, 1424);
OFFSET_ASSERT(cmpFrontPage, unk579, 1425);
OFFSET_ASSERT(cmpFrontPage, linkIdG, 1588);
OFFSET_ASSERT(cmpFrontPage, unk635_, 1589);
OFFSET_ASSERT(cmpFrontPage, unk62c, 1608);
OFFSET_ASSERT(cmpFrontPage, unk634, 1616);
OFFSET_ASSERT(cmpFrontPage, unk635, 1617);
OFFSET_ASSERT(cmpFrontPage, pLinkC, 1768);
OFFSET_ASSERT(cmpFrontPage, linkIdC, 1776);
OFFSET_ASSERT(cmpFrontPage, unk6f1_, 1777);
OFFSET_ASSERT(cmpFrontPage, unk6e8, 1800);
OFFSET_ASSERT(cmpFrontPage, unk6f0, 1808);
OFFSET_ASSERT(cmpFrontPage, unk6f1, 1809);
OFFSET_ASSERT(cmpFrontPage, linkIdH, 1964);
OFFSET_ASSERT(cmpFrontPage, unk7ad_, 1965);
OFFSET_ASSERT(cmpFrontPage, unk7a4, 1992);
OFFSET_ASSERT(cmpFrontPage, unk7ac, 2000);
OFFSET_ASSERT(cmpFrontPage, unk7ad, 2001);
OFFSET_ASSERT(cmpFrontPage, pLinkD, 2144);
OFFSET_ASSERT(cmpFrontPage, linkIdD, 2152);
OFFSET_ASSERT(cmpFrontPage, unk869_, 2153);
OFFSET_ASSERT(cmpFrontPage, unk860, 2184);
OFFSET_ASSERT(cmpFrontPage, unk868, 2192);
OFFSET_ASSERT(cmpFrontPage, unk869, 2193);
OFFSET_ASSERT(cmpFrontPage, linkIdI, 2340);
OFFSET_ASSERT(cmpFrontPage, unk925_, 2341);
OFFSET_ASSERT(cmpFrontPage, unk91c, 2376);
OFFSET_ASSERT(cmpFrontPage, unk924, 2384);
OFFSET_ASSERT(cmpFrontPage, unk925, 2385);
OFFSET_ASSERT(cmpFrontPage, pLinkE, 2520);
OFFSET_ASSERT(cmpFrontPage, linkIdE, 2528);
OFFSET_ASSERT(cmpFrontPage, unk9e1, 2529);
OFFSET_ASSERT(cmpFrontPage, unk9d8, 2568);
OFFSET_ASSERT(cmpFrontPage, unk9e0, 2576);

/// Size 0x20.
typedef struct cmpParticleEffectState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 timer; ///< 0x4
    f32 blend; ///< 0x8
    f32 blendStart; ///< 0xC
    s32 blendBits; ///< 0x10
    f32 fade; ///< 0x14
    f32 fadeStart; ///< 0x18
    s32 fadeBits; ///< 0x1C
} cmpParticleEffectState;
SIZE_ASSERT(cmpParticleEffectState, 32);
OFFSET_ASSERT(cmpParticleEffectState, flags, 0);
OFFSET_ASSERT(cmpParticleEffectState, unk1, 1);
OFFSET_ASSERT(cmpParticleEffectState, timer, 4);
OFFSET_ASSERT(cmpParticleEffectState, blend, 8);
OFFSET_ASSERT(cmpParticleEffectState, blendStart, 12);
OFFSET_ASSERT(cmpParticleEffectState, blendBits, 16);
OFFSET_ASSERT(cmpParticleEffectState, fade, 20);
OFFSET_ASSERT(cmpParticleEffectState, fadeStart, 24);
OFFSET_ASSERT(cmpParticleEffectState, fadeBits, 28);

/// Size 0xBC.
typedef struct cmpPersonaCard_tag
{
    u8 unk0[92]; ///< 0x0
    f32 offsetX; ///< 0x5C
    f32 offsetY; ///< 0x60
    u8 unk64[28]; ///< 0x64
    u8 isActive; ///< 0x80
    u8 unk81[11]; ///< 0x81
    s32 cardIdx; ///< 0x8C
    u8 unk90[24]; ///< 0x90
    f32 ratioX; ///< 0xA8
    u8 unkac[12]; ///< 0xAC
    f32 ratioY; ///< 0xB8
} cmpPersonaCard;
SIZE_ASSERT(cmpPersonaCard, 188);
OFFSET_ASSERT(cmpPersonaCard, unk0, 0);
OFFSET_ASSERT(cmpPersonaCard, offsetX, 92);
OFFSET_ASSERT(cmpPersonaCard, offsetY, 96);
OFFSET_ASSERT(cmpPersonaCard, unk64, 100);
OFFSET_ASSERT(cmpPersonaCard, isActive, 128);
OFFSET_ASSERT(cmpPersonaCard, unk81, 129);
OFFSET_ASSERT(cmpPersonaCard, cardIdx, 140);
OFFSET_ASSERT(cmpPersonaCard, unk90, 144);
OFFSET_ASSERT(cmpPersonaCard, ratioX, 168);
OFFSET_ASSERT(cmpPersonaCard, unkac, 172);
OFFSET_ASSERT(cmpPersonaCard, ratioY, 184);

/// Size 0x16.
typedef struct cmpPersonaListFrameParam_tag
{
    s16 flags; ///< 0x0
    s16 startFrame; ///< 0x2
    s16 frameCount; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 frameIndex; ///< 0x8
    u8 unka[2]; ///< 0xA
    s16 offsetZ; ///< 0xC
    s16 unk10; ///< 0xE
    u8 unk12[6]; ///< 0x10
} cmpPersonaListFrameParam;
SIZE_ASSERT(cmpPersonaListFrameParam, 22);
OFFSET_ASSERT(cmpPersonaListFrameParam, flags, 0);
OFFSET_ASSERT(cmpPersonaListFrameParam, startFrame, 2);
OFFSET_ASSERT(cmpPersonaListFrameParam, frameCount, 4);
OFFSET_ASSERT(cmpPersonaListFrameParam, unk6, 6);
OFFSET_ASSERT(cmpPersonaListFrameParam, frameIndex, 8);
OFFSET_ASSERT(cmpPersonaListFrameParam, unka, 10);
OFFSET_ASSERT(cmpPersonaListFrameParam, offsetZ, 12);
OFFSET_ASSERT(cmpPersonaListFrameParam, unk10, 14);
OFFSET_ASSERT(cmpPersonaListFrameParam, unk12, 16);

/// Size 0xBC.
typedef struct cmpPersonaListSlot_tag
{
    u8 isNew; ///< 0x0
    u8 isFav; ///< 0x1
    u8 raceId; ///< 0x2
    u8 slotNum; ///< 0x3
    u16 personaId; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 nameWidth; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    s8 id; ///< 0x14
    u8 unk15[167]; ///< 0x15
} cmpPersonaListSlot;
SIZE_ASSERT(cmpPersonaListSlot, 188);
OFFSET_ASSERT(cmpPersonaListSlot, isNew, 0);
OFFSET_ASSERT(cmpPersonaListSlot, isFav, 1);
OFFSET_ASSERT(cmpPersonaListSlot, raceId, 2);
OFFSET_ASSERT(cmpPersonaListSlot, slotNum, 3);
OFFSET_ASSERT(cmpPersonaListSlot, personaId, 4);
OFFSET_ASSERT(cmpPersonaListSlot, unk6, 6);
OFFSET_ASSERT(cmpPersonaListSlot, nameWidth, 8);
OFFSET_ASSERT(cmpPersonaListSlot, posX, 12);
OFFSET_ASSERT(cmpPersonaListSlot, posY, 16);
OFFSET_ASSERT(cmpPersonaListSlot, id, 20);
OFFSET_ASSERT(cmpPersonaListSlot, unk15, 21);

/// Size 0x18.
typedef struct cmpPersonaPnlFactorySlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCreate; ///< 0x10
} cmpPersonaPnlFactorySlot;
SIZE_ASSERT(cmpPersonaPnlFactorySlot, 24);
OFFSET_ASSERT(cmpPersonaPnlFactorySlot, unk0, 0);
OFFSET_ASSERT(cmpPersonaPnlFactorySlot, pCreate, 16);

/// Size 0x8.
typedef struct cmpPersonaPnlFactory_tag
{
    cmpPersonaPnlFactorySlot *pSlot; ///< 0x0
} cmpPersonaPnlFactory;
SIZE_ASSERT(cmpPersonaPnlFactory, 8);
OFFSET_ASSERT(cmpPersonaPnlFactory, pSlot, 0);

/// Size 0x11.
typedef struct cmpPersonaPnlList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpPersonaPnlList;
SIZE_ASSERT(cmpPersonaPnlList, 17);
OFFSET_ASSERT(cmpPersonaPnlList, unk0, 0);
OFFSET_ASSERT(cmpPersonaPnlList, unk10, 16);

/// Size 0x28.
typedef struct cmpPersonaPnl_tag
{
    u8 unk0[8]; ///< 0x0
    cmpPersonaPnlFactory *pFactory; ///< 0x8
    s16 index; ///< 0x10
    u8 unk12[6]; ///< 0x12
    utlRefCounted2 *pRefObj; ///< 0x18
    cmpPersonaPnlList *pList; ///< 0x20
} cmpPersonaPnl;
SIZE_ASSERT(cmpPersonaPnl, 40);
OFFSET_ASSERT(cmpPersonaPnl, unk0, 0);
OFFSET_ASSERT(cmpPersonaPnl, pFactory, 8);
OFFSET_ASSERT(cmpPersonaPnl, index, 16);
OFFSET_ASSERT(cmpPersonaPnl, unk12, 18);
OFFSET_ASSERT(cmpPersonaPnl, pRefObj, 24);
OFFSET_ASSERT(cmpPersonaPnl, pList, 32);

/// Size 0xA88.
typedef struct cmpPersonaSlotTable_tag
{
    u8 unk0[8]; ///< 0x0
    s16 selectedSlot; ///< 0x8
    u8 unka[18]; ///< 0xA
    s16 flags; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s32 state; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 animTime; ///< 0x28
    s64 animPos; ///< 0x30
    f32 animRate; ///< 0x38
    f32 unk38; ///< 0x3C
    u8 unk40[188]; ///< 0x40
    cmpPersonaListSlot slots[13]; ///< 0xFC
} cmpPersonaSlotTable;
SIZE_ASSERT(cmpPersonaSlotTable, 2696);
OFFSET_ASSERT(cmpPersonaSlotTable, unk0, 0);
OFFSET_ASSERT(cmpPersonaSlotTable, selectedSlot, 8);
OFFSET_ASSERT(cmpPersonaSlotTable, unka, 10);
OFFSET_ASSERT(cmpPersonaSlotTable, flags, 28);
OFFSET_ASSERT(cmpPersonaSlotTable, unk1e, 30);
OFFSET_ASSERT(cmpPersonaSlotTable, state, 32);
OFFSET_ASSERT(cmpPersonaSlotTable, unk24, 36);
OFFSET_ASSERT(cmpPersonaSlotTable, animTime, 40);
OFFSET_ASSERT(cmpPersonaSlotTable, animPos, 48);
OFFSET_ASSERT(cmpPersonaSlotTable, animRate, 56);
OFFSET_ASSERT(cmpPersonaSlotTable, unk38, 60);
OFFSET_ASSERT(cmpPersonaSlotTable, unk40, 64);
OFFSET_ASSERT(cmpPersonaSlotTable, slots, 252);

/// Size 0x8.
typedef struct cmpQuadBaseRectPair_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} cmpQuadBaseRectPair;
SIZE_ASSERT(cmpQuadBaseRectPair, 8);
OFFSET_ASSERT(cmpQuadBaseRectPair, posX, 0);
OFFSET_ASSERT(cmpQuadBaseRectPair, posY, 4);

/// Size 0x8.
typedef struct cmpQuadCornerX2Pair_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} cmpQuadCornerX2Pair;
SIZE_ASSERT(cmpQuadCornerX2Pair, 8);
OFFSET_ASSERT(cmpQuadCornerX2Pair, posX, 0);
OFFSET_ASSERT(cmpQuadCornerX2Pair, posY, 4);

/// Size 0x8.
typedef struct cmpQuadCornerX3Pair_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} cmpQuadCornerX3Pair;
SIZE_ASSERT(cmpQuadCornerX3Pair, 8);
OFFSET_ASSERT(cmpQuadCornerX3Pair, posX, 0);
OFFSET_ASSERT(cmpQuadCornerX3Pair, posY, 4);

/// Size 0x8.
typedef struct cmpQuadCornerX4Pair_tag
{
    f32 posX; ///< 0x0
    u8 unk4[4]; ///< 0x4
} cmpQuadCornerX4Pair;
SIZE_ASSERT(cmpQuadCornerX4Pair, 8);
OFFSET_ASSERT(cmpQuadCornerX4Pair, posX, 0);
OFFSET_ASSERT(cmpQuadCornerX4Pair, unk4, 4);

/// Size 0x8.
typedef struct cmpQuadCornerY4Pair_tag
{
    f32 posY; ///< 0x0
    u8 unk4[4]; ///< 0x4
} cmpQuadCornerY4Pair;
SIZE_ASSERT(cmpQuadCornerY4Pair, 8);
OFFSET_ASSERT(cmpQuadCornerY4Pair, posY, 0);
OFFSET_ASSERT(cmpQuadCornerY4Pair, unk4, 4);

/// Size 0x34.
typedef struct fldCameraTarget_tag
{
    s16 flags; ///< 0x0
    s16 num; ///< 0x2
    s16 lastIdx; ///< 0x4
    s16 idx; ///< 0x6
    s16 kind; ///< 0x8
    u8 unka[2]; ///< 0xA
    f32 offY; ///< 0xC
    u8 unk10[20]; ///< 0x10
    f32 dist; ///< 0x24
    f32 offX; ///< 0x28
    f32 offZ; ///< 0x2C
    f32 height; ///< 0x30
} fldCameraTarget;
SIZE_ASSERT(fldCameraTarget, 52);
OFFSET_ASSERT(fldCameraTarget, flags, 0);
OFFSET_ASSERT(fldCameraTarget, num, 2);
OFFSET_ASSERT(fldCameraTarget, lastIdx, 4);
OFFSET_ASSERT(fldCameraTarget, idx, 6);
OFFSET_ASSERT(fldCameraTarget, kind, 8);
OFFSET_ASSERT(fldCameraTarget, unka, 10);
OFFSET_ASSERT(fldCameraTarget, offY, 12);
OFFSET_ASSERT(fldCameraTarget, unk10, 16);
OFFSET_ASSERT(fldCameraTarget, dist, 36);
OFFSET_ASSERT(fldCameraTarget, offX, 40);
OFFSET_ASSERT(fldCameraTarget, offZ, 44);
OFFSET_ASSERT(fldCameraTarget, height, 48);

/// Size 0x18.
typedef struct gfdIm2DVertex_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    s32 rgba; ///< 0xC
    f32 u; ///< 0x10
    f32 v; ///< 0x14
} gfdIm2DVertex;
SIZE_ASSERT(gfdIm2DVertex, 24);
OFFSET_ASSERT(gfdIm2DVertex, x, 0);
OFFSET_ASSERT(gfdIm2DVertex, y, 4);
OFFSET_ASSERT(gfdIm2DVertex, z, 8);
OFFSET_ASSERT(gfdIm2DVertex, rgba, 12);
OFFSET_ASSERT(gfdIm2DVertex, u, 16);
OFFSET_ASSERT(gfdIm2DVertex, v, 20);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpPersonaPnlOpen(cmpPersonaPnl *a0, s16 a1);
u32 *cmpPersonaPnlRelease(cmpPersonaPnl *a0);
s64 cmpPersonaEffectCreate(s64 a1, s64 a2);
void cmpSetPersonaSlotInfo(cmpPersonaSlotTable *table, u16 slot, u16 personaId, char slotNum, bool bNew, bool bFav);
s64 j_gfdMemFree_1(s64 a1);
void cmpFrontPageReset(cmpFrontPage *a0);
void cmpFrontSlotSetActive(u16 *pSlot, char bActive);
void cmpFrontSlotSetHidden(u16 *flags, bool hidden);
void cmpFrontPageSetIndex(cmpFrontPage *pPage, u16 newIndex);
void cmpFrontSlotSetLocked(u16 *flags, bool locked);
void cmpInitPersonaSlot(cmpPersonaSlotTable *a0, u16 a1, char a2);
void cmpFrontSlotSetCode(s64 a0, u16 a1, s16 a2, char a3);
s32 cmpFrontSlotGetCode(s64 a1, s64 a2);
void cmpPersonaListEntryReset(s64 a0, u16 a1);
void cmpItemSetPageOffset(s64 a0, u16 a1, char a2, f32 a3, f32 a4);
void cmpStatusPageLocalUpdate(cmpFrontPage *a0, s64 a1, s64 a2, s64 a3, long double a4, long double a5);
void cmpDrawEffectUpdate(cmpDrawEffectState *a0);
void cmpParticleEffectUpdate(cmpParticleEffectState *a0, char a1, __n128 a2);
void cmpPersonaListFrameDraw(cmpPersonaListFrameParam *a0, u8 a1, f32 a2, f32 a3);
void cmpPersonaListDrawName(cmpFrontPage *a0, u32 a1, u32 a2, u8 a3, f32 a4, f32 a5);
void cmpDrawFrontPagePersonaRow(cmpFrontPage *a0, u32 a1, u32 a2, u32 a3, u32 a4, u8 a5, f32 a6, f32 a7, long double a8);
s64 btlFrontPageUpdate(s64 a1, s64 a2, s64 a3, s64 a4, long double a5, long double a6);
btlSway *btlCreateSway(s64 a1);
s64 stCombineSetPersonaEntry(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void btlInitRoster(btlRoster *a0);
void cmpCombineCursorSetIndex(btlRoster *a0, u16 a1);
void btlSetLockFlag(u16 *flags, bool locked);
s32 btlGetLockFlag(u8 *pFlags);
void btlSetCurrentSlot(btlRoster *pRoster, u16 slotId);
void btlSetSlotTiming(s64 a0, u16 a1, char a2, f32 a3, f32 a4);
void cmpPersonaListDrawEffect(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y);
void cmpPersonaListDrawAll(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y);
void cmpPersonaListDrawEntryName(fldCameraTarget *a0, u32 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6);
void cmpDrawFrontPagePersonaRowAlt(fldCameraTarget *a0, u32 a1, u32 a2, u32 a3, u32 a4, u8 a5, char a6, char a7, f32 a8, f32 a9, long double a10);
void cmpCameraTargetFrameFill(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y);
void cmpCameraTargetFrameDraw(fldCameraTarget *a0, u32 a1, u8 a2, u32 a3, void *a4, char a5, long double a6, long double a7, long double a8);
void cmpCameraTargetIconDraw(cmpPersonaSlotTable *pTable, u8 alpha, f32 x, f32 y, f32 scale);
f32 cmpIconDrawRotated(cmpPersonaSlotTable *pTable, u32 color, u8 alpha, f32 x, f32 y, f32 scale);
void cmpFrameListDraw(cmpFrontPage *a0, u32 a1, s32 a2, s32 a3, u32 a4, u8 a5, char a6, f32 a7, f32 a8, f32 a9);
gfdIm2DVertex *cmpFrameOutlineVertexSet(gfdIm2DVertex *a1, s32 *a2, s64 a3, u32 a4, f32 a5);
f32 cmpDrawPersonaEntry(u32 a0, u8 a1, u32 a2, u8 a3, char a4, char a5, char a6, char a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpCardDrawSprite(cmpPersonaCard *a0, u32 a1, u8 a2, char a3, f32 a4, f32 a5, long double a6, f32 a7, f32 a8);
void cmpPersonaListDrawFrame(fldCameraTarget *a0, u32 a1, s32 a2, s32 a3, u32 a4, u8 a5, f32 a6, f32 a7, f32 a8);
extern f32 cmpPersonaViewPos[8] HIDDEN;
extern f32 cmpLayoutOffsets[12] HIDDEN;
extern s32 cmpFrameStyleIndexTable[31] HIDDEN;
extern s32 cmpRankStyleIndexTable[11] HIDDEN;
extern cmpQuadBaseRectPair cmpQuadBaseRect HIDDEN;
extern cmpQuadCornerX2Pair cmpQuadCornerX2 HIDDEN;
extern cmpQuadCornerX3Pair cmpQuadCornerX3 HIDDEN;
extern cmpQuadCornerX4Pair cmpQuadCornerX4 HIDDEN;
extern cmpQuadCornerY4Pair cmpQuadCornerY4 HIDDEN;
#ifdef __cplusplus
}
#endif
