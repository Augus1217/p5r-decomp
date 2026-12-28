#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0x10.
typedef struct cmpCalendarFlagWork_tag
{
    u32 padSlot; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} cmpCalendarFlagWork;
SIZE_ASSERT(cmpCalendarFlagWork, 16);
OFFSET_ASSERT(cmpCalendarFlagWork, padSlot, 0);
OFFSET_ASSERT(cmpCalendarFlagWork, unk4, 4);
OFFSET_ASSERT(cmpCalendarFlagWork, flags, 8);
OFFSET_ASSERT(cmpCalendarFlagWork, unkc, 12);

/// Size 0x78.
typedef struct cmpCommuMenuTaskWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pDrawMenu; ///< 0x48
    u8 unk50[32]; ///< 0x50
    s64 statusMode; ///< 0x70
} cmpCommuMenuTaskWork;
SIZE_ASSERT(cmpCommuMenuTaskWork, 120);
OFFSET_ASSERT(cmpCommuMenuTaskWork, unk0, 0);
OFFSET_ASSERT(cmpCommuMenuTaskWork, pDrawMenu, 72);
OFFSET_ASSERT(cmpCommuMenuTaskWork, unk50, 80);
OFFSET_ASSERT(cmpCommuMenuTaskWork, statusMode, 112);

/// Size 0x18.
typedef struct cmpDrawLbrbSwitch_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
} cmpDrawLbrbSwitch;
SIZE_ASSERT(cmpDrawLbrbSwitch, 24);
OFFSET_ASSERT(cmpDrawLbrbSwitch, unk0, 0);
OFFSET_ASSERT(cmpDrawLbrbSwitch, enabled, 16);
OFFSET_ASSERT(cmpDrawLbrbSwitch, unk11, 17);
OFFSET_ASSERT(cmpDrawLbrbSwitch, refCount, 20);

/// Size 0x20.
typedef struct cmpItemSprLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} cmpItemSprLayoutEntry;
SIZE_ASSERT(cmpItemSprLayoutEntry, 32);
OFFSET_ASSERT(cmpItemSprLayoutEntry, unk0, 0);
OFFSET_ASSERT(cmpItemSprLayoutEntry, unk8, 8);
OFFSET_ASSERT(cmpItemSprLayoutEntry, unk10, 16);
OFFSET_ASSERT(cmpItemSprLayoutEntry, unk18, 24);

/// Size 0x18.
typedef struct cmpListEffectFlags_tag
{
    s8 flagPlay; ///< 0x0
    u8 flagInit; ///< 0x1
    u8 flagLoop; ///< 0x2
    u8 flagHide; ///< 0x3
    u8 flagFade; ///< 0x4
    u8 flagAlpha; ///< 0x5
    u8 flagScale; ///< 0x6
    u8 flagRot; ///< 0x7
    u8 flagTint; ///< 0x8
    u8 flagBlend; ///< 0x9
    u8 flagMirror; ///< 0xA
    u8 flagAnim; ///< 0xB
    u8 flagSound; ///< 0xC
    u8 flagSkip; ///< 0xD
    u8 flagLock; ///< 0xE
    u8 flagDraw; ///< 0xF
    u8 flagWait; ///< 0x10
    u8 flagReset; ///< 0x11
    u8 flagHold; ///< 0x12
    u8 flagEnd; ///< 0x13
    u8 unk14[4]; ///< 0x14
} cmpListEffectFlags;
SIZE_ASSERT(cmpListEffectFlags, 24);
OFFSET_ASSERT(cmpListEffectFlags, flagPlay, 0);
OFFSET_ASSERT(cmpListEffectFlags, flagInit, 1);
OFFSET_ASSERT(cmpListEffectFlags, flagLoop, 2);
OFFSET_ASSERT(cmpListEffectFlags, flagHide, 3);
OFFSET_ASSERT(cmpListEffectFlags, flagFade, 4);
OFFSET_ASSERT(cmpListEffectFlags, flagAlpha, 5);
OFFSET_ASSERT(cmpListEffectFlags, flagScale, 6);
OFFSET_ASSERT(cmpListEffectFlags, flagRot, 7);
OFFSET_ASSERT(cmpListEffectFlags, flagTint, 8);
OFFSET_ASSERT(cmpListEffectFlags, flagBlend, 9);
OFFSET_ASSERT(cmpListEffectFlags, flagMirror, 10);
OFFSET_ASSERT(cmpListEffectFlags, flagAnim, 11);
OFFSET_ASSERT(cmpListEffectFlags, flagSound, 12);
OFFSET_ASSERT(cmpListEffectFlags, flagSkip, 13);
OFFSET_ASSERT(cmpListEffectFlags, flagLock, 14);
OFFSET_ASSERT(cmpListEffectFlags, flagDraw, 15);
OFFSET_ASSERT(cmpListEffectFlags, flagWait, 16);
OFFSET_ASSERT(cmpListEffectFlags, flagReset, 17);
OFFSET_ASSERT(cmpListEffectFlags, flagHold, 18);
OFFSET_ASSERT(cmpListEffectFlags, flagEnd, 19);
OFFSET_ASSERT(cmpListEffectFlags, unk14, 20);

/// Size 0x50.
typedef struct cmpListEffectSubWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} cmpListEffectSubWork;
SIZE_ASSERT(cmpListEffectSubWork, 80);
OFFSET_ASSERT(cmpListEffectSubWork, unk0, 0);
OFFSET_ASSERT(cmpListEffectSubWork, pData, 72);

/// Size 0x1CD8.
typedef struct cmpListEffectWork_tag
{
    u8 unk0[3788]; ///< 0x0
    s16 effIndex; ///< 0xECC
    s16 shuffleIdx; ///< 0xECE
    u8 unked0[24]; ///< 0xED0
    s32 effState; ///< 0xEE8
    u8 unkeec[56]; ///< 0xEEC
    f32 gridX; ///< 0xF24
    f32 gridY; ///< 0xF28
    f32 gridZ; ///< 0xF2C
    u8 unkf30[8]; ///< 0xF30
    f32 velX; ///< 0xF38
    f32 velY; ///< 0xF3C
    u8 unkf40[4]; ///< 0xF40
    f32 speed; ///< 0xF44
    s32 particleParam; ///< 0xF48
    s32 unkf4c; ///< 0xF4C
    u8 unkf50[160]; ///< 0xF50
    s32 unkff0; ///< 0xFF0
    s32 unkff4; ///< 0xFF4
    f32 unkff8; ///< 0xFF8
    f32 unkffc; ///< 0xFFC
    f32 unk1000; ///< 0x1000
    u8 unk1004[8]; ///< 0x1004
    s32 emitCount; ///< 0x100C
    u8 unk1010[28]; ///< 0x1010
    s32 emitIndex; ///< 0x102C
    f32 slotLevel; ///< 0x1030
    s32 slotMode; ///< 0x1034
    u8 unk1038[28]; ///< 0x1038
    s32 slotFlags; ///< 0x1054
    f32 slotScale; ///< 0x1058
    s32 slotState; ///< 0x105C
    u8 unk1060[28]; ///< 0x1060
    s32 slotOwner; ///< 0x107C
    f32 slotRate; ///< 0x1080
    s32 slotKind; ///< 0x1084
    u8 unk1088[28]; ///< 0x1088
    s32 slotLink; ///< 0x10A4
    f32 slotAngle; ///< 0x10A8
    s32 slotPhase; ///< 0x10AC
    u8 unk10b0[28]; ///< 0x10B0
    s32 slotTarget; ///< 0x10CC
    f32 slotWeight; ///< 0x10D0
    s32 slotStep; ///< 0x10D4
    u8 unk10d8[28]; ///< 0x10D8
    s32 slotSeq; ///< 0x10F4
    f32 slotSpeed; ///< 0x10F8
    s32 slotCursor; ///< 0x10FC
    u8 unk1100[28]; ///< 0x1100
    s32 slotCount; ///< 0x111C
    f32 slotDelay; ///< 0x1120
    s32 slotHold; ///< 0x1124
    u8 unk1128[28]; ///< 0x1128
    s32 slotTag; ///< 0x1144
    f32 slotRange; ///< 0x1148
    s32 slotIndex; ///< 0x114C
    u8 unk1150[28]; ///< 0x1150
    s32 slotLimit; ///< 0x116C
    f32 slotOffset; ///< 0x1170
    s32 slotLoop; ///< 0x1174
    u8 unk1178[28]; ///< 0x1178
    s32 slotTimer; ///< 0x1194
    f32 slotGain; ///< 0x1198
    u8 unk119c[48]; ///< 0x119C
    cmpParticleParam field_11cc; ///< 0x11CC
    u8 unk1288[16]; ///< 0x1288
    s32 slotToggle; ///< 0x1298
    u8 unk129c[228]; ///< 0x129C
    s32 effLimit; ///< 0x1380
    s16 effOrder; ///< 0x1384
    u8 unk1386[2]; ///< 0x1386
    s64 effDuration; ///< 0x1388
    s64 effDamping; ///< 0x1390
    cmpListEffectFlags effFlags; ///< 0x1398
    u8 unk13b0[2336]; ///< 0x13B0
    cmpListEffectSubWork *pSub; ///< 0x1CD0
} cmpListEffectWork;
SIZE_ASSERT(cmpListEffectWork, 7384);
OFFSET_ASSERT(cmpListEffectWork, unk0, 0);
OFFSET_ASSERT(cmpListEffectWork, effIndex, 3788);
OFFSET_ASSERT(cmpListEffectWork, shuffleIdx, 3790);
OFFSET_ASSERT(cmpListEffectWork, unked0, 3792);
OFFSET_ASSERT(cmpListEffectWork, effState, 3816);
OFFSET_ASSERT(cmpListEffectWork, unkeec, 3820);
OFFSET_ASSERT(cmpListEffectWork, gridX, 3876);
OFFSET_ASSERT(cmpListEffectWork, gridY, 3880);
OFFSET_ASSERT(cmpListEffectWork, gridZ, 3884);
OFFSET_ASSERT(cmpListEffectWork, unkf30, 3888);
OFFSET_ASSERT(cmpListEffectWork, velX, 3896);
OFFSET_ASSERT(cmpListEffectWork, velY, 3900);
OFFSET_ASSERT(cmpListEffectWork, unkf40, 3904);
OFFSET_ASSERT(cmpListEffectWork, speed, 3908);
OFFSET_ASSERT(cmpListEffectWork, particleParam, 3912);
OFFSET_ASSERT(cmpListEffectWork, unkf4c, 3916);
OFFSET_ASSERT(cmpListEffectWork, unkf50, 3920);
OFFSET_ASSERT(cmpListEffectWork, unkff0, 4080);
OFFSET_ASSERT(cmpListEffectWork, unkff4, 4084);
OFFSET_ASSERT(cmpListEffectWork, unkff8, 4088);
OFFSET_ASSERT(cmpListEffectWork, unkffc, 4092);
OFFSET_ASSERT(cmpListEffectWork, unk1000, 4096);
OFFSET_ASSERT(cmpListEffectWork, unk1004, 4100);
OFFSET_ASSERT(cmpListEffectWork, emitCount, 4108);
OFFSET_ASSERT(cmpListEffectWork, unk1010, 4112);
OFFSET_ASSERT(cmpListEffectWork, emitIndex, 4140);
OFFSET_ASSERT(cmpListEffectWork, slotLevel, 4144);
OFFSET_ASSERT(cmpListEffectWork, slotMode, 4148);
OFFSET_ASSERT(cmpListEffectWork, unk1038, 4152);
OFFSET_ASSERT(cmpListEffectWork, slotFlags, 4180);
OFFSET_ASSERT(cmpListEffectWork, slotScale, 4184);
OFFSET_ASSERT(cmpListEffectWork, slotState, 4188);
OFFSET_ASSERT(cmpListEffectWork, unk1060, 4192);
OFFSET_ASSERT(cmpListEffectWork, slotOwner, 4220);
OFFSET_ASSERT(cmpListEffectWork, slotRate, 4224);
OFFSET_ASSERT(cmpListEffectWork, slotKind, 4228);
OFFSET_ASSERT(cmpListEffectWork, unk1088, 4232);
OFFSET_ASSERT(cmpListEffectWork, slotLink, 4260);
OFFSET_ASSERT(cmpListEffectWork, slotAngle, 4264);
OFFSET_ASSERT(cmpListEffectWork, slotPhase, 4268);
OFFSET_ASSERT(cmpListEffectWork, unk10b0, 4272);
OFFSET_ASSERT(cmpListEffectWork, slotTarget, 4300);
OFFSET_ASSERT(cmpListEffectWork, slotWeight, 4304);
OFFSET_ASSERT(cmpListEffectWork, slotStep, 4308);
OFFSET_ASSERT(cmpListEffectWork, unk10d8, 4312);
OFFSET_ASSERT(cmpListEffectWork, slotSeq, 4340);
OFFSET_ASSERT(cmpListEffectWork, slotSpeed, 4344);
OFFSET_ASSERT(cmpListEffectWork, slotCursor, 4348);
OFFSET_ASSERT(cmpListEffectWork, unk1100, 4352);
OFFSET_ASSERT(cmpListEffectWork, slotCount, 4380);
OFFSET_ASSERT(cmpListEffectWork, slotDelay, 4384);
OFFSET_ASSERT(cmpListEffectWork, slotHold, 4388);
OFFSET_ASSERT(cmpListEffectWork, unk1128, 4392);
OFFSET_ASSERT(cmpListEffectWork, slotTag, 4420);
OFFSET_ASSERT(cmpListEffectWork, slotRange, 4424);
OFFSET_ASSERT(cmpListEffectWork, slotIndex, 4428);
OFFSET_ASSERT(cmpListEffectWork, unk1150, 4432);
OFFSET_ASSERT(cmpListEffectWork, slotLimit, 4460);
OFFSET_ASSERT(cmpListEffectWork, slotOffset, 4464);
OFFSET_ASSERT(cmpListEffectWork, slotLoop, 4468);
OFFSET_ASSERT(cmpListEffectWork, unk1178, 4472);
OFFSET_ASSERT(cmpListEffectWork, slotTimer, 4500);
OFFSET_ASSERT(cmpListEffectWork, slotGain, 4504);
OFFSET_ASSERT(cmpListEffectWork, unk119c, 4508);
OFFSET_ASSERT(cmpListEffectWork, field_11cc, 4556);
OFFSET_ASSERT(cmpListEffectWork, unk1288, 4744);
OFFSET_ASSERT(cmpListEffectWork, slotToggle, 4760);
OFFSET_ASSERT(cmpListEffectWork, unk129c, 4764);
OFFSET_ASSERT(cmpListEffectWork, effLimit, 4992);
OFFSET_ASSERT(cmpListEffectWork, effOrder, 4996);
OFFSET_ASSERT(cmpListEffectWork, unk1386, 4998);
OFFSET_ASSERT(cmpListEffectWork, effDuration, 5000);
OFFSET_ASSERT(cmpListEffectWork, effDamping, 5008);
OFFSET_ASSERT(cmpListEffectWork, effFlags, 5016);
OFFSET_ASSERT(cmpListEffectWork, unk13b0, 5040);
OFFSET_ASSERT(cmpListEffectWork, pSub, 7376);

/// Size 0x1CE0.
typedef struct cmpMenuListWork_tag
{
    u8 unk0[16]; ///< 0x0
    u8 active; ///< 0x10
    u8 unk11[7]; ///< 0x11
    u8 flags; ///< 0x18
    u8 unk19[31]; ///< 0x19
    u8 seqFlags; ///< 0x38
    u8 unk39[3]; ///< 0x39
    f32 seqTime; ///< 0x3C
    u8 unk40[24]; ///< 0x40
    u8 bodyFlags; ///< 0x58
    u8 unk59[3]; ///< 0x59
    f32 bodyTime; ///< 0x5C
    u8 unk60[24]; ///< 0x60
    u8 tailFlags; ///< 0x78
    u8 unk79[3]; ///< 0x79
    f32 tailTime; ///< 0x7C
    u8 unk80[56]; ///< 0x80
    u8 stateFlags; ///< 0xB8
    u8 unkb9[63]; ///< 0xB9
    _B6733AC314D88DA0C444A622E59D68DE rawFlags; ///< 0xF8
    u8 unkfc[28]; ///< 0xFC
    u8 faceFlags; ///< 0x118
    u8 unk119[3]; ///< 0x119
    f32 faceTime; ///< 0x11C
    u8 unk120[92]; ///< 0x120
    f32 scrollPos; ///< 0x17C
    s32 itemIdx; ///< 0x180
    s32 lastItemIdx; ///< 0x184
    u8 unk188[8]; ///< 0x188
    cmpStateBaseWork listAnimState; ///< 0x190
    s32 pageIdx; ///< 0x198
    u8 unk19c[16]; ///< 0x19C
    s32 slotX; ///< 0x1AC
    s32 phase; ///< 0x1B0
    u8 unk1b4[16]; ///< 0x1B4
    s32 slotY; ///< 0x1C4
    s32 subPhase; ///< 0x1C8
    u8 unk1cc[112]; ///< 0x1CC
    f32 blendTime; ///< 0x23C
    s32 mode; ///< 0x240
    u8 unk244[60]; ///< 0x244
    s16 slotIdx; ///< 0x280
    s16 slotOfs; ///< 0x282
    s16 selIdx; ///< 0x284
    u8 unk286[4]; ///< 0x286
    s16 msgIdx; ///< 0x28A
    u8 unk28c[8]; ///< 0x28C
    u8 isReady; ///< 0x294
    u8 unk295[203]; ///< 0x295
    f32 offsetX; ///< 0x360
    u8 unk364[8]; ///< 0x364
    f32 offsetY; ///< 0x36C
    u8 unk370[8]; ///< 0x370
    f32 rotX; ///< 0x378
    u8 unk37c[12]; ///< 0x37C
    f32 rotY; ///< 0x388
    u8 unk38c[8]; ///< 0x38C
    f32 rotZ; ///< 0x394
    u8 unk398[8]; ///< 0x398
    s32 rotMode; ///< 0x3A0
    u8 unk3a4[24]; ///< 0x3A4
    f32 altOffsetX; ///< 0x3BC
    u8 unk3c0[8]; ///< 0x3C0
    f32 altOffsetY; ///< 0x3C8
    u8 unk3cc[8]; ///< 0x3CC
    f32 altRotX; ///< 0x3D4
    u8 unk3d8[12]; ///< 0x3D8
    f32 altRotY; ///< 0x3E4
    u8 unk3e8[8]; ///< 0x3E8
    f32 altRotZ; ///< 0x3F0
    u8 unk3f4[8]; ///< 0x3F4
    s32 altRotMode; ///< 0x3FC
    u8 unk400[484]; ///< 0x400
    f32 itemOffsetX; ///< 0x5E4
    u8 unk5e8[8]; ///< 0x5E8
    f32 itemOffsetY; ///< 0x5F0
    u8 unk5f4[8]; ///< 0x5F4
    f32 itemScaleX; ///< 0x5FC
    u8 unk600[12]; ///< 0x600
    f32 itemScaleY; ///< 0x60C
    u8 unk610[8]; ///< 0x610
    f32 itemRot; ///< 0x618
    u8 unk61c[8]; ///< 0x61C
    s32 itemFlags; ///< 0x624
    u8 unk628[24]; ///< 0x628
    f32 hdrOffsetX; ///< 0x640
    u8 unk644[8]; ///< 0x644
    f32 hdrOffsetY; ///< 0x64C
    u8 unk650[8]; ///< 0x650
    f32 hdrScaleX; ///< 0x658
    u8 unk65c[12]; ///< 0x65C
    f32 hdrScaleY; ///< 0x668
    u8 unk66c[8]; ///< 0x66C
    f32 hdrRot; ///< 0x674
    u8 unk678[8]; ///< 0x678
    s32 hdrFlags; ///< 0x680
    u8 unk684[24]; ///< 0x684
    f32 footX; ///< 0x69C
    u8 unk6a0[8]; ///< 0x6A0
    f32 footY; ///< 0x6A8
    u8 unk6ac[8]; ///< 0x6AC
    f32 footScaleX; ///< 0x6B4
    u8 unk6b8[12]; ///< 0x6B8
    f32 footScaleY; ///< 0x6C4
    u8 unk6c8[8]; ///< 0x6C8
    f32 footRot; ///< 0x6D0
    u8 unk6d4[8]; ///< 0x6D4
    s32 footFlags; ///< 0x6DC
    u8 unk6e0[20]; ///< 0x6E0
    f32 baseX; ///< 0x6F4
    f32 baseY; ///< 0x6F8
    u8 unk6fc[612]; ///< 0x6FC
    s16 listMode; ///< 0x960
    u8 unk962[2]; ///< 0x962
    s32 isPending; ///< 0x964
    f32 fadeTimer; ///< 0x968
    s32 idList; ///< 0x96C
    _C3AD596546F8B2B617B3DDAC6587CCD2 curVal; ///< 0x970
    u8 unk974[4]; ///< 0x974
    s32 nextVal; ///< 0x978
    _C3AD596546F8B2B617B3DDAC6587CCD2 curAlpha; ///< 0x97C
    u8 unk980[4]; ///< 0x980
    s32 nextAlpha; ///< 0x984
    _C3AD596546F8B2B617B3DDAC6587CCD2 curScale; ///< 0x988
    u8 unk98c[4]; ///< 0x98C
    s32 nextScale; ///< 0x990
    s32 color; ///< 0x994
    u8 unk998[4]; ///< 0x998
    s32 nextColor; ///< 0x99C
    s32 idA; ///< 0x9A0
    _C3AD596546F8B2B617B3DDAC6587CCD2 posA; ///< 0x9A4
    u8 unk9a8[4]; ///< 0x9A8
    s32 nextPosA; ///< 0x9AC
    _C3AD596546F8B2B617B3DDAC6587CCD2 posB; ///< 0x9B0
    u8 unk9b4[4]; ///< 0x9B4
    s32 nextPosB; ///< 0x9B8
    _C3AD596546F8B2B617B3DDAC6587CCD2 posC; ///< 0x9BC
    u8 unk9c0[4]; ///< 0x9C0
    s32 nextPosC; ///< 0x9C4
    s32 idB; ///< 0x9C8
    u8 unk9cc[4]; ///< 0x9CC
    s32 nextIdB; ///< 0x9D0
    s32 idC; ///< 0x9D4
    _C3AD596546F8B2B617B3DDAC6587CCD2 posD; ///< 0x9D8
    u8 unk9dc[4]; ///< 0x9DC
    s32 nextPosD; ///< 0x9E0
    _C3AD596546F8B2B617B3DDAC6587CCD2 posE; ///< 0x9E4
    u8 unk9e8[4]; ///< 0x9E8
    s32 nextPosE; ///< 0x9EC
    _C3AD596546F8B2B617B3DDAC6587CCD2 posF; ///< 0x9F0
    u8 unk9f4[4]; ///< 0x9F4
    s32 nextPosF; ///< 0x9F8
    s32 idD; ///< 0x9FC
    u8 unka00[4]; ///< 0xA00
    s32 nextIdD; ///< 0xA04
    s32 idE; ///< 0xA08
    _C3AD596546F8B2B617B3DDAC6587CCD2 posG; ///< 0xA0C
    u8 unka10[4]; ///< 0xA10
    s32 nextPosG; ///< 0xA14
    _C3AD596546F8B2B617B3DDAC6587CCD2 posH; ///< 0xA18
    u8 unka1c[4]; ///< 0xA1C
    s32 nextPosH; ///< 0xA20
    _C3AD596546F8B2B617B3DDAC6587CCD2 posI; ///< 0xA24
    u8 unka28[4]; ///< 0xA28
    s32 nextPosI; ///< 0xA2C
    s32 idF; ///< 0xA30
    u8 unka34[4]; ///< 0xA34
    s32 nextIdF; ///< 0xA38
    s32 idG; ///< 0xA3C
    _C3AD596546F8B2B617B3DDAC6587CCD2 posJ; ///< 0xA40
    u8 unka44[4]; ///< 0xA44
    s32 nextPosJ; ///< 0xA48
    _C3AD596546F8B2B617B3DDAC6587CCD2 posK; ///< 0xA4C
    u8 unka50[4]; ///< 0xA50
    s32 nextPosK; ///< 0xA54
    _C3AD596546F8B2B617B3DDAC6587CCD2 posL; ///< 0xA58
    u8 unka5c[4]; ///< 0xA5C
    s32 nextPosL; ///< 0xA60
    s32 idH; ///< 0xA64
    u8 unka68[4]; ///< 0xA68
    s32 nextIdH; ///< 0xA6C
    s32 idI; ///< 0xA70
    _C3AD596546F8B2B617B3DDAC6587CCD2 posM; ///< 0xA74
    u8 unka78[4]; ///< 0xA78
    s32 nextPosM; ///< 0xA7C
    _C3AD596546F8B2B617B3DDAC6587CCD2 posN; ///< 0xA80
    u8 unka84[4]; ///< 0xA84
    s32 nextPosN; ///< 0xA88
    _C3AD596546F8B2B617B3DDAC6587CCD2 posO; ///< 0xA8C
    u8 unka90[4]; ///< 0xA90
    s32 nextPosO; ///< 0xA94
    s32 idJ; ///< 0xA98
    u8 unka9c[4]; ///< 0xA9C
    s32 nextIdJ; ///< 0xAA0
    s32 idK; ///< 0xAA4
    _C3AD596546F8B2B617B3DDAC6587CCD2 posP; ///< 0xAA8
    u8 unkaac[4]; ///< 0xAAC
    s32 nextPosP; ///< 0xAB0
    _C3AD596546F8B2B617B3DDAC6587CCD2 posQ; ///< 0xAB4
    u8 unkab8[4]; ///< 0xAB8
    s32 nextPosQ; ///< 0xABC
    _C3AD596546F8B2B617B3DDAC6587CCD2 posR; ///< 0xAC0
    u8 unkac4[4]; ///< 0xAC4
    s32 nextPosR; ///< 0xAC8
    s32 idL; ///< 0xACC
    u8 unkad0[4]; ///< 0xAD0
    s32 nextIdL; ///< 0xAD4
    s32 idM; ///< 0xAD8
    _C3AD596546F8B2B617B3DDAC6587CCD2 posS; ///< 0xADC
    u8 unkae0[4]; ///< 0xAE0
    s32 nextPosS; ///< 0xAE4
    _C3AD596546F8B2B617B3DDAC6587CCD2 posT; ///< 0xAE8
    u8 unkaec[4]; ///< 0xAEC
    s32 nextPosT; ///< 0xAF0
    _C3AD596546F8B2B617B3DDAC6587CCD2 posU; ///< 0xAF4
    u8 unkaf8[4]; ///< 0xAF8
    s32 nextPosU; ///< 0xAFC
    s32 idN; ///< 0xB00
    u8 unkb04[4]; ///< 0xB04
    s32 nextIdN; ///< 0xB08
    s32 idO; ///< 0xB0C
    f32 blendA; ///< 0xB10
    f32 blendAFrom; ///< 0xB14
    f32 blendATo; ///< 0xB18
    f32 blendB; ///< 0xB1C
    f32 blendBFrom; ///< 0xB20
    f32 blendBTo; ///< 0xB24
    f32 blendC; ///< 0xB28
    f32 blendCFrom; ///< 0xB2C
    f32 blendCTo; ///< 0xB30
    u8 unkb34[12]; ///< 0xB34
    _7A729F41986D5A20E2F0944D97588777 drawOffset; ///< 0xB40
    _C3AD596546F8B2B617B3DDAC6587CCD2 drawScale; ///< 0xB48
    s32 particleId; ///< 0xB4C
    u8 unkb50[184]; ///< 0xB50
    cmpDrawQuadParamSet particleQuad; ///< 0xC08
    u8 unkca0[36]; ///< 0xCA0
    f32 pulseTime; ///< 0xCC4
    f32 pulseDuration; ///< 0xCC8
    f32 pulseScale; ///< 0xCCC
    f32 posX; ///< 0xCD0
    f32 posY; ///< 0xCD4
    f32 prevScroll; ///< 0xCD8
    f32 scroll; ///< 0xCDC
    u8 unkce0[244]; ///< 0xCE0
    s32 entryIdx; ///< 0xDD4
    u8 unkdd8[200]; ///< 0xDD8
    s32 showSub; ///< 0xEA0
    s32 showDetail; ///< 0xEA4
    s32 numRows; ///< 0xEA8
    u8 unkeac[40]; ///< 0xEAC
    s16 rectIdx; ///< 0xED4
    s16 rectColorIds[5]; ///< 0xED6
    f32 bustupX; ///< 0xEE0
    f32 bustupY; ///< 0xEE4
    f32 effX; ///< 0xEE8
    f32 effY; ///< 0xEEC
    u8 detailFlags; ///< 0xEF0
    u8 unkef1[11]; ///< 0xEF1
    f32 bustupOffX; ///< 0xEFC
    f32 bustupOffY; ///< 0xF00
    f32 subOffX; ///< 0xF04
    f32 subOffY; ///< 0xF08
    f32 rowX; ///< 0xF0C
    f32 rowY; ///< 0xF10
    f32 quadX; ///< 0xF14
    f32 quadY; ///< 0xF18
    f32 drawW; ///< 0xF1C
    f32 drawH; ///< 0xF20
    u8 alpha; ///< 0xF24
    u8 blendMode; ///< 0xF25
    u8 dispFlag; ///< 0xF26
    u8 unkf27[1]; ///< 0xF27
    f32 drawRot; ///< 0xF28
    u8 unkf2c[12]; ///< 0xF2C
    f32 anchorX; ///< 0xF38
    f32 anchorY; ///< 0xF3C
    u8 unkf40[8]; ///< 0xF40
    u8 anchorMode; ///< 0xF48
    u8 unkf49[195]; ///< 0xF49
    f32 listX; ///< 0x100C
    f32 listY; ///< 0x1010
    u8 unk1014[400]; ///< 0x1014
    f32 cropL; ///< 0x11A4
    f32 cropT; ///< 0x11A8
    f32 cropR; ///< 0x11AC
    f32 cropB; ///< 0x11B0
    cmpDrawQuadVertexUv listVertexUv; ///< 0x11B4
    s32 quadParam; ///< 0x11D4
    u8 unk11d8[184]; ///< 0x11D8
    f32 quadDX; ///< 0x1290
    f32 quadDY; ///< 0x1294
    f32 subX; ///< 0x1298
    f32 scaleX; ///< 0x129C
    f32 subY; ///< 0x12A0
    u8 unk12a4[12]; ///< 0x12A4
    f32 adjX; ///< 0x12B0
    f32 adjY; ///< 0x12B4
    u8 unk12b8[28]; ///< 0x12B8
    f32 lblX; ///< 0x12D4
    u8 unk12d8[12]; ///< 0x12D8
    f32 lblY; ///< 0x12E4
    u8 unk12e8[184]; ///< 0x12E8
    u8 selFlags[904]; ///< 0x13A0
    u8 hideFlags; ///< 0x1728
    u8 unk1729[1447]; ///< 0x1729
    s64 pSprite; ///< 0x1CD0
    s64 pDetailList; ///< 0x1CD8
} cmpMenuListWork;
SIZE_ASSERT(cmpMenuListWork, 7392);
OFFSET_ASSERT(cmpMenuListWork, unk0, 0);
OFFSET_ASSERT(cmpMenuListWork, active, 16);
OFFSET_ASSERT(cmpMenuListWork, unk11, 17);
OFFSET_ASSERT(cmpMenuListWork, flags, 24);
OFFSET_ASSERT(cmpMenuListWork, unk19, 25);
OFFSET_ASSERT(cmpMenuListWork, seqFlags, 56);
OFFSET_ASSERT(cmpMenuListWork, unk39, 57);
OFFSET_ASSERT(cmpMenuListWork, seqTime, 60);
OFFSET_ASSERT(cmpMenuListWork, unk40, 64);
OFFSET_ASSERT(cmpMenuListWork, bodyFlags, 88);
OFFSET_ASSERT(cmpMenuListWork, unk59, 89);
OFFSET_ASSERT(cmpMenuListWork, bodyTime, 92);
OFFSET_ASSERT(cmpMenuListWork, unk60, 96);
OFFSET_ASSERT(cmpMenuListWork, tailFlags, 120);
OFFSET_ASSERT(cmpMenuListWork, unk79, 121);
OFFSET_ASSERT(cmpMenuListWork, tailTime, 124);
OFFSET_ASSERT(cmpMenuListWork, unk80, 128);
OFFSET_ASSERT(cmpMenuListWork, stateFlags, 184);
OFFSET_ASSERT(cmpMenuListWork, unkb9, 185);
OFFSET_ASSERT(cmpMenuListWork, rawFlags, 248);
OFFSET_ASSERT(cmpMenuListWork, unkfc, 252);
OFFSET_ASSERT(cmpMenuListWork, faceFlags, 280);
OFFSET_ASSERT(cmpMenuListWork, unk119, 281);
OFFSET_ASSERT(cmpMenuListWork, faceTime, 284);
OFFSET_ASSERT(cmpMenuListWork, unk120, 288);
OFFSET_ASSERT(cmpMenuListWork, scrollPos, 380);
OFFSET_ASSERT(cmpMenuListWork, itemIdx, 384);
OFFSET_ASSERT(cmpMenuListWork, lastItemIdx, 388);
OFFSET_ASSERT(cmpMenuListWork, unk188, 392);
OFFSET_ASSERT(cmpMenuListWork, listAnimState, 400);
OFFSET_ASSERT(cmpMenuListWork, pageIdx, 408);
OFFSET_ASSERT(cmpMenuListWork, unk19c, 412);
OFFSET_ASSERT(cmpMenuListWork, slotX, 428);
OFFSET_ASSERT(cmpMenuListWork, phase, 432);
OFFSET_ASSERT(cmpMenuListWork, unk1b4, 436);
OFFSET_ASSERT(cmpMenuListWork, slotY, 452);
OFFSET_ASSERT(cmpMenuListWork, subPhase, 456);
OFFSET_ASSERT(cmpMenuListWork, unk1cc, 460);
OFFSET_ASSERT(cmpMenuListWork, blendTime, 572);
OFFSET_ASSERT(cmpMenuListWork, mode, 576);
OFFSET_ASSERT(cmpMenuListWork, unk244, 580);
OFFSET_ASSERT(cmpMenuListWork, slotIdx, 640);
OFFSET_ASSERT(cmpMenuListWork, slotOfs, 642);
OFFSET_ASSERT(cmpMenuListWork, selIdx, 644);
OFFSET_ASSERT(cmpMenuListWork, unk286, 646);
OFFSET_ASSERT(cmpMenuListWork, msgIdx, 650);
OFFSET_ASSERT(cmpMenuListWork, unk28c, 652);
OFFSET_ASSERT(cmpMenuListWork, isReady, 660);
OFFSET_ASSERT(cmpMenuListWork, unk295, 661);
OFFSET_ASSERT(cmpMenuListWork, offsetX, 864);
OFFSET_ASSERT(cmpMenuListWork, unk364, 868);
OFFSET_ASSERT(cmpMenuListWork, offsetY, 876);
OFFSET_ASSERT(cmpMenuListWork, unk370, 880);
OFFSET_ASSERT(cmpMenuListWork, rotX, 888);
OFFSET_ASSERT(cmpMenuListWork, unk37c, 892);
OFFSET_ASSERT(cmpMenuListWork, rotY, 904);
OFFSET_ASSERT(cmpMenuListWork, unk38c, 908);
OFFSET_ASSERT(cmpMenuListWork, rotZ, 916);
OFFSET_ASSERT(cmpMenuListWork, unk398, 920);
OFFSET_ASSERT(cmpMenuListWork, rotMode, 928);
OFFSET_ASSERT(cmpMenuListWork, unk3a4, 932);
OFFSET_ASSERT(cmpMenuListWork, altOffsetX, 956);
OFFSET_ASSERT(cmpMenuListWork, unk3c0, 960);
OFFSET_ASSERT(cmpMenuListWork, altOffsetY, 968);
OFFSET_ASSERT(cmpMenuListWork, unk3cc, 972);
OFFSET_ASSERT(cmpMenuListWork, altRotX, 980);
OFFSET_ASSERT(cmpMenuListWork, unk3d8, 984);
OFFSET_ASSERT(cmpMenuListWork, altRotY, 996);
OFFSET_ASSERT(cmpMenuListWork, unk3e8, 1000);
OFFSET_ASSERT(cmpMenuListWork, altRotZ, 1008);
OFFSET_ASSERT(cmpMenuListWork, unk3f4, 1012);
OFFSET_ASSERT(cmpMenuListWork, altRotMode, 1020);
OFFSET_ASSERT(cmpMenuListWork, unk400, 1024);
OFFSET_ASSERT(cmpMenuListWork, itemOffsetX, 1508);
OFFSET_ASSERT(cmpMenuListWork, unk5e8, 1512);
OFFSET_ASSERT(cmpMenuListWork, itemOffsetY, 1520);
OFFSET_ASSERT(cmpMenuListWork, unk5f4, 1524);
OFFSET_ASSERT(cmpMenuListWork, itemScaleX, 1532);
OFFSET_ASSERT(cmpMenuListWork, unk600, 1536);
OFFSET_ASSERT(cmpMenuListWork, itemScaleY, 1548);
OFFSET_ASSERT(cmpMenuListWork, unk610, 1552);
OFFSET_ASSERT(cmpMenuListWork, itemRot, 1560);
OFFSET_ASSERT(cmpMenuListWork, unk61c, 1564);
OFFSET_ASSERT(cmpMenuListWork, itemFlags, 1572);
OFFSET_ASSERT(cmpMenuListWork, unk628, 1576);
OFFSET_ASSERT(cmpMenuListWork, hdrOffsetX, 1600);
OFFSET_ASSERT(cmpMenuListWork, unk644, 1604);
OFFSET_ASSERT(cmpMenuListWork, hdrOffsetY, 1612);
OFFSET_ASSERT(cmpMenuListWork, unk650, 1616);
OFFSET_ASSERT(cmpMenuListWork, hdrScaleX, 1624);
OFFSET_ASSERT(cmpMenuListWork, unk65c, 1628);
OFFSET_ASSERT(cmpMenuListWork, hdrScaleY, 1640);
OFFSET_ASSERT(cmpMenuListWork, unk66c, 1644);
OFFSET_ASSERT(cmpMenuListWork, hdrRot, 1652);
OFFSET_ASSERT(cmpMenuListWork, unk678, 1656);
OFFSET_ASSERT(cmpMenuListWork, hdrFlags, 1664);
OFFSET_ASSERT(cmpMenuListWork, unk684, 1668);
OFFSET_ASSERT(cmpMenuListWork, footX, 1692);
OFFSET_ASSERT(cmpMenuListWork, unk6a0, 1696);
OFFSET_ASSERT(cmpMenuListWork, footY, 1704);
OFFSET_ASSERT(cmpMenuListWork, unk6ac, 1708);
OFFSET_ASSERT(cmpMenuListWork, footScaleX, 1716);
OFFSET_ASSERT(cmpMenuListWork, unk6b8, 1720);
OFFSET_ASSERT(cmpMenuListWork, footScaleY, 1732);
OFFSET_ASSERT(cmpMenuListWork, unk6c8, 1736);
OFFSET_ASSERT(cmpMenuListWork, footRot, 1744);
OFFSET_ASSERT(cmpMenuListWork, unk6d4, 1748);
OFFSET_ASSERT(cmpMenuListWork, footFlags, 1756);
OFFSET_ASSERT(cmpMenuListWork, unk6e0, 1760);
OFFSET_ASSERT(cmpMenuListWork, baseX, 1780);
OFFSET_ASSERT(cmpMenuListWork, baseY, 1784);
OFFSET_ASSERT(cmpMenuListWork, unk6fc, 1788);
OFFSET_ASSERT(cmpMenuListWork, listMode, 2400);
OFFSET_ASSERT(cmpMenuListWork, unk962, 2402);
OFFSET_ASSERT(cmpMenuListWork, isPending, 2404);
OFFSET_ASSERT(cmpMenuListWork, fadeTimer, 2408);
OFFSET_ASSERT(cmpMenuListWork, idList, 2412);
OFFSET_ASSERT(cmpMenuListWork, curVal, 2416);
OFFSET_ASSERT(cmpMenuListWork, unk974, 2420);
OFFSET_ASSERT(cmpMenuListWork, nextVal, 2424);
OFFSET_ASSERT(cmpMenuListWork, curAlpha, 2428);
OFFSET_ASSERT(cmpMenuListWork, unk980, 2432);
OFFSET_ASSERT(cmpMenuListWork, nextAlpha, 2436);
OFFSET_ASSERT(cmpMenuListWork, curScale, 2440);
OFFSET_ASSERT(cmpMenuListWork, unk98c, 2444);
OFFSET_ASSERT(cmpMenuListWork, nextScale, 2448);
OFFSET_ASSERT(cmpMenuListWork, color, 2452);
OFFSET_ASSERT(cmpMenuListWork, unk998, 2456);
OFFSET_ASSERT(cmpMenuListWork, nextColor, 2460);
OFFSET_ASSERT(cmpMenuListWork, idA, 2464);
OFFSET_ASSERT(cmpMenuListWork, posA, 2468);
OFFSET_ASSERT(cmpMenuListWork, unk9a8, 2472);
OFFSET_ASSERT(cmpMenuListWork, nextPosA, 2476);
OFFSET_ASSERT(cmpMenuListWork, posB, 2480);
OFFSET_ASSERT(cmpMenuListWork, unk9b4, 2484);
OFFSET_ASSERT(cmpMenuListWork, nextPosB, 2488);
OFFSET_ASSERT(cmpMenuListWork, posC, 2492);
OFFSET_ASSERT(cmpMenuListWork, unk9c0, 2496);
OFFSET_ASSERT(cmpMenuListWork, nextPosC, 2500);
OFFSET_ASSERT(cmpMenuListWork, idB, 2504);
OFFSET_ASSERT(cmpMenuListWork, unk9cc, 2508);
OFFSET_ASSERT(cmpMenuListWork, nextIdB, 2512);
OFFSET_ASSERT(cmpMenuListWork, idC, 2516);
OFFSET_ASSERT(cmpMenuListWork, posD, 2520);
OFFSET_ASSERT(cmpMenuListWork, unk9dc, 2524);
OFFSET_ASSERT(cmpMenuListWork, nextPosD, 2528);
OFFSET_ASSERT(cmpMenuListWork, posE, 2532);
OFFSET_ASSERT(cmpMenuListWork, unk9e8, 2536);
OFFSET_ASSERT(cmpMenuListWork, nextPosE, 2540);
OFFSET_ASSERT(cmpMenuListWork, posF, 2544);
OFFSET_ASSERT(cmpMenuListWork, unk9f4, 2548);
OFFSET_ASSERT(cmpMenuListWork, nextPosF, 2552);
OFFSET_ASSERT(cmpMenuListWork, idD, 2556);
OFFSET_ASSERT(cmpMenuListWork, unka00, 2560);
OFFSET_ASSERT(cmpMenuListWork, nextIdD, 2564);
OFFSET_ASSERT(cmpMenuListWork, idE, 2568);
OFFSET_ASSERT(cmpMenuListWork, posG, 2572);
OFFSET_ASSERT(cmpMenuListWork, unka10, 2576);
OFFSET_ASSERT(cmpMenuListWork, nextPosG, 2580);
OFFSET_ASSERT(cmpMenuListWork, posH, 2584);
OFFSET_ASSERT(cmpMenuListWork, unka1c, 2588);
OFFSET_ASSERT(cmpMenuListWork, nextPosH, 2592);
OFFSET_ASSERT(cmpMenuListWork, posI, 2596);
OFFSET_ASSERT(cmpMenuListWork, unka28, 2600);
OFFSET_ASSERT(cmpMenuListWork, nextPosI, 2604);
OFFSET_ASSERT(cmpMenuListWork, idF, 2608);
OFFSET_ASSERT(cmpMenuListWork, unka34, 2612);
OFFSET_ASSERT(cmpMenuListWork, nextIdF, 2616);
OFFSET_ASSERT(cmpMenuListWork, idG, 2620);
OFFSET_ASSERT(cmpMenuListWork, posJ, 2624);
OFFSET_ASSERT(cmpMenuListWork, unka44, 2628);
OFFSET_ASSERT(cmpMenuListWork, nextPosJ, 2632);
OFFSET_ASSERT(cmpMenuListWork, posK, 2636);
OFFSET_ASSERT(cmpMenuListWork, unka50, 2640);
OFFSET_ASSERT(cmpMenuListWork, nextPosK, 2644);
OFFSET_ASSERT(cmpMenuListWork, posL, 2648);
OFFSET_ASSERT(cmpMenuListWork, unka5c, 2652);
OFFSET_ASSERT(cmpMenuListWork, nextPosL, 2656);
OFFSET_ASSERT(cmpMenuListWork, idH, 2660);
OFFSET_ASSERT(cmpMenuListWork, unka68, 2664);
OFFSET_ASSERT(cmpMenuListWork, nextIdH, 2668);
OFFSET_ASSERT(cmpMenuListWork, idI, 2672);
OFFSET_ASSERT(cmpMenuListWork, posM, 2676);
OFFSET_ASSERT(cmpMenuListWork, unka78, 2680);
OFFSET_ASSERT(cmpMenuListWork, nextPosM, 2684);
OFFSET_ASSERT(cmpMenuListWork, posN, 2688);
OFFSET_ASSERT(cmpMenuListWork, unka84, 2692);
OFFSET_ASSERT(cmpMenuListWork, nextPosN, 2696);
OFFSET_ASSERT(cmpMenuListWork, posO, 2700);
OFFSET_ASSERT(cmpMenuListWork, unka90, 2704);
OFFSET_ASSERT(cmpMenuListWork, nextPosO, 2708);
OFFSET_ASSERT(cmpMenuListWork, idJ, 2712);
OFFSET_ASSERT(cmpMenuListWork, unka9c, 2716);
OFFSET_ASSERT(cmpMenuListWork, nextIdJ, 2720);
OFFSET_ASSERT(cmpMenuListWork, idK, 2724);
OFFSET_ASSERT(cmpMenuListWork, posP, 2728);
OFFSET_ASSERT(cmpMenuListWork, unkaac, 2732);
OFFSET_ASSERT(cmpMenuListWork, nextPosP, 2736);
OFFSET_ASSERT(cmpMenuListWork, posQ, 2740);
OFFSET_ASSERT(cmpMenuListWork, unkab8, 2744);
OFFSET_ASSERT(cmpMenuListWork, nextPosQ, 2748);
OFFSET_ASSERT(cmpMenuListWork, posR, 2752);
OFFSET_ASSERT(cmpMenuListWork, unkac4, 2756);
OFFSET_ASSERT(cmpMenuListWork, nextPosR, 2760);
OFFSET_ASSERT(cmpMenuListWork, idL, 2764);
OFFSET_ASSERT(cmpMenuListWork, unkad0, 2768);
OFFSET_ASSERT(cmpMenuListWork, nextIdL, 2772);
OFFSET_ASSERT(cmpMenuListWork, idM, 2776);
OFFSET_ASSERT(cmpMenuListWork, posS, 2780);
OFFSET_ASSERT(cmpMenuListWork, unkae0, 2784);
OFFSET_ASSERT(cmpMenuListWork, nextPosS, 2788);
OFFSET_ASSERT(cmpMenuListWork, posT, 2792);
OFFSET_ASSERT(cmpMenuListWork, unkaec, 2796);
OFFSET_ASSERT(cmpMenuListWork, nextPosT, 2800);
OFFSET_ASSERT(cmpMenuListWork, posU, 2804);
OFFSET_ASSERT(cmpMenuListWork, unkaf8, 2808);
OFFSET_ASSERT(cmpMenuListWork, nextPosU, 2812);
OFFSET_ASSERT(cmpMenuListWork, idN, 2816);
OFFSET_ASSERT(cmpMenuListWork, unkb04, 2820);
OFFSET_ASSERT(cmpMenuListWork, nextIdN, 2824);
OFFSET_ASSERT(cmpMenuListWork, idO, 2828);
OFFSET_ASSERT(cmpMenuListWork, blendA, 2832);
OFFSET_ASSERT(cmpMenuListWork, blendAFrom, 2836);
OFFSET_ASSERT(cmpMenuListWork, blendATo, 2840);
OFFSET_ASSERT(cmpMenuListWork, blendB, 2844);
OFFSET_ASSERT(cmpMenuListWork, blendBFrom, 2848);
OFFSET_ASSERT(cmpMenuListWork, blendBTo, 2852);
OFFSET_ASSERT(cmpMenuListWork, blendC, 2856);
OFFSET_ASSERT(cmpMenuListWork, blendCFrom, 2860);
OFFSET_ASSERT(cmpMenuListWork, blendCTo, 2864);
OFFSET_ASSERT(cmpMenuListWork, unkb34, 2868);
OFFSET_ASSERT(cmpMenuListWork, drawOffset, 2880);
OFFSET_ASSERT(cmpMenuListWork, drawScale, 2888);
OFFSET_ASSERT(cmpMenuListWork, particleId, 2892);
OFFSET_ASSERT(cmpMenuListWork, unkb50, 2896);
OFFSET_ASSERT(cmpMenuListWork, particleQuad, 3080);
OFFSET_ASSERT(cmpMenuListWork, unkca0, 3232);
OFFSET_ASSERT(cmpMenuListWork, pulseTime, 3268);
OFFSET_ASSERT(cmpMenuListWork, pulseDuration, 3272);
OFFSET_ASSERT(cmpMenuListWork, pulseScale, 3276);
OFFSET_ASSERT(cmpMenuListWork, posX, 3280);
OFFSET_ASSERT(cmpMenuListWork, posY, 3284);
OFFSET_ASSERT(cmpMenuListWork, prevScroll, 3288);
OFFSET_ASSERT(cmpMenuListWork, scroll, 3292);
OFFSET_ASSERT(cmpMenuListWork, unkce0, 3296);
OFFSET_ASSERT(cmpMenuListWork, entryIdx, 3540);
OFFSET_ASSERT(cmpMenuListWork, unkdd8, 3544);
OFFSET_ASSERT(cmpMenuListWork, showSub, 3744);
OFFSET_ASSERT(cmpMenuListWork, showDetail, 3748);
OFFSET_ASSERT(cmpMenuListWork, numRows, 3752);
OFFSET_ASSERT(cmpMenuListWork, unkeac, 3756);
OFFSET_ASSERT(cmpMenuListWork, rectIdx, 3796);
OFFSET_ASSERT(cmpMenuListWork, rectColorIds, 3798);
OFFSET_ASSERT(cmpMenuListWork, bustupX, 3808);
OFFSET_ASSERT(cmpMenuListWork, bustupY, 3812);
OFFSET_ASSERT(cmpMenuListWork, effX, 3816);
OFFSET_ASSERT(cmpMenuListWork, effY, 3820);
OFFSET_ASSERT(cmpMenuListWork, detailFlags, 3824);
OFFSET_ASSERT(cmpMenuListWork, unkef1, 3825);
OFFSET_ASSERT(cmpMenuListWork, bustupOffX, 3836);
OFFSET_ASSERT(cmpMenuListWork, bustupOffY, 3840);
OFFSET_ASSERT(cmpMenuListWork, subOffX, 3844);
OFFSET_ASSERT(cmpMenuListWork, subOffY, 3848);
OFFSET_ASSERT(cmpMenuListWork, rowX, 3852);
OFFSET_ASSERT(cmpMenuListWork, rowY, 3856);
OFFSET_ASSERT(cmpMenuListWork, quadX, 3860);
OFFSET_ASSERT(cmpMenuListWork, quadY, 3864);
OFFSET_ASSERT(cmpMenuListWork, drawW, 3868);
OFFSET_ASSERT(cmpMenuListWork, drawH, 3872);
OFFSET_ASSERT(cmpMenuListWork, alpha, 3876);
OFFSET_ASSERT(cmpMenuListWork, blendMode, 3877);
OFFSET_ASSERT(cmpMenuListWork, dispFlag, 3878);
OFFSET_ASSERT(cmpMenuListWork, unkf27, 3879);
OFFSET_ASSERT(cmpMenuListWork, drawRot, 3880);
OFFSET_ASSERT(cmpMenuListWork, unkf2c, 3884);
OFFSET_ASSERT(cmpMenuListWork, anchorX, 3896);
OFFSET_ASSERT(cmpMenuListWork, anchorY, 3900);
OFFSET_ASSERT(cmpMenuListWork, unkf40, 3904);
OFFSET_ASSERT(cmpMenuListWork, anchorMode, 3912);
OFFSET_ASSERT(cmpMenuListWork, unkf49, 3913);
OFFSET_ASSERT(cmpMenuListWork, listX, 4108);
OFFSET_ASSERT(cmpMenuListWork, listY, 4112);
OFFSET_ASSERT(cmpMenuListWork, unk1014, 4116);
OFFSET_ASSERT(cmpMenuListWork, cropL, 4516);
OFFSET_ASSERT(cmpMenuListWork, cropT, 4520);
OFFSET_ASSERT(cmpMenuListWork, cropR, 4524);
OFFSET_ASSERT(cmpMenuListWork, cropB, 4528);
OFFSET_ASSERT(cmpMenuListWork, listVertexUv, 4532);
OFFSET_ASSERT(cmpMenuListWork, quadParam, 4564);
OFFSET_ASSERT(cmpMenuListWork, unk11d8, 4568);
OFFSET_ASSERT(cmpMenuListWork, quadDX, 4752);
OFFSET_ASSERT(cmpMenuListWork, quadDY, 4756);
OFFSET_ASSERT(cmpMenuListWork, subX, 4760);
OFFSET_ASSERT(cmpMenuListWork, scaleX, 4764);
OFFSET_ASSERT(cmpMenuListWork, subY, 4768);
OFFSET_ASSERT(cmpMenuListWork, unk12a4, 4772);
OFFSET_ASSERT(cmpMenuListWork, adjX, 4784);
OFFSET_ASSERT(cmpMenuListWork, adjY, 4788);
OFFSET_ASSERT(cmpMenuListWork, unk12b8, 4792);
OFFSET_ASSERT(cmpMenuListWork, lblX, 4820);
OFFSET_ASSERT(cmpMenuListWork, unk12d8, 4824);
OFFSET_ASSERT(cmpMenuListWork, lblY, 4836);
OFFSET_ASSERT(cmpMenuListWork, unk12e8, 4840);
OFFSET_ASSERT(cmpMenuListWork, selFlags, 5024);
OFFSET_ASSERT(cmpMenuListWork, hideFlags, 5928);
OFFSET_ASSERT(cmpMenuListWork, unk1729, 5929);
OFFSET_ASSERT(cmpMenuListWork, pSprite, 7376);
OFFSET_ASSERT(cmpMenuListWork, pDetailList, 7384);

/// Size 0x1CE0.
typedef struct cmpPersonaMouseInput_tag
{
    u8 unk0[640]; ///< 0x0
    s16 slot[5]; ///< 0x280
    s16 prevSlot[5]; ///< 0x28A
    u8 unk294[1740]; ///< 0x294
    s16 count; ///< 0x960
    s16 slotGrid[2487]; ///< 0x962
    s64 pTask; ///< 0x1CD0
    s64 pTaskSub; ///< 0x1CD8
} cmpPersonaMouseInput;
SIZE_ASSERT(cmpPersonaMouseInput, 7392);
OFFSET_ASSERT(cmpPersonaMouseInput, unk0, 0);
OFFSET_ASSERT(cmpPersonaMouseInput, slot, 640);
OFFSET_ASSERT(cmpPersonaMouseInput, prevSlot, 650);
OFFSET_ASSERT(cmpPersonaMouseInput, unk294, 660);
OFFSET_ASSERT(cmpPersonaMouseInput, count, 2400);
OFFSET_ASSERT(cmpPersonaMouseInput, slotGrid, 2402);
OFFSET_ASSERT(cmpPersonaMouseInput, pTask, 7376);
OFFSET_ASSERT(cmpPersonaMouseInput, pTaskSub, 7384);

/// Size 0x20.
typedef struct cmpQuestTabEntry_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[8]; ///< 0x8
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    u8 unk18[8]; ///< 0x18
} cmpQuestTabEntry;
SIZE_ASSERT(cmpQuestTabEntry, 32);
OFFSET_ASSERT(cmpQuestTabEntry, unk0, 0);
OFFSET_ASSERT(cmpQuestTabEntry, unk4, 4);
OFFSET_ASSERT(cmpQuestTabEntry, unk8, 8);
OFFSET_ASSERT(cmpQuestTabEntry, unk10, 16);
OFFSET_ASSERT(cmpQuestTabEntry, unk14, 20);
OFFSET_ASSERT(cmpQuestTabEntry, unk18, 24);

/// Size 0x284.
typedef struct PACKED cmpRootPage_tag
{
    u8 unk0[12]; ///< 0x0
    s32 pageState; ///< 0xC
    u8 flags; ///< 0x10
    u8 unk11[7]; ///< 0x11
    u8 kind; ///< 0x18
    u8 unk19[3]; ///< 0x19
    f32 animTime; ///< 0x1C
    u8 unk20[20]; ///< 0x20
    f32 animPosY; ///< 0x34
    u8 unk38[44]; ///< 0x38
    f32 pageRef; ///< 0x64
    u8 unk68[16]; ///< 0x68
    _cmpSeqBase_t animSeq; ///< 0x78
    u8 unk98[32]; ///< 0x98
    u8 dispFlags; ///< 0xB8
    u8 unkb9[31]; ///< 0xB9
    _cmpSeqBase_t stateSeq; ///< 0xD8
    u8 unkf8[64]; ///< 0xF8
    cmpSeqBaseWork seqWork; ///< 0x138
    u8 unk140[84]; ///< 0x140
    f32 posX; ///< 0x194
    u8 unk198[8]; ///< 0x198
    f32 posY; ///< 0x1A0
    u8 unk1a4[8]; ///< 0x1A4
    f32 posZ; ///< 0x1AC
    u8 unk1b0[12]; ///< 0x1B0
    f32 targetX; ///< 0x1BC
    cmpStateBaseWork stateWork; ///< 0x1C0
    f32 animMode; ///< 0x1C8
    u8 unk1cc[8]; ///< 0x1CC
    s32 cellIdx; ///< 0x1D4
    u8 unk1d8[20]; ///< 0x1D8
    f32 dispOfsX; ///< 0x1EC
    f32 dispOfsY; ///< 0x1F0
    u8 unk1f4[28]; ///< 0x1F4
    s32 subState; ///< 0x210
    u8 unk214[56]; ///< 0x214
    f32 scrollOfsX; ///< 0x24C
    cmpStateBaseWork stateWork2; ///< 0x250
    f32 animType; ///< 0x258
    u8 pageFlags; ///< 0x25C
    u8 unk25d[19]; ///< 0x25D
    f32 scrollOfsY; ///< 0x270
    f32 timeOfsY; ///< 0x274
    u8 unk278[8]; ///< 0x278
    s16 offsetX; ///< 0x280
    s16 offsetY; ///< 0x282
} cmpRootPage;
SIZE_ASSERT(cmpRootPage, 644);
OFFSET_ASSERT(cmpRootPage, unk0, 0);
OFFSET_ASSERT(cmpRootPage, pageState, 12);
OFFSET_ASSERT(cmpRootPage, flags, 16);
OFFSET_ASSERT(cmpRootPage, unk11, 17);
OFFSET_ASSERT(cmpRootPage, kind, 24);
OFFSET_ASSERT(cmpRootPage, unk19, 25);
OFFSET_ASSERT(cmpRootPage, animTime, 28);
OFFSET_ASSERT(cmpRootPage, unk20, 32);
OFFSET_ASSERT(cmpRootPage, animPosY, 52);
OFFSET_ASSERT(cmpRootPage, unk38, 56);
OFFSET_ASSERT(cmpRootPage, pageRef, 100);
OFFSET_ASSERT(cmpRootPage, unk68, 104);
OFFSET_ASSERT(cmpRootPage, animSeq, 120);
OFFSET_ASSERT(cmpRootPage, unk98, 152);
OFFSET_ASSERT(cmpRootPage, dispFlags, 184);
OFFSET_ASSERT(cmpRootPage, unkb9, 185);
OFFSET_ASSERT(cmpRootPage, stateSeq, 216);
OFFSET_ASSERT(cmpRootPage, unkf8, 248);
OFFSET_ASSERT(cmpRootPage, seqWork, 312);
OFFSET_ASSERT(cmpRootPage, unk140, 320);
OFFSET_ASSERT(cmpRootPage, posX, 404);
OFFSET_ASSERT(cmpRootPage, unk198, 408);
OFFSET_ASSERT(cmpRootPage, posY, 416);
OFFSET_ASSERT(cmpRootPage, unk1a4, 420);
OFFSET_ASSERT(cmpRootPage, posZ, 428);
OFFSET_ASSERT(cmpRootPage, unk1b0, 432);
OFFSET_ASSERT(cmpRootPage, targetX, 444);
OFFSET_ASSERT(cmpRootPage, stateWork, 448);
OFFSET_ASSERT(cmpRootPage, animMode, 456);
OFFSET_ASSERT(cmpRootPage, unk1cc, 460);
OFFSET_ASSERT(cmpRootPage, cellIdx, 468);
OFFSET_ASSERT(cmpRootPage, unk1d8, 472);
OFFSET_ASSERT(cmpRootPage, dispOfsX, 492);
OFFSET_ASSERT(cmpRootPage, dispOfsY, 496);
OFFSET_ASSERT(cmpRootPage, unk1f4, 500);
OFFSET_ASSERT(cmpRootPage, subState, 528);
OFFSET_ASSERT(cmpRootPage, unk214, 532);
OFFSET_ASSERT(cmpRootPage, scrollOfsX, 588);
OFFSET_ASSERT(cmpRootPage, stateWork2, 592);
OFFSET_ASSERT(cmpRootPage, animType, 600);
OFFSET_ASSERT(cmpRootPage, pageFlags, 604);
OFFSET_ASSERT(cmpRootPage, unk25d, 605);
OFFSET_ASSERT(cmpRootPage, scrollOfsY, 624);
OFFSET_ASSERT(cmpRootPage, timeOfsY, 628);
OFFSET_ASSERT(cmpRootPage, unk278, 632);
OFFSET_ASSERT(cmpRootPage, offsetX, 640);
OFFSET_ASSERT(cmpRootPage, offsetY, 642);

/// Size 0x40.
typedef struct cmpScrollBoxState_tag
{
    f32 scrollPos; ///< 0x0
    f32 scrollX; ///< 0x4
    f32 scrollY; ///< 0x8
    f32 scrollW; ///< 0xC
    f32 scrollH; ///< 0x10
    f32 thumbX; ///< 0x14
    f32 thumbY; ///< 0x18
    f32 thumbW; ///< 0x1C
    f32 cornerAX; ///< 0x20
    f32 cornerAY; ///< 0x24
    f32 cornerBX; ///< 0x28
    f32 cornerBY; ///< 0x2C
    f32 cornerCX; ///< 0x30
    f32 cornerCY; ///< 0x34
    f32 cornerDX; ///< 0x38
    f32 cornerDY; ///< 0x3C
} cmpScrollBoxState;
SIZE_ASSERT(cmpScrollBoxState, 64);
OFFSET_ASSERT(cmpScrollBoxState, scrollPos, 0);
OFFSET_ASSERT(cmpScrollBoxState, scrollX, 4);
OFFSET_ASSERT(cmpScrollBoxState, scrollY, 8);
OFFSET_ASSERT(cmpScrollBoxState, scrollW, 12);
OFFSET_ASSERT(cmpScrollBoxState, scrollH, 16);
OFFSET_ASSERT(cmpScrollBoxState, thumbX, 20);
OFFSET_ASSERT(cmpScrollBoxState, thumbY, 24);
OFFSET_ASSERT(cmpScrollBoxState, thumbW, 28);
OFFSET_ASSERT(cmpScrollBoxState, cornerAX, 32);
OFFSET_ASSERT(cmpScrollBoxState, cornerAY, 36);
OFFSET_ASSERT(cmpScrollBoxState, cornerBX, 40);
OFFSET_ASSERT(cmpScrollBoxState, cornerBY, 44);
OFFSET_ASSERT(cmpScrollBoxState, cornerCX, 48);
OFFSET_ASSERT(cmpScrollBoxState, cornerCY, 52);
OFFSET_ASSERT(cmpScrollBoxState, cornerDX, 56);
OFFSET_ASSERT(cmpScrollBoxState, cornerDY, 60);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMiscGetRetained(cmpDrawMenu *pMenu, cmpDrawLbrbSwitch **ppOut);
s64 cmpMiscReleaseRefs(cmpDrawMenu *a0);
void cmpScrollBoxSyncPrev(cmpScrollBoxState *pState);
u32 *cmpCommuMenuInit(void *a0, cmpCommuMenuTaskWork *a1);
gfdTask *cmpCardTaskStart(gfdTask *a1, u32 a2, u32 a3);
void cmpListEffectInit(cmpListEffectWork *a0);
s64 cmpCommuMenuSetState(void *a0, void *a1);
void cmpQuakeUpdate(void *item);
s32 cmpMiscTryAcquireFlag(cmpCalendarFlagWork *pWork);
void cmpSkillMenuUpdate(cmpRootPage *a0);
bool cmpPersonaMouseWorkDrawList(cmpRootPage *pPage);
void cmpMenuListDraw(cmpMenuListWork *a0);
#ifdef __cplusplus
void cmpPersonaListDraw(cmpPersonaMouseWork *a1);
#else
void cmpPersonaListDraw(void *a1);
#endif
s32 cmpMiscSetSlotValue(cmpPersonaMouseInput *pInput, s32 slot, s32 value);
f64 cmpMiscRandomizeSlots(cmpCommuMenuWork *pWork, s64 a1, s64 a3, s64 rangeMin, s64 rangeMax);
void cmpMiscResetState(cmpCommuMenuWork *a0);
extern cmpItemSprLayoutEntry cmpLayoutTable HIDDEN;
extern u32 CMP_CARD_ANIM_TABLE[64] HIDDEN;
extern s16 cmpPageOffsetTable[6] HIDDEN;
extern u8 cmpPageFlags[2] HIDDEN;
extern cmpBGLayoutEntry cmpPageLayoutData HIDDEN;
extern u32 cmpPersonaListColorsA[7] HIDDEN;
extern u32 cmpPersonaListColorsB[17] HIDDEN;
extern cmpQuestTabEntry cmpQuestTabEntryA HIDDEN;
extern cmpQuestTabEntry cmpQuestTabEntryB HIDDEN;
extern cmpQuestTabEntry cmpQuestTabEntryC HIDDEN;
extern cmpQuestTabEntry cmpQuestTabEntryD HIDDEN;
extern f32 cmpQuestFloatTableA[8] HIDDEN;
extern f32 cmpQuestFloatTableB[8] HIDDEN;
extern f32 cmpQuestFloatTableC[616] HIDDEN;
#ifdef __cplusplus
}
#endif
