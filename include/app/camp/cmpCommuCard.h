#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpMiscMenu.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0x18.
typedef struct cmpBrokenCardPathLinks_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} cmpBrokenCardPathLinks;
SIZE_ASSERT(cmpBrokenCardPathLinks, 24);
OFFSET_ASSERT(cmpBrokenCardPathLinks, unk0, 0);
OFFSET_ASSERT(cmpBrokenCardPathLinks, unk8, 8);
OFFSET_ASSERT(cmpBrokenCardPathLinks, unk10, 16);

/// Size 0x28.
typedef struct cmpBrokenCardPath_tag
{
    s64 startPos; ///< 0x0
    s64 endPos; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} cmpBrokenCardPath;
SIZE_ASSERT(cmpBrokenCardPath, 40);
OFFSET_ASSERT(cmpBrokenCardPath, startPos, 0);
OFFSET_ASSERT(cmpBrokenCardPath, endPos, 8);
OFFSET_ASSERT(cmpBrokenCardPath, unk10, 16);
OFFSET_ASSERT(cmpBrokenCardPath, unk18, 24);
OFFSET_ASSERT(cmpBrokenCardPath, unk20, 32);

/// Size 0x208.
typedef struct cmpCardAnimWork_tag
{
    u8 unk0[296]; ///< 0x0
    u8 isActive; ///< 0x128
    u8 unk129[1]; ///< 0x129
    s16 animIdx; ///< 0x12A
    s16 shuffleOrder[3]; ///< 0x12C
    s16 shuffleNum; ///< 0x132
    u8 pad_134[4]; ///< 0x134
    s64 posX; ///< 0x138
    f32 animSpeed; ///< 0x140
    s32 startX; ///< 0x144
    s32 startY; ///< 0x148
    s32 startZ; ///< 0x14C
    s32 startW; ///< 0x150
    s32 endX; ///< 0x154
    s32 endY; ///< 0x158
    s32 endZ; ///< 0x15C
    s32 curX; ///< 0x160
    s32 curY; ///< 0x164
    s32 curZ; ///< 0x168
    s32 curW; ///< 0x16C
    s32 targetX; ///< 0x170
    s32 targetY; ///< 0x174
    s32 targetZ; ///< 0x178
    s32 targetW; ///< 0x17C
    s32 animX; ///< 0x180
    s32 animY; ///< 0x184
    s32 animZ; ///< 0x188
    s32 animScale; ///< 0x18C
    s32 animRot; ///< 0x190
    s32 animAlpha; ///< 0x194
    s32 animDelay; ///< 0x198
    s32 animDur; ///< 0x19C
    s32 frameX; ///< 0x1A0
    s32 frameY; ///< 0x1A4
    s32 frameZ; ///< 0x1A8
    s32 frameW; ///< 0x1AC
    s32 frameU; ///< 0x1B0
    s32 frameV; ///< 0x1B4
    s32 frameT; ///< 0x1B8
    s32 frameCount; ///< 0x1BC
    s32 subX; ///< 0x1C0
    s32 subY; ///< 0x1C4
    s32 subZ; ///< 0x1C8
    s32 subW; ///< 0x1CC
    s32 subU; ///< 0x1D0
    s32 subV; ///< 0x1D4
    s32 subT; ///< 0x1D8
    s32 subCount; ///< 0x1DC
    s32 animFadeIn; ///< 0x1E0
    s32 animFadeOut; ///< 0x1E4
    s32 animHold; ///< 0x1E8
    s32 animEase; ///< 0x1EC
    s32 animLoop; ///< 0x1F0
    s32 animSnd; ///< 0x1F4
    s32 animEffect; ///< 0x1F8
    s32 animFlags; ///< 0x1FC
    s32 unk1fc; ///< 0x200
    u8 pad_204[4]; ///< 0x204
} cmpCardAnimWork;
SIZE_ASSERT(cmpCardAnimWork, 520);
OFFSET_ASSERT(cmpCardAnimWork, unk0, 0);
OFFSET_ASSERT(cmpCardAnimWork, isActive, 296);
OFFSET_ASSERT(cmpCardAnimWork, unk129, 297);
OFFSET_ASSERT(cmpCardAnimWork, animIdx, 298);
OFFSET_ASSERT(cmpCardAnimWork, shuffleOrder, 300);
OFFSET_ASSERT(cmpCardAnimWork, shuffleNum, 306);
OFFSET_ASSERT(cmpCardAnimWork, posX, 312);
OFFSET_ASSERT(cmpCardAnimWork, animSpeed, 320);
OFFSET_ASSERT(cmpCardAnimWork, startX, 324);
OFFSET_ASSERT(cmpCardAnimWork, startY, 328);
OFFSET_ASSERT(cmpCardAnimWork, startZ, 332);
OFFSET_ASSERT(cmpCardAnimWork, startW, 336);
OFFSET_ASSERT(cmpCardAnimWork, endX, 340);
OFFSET_ASSERT(cmpCardAnimWork, endY, 344);
OFFSET_ASSERT(cmpCardAnimWork, endZ, 348);
OFFSET_ASSERT(cmpCardAnimWork, curX, 352);
OFFSET_ASSERT(cmpCardAnimWork, curY, 356);
OFFSET_ASSERT(cmpCardAnimWork, curZ, 360);
OFFSET_ASSERT(cmpCardAnimWork, curW, 364);
OFFSET_ASSERT(cmpCardAnimWork, targetX, 368);
OFFSET_ASSERT(cmpCardAnimWork, targetY, 372);
OFFSET_ASSERT(cmpCardAnimWork, targetZ, 376);
OFFSET_ASSERT(cmpCardAnimWork, targetW, 380);
OFFSET_ASSERT(cmpCardAnimWork, animX, 384);
OFFSET_ASSERT(cmpCardAnimWork, animY, 388);
OFFSET_ASSERT(cmpCardAnimWork, animZ, 392);
OFFSET_ASSERT(cmpCardAnimWork, animScale, 396);
OFFSET_ASSERT(cmpCardAnimWork, animRot, 400);
OFFSET_ASSERT(cmpCardAnimWork, animAlpha, 404);
OFFSET_ASSERT(cmpCardAnimWork, animDelay, 408);
OFFSET_ASSERT(cmpCardAnimWork, animDur, 412);
OFFSET_ASSERT(cmpCardAnimWork, frameX, 416);
OFFSET_ASSERT(cmpCardAnimWork, frameY, 420);
OFFSET_ASSERT(cmpCardAnimWork, frameZ, 424);
OFFSET_ASSERT(cmpCardAnimWork, frameW, 428);
OFFSET_ASSERT(cmpCardAnimWork, frameU, 432);
OFFSET_ASSERT(cmpCardAnimWork, frameV, 436);
OFFSET_ASSERT(cmpCardAnimWork, frameT, 440);
OFFSET_ASSERT(cmpCardAnimWork, frameCount, 444);
OFFSET_ASSERT(cmpCardAnimWork, subX, 448);
OFFSET_ASSERT(cmpCardAnimWork, subY, 452);
OFFSET_ASSERT(cmpCardAnimWork, subZ, 456);
OFFSET_ASSERT(cmpCardAnimWork, subW, 460);
OFFSET_ASSERT(cmpCardAnimWork, subU, 464);
OFFSET_ASSERT(cmpCardAnimWork, subV, 468);
OFFSET_ASSERT(cmpCardAnimWork, subT, 472);
OFFSET_ASSERT(cmpCardAnimWork, subCount, 476);
OFFSET_ASSERT(cmpCardAnimWork, animFadeIn, 480);
OFFSET_ASSERT(cmpCardAnimWork, animFadeOut, 484);
OFFSET_ASSERT(cmpCardAnimWork, animHold, 488);
OFFSET_ASSERT(cmpCardAnimWork, animEase, 492);
OFFSET_ASSERT(cmpCardAnimWork, animLoop, 496);
OFFSET_ASSERT(cmpCardAnimWork, animSnd, 500);
OFFSET_ASSERT(cmpCardAnimWork, animEffect, 504);
OFFSET_ASSERT(cmpCardAnimWork, animFlags, 508);
OFFSET_ASSERT(cmpCardAnimWork, unk1fc, 512);

/// Size 0x290.
typedef struct cmpCardMenuWork_tag
{
    u8 unk0[400]; ///< 0x0
    _cmpStateBase_t state; ///< 0x190
    u8 unk1a8[218]; ///< 0x1A8
    s16 curIdx; ///< 0x282
    u8 unk284[8]; ///< 0x284
    s16 maxIdx; ///< 0x28C
    u8 unk28e[2]; ///< 0x28E
} cmpCardMenuWork;
SIZE_ASSERT(cmpCardMenuWork, 656);
OFFSET_ASSERT(cmpCardMenuWork, unk0, 0);
OFFSET_ASSERT(cmpCardMenuWork, state, 400);
OFFSET_ASSERT(cmpCardMenuWork, unk1a8, 424);
OFFSET_ASSERT(cmpCardMenuWork, curIdx, 642);
OFFSET_ASSERT(cmpCardMenuWork, unk284, 644);
OFFSET_ASSERT(cmpCardMenuWork, maxIdx, 652);
OFFSET_ASSERT(cmpCardMenuWork, unk28e, 654);

/// Size 0x60.
typedef struct cmpCommuBustupState_tag
{
    cmpListObjectAllocator *pListAllocator; ///< 0x0
    s64 unk10; ///< 0x8
    s64 unk18; ///< 0x10
    s64 unk20; ///< 0x18
    s64 unk28; ///< 0x20
    s64 unk30; ///< 0x28
    s64 unk38; ///< 0x30
    s64 unk40; ///< 0x38
    s64 unk48; ///< 0x40
    s64 unk50; ///< 0x48
    s64 unk58; ///< 0x50
    s32 unk60; ///< 0x58
    u8 unk64[4]; ///< 0x5C
} cmpCommuBustupState;
SIZE_ASSERT(cmpCommuBustupState, 96);
OFFSET_ASSERT(cmpCommuBustupState, pListAllocator, 0);
OFFSET_ASSERT(cmpCommuBustupState, unk10, 8);
OFFSET_ASSERT(cmpCommuBustupState, unk18, 16);
OFFSET_ASSERT(cmpCommuBustupState, unk20, 24);
OFFSET_ASSERT(cmpCommuBustupState, unk28, 32);
OFFSET_ASSERT(cmpCommuBustupState, unk30, 40);
OFFSET_ASSERT(cmpCommuBustupState, unk38, 48);
OFFSET_ASSERT(cmpCommuBustupState, unk40, 56);
OFFSET_ASSERT(cmpCommuBustupState, unk48, 64);
OFFSET_ASSERT(cmpCommuBustupState, unk50, 72);
OFFSET_ASSERT(cmpCommuBustupState, unk58, 80);
OFFSET_ASSERT(cmpCommuBustupState, unk60, 88);
OFFSET_ASSERT(cmpCommuBustupState, unk64, 92);

#ifdef __cplusplus
/// Size 0x68.
class cmpCommuBustupObject_tag
{
public:
    cmpCommuBustupState fields; ///< 0x8

    virtual ~cmpCommuBustupObject_tag();
};
SIZE_ASSERT(cmpCommuBustupObject, 104);
OFFSET_ASSERT(cmpCommuBustupObject, fields, 8);
#endif

/// Size 0xA7E8.
typedef struct cmpCommuCardEffectWork_tag
{
    u8 unk0[640]; ///< 0x0
    s16 slot; ///< 0x280
    s16 subSlot; ///< 0x282
    u8 unk284[6]; ///< 0x284
    s16 scrollSpd; ///< 0x28A
    u8 unk28c[2240]; ///< 0x28C
    cmpParticleParam particleParam; ///< 0xB4C
    u8 unkc08[188]; ///< 0xC08
    s32 frame; ///< 0xCC4
    f32 posX; ///< 0xCC8
    f32 posY; ///< 0xCCC
    f32 scale; ///< 0xCD0
    f32 speed; ///< 0xCD4
    f32 timer; ///< 0xCD8
    s32 fadeSpd; ///< 0xCDC
    u8 unkce0[1748]; ///< 0xCE0
    cmpScrollBoxState scrollBox; ///< 0x13B4
    u8 unk13f4[188]; ///< 0x13F4
    s16 stateFlags; ///< 0x14B0
    u8 unk14b2[2]; ///< 0x14B2
    f32 field_14b4; ///< 0x14B4
    f32 field_14b8; ///< 0x14B8
    s32 lifeTime; ///< 0x14BC
    s64 pTarget; ///< 0x14C0
    u8 targetIdx; ///< 0x14C8
    u8 unk14c9[3]; ///< 0x14C9
    f32 field_14cc; ///< 0x14CC
    f32 field_14d0; ///< 0x14D0
    s32 phase; ///< 0x14D4
    u8 isLoop; ///< 0x14D8
    u8 unk14d9[3]; ///< 0x14D9
    f32 offsetY; ///< 0x14DC
    f32 field_14e0; ///< 0x14E0
    f32 offsetX; ///< 0x14E4
    f32 field_14e8; ///< 0x14E8
    s32 fadeRate; ///< 0x14EC
    u8 isHidden; ///< 0x14F0
    u8 unk14f1[3]; ///< 0x14F1
    f32 endX; ///< 0x14F4
    f32 field_14f8; ///< 0x14F8
    f32 endY; ///< 0x14FC
    f32 field_1500; ///< 0x1500
    s32 dimRate; ///< 0x1504
    u8 unk1508[37016]; ///< 0x1508
    s64 unka5a0; ///< 0xA5A0
    u8 unka5a8[184]; ///< 0xA5A8
    s64 unka660; ///< 0xA660
    u8 unka668[120]; ///< 0xA668
    s64 unka6e0; ///< 0xA6E0
    u8 unka6e8[56]; ///< 0xA6E8
    s64 unka720; ///< 0xA720
    u8 unka728[120]; ///< 0xA728
    s64 unka7a0; ///< 0xA7A0
    u8 unka7a8[56]; ///< 0xA7A8
    s64 unka7e0; ///< 0xA7E0
} cmpCommuCardEffectWork;
SIZE_ASSERT(cmpCommuCardEffectWork, 42984);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk0, 0);
OFFSET_ASSERT(cmpCommuCardEffectWork, slot, 640);
OFFSET_ASSERT(cmpCommuCardEffectWork, subSlot, 642);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk284, 644);
OFFSET_ASSERT(cmpCommuCardEffectWork, scrollSpd, 650);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk28c, 652);
OFFSET_ASSERT(cmpCommuCardEffectWork, particleParam, 2892);
OFFSET_ASSERT(cmpCommuCardEffectWork, unkc08, 3080);
OFFSET_ASSERT(cmpCommuCardEffectWork, frame, 3268);
OFFSET_ASSERT(cmpCommuCardEffectWork, posX, 3272);
OFFSET_ASSERT(cmpCommuCardEffectWork, posY, 3276);
OFFSET_ASSERT(cmpCommuCardEffectWork, scale, 3280);
OFFSET_ASSERT(cmpCommuCardEffectWork, speed, 3284);
OFFSET_ASSERT(cmpCommuCardEffectWork, timer, 3288);
OFFSET_ASSERT(cmpCommuCardEffectWork, fadeSpd, 3292);
OFFSET_ASSERT(cmpCommuCardEffectWork, unkce0, 3296);
OFFSET_ASSERT(cmpCommuCardEffectWork, scrollBox, 5044);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk13f4, 5108);
OFFSET_ASSERT(cmpCommuCardEffectWork, stateFlags, 5296);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk14b2, 5298);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14b4, 5300);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14b8, 5304);
OFFSET_ASSERT(cmpCommuCardEffectWork, lifeTime, 5308);
OFFSET_ASSERT(cmpCommuCardEffectWork, pTarget, 5312);
OFFSET_ASSERT(cmpCommuCardEffectWork, targetIdx, 5320);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk14c9, 5321);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14cc, 5324);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14d0, 5328);
OFFSET_ASSERT(cmpCommuCardEffectWork, phase, 5332);
OFFSET_ASSERT(cmpCommuCardEffectWork, isLoop, 5336);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk14d9, 5337);
OFFSET_ASSERT(cmpCommuCardEffectWork, offsetY, 5340);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14e0, 5344);
OFFSET_ASSERT(cmpCommuCardEffectWork, offsetX, 5348);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14e8, 5352);
OFFSET_ASSERT(cmpCommuCardEffectWork, fadeRate, 5356);
OFFSET_ASSERT(cmpCommuCardEffectWork, isHidden, 5360);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk14f1, 5361);
OFFSET_ASSERT(cmpCommuCardEffectWork, endX, 5364);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_14f8, 5368);
OFFSET_ASSERT(cmpCommuCardEffectWork, endY, 5372);
OFFSET_ASSERT(cmpCommuCardEffectWork, field_1500, 5376);
OFFSET_ASSERT(cmpCommuCardEffectWork, dimRate, 5380);
OFFSET_ASSERT(cmpCommuCardEffectWork, unk1508, 5384);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka5a0, 42400);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka5a8, 42408);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka660, 42592);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka668, 42600);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka6e0, 42720);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka6e8, 42728);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka720, 42784);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka728, 42792);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka7a0, 42912);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka7a8, 42920);
OFFSET_ASSERT(cmpCommuCardEffectWork, unka7e0, 42976);

/// Size 0xCE0.
typedef struct cmpCommuCursorEffectWork_tag
{
    u8 unk0[640]; ///< 0x0
    s16 slot; ///< 0x280
    u8 unk282[8]; ///< 0x282
    s16 scrollSpd; ///< 0x28A
    u8 unk28c[2240]; ///< 0x28C
    cmpParticleParam particleParam; ///< 0xB4C
    u8 unkc08[188]; ///< 0xC08
    s32 frame; ///< 0xCC4
    f32 posX; ///< 0xCC8
    f32 posY; ///< 0xCCC
    f32 scale; ///< 0xCD0
    f32 speed; ///< 0xCD4
    f32 timer; ///< 0xCD8
    f32 fadeSpd; ///< 0xCDC
} cmpCommuCursorEffectWork;
SIZE_ASSERT(cmpCommuCursorEffectWork, 3296);
OFFSET_ASSERT(cmpCommuCursorEffectWork, unk0, 0);
OFFSET_ASSERT(cmpCommuCursorEffectWork, slot, 640);
OFFSET_ASSERT(cmpCommuCursorEffectWork, unk282, 642);
OFFSET_ASSERT(cmpCommuCursorEffectWork, scrollSpd, 650);
OFFSET_ASSERT(cmpCommuCursorEffectWork, unk28c, 652);
OFFSET_ASSERT(cmpCommuCursorEffectWork, particleParam, 2892);
OFFSET_ASSERT(cmpCommuCursorEffectWork, unkc08, 3080);
OFFSET_ASSERT(cmpCommuCursorEffectWork, frame, 3268);
OFFSET_ASSERT(cmpCommuCursorEffectWork, posX, 3272);
OFFSET_ASSERT(cmpCommuCursorEffectWork, posY, 3276);
OFFSET_ASSERT(cmpCommuCursorEffectWork, scale, 3280);
OFFSET_ASSERT(cmpCommuCursorEffectWork, speed, 3284);
OFFSET_ASSERT(cmpCommuCursorEffectWork, timer, 3288);
OFFSET_ASSERT(cmpCommuCursorEffectWork, fadeSpd, 3292);

/// Size 0x1E68.
typedef struct cmpCommuMenuState_tag
{
    u8 unk0[12]; ///< 0x0
    u8 pad_c[4]; ///< 0xC
    s64 scrollPos; ///< 0x10
    s32 scrollStartX; ///< 0x18
    s32 scrollStartY; ///< 0x1C
    s32 scrollTimer; ///< 0x20
    s32 scrollDelay; ///< 0x24
    s32 unk24; ///< 0x28
    s32 flags; ///< 0x2C
    s16 selIndex; ///< 0x30
    u8 unk2e[2]; ///< 0x32
    s32 menuId; ///< 0x34
    f32 layoutX; ///< 0x38
    f32 offsetX; ///< 0x3C
    s64 spacingX; ///< 0x40
    s64 spacingY; ///< 0x48
    s64 lockFlags; ///< 0x50
    s16 subIndex; ///< 0x58
    u8 unk56[2]; ///< 0x5A
    s32 subId; ///< 0x5C
    f32 subPosX; ///< 0x60
    f32 subPosY; ///< 0x64
    s64 subSizeX; ///< 0x68
    s64 subSizeY; ///< 0x70
    s64 subFlags; ///< 0x78
    s16 subAlpha; ///< 0x80
    u8 unk7e[2]; ///< 0x82
    s32 fadeTime; ///< 0x84
    f32 fadeEnd; ///< 0x88
    f32 fadeOffset; ///< 0x8C
    s64 fadeCount; ///< 0x90
    s32 shakeX; ///< 0x98
    s32 shakeY; ///< 0x9C
    s32 unk9c; ///< 0xA0
    s32 unka0; ///< 0xA4
    u8 unka4[12]; ///< 0xA8
    u8 pad_b4[4]; ///< 0xB4
    s64 subWork; ///< 0xB8
    u8 unkb8[204]; ///< 0xC0
    s32 curSel; ///< 0x18C
    u8 unk190_[4]; ///< 0x190
    s32 unk18c; ///< 0x194
    _cmpSeqBase_t seq0; ///< 0x198
    _cmpSeqBase_t seq1; ///< 0x1B8
    _cmpSeqBase_t seq2; ///< 0x1D8
    _cmpSeqBase_t seq3; ///< 0x1F8
    _cmpSeqBase_t seq4; ///< 0x218
    _cmpSeqBase_t seq5; ///< 0x238
    _cmpSeqBase_t seq6; ///< 0x258
    _cmpSeqBase_t seq7; ///< 0x278
    _cmpSeqBase_t seq8; ///< 0x298
    u8 unk2b8[32]; ///< 0x2B8
    _cmpSeqBase_t seq9; ///< 0x2D8
    u8 unk2f8[120]; ///< 0x2F8
    _cmpStateBase_t stateBaseA; ///< 0x370
    u8 unk388[96]; ///< 0x388
    _cmpStateBase_t stateBaseB; ///< 0x3E8
    s16 entryIdx; ///< 0x400
    s16 entrySub; ///< 0x402
    u8 unk404_[4]; ///< 0x404
    s16 unk400; ///< 0x408
    s16 unk402; ///< 0x40A
    u8 unk404[3172]; ///< 0x40C
    s32 menuFlags; ///< 0x1070
    f32 winInitX; ///< 0x1074
    s32 unk1070; ///< 0x1078
    f32 winInitY; ///< 0x107C
    f32 field_1080; ///< 0x1080
    f32 winInitW; ///< 0x1084
    f32 field_1088; ///< 0x1088
    u8 unk108c[264]; ///< 0x108C
    s32 rowLimitY; ///< 0x1194
    u8 unk1198_[4]; ///< 0x1198
    s32 rowTimer; ///< 0x119C
    u8 unk1198[4]; ///< 0x11A0
    s32 rowStart; ///< 0x11A4
    f32 rowFrom; ///< 0x11A8
    s32 unk11a4; ///< 0x11AC
    s64 rowIndex; ///< 0x11B0
    s64 rowPosX; ///< 0x11B8
    u8 unk11b8[4]; ///< 0x11C0
    s32 rowPosY; ///< 0x11C4
    u8 unk11c0[4]; ///< 0x11C8
    s32 cellBase; ///< 0x11CC
    f32 cellFrom; ///< 0x11D0
    s32 unk11cc; ///< 0x11D4
    s64 cellPosX; ///< 0x11D8
    s64 cellPosY; ///< 0x11E0
    u8 unk11e0[4]; ///< 0x11E8
    s32 cellIndex; ///< 0x11EC
    u8 unk11e8[4]; ///< 0x11F0
    s32 unk11ec; ///< 0x11F4
    s64 cellSizeX; ///< 0x11F8
    s64 cellOffsetX; ///< 0x1200
    s64 cellOffsetY; ///< 0x1208
    u8 unk1208[4]; ///< 0x1210
    s32 cellCount; ///< 0x1214
    u8 unk1210[4]; ///< 0x1218
    s32 unk1214; ///< 0x121C
    s64 listScrollX; ///< 0x1220
    s32 listScrollY; ///< 0x1228
    s32 unk1224; ///< 0x122C
    s64 listBaseX; ///< 0x1230
    u8 unk1230[4]; ///< 0x1238
    s32 listBaseY; ///< 0x123C
    u8 unk1238[4]; ///< 0x1240
    s32 pageBase; ///< 0x1244
    f32 pageFrom; ///< 0x1248
    s32 unk1244; ///< 0x124C
    s64 pageX; ///< 0x1250
    s64 pageY; ///< 0x1258
    u8 unk1258[4]; ///< 0x1260
    s32 pageAlpha; ///< 0x1264
    u8 unk1260[4]; ///< 0x1268
    f32 pageMoveY; ///< 0x126C
    f32 field_1270; ///< 0x1270
    f32 pageMoveX; ///< 0x1274
    f32 field_1278; ///< 0x1278
    s32 pageAnim; ///< 0x127C
    u8 unk1280_[4]; ///< 0x1280
    s32 pageScale; ///< 0x1284
    u8 unk1280[4]; ///< 0x1288
    s32 pageSizeX; ///< 0x128C
    u8 unk1288[4]; ///< 0x1290
    s32 unk128c; ///< 0x1294
    s64 pageSizeY; ///< 0x1298
    s64 pageOffsetX; ///< 0x12A0
    s64 pageOffsetY; ///< 0x12A8
    u8 unk12a8[4]; ///< 0x12B0
    s32 pageIndex; ///< 0x12B4
    u8 unk12b0[4]; ///< 0x12B8
    s32 unk12b4; ///< 0x12BC
    s64 pageRectX; ///< 0x12C0
    s32 pageRectY; ///< 0x12C8
    s32 unk12c4; ///< 0x12CC
    s64 pageRectW; ///< 0x12D0
    u8 unk12d0[4]; ///< 0x12D8
    s32 pageRectH; ///< 0x12DC
    u8 unk12d8[4]; ///< 0x12E0
    s32 unk12dc; ///< 0x12E4
    s64 itemPosX; ///< 0x12E8
    s32 itemPosY; ///< 0x12F0
    s32 unk12ec; ///< 0x12F4
    s64 itemAlpha; ///< 0x12F8
    u8 unk12f8[4]; ///< 0x1300
    s32 itemIndex; ///< 0x1304
    u8 unk1300[4]; ///< 0x1308
    s32 unk1304; ///< 0x130C
    s64 itemScaleX; ///< 0x1310
    s32 itemScaleY; ///< 0x1318
    s32 unk1314; ///< 0x131C
    s64 unk1318; ///< 0x1320
    u8 unk1320[776]; ///< 0x1328
    s16 modeFlags; ///< 0x1630
    u8 unk1632_[6]; ///< 0x1632
    s16 unk1630; ///< 0x1638
    u8 unk1632[2]; ///< 0x163A
    s32 speed; ///< 0x163C
    u8 unk1640[4]; ///< 0x1640
    s32 unk163c; ///< 0x1644
    s64 listTaskRef; ///< 0x1648
    u8 unk1648[4]; ///< 0x1650
    s32 listBase; ///< 0x1654
    s8 listFlipX; ///< 0x1658
    u8 unk1659[3]; ///< 0x1659
    s32 listMarginX; ///< 0x165C
    u8 unk1658[4]; ///< 0x1660
    f32 listToX; ///< 0x1664
    f32 field_1668; ///< 0x1668
    s32 listScale; ///< 0x166C
    s8 listFlipY; ///< 0x1670
    u8 unk1671[3]; ///< 0x1671
    s32 listMarginY; ///< 0x1674
    u8 unk1670[4]; ///< 0x1678
    f32 rowToX; ///< 0x167C
    f32 field_1680; ///< 0x1680
    s32 rowScale; ///< 0x1684
    u8 unk1688_[4]; ///< 0x1688
    s32 unk1684; ///< 0x168C
    u8 unk1688[538]; ///< 0x1690
    s16 mode; ///< 0x18AA
    u8 unk18ac_[6]; ///< 0x18AC
    s16 unk18aa; ///< 0x18B2
    s32 hudScale; ///< 0x18B4
    s32 hudSrc; ///< 0x18B8
    s32 hudBase; ///< 0x18BC
    s32 hudSrcIdx; ///< 0x18C0
    s32 hudX; ///< 0x18C4
    s32 hudY; ///< 0x18C8
    s32 hudW; ///< 0x18CC
    s32 hudPadX; ///< 0x18D0
    s32 hudPadY; ///< 0x18D4
    s32 hudIconId; ///< 0x18D8
    s32 unk18d4; ///< 0x18DC
    s32 unk18d8; ///< 0x18E0
    u8 unk18dc[252]; ///< 0x18E4
    s16 rowFlags; ///< 0x19E0
    u8 unk19e2_[6]; ///< 0x19E2
    s16 unk19e0; ///< 0x19E8
    u8 unk19e2[62]; ///< 0x19EA
    s16 pageSlot; ///< 0x1A28
    u8 unk1a2a_[6]; ///< 0x1A2A
    s16 unk1a28; ///< 0x1A30
    u8 unk1a2a[2]; ///< 0x1A32
    s32 slotScale; ///< 0x1A34
    s32 slotSrc; ///< 0x1A38
    s32 slotX; ///< 0x1A3C
    s32 slotIdx; ///< 0x1A40
    s32 slotY; ///< 0x1A44
    s32 slotCount; ///< 0x1A48
    s32 slotTimer; ///< 0x1A4C
    s32 unk1a48; ///< 0x1A50
    s32 unk1a4c; ///< 0x1A54
    u8 unk1a50[16]; ///< 0x1A58
    s16 linkIdx; ///< 0x1A68
    u8 unk1a6a_[6]; ///< 0x1A6A
    s16 unk1a68; ///< 0x1A70
    u8 unk1a6a[2]; ///< 0x1A72
    s32 subSlotScale; ///< 0x1A74
    s32 subSlotSrc; ///< 0x1A78
    s32 subSlotX; ///< 0x1A7C
    s32 subSlotIdx; ///< 0x1A80
    s32 subSlotY; ///< 0x1A84
    s32 subSlotCount; ///< 0x1A88
    s32 subSlotTimer; ///< 0x1A8C
    s32 unk1a88; ///< 0x1A90
    s32 unk1a8c; ///< 0x1A94
    u8 unk1a90[952]; ///< 0x1A98
    cmpTaskFlagsView *pTaskFlags; ///< 0x1E50
    cmpCommuMenuTaskLink *pTaskLink; ///< 0x1E58
    s64 unk1e58; ///< 0x1E60
} cmpCommuMenuState;
SIZE_ASSERT(cmpCommuMenuState, 7784);
OFFSET_ASSERT(cmpCommuMenuState, unk0, 0);
OFFSET_ASSERT(cmpCommuMenuState, scrollPos, 16);
OFFSET_ASSERT(cmpCommuMenuState, scrollStartX, 24);
OFFSET_ASSERT(cmpCommuMenuState, scrollStartY, 28);
OFFSET_ASSERT(cmpCommuMenuState, scrollTimer, 32);
OFFSET_ASSERT(cmpCommuMenuState, scrollDelay, 36);
OFFSET_ASSERT(cmpCommuMenuState, unk24, 40);
OFFSET_ASSERT(cmpCommuMenuState, flags, 44);
OFFSET_ASSERT(cmpCommuMenuState, selIndex, 48);
OFFSET_ASSERT(cmpCommuMenuState, unk2e, 50);
OFFSET_ASSERT(cmpCommuMenuState, menuId, 52);
OFFSET_ASSERT(cmpCommuMenuState, layoutX, 56);
OFFSET_ASSERT(cmpCommuMenuState, offsetX, 60);
OFFSET_ASSERT(cmpCommuMenuState, spacingX, 64);
OFFSET_ASSERT(cmpCommuMenuState, spacingY, 72);
OFFSET_ASSERT(cmpCommuMenuState, lockFlags, 80);
OFFSET_ASSERT(cmpCommuMenuState, subIndex, 88);
OFFSET_ASSERT(cmpCommuMenuState, unk56, 90);
OFFSET_ASSERT(cmpCommuMenuState, subId, 92);
OFFSET_ASSERT(cmpCommuMenuState, subPosX, 96);
OFFSET_ASSERT(cmpCommuMenuState, subPosY, 100);
OFFSET_ASSERT(cmpCommuMenuState, subSizeX, 104);
OFFSET_ASSERT(cmpCommuMenuState, subSizeY, 112);
OFFSET_ASSERT(cmpCommuMenuState, subFlags, 120);
OFFSET_ASSERT(cmpCommuMenuState, subAlpha, 128);
OFFSET_ASSERT(cmpCommuMenuState, unk7e, 130);
OFFSET_ASSERT(cmpCommuMenuState, fadeTime, 132);
OFFSET_ASSERT(cmpCommuMenuState, fadeEnd, 136);
OFFSET_ASSERT(cmpCommuMenuState, fadeOffset, 140);
OFFSET_ASSERT(cmpCommuMenuState, fadeCount, 144);
OFFSET_ASSERT(cmpCommuMenuState, shakeX, 152);
OFFSET_ASSERT(cmpCommuMenuState, shakeY, 156);
OFFSET_ASSERT(cmpCommuMenuState, unk9c, 160);
OFFSET_ASSERT(cmpCommuMenuState, unka0, 164);
OFFSET_ASSERT(cmpCommuMenuState, unka4, 168);
OFFSET_ASSERT(cmpCommuMenuState, subWork, 184);
OFFSET_ASSERT(cmpCommuMenuState, unkb8, 192);
OFFSET_ASSERT(cmpCommuMenuState, curSel, 396);
OFFSET_ASSERT(cmpCommuMenuState, unk190_, 400);
OFFSET_ASSERT(cmpCommuMenuState, unk18c, 404);
OFFSET_ASSERT(cmpCommuMenuState, seq0, 408);
OFFSET_ASSERT(cmpCommuMenuState, seq1, 440);
OFFSET_ASSERT(cmpCommuMenuState, seq2, 472);
OFFSET_ASSERT(cmpCommuMenuState, seq3, 504);
OFFSET_ASSERT(cmpCommuMenuState, seq4, 536);
OFFSET_ASSERT(cmpCommuMenuState, seq5, 568);
OFFSET_ASSERT(cmpCommuMenuState, seq6, 600);
OFFSET_ASSERT(cmpCommuMenuState, seq7, 632);
OFFSET_ASSERT(cmpCommuMenuState, seq8, 664);
OFFSET_ASSERT(cmpCommuMenuState, unk2b8, 696);
OFFSET_ASSERT(cmpCommuMenuState, seq9, 728);
OFFSET_ASSERT(cmpCommuMenuState, unk2f8, 760);
OFFSET_ASSERT(cmpCommuMenuState, stateBaseA, 880);
OFFSET_ASSERT(cmpCommuMenuState, unk388, 904);
OFFSET_ASSERT(cmpCommuMenuState, stateBaseB, 1000);
OFFSET_ASSERT(cmpCommuMenuState, entryIdx, 1024);
OFFSET_ASSERT(cmpCommuMenuState, entrySub, 1026);
OFFSET_ASSERT(cmpCommuMenuState, unk404_, 1028);
OFFSET_ASSERT(cmpCommuMenuState, unk400, 1032);
OFFSET_ASSERT(cmpCommuMenuState, unk402, 1034);
OFFSET_ASSERT(cmpCommuMenuState, unk404, 1036);
OFFSET_ASSERT(cmpCommuMenuState, menuFlags, 4208);
OFFSET_ASSERT(cmpCommuMenuState, winInitX, 4212);
OFFSET_ASSERT(cmpCommuMenuState, unk1070, 4216);
OFFSET_ASSERT(cmpCommuMenuState, winInitY, 4220);
OFFSET_ASSERT(cmpCommuMenuState, field_1080, 4224);
OFFSET_ASSERT(cmpCommuMenuState, winInitW, 4228);
OFFSET_ASSERT(cmpCommuMenuState, field_1088, 4232);
OFFSET_ASSERT(cmpCommuMenuState, unk108c, 4236);
OFFSET_ASSERT(cmpCommuMenuState, rowLimitY, 4500);
OFFSET_ASSERT(cmpCommuMenuState, unk1198_, 4504);
OFFSET_ASSERT(cmpCommuMenuState, rowTimer, 4508);
OFFSET_ASSERT(cmpCommuMenuState, unk1198, 4512);
OFFSET_ASSERT(cmpCommuMenuState, rowStart, 4516);
OFFSET_ASSERT(cmpCommuMenuState, rowFrom, 4520);
OFFSET_ASSERT(cmpCommuMenuState, unk11a4, 4524);
OFFSET_ASSERT(cmpCommuMenuState, rowIndex, 4528);
OFFSET_ASSERT(cmpCommuMenuState, rowPosX, 4536);
OFFSET_ASSERT(cmpCommuMenuState, unk11b8, 4544);
OFFSET_ASSERT(cmpCommuMenuState, rowPosY, 4548);
OFFSET_ASSERT(cmpCommuMenuState, unk11c0, 4552);
OFFSET_ASSERT(cmpCommuMenuState, cellBase, 4556);
OFFSET_ASSERT(cmpCommuMenuState, cellFrom, 4560);
OFFSET_ASSERT(cmpCommuMenuState, unk11cc, 4564);
OFFSET_ASSERT(cmpCommuMenuState, cellPosX, 4568);
OFFSET_ASSERT(cmpCommuMenuState, cellPosY, 4576);
OFFSET_ASSERT(cmpCommuMenuState, unk11e0, 4584);
OFFSET_ASSERT(cmpCommuMenuState, cellIndex, 4588);
OFFSET_ASSERT(cmpCommuMenuState, unk11e8, 4592);
OFFSET_ASSERT(cmpCommuMenuState, unk11ec, 4596);
OFFSET_ASSERT(cmpCommuMenuState, cellSizeX, 4600);
OFFSET_ASSERT(cmpCommuMenuState, cellOffsetX, 4608);
OFFSET_ASSERT(cmpCommuMenuState, cellOffsetY, 4616);
OFFSET_ASSERT(cmpCommuMenuState, unk1208, 4624);
OFFSET_ASSERT(cmpCommuMenuState, cellCount, 4628);
OFFSET_ASSERT(cmpCommuMenuState, unk1210, 4632);
OFFSET_ASSERT(cmpCommuMenuState, unk1214, 4636);
OFFSET_ASSERT(cmpCommuMenuState, listScrollX, 4640);
OFFSET_ASSERT(cmpCommuMenuState, listScrollY, 4648);
OFFSET_ASSERT(cmpCommuMenuState, unk1224, 4652);
OFFSET_ASSERT(cmpCommuMenuState, listBaseX, 4656);
OFFSET_ASSERT(cmpCommuMenuState, unk1230, 4664);
OFFSET_ASSERT(cmpCommuMenuState, listBaseY, 4668);
OFFSET_ASSERT(cmpCommuMenuState, unk1238, 4672);
OFFSET_ASSERT(cmpCommuMenuState, pageBase, 4676);
OFFSET_ASSERT(cmpCommuMenuState, pageFrom, 4680);
OFFSET_ASSERT(cmpCommuMenuState, unk1244, 4684);
OFFSET_ASSERT(cmpCommuMenuState, pageX, 4688);
OFFSET_ASSERT(cmpCommuMenuState, pageY, 4696);
OFFSET_ASSERT(cmpCommuMenuState, unk1258, 4704);
OFFSET_ASSERT(cmpCommuMenuState, pageAlpha, 4708);
OFFSET_ASSERT(cmpCommuMenuState, unk1260, 4712);
OFFSET_ASSERT(cmpCommuMenuState, pageMoveY, 4716);
OFFSET_ASSERT(cmpCommuMenuState, field_1270, 4720);
OFFSET_ASSERT(cmpCommuMenuState, pageMoveX, 4724);
OFFSET_ASSERT(cmpCommuMenuState, field_1278, 4728);
OFFSET_ASSERT(cmpCommuMenuState, pageAnim, 4732);
OFFSET_ASSERT(cmpCommuMenuState, unk1280_, 4736);
OFFSET_ASSERT(cmpCommuMenuState, pageScale, 4740);
OFFSET_ASSERT(cmpCommuMenuState, unk1280, 4744);
OFFSET_ASSERT(cmpCommuMenuState, pageSizeX, 4748);
OFFSET_ASSERT(cmpCommuMenuState, unk1288, 4752);
OFFSET_ASSERT(cmpCommuMenuState, unk128c, 4756);
OFFSET_ASSERT(cmpCommuMenuState, pageSizeY, 4760);
OFFSET_ASSERT(cmpCommuMenuState, pageOffsetX, 4768);
OFFSET_ASSERT(cmpCommuMenuState, pageOffsetY, 4776);
OFFSET_ASSERT(cmpCommuMenuState, unk12a8, 4784);
OFFSET_ASSERT(cmpCommuMenuState, pageIndex, 4788);
OFFSET_ASSERT(cmpCommuMenuState, unk12b0, 4792);
OFFSET_ASSERT(cmpCommuMenuState, unk12b4, 4796);
OFFSET_ASSERT(cmpCommuMenuState, pageRectX, 4800);
OFFSET_ASSERT(cmpCommuMenuState, pageRectY, 4808);
OFFSET_ASSERT(cmpCommuMenuState, unk12c4, 4812);
OFFSET_ASSERT(cmpCommuMenuState, pageRectW, 4816);
OFFSET_ASSERT(cmpCommuMenuState, unk12d0, 4824);
OFFSET_ASSERT(cmpCommuMenuState, pageRectH, 4828);
OFFSET_ASSERT(cmpCommuMenuState, unk12d8, 4832);
OFFSET_ASSERT(cmpCommuMenuState, unk12dc, 4836);
OFFSET_ASSERT(cmpCommuMenuState, itemPosX, 4840);
OFFSET_ASSERT(cmpCommuMenuState, itemPosY, 4848);
OFFSET_ASSERT(cmpCommuMenuState, unk12ec, 4852);
OFFSET_ASSERT(cmpCommuMenuState, itemAlpha, 4856);
OFFSET_ASSERT(cmpCommuMenuState, unk12f8, 4864);
OFFSET_ASSERT(cmpCommuMenuState, itemIndex, 4868);
OFFSET_ASSERT(cmpCommuMenuState, unk1300, 4872);
OFFSET_ASSERT(cmpCommuMenuState, unk1304, 4876);
OFFSET_ASSERT(cmpCommuMenuState, itemScaleX, 4880);
OFFSET_ASSERT(cmpCommuMenuState, itemScaleY, 4888);
OFFSET_ASSERT(cmpCommuMenuState, unk1314, 4892);
OFFSET_ASSERT(cmpCommuMenuState, unk1318, 4896);
OFFSET_ASSERT(cmpCommuMenuState, unk1320, 4904);
OFFSET_ASSERT(cmpCommuMenuState, modeFlags, 5680);
OFFSET_ASSERT(cmpCommuMenuState, unk1632_, 5682);
OFFSET_ASSERT(cmpCommuMenuState, unk1630, 5688);
OFFSET_ASSERT(cmpCommuMenuState, unk1632, 5690);
OFFSET_ASSERT(cmpCommuMenuState, speed, 5692);
OFFSET_ASSERT(cmpCommuMenuState, unk1640, 5696);
OFFSET_ASSERT(cmpCommuMenuState, unk163c, 5700);
OFFSET_ASSERT(cmpCommuMenuState, listTaskRef, 5704);
OFFSET_ASSERT(cmpCommuMenuState, unk1648, 5712);
OFFSET_ASSERT(cmpCommuMenuState, listBase, 5716);
OFFSET_ASSERT(cmpCommuMenuState, listFlipX, 5720);
OFFSET_ASSERT(cmpCommuMenuState, unk1659, 5721);
OFFSET_ASSERT(cmpCommuMenuState, listMarginX, 5724);
OFFSET_ASSERT(cmpCommuMenuState, unk1658, 5728);
OFFSET_ASSERT(cmpCommuMenuState, listToX, 5732);
OFFSET_ASSERT(cmpCommuMenuState, field_1668, 5736);
OFFSET_ASSERT(cmpCommuMenuState, listScale, 5740);
OFFSET_ASSERT(cmpCommuMenuState, listFlipY, 5744);
OFFSET_ASSERT(cmpCommuMenuState, unk1671, 5745);
OFFSET_ASSERT(cmpCommuMenuState, listMarginY, 5748);
OFFSET_ASSERT(cmpCommuMenuState, unk1670, 5752);
OFFSET_ASSERT(cmpCommuMenuState, rowToX, 5756);
OFFSET_ASSERT(cmpCommuMenuState, field_1680, 5760);
OFFSET_ASSERT(cmpCommuMenuState, rowScale, 5764);
OFFSET_ASSERT(cmpCommuMenuState, unk1688_, 5768);
OFFSET_ASSERT(cmpCommuMenuState, unk1684, 5772);
OFFSET_ASSERT(cmpCommuMenuState, unk1688, 5776);
OFFSET_ASSERT(cmpCommuMenuState, mode, 6314);
OFFSET_ASSERT(cmpCommuMenuState, unk18ac_, 6316);
OFFSET_ASSERT(cmpCommuMenuState, unk18aa, 6322);
OFFSET_ASSERT(cmpCommuMenuState, hudScale, 6324);
OFFSET_ASSERT(cmpCommuMenuState, hudSrc, 6328);
OFFSET_ASSERT(cmpCommuMenuState, hudBase, 6332);
OFFSET_ASSERT(cmpCommuMenuState, hudSrcIdx, 6336);
OFFSET_ASSERT(cmpCommuMenuState, hudX, 6340);
OFFSET_ASSERT(cmpCommuMenuState, hudY, 6344);
OFFSET_ASSERT(cmpCommuMenuState, hudW, 6348);
OFFSET_ASSERT(cmpCommuMenuState, hudPadX, 6352);
OFFSET_ASSERT(cmpCommuMenuState, hudPadY, 6356);
OFFSET_ASSERT(cmpCommuMenuState, hudIconId, 6360);
OFFSET_ASSERT(cmpCommuMenuState, unk18d4, 6364);
OFFSET_ASSERT(cmpCommuMenuState, unk18d8, 6368);
OFFSET_ASSERT(cmpCommuMenuState, unk18dc, 6372);
OFFSET_ASSERT(cmpCommuMenuState, rowFlags, 6624);
OFFSET_ASSERT(cmpCommuMenuState, unk19e2_, 6626);
OFFSET_ASSERT(cmpCommuMenuState, unk19e0, 6632);
OFFSET_ASSERT(cmpCommuMenuState, unk19e2, 6634);
OFFSET_ASSERT(cmpCommuMenuState, pageSlot, 6696);
OFFSET_ASSERT(cmpCommuMenuState, unk1a2a_, 6698);
OFFSET_ASSERT(cmpCommuMenuState, unk1a28, 6704);
OFFSET_ASSERT(cmpCommuMenuState, unk1a2a, 6706);
OFFSET_ASSERT(cmpCommuMenuState, slotScale, 6708);
OFFSET_ASSERT(cmpCommuMenuState, slotSrc, 6712);
OFFSET_ASSERT(cmpCommuMenuState, slotX, 6716);
OFFSET_ASSERT(cmpCommuMenuState, slotIdx, 6720);
OFFSET_ASSERT(cmpCommuMenuState, slotY, 6724);
OFFSET_ASSERT(cmpCommuMenuState, slotCount, 6728);
OFFSET_ASSERT(cmpCommuMenuState, slotTimer, 6732);
OFFSET_ASSERT(cmpCommuMenuState, unk1a48, 6736);
OFFSET_ASSERT(cmpCommuMenuState, unk1a4c, 6740);
OFFSET_ASSERT(cmpCommuMenuState, unk1a50, 6744);
OFFSET_ASSERT(cmpCommuMenuState, linkIdx, 6760);
OFFSET_ASSERT(cmpCommuMenuState, unk1a6a_, 6762);
OFFSET_ASSERT(cmpCommuMenuState, unk1a68, 6768);
OFFSET_ASSERT(cmpCommuMenuState, unk1a6a, 6770);
OFFSET_ASSERT(cmpCommuMenuState, subSlotScale, 6772);
OFFSET_ASSERT(cmpCommuMenuState, subSlotSrc, 6776);
OFFSET_ASSERT(cmpCommuMenuState, subSlotX, 6780);
OFFSET_ASSERT(cmpCommuMenuState, subSlotIdx, 6784);
OFFSET_ASSERT(cmpCommuMenuState, subSlotY, 6788);
OFFSET_ASSERT(cmpCommuMenuState, subSlotCount, 6792);
OFFSET_ASSERT(cmpCommuMenuState, subSlotTimer, 6796);
OFFSET_ASSERT(cmpCommuMenuState, unk1a88, 6800);
OFFSET_ASSERT(cmpCommuMenuState, unk1a8c, 6804);
OFFSET_ASSERT(cmpCommuMenuState, unk1a90, 6808);
OFFSET_ASSERT(cmpCommuMenuState, pTaskFlags, 7760);
OFFSET_ASSERT(cmpCommuMenuState, pTaskLink, 7768);
OFFSET_ASSERT(cmpCommuMenuState, unk1e58, 7776);

/// Size 0x50.
typedef struct cmpCommuMenuTaskLink_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pLinkWork; ///< 0x48
} cmpCommuMenuTaskLink;
SIZE_ASSERT(cmpCommuMenuTaskLink, 80);
OFFSET_ASSERT(cmpCommuMenuTaskLink, unk0, 0);
OFFSET_ASSERT(cmpCommuMenuTaskLink, pLinkWork, 72);

/// Size 0x8.
typedef struct cmpInfoPairWork_tag
{
    s32 bits; ///< 0x0
    f32 value; ///< 0x4
} cmpInfoPairWork;
SIZE_ASSERT(cmpInfoPairWork, 8);
OFFSET_ASSERT(cmpInfoPairWork, bits, 0);
OFFSET_ASSERT(cmpInfoPairWork, value, 4);

/// Size 0x1CE0.
typedef struct cmpCommuMenuWork_tag
{
    u8 unk0[24]; ///< 0x0
    _cmpSeqBase_t seqBase0; ///< 0x18
    _cmpSeqBase_t seqBase1; ///< 0x38
    _cmpSeqBase_t seqBase2; ///< 0x58
    _cmpSeqBase_t seqBase3; ///< 0x78
    u8 unk98[24]; ///< 0x98
    u8 flags; ///< 0xB0
    u8 unkb1[3]; ///< 0xB1
    f32 timer; ///< 0xB4
    _cmpSeqBase_t seqBase4; ///< 0xB8
    _cmpSeqBase_t seqBase5; ///< 0xD8
    _cmpSeqBase_t seqBase6; ///< 0xF8
    _cmpSeqBase_t seqBase7; ///< 0x118
    _cmpSeqBase_t seqBase8; ///< 0x138
    _cmpSeqBase_t seqBase9; ///< 0x158
    u8 unk178[116]; ///< 0x178
    s32 lastIndex; ///< 0x1EC
    u16 pageIdx; ///< 0x1F0
    u8 unk1f2[2]; ///< 0x1F2
    u16 subPageIdx; ///< 0x1F4
    u8 unk1f6[42]; ///< 0x1F6
    _cmpStateBase_t stateBase; ///< 0x220
    u8 unk238[64]; ///< 0x238
    s16 slotRow; ///< 0x278
    s16 slotCol; ///< 0x27A
    s16 offsetIdx; ///< 0x27C
    u8 unk27e[6]; ///< 0x27E
    s16 listCount; ///< 0x284
    s16 pairIdx; ///< 0x286
    u8 unk288[1124]; ///< 0x288
    f32 baseX; ///< 0x6EC
    f32 baseY; ///< 0x6F0
    u8 unk6f4[612]; ///< 0x6F4
    s16 selPage; ///< 0x958
    u8 unk95a[2]; ///< 0x95A
    s32 menuState; ///< 0x95C
    s32 subState; ///< 0x960
    s32 selIdx; ///< 0x964
    u8 unk968[4]; ///< 0x968
    s32 animX; ///< 0x96C
    s32 animY; ///< 0x970
    u8 unk974[4]; ///< 0x974
    s32 animVelX; ///< 0x978
    s32 animVelY; ///< 0x97C
    u8 unk980[4]; ///< 0x980
    s32 entryId; ///< 0x984
    s32 entryKind; ///< 0x988
    u8 unk98c[4]; ///< 0x98C
    s32 iconPalette; ///< 0x990
    s32 subPalette; ///< 0x994
    s32 rowIdx; ///< 0x998
    u8 unk99c[4]; ///< 0x99C
    s32 rowId; ///< 0x9A0
    s32 rowSub; ///< 0x9A4
    u8 unk9a8[4]; ///< 0x9A8
    s32 rowKind; ///< 0x9AC
    s32 rowParam; ///< 0x9B0
    u8 unk9b4[4]; ///< 0x9B4
    s32 rowRef; ///< 0x9B8
    s32 rowAux; ///< 0x9BC
    u8 unk9c0[4]; ///< 0x9C0
    s32 rowColor; ///< 0x9C4
    s32 rowShade; ///< 0x9C8
    s32 colIdx; ///< 0x9CC
    u8 unk9d0[4]; ///< 0x9D0
    s32 colId; ///< 0x9D4
    s32 colSub; ///< 0x9D8
    u8 unk9dc[4]; ///< 0x9DC
    s32 colKind; ///< 0x9E0
    s32 colParam; ///< 0x9E4
    u8 unk9e8[4]; ///< 0x9E8
    s32 colRef; ///< 0x9EC
    s32 colAux; ///< 0x9F0
    u8 unk9f4[4]; ///< 0x9F4
    s32 colColor; ///< 0x9F8
    s32 colShade; ///< 0x9FC
    s32 cellIdx; ///< 0xA00
    u8 unka04[4]; ///< 0xA04
    s32 cellId; ///< 0xA08
    s32 cellSub; ///< 0xA0C
    u8 unka10[4]; ///< 0xA10
    s32 cellKind; ///< 0xA14
    s32 cellParam; ///< 0xA18
    u8 unka1c[4]; ///< 0xA1C
    s32 cellRef; ///< 0xA20
    s32 cellAux; ///< 0xA24
    u8 unka28[4]; ///< 0xA28
    s32 cellColor; ///< 0xA2C
    s32 cellShade; ///< 0xA30
    s32 itemIdx; ///< 0xA34
    u8 unka38[4]; ///< 0xA38
    s32 itemId; ///< 0xA3C
    s32 itemSub; ///< 0xA40
    u8 unka44[4]; ///< 0xA44
    s32 itemKind; ///< 0xA48
    s32 itemParam; ///< 0xA4C
    u8 unka50[4]; ///< 0xA50
    s32 itemRef; ///< 0xA54
    s32 itemAux; ///< 0xA58
    u8 unka5c[4]; ///< 0xA5C
    s32 itemColor; ///< 0xA60
    s32 itemShade; ///< 0xA64
    s32 tabIdx; ///< 0xA68
    u8 unka6c[4]; ///< 0xA6C
    s32 tabId; ///< 0xA70
    s32 tabSub; ///< 0xA74
    u8 unka78[4]; ///< 0xA78
    s32 tabKind; ///< 0xA7C
    s32 tabParam; ///< 0xA80
    u8 unka84[4]; ///< 0xA84
    s32 tabRef; ///< 0xA88
    s32 tabAux; ///< 0xA8C
    u8 unka90[4]; ///< 0xA90
    s32 tabColor; ///< 0xA94
    s32 tabShade; ///< 0xA98
    s32 btnIdx; ///< 0xA9C
    u8 unkaa0[4]; ///< 0xAA0
    s32 btnId; ///< 0xAA4
    s32 btnSub; ///< 0xAA8
    u8 unkaac[4]; ///< 0xAAC
    s32 btnKind; ///< 0xAB0
    s32 btnParam; ///< 0xAB4
    u8 unkab8[4]; ///< 0xAB8
    s32 btnRef; ///< 0xABC
    s32 btnAux; ///< 0xAC0
    u8 unkac4[4]; ///< 0xAC4
    s32 btnColor; ///< 0xAC8
    s32 btnShade; ///< 0xACC
    s32 paneIdx; ///< 0xAD0
    u8 unkad4[4]; ///< 0xAD4
    s32 paneSize; ///< 0xAD8
    s32 paneId; ///< 0xADC
    u8 unkae0[4]; ///< 0xAE0
    s32 paneRatio; ///< 0xAE4
    s32 paneKind; ///< 0xAE8
    u8 unkaec[4]; ///< 0xAEC
    s32 paneWidth; ///< 0xAF0
    s32 paneParam; ///< 0xAF4
    u8 unkaf8[4]; ///< 0xAF8
    s32 paneColor; ///< 0xAFC
    s32 paneShade; ///< 0xB00
    s32 markIdx; ///< 0xB04
    s32 markId; ///< 0xB08
    s32 markSub; ///< 0xB0C
    s32 markSize; ///< 0xB10
    s32 markKind; ///< 0xB14
    s32 markParam; ///< 0xB18
    s32 markRatio; ///< 0xB1C
    s32 markRef; ///< 0xB20
    s32 markAux; ///< 0xB24
    s32 markColor; ///< 0xB28
    u8 unkb2c[400]; ///< 0xB2C
    u8 pad_cbc[4]; ///< 0xCBC
    s64 originY; ///< 0xCC0
    f32 originX; ///< 0xCC8
    f32 scaleX; ///< 0xCCC
    f32 scaleY; ///< 0xCD0
    f32 fadeRate; ///< 0xCD4
    s32 cursorFlags; ///< 0xCD8
    s16 unkcd8; ///< 0xCDC
    u8 unkcda[38]; ///< 0xCDE
    u8 memberTable[200]; ///< 0xD04
    s32 memberNum; ///< 0xDCC
    s32 paramBlock; ///< 0xDD0
    u8 unkdd0[196]; ///< 0xDD4
    s32 entryNum; ///< 0xE98
    s32 totalNum; ///< 0xE9C
    s32 bindCount; ///< 0xEA0
    s32 unkea0; ///< 0xEA4
    u8 unkea4[4]; ///< 0xEA8
    s16 selFlags; ///< 0xEAC
    u8 unkeae[30]; ///< 0xEAE
    s16 cycleCount; ///< 0xECC
    u8 unkece_[2]; ///< 0xECE
    s16 unkecc; ///< 0xED0
    u8 unkece[2]; ///< 0xED2
    s16 shuffleNum; ///< 0xED4
    u8 unked6_[2]; ///< 0xED6
    s16 barX; ///< 0xED8
    u8 unked6[2]; ///< 0xEDA
    f32 barY; ///< 0xEDC
    f32 barValue; ///< 0xEE0
    s32 barYBits; ///< 0xEE4
    s32 stateFlags; ///< 0xEE8
    s32 animTime; ///< 0xEEC
    f32 animEnd; ///< 0xEF0
    f32 blendAlpha; ///< 0xEF4
    f32 iconBlend; ///< 0xEF8
    f32 iconSlide; ///< 0xEFC
    f32 labelBlend; ///< 0xF00
    f32 iconBaseX; ///< 0xF04
    f32 iconX; ///< 0xF08
    f32 iconY; ///< 0xF0C
    f32 labelX; ///< 0xF10
    f32 labelY; ///< 0xF14
    f32 valueX; ///< 0xF18
    f32 colorRgb; ///< 0xF1C
    u8 colorAlpha; ///< 0xF20
    u8 unkf1d; ///< 0xF21
    u8 unkf1e; ///< 0xF22
    u8 unkf1f[1]; ///< 0xF23
    f32 gridCol; ///< 0xF24
    f32 gridRow; ///< 0xF28
    f32 gridPage; ///< 0xF2C
    f32 offsetX; ///< 0xF30
    f32 offsetY; ///< 0xF34
    f32 dirX; ///< 0xF38
    f32 dirY; ///< 0xF3C
    f32 tintAlpha; ///< 0xF40
    u8 flashAlpha; ///< 0xF44
    u8 unkf41[3]; ///< 0xF45
    f32 particleScale; ///< 0xF48
    u8 unkf48[184]; ///< 0xF4C
    f32 rowBaseX; ///< 0x1004
    f32 rowBaseY; ///< 0x1008
    f32 listWidth; ///< 0x100C
    s32 listMask; ///< 0x1010
    s32 listState; ///< 0x1014
    s32 listSlot; ///< 0x1018
    s32 listPosX; ///< 0x101C
    f32 listPosY; ///< 0x1020
    s32 listLimit; ///< 0x1024
    u8 unk1024[4]; ///< 0x1028
    s32 listSeq; ///< 0x102C
    s32 unk102c; ///< 0x1030
    f32 listRowDefScale; ///< 0x1034
    s32 listDirty; ///< 0x1038
    s32 listRowSel; ///< 0x103C
    s32 listRowA; ///< 0x1040
    s32 listRowB; ///< 0x1044
    f32 listRowScale; ///< 0x1048
    s32 listRowLimit; ///< 0x104C
    u8 unk104c[4]; ///< 0x1050
    s32 listRowIdx; ///< 0x1054
    s32 unk1054; ///< 0x1058
    f32 listCellDefW; ///< 0x105C
    s32 listIcon; ///< 0x1060
    s32 listIconFlag; ///< 0x1064
    s32 listCell; ///< 0x1068
    s32 listCellX; ///< 0x106C
    f32 listCellW; ///< 0x1070
    s32 listCellLimit; ///< 0x1074
    u8 unk1074[4]; ///< 0x1078
    s32 listCellSel; ///< 0x107C
    s32 unk107c; ///< 0x1080
    f32 listSubDefW; ///< 0x1084
    s32 listSubDirty; ///< 0x1088
    s32 listSubSel; ///< 0x108C
    s32 listSubRow; ///< 0x1090
    s32 listSubX; ///< 0x1094
    f32 listSubW; ///< 0x1098
    s32 listSubLimit; ///< 0x109C
    u8 unk109c[4]; ///< 0x10A0
    s32 listSubPick; ///< 0x10A4
    s32 unk10a4; ///< 0x10A8
    f32 moveDefSpdX; ///< 0x10AC
    s32 isBusy; ///< 0x10B0
    s32 moveFlag; ///< 0x10B4
    s32 moveX; ///< 0x10B8
    s32 moveY; ///< 0x10BC
    f32 moveSpdX; ///< 0x10C0
    s32 moveSpdY; ///< 0x10C4
    u8 unk10c4[4]; ///< 0x10C8
    s32 moveIdx; ///< 0x10CC
    s32 unk10cc; ///< 0x10D0
    f32 anchorDefSpdX; ///< 0x10D4
    s32 isHold; ///< 0x10D8
    s32 anchorFlag; ///< 0x10DC
    s32 anchorX; ///< 0x10E0
    s32 anchorY; ///< 0x10E4
    f32 anchorSpdX; ///< 0x10E8
    s32 anchorSpdY; ///< 0x10EC
    u8 unk10ec[4]; ///< 0x10F0
    s32 anchorIdx; ///< 0x10F4
    s32 unk10f4; ///< 0x10F8
    f32 frameDefSpdX; ///< 0x10FC
    s32 isLocked; ///< 0x1100
    s32 frameFlag; ///< 0x1104
    s32 frameX; ///< 0x1108
    s32 frameY; ///< 0x110C
    f32 frameSpdX; ///< 0x1110
    s32 frameSpdY; ///< 0x1114
    u8 unk1114[4]; ///< 0x1118
    s32 frameIdx; ///< 0x111C
    s32 unk111c; ///< 0x1120
    f32 trailDefSpdX; ///< 0x1124
    s32 isFocus; ///< 0x1128
    s32 trailFlag; ///< 0x112C
    s32 trailX; ///< 0x1130
    s32 trailY; ///< 0x1134
    f32 trailSpdX; ///< 0x1138
    s32 trailSpdY; ///< 0x113C
    u8 unk113c[4]; ///< 0x1140
    s32 trailIdx; ///< 0x1144
    s32 unk1144; ///< 0x1148
    f32 cursorDefSpdX; ///< 0x114C
    s32 isDecide; ///< 0x1150
    s32 cursorSel; ///< 0x1154
    s32 cursorX; ///< 0x1158
    s32 cursorY; ///< 0x115C
    f32 cursorSpdX; ///< 0x1160
    s32 cursorSpdY; ///< 0x1164
    u8 unk1164[4]; ///< 0x1168
    s32 cursorIdx; ///< 0x116C
    s32 unk116c; ///< 0x1170
    f32 boxDefSpdX; ///< 0x1174
    s32 isMark; ///< 0x1178
    s32 boxFlag; ///< 0x117C
    s32 boxX; ///< 0x1180
    s32 boxY; ///< 0x1184
    f32 boxSpdX; ///< 0x1188
    s32 boxSpdY; ///< 0x118C
    u8 unk118c[4]; ///< 0x1190
    s32 boxIdx; ///< 0x1194
    s32 unk1194; ///< 0x1198
    f32 lerpBlend; ///< 0x119C
    f32 lerpX; ///< 0x11A0
    f32 lerpY; ///< 0x11A4
    f32 lerpScaleX; ///< 0x11A8
    f32 lerpOffX; ///< 0x11AC
    s32 lerpOffY; ///< 0x11B0
    s32 lerpAlpha; ///< 0x11B4
    s32 lerpSizeX; ///< 0x11B8
    s32 lerpSizeY; ///< 0x11BC
    f32 lerpAngle; ///< 0x11C0
    f32 lerpTint; ///< 0x11C4
    f32 lerpDepth; ///< 0x11C8
    f32 particle; ///< 0x11CC
    u8 unk11cc[184]; ///< 0x11D0
    f32 bobBaseX; ///< 0x1288
    f32 bobY; ///< 0x128C
    f32 blendOffY; ///< 0x1290
    f32 blendScale; ///< 0x1294
    f32 fadeTimer; ///< 0x1298
    f32 fadeTime; ///< 0x129C
    s16 rateCur; ///< 0x12A0
    u8 unk129e[2]; ///< 0x12A2
    f32 rateAccel; ///< 0x12A4
    f32 rateBlend; ///< 0x12A8
    f32 rateOffset; ///< 0x12AC
    f32 rateFade; ///< 0x12B0
    f32 rateSlide; ///< 0x12B4
    f32 rateZoom; ///< 0x12B8
    f32 rateTint; ///< 0x12BC
    f32 rateLevel; ///< 0x12C0
    s32 rateTarget; ///< 0x12C4
    f32 rateSpeed; ///< 0x12C8
    f32 rateMix; ///< 0x12CC
    s32 rateFrom; ///< 0x12D0
    s32 rateTo; ///< 0x12D4
    f32 rateStep; ///< 0x12D8
    f32 rateOut; ///< 0x12DC
    s32 pSpriteLayer; ///< 0x12E0
    u8 unk12e0[56]; ///< 0x12E4
    cmpInfoPairWork infoPair; ///< 0x131C
    u8 unk1324[92]; ///< 0x1324
    s16 curMode; ///< 0x1380
    s16 subMode; ///< 0x1382
    s16 step; ///< 0x1384
    s16 unk1382; ///< 0x1386
    s16 stepTimer; ///< 0x1388
    u8 unk1386[2]; ///< 0x138A
    f32 stepSpd; ///< 0x138C
    f32 fadeAlpha; ///< 0x1390
    f32 fadeVal; ///< 0x1394
    f32 unk1394; ///< 0x1398
    u8 unk1398[356]; ///< 0x139C
    s32 slotPick; ///< 0x1500
    s32 slotAId; ///< 0x1504
    s32 slotAVal; ///< 0x1508
    s32 slotBId; ///< 0x150C
    s32 slotBVal; ///< 0x1510
    s32 slotCId; ///< 0x1514
    s32 slotCVal; ///< 0x1518
    s32 slotDId; ///< 0x151C
    s32 slotDVal; ///< 0x1520
    s32 slotEId; ///< 0x1524
    s32 slotEVal; ///< 0x1528
    s32 slotFId; ///< 0x152C
    s32 slotFVal; ///< 0x1530
    s32 slotGId; ///< 0x1534
    s32 slotGVal; ///< 0x1538
    s32 slotHId; ///< 0x153C
    s32 charX; ///< 0x1540
    f32 charY; ///< 0x1544
    f32 charScale; ///< 0x1548
    f32 charPosA; ///< 0x154C
    f32 charPosB; ///< 0x1550
    f32 charPosC; ///< 0x1554
    f32 charPosD; ///< 0x1558
    f32 charPosE; ///< 0x155C
    f32 charPosF; ///< 0x1560
    f32 charPosG; ///< 0x1564
    f32 charPosH; ///< 0x1568
    f32 charPosI; ///< 0x156C
    f32 charPosJ; ///< 0x1570
    f32 charPosK; ///< 0x1574
    f32 charPosL; ///< 0x1578
    f32 charPosM; ///< 0x157C
    f32 charPosN; ///< 0x1580
    f32 charPosO; ///< 0x1584
    f32 charPosP; ///< 0x1588
    f32 charPosQ; ///< 0x158C
    f32 charPosR; ///< 0x1590
    f32 charPosS; ///< 0x1594
    f32 charPosT; ///< 0x1598
    f32 charPosU; ///< 0x159C
    f32 charPosV; ///< 0x15A0
    f32 charPosW; ///< 0x15A4
    f32 charPosLast; ///< 0x15A8
    f32 charPosEnd; ///< 0x15AC
    f32 randState; ///< 0x15B0
    s32 randSeed; ///< 0x15B4
    s32 randIdx; ///< 0x15B8
    s32 randBase; ///< 0x15BC
    f32 randRange; ///< 0x15C0
    s32 randSrc; ///< 0x15C4
    s32 tileIdA; ///< 0x15C8
    s32 tileIdB; ///< 0x15CC
    s32 tileValA; ///< 0x15D0
    s32 tileSrcA; ///< 0x15D4
    s32 tileIdC; ///< 0x15D8
    s32 tileIdD; ///< 0x15DC
    s32 tileValB; ///< 0x15E0
    s32 tileSrcB; ///< 0x15E4
    s32 tileIdE; ///< 0x15E8
    s32 tileIdF; ///< 0x15EC
    s32 tileValC; ///< 0x15F0
    s32 tileSrcC; ///< 0x15F4
    s32 tileIdG; ///< 0x15F8
    s32 tileIdH; ///< 0x15FC
    s32 tileValD; ///< 0x1600
    s32 tileSrcD; ///< 0x1604
    s32 tileIdI; ///< 0x1608
    s32 tileIdJ; ///< 0x160C
    s32 tileValE; ///< 0x1610
    s32 tileSrcE; ///< 0x1614
    s32 tileIdK; ///< 0x1618
    s32 tileIdL; ///< 0x161C
    s32 tileValF; ///< 0x1620
    s32 tileSrcF; ///< 0x1624
    s32 tileIdO; ///< 0x1628
    s32 tileIdP; ///< 0x162C
    s32 tileValG; ///< 0x1630
    s32 tileIdQ; ///< 0x1634
    s32 tileIdR; ///< 0x1638
    s32 pTile; ///< 0x163C
    s32 tileScale; ///< 0x1640
    f32 tileX; ///< 0x1644
    f32 tileY; ///< 0x1648
    f32 tileOffA; ///< 0x164C
    f32 tileZ; ///< 0x1650
    f32 tileW; ///< 0x1654
    f32 tileOffB; ///< 0x1658
    f32 tileOffC; ///< 0x165C
    f32 tileQ; ///< 0x1660
    f32 tileP; ///< 0x1664
    f32 tileOffD; ///< 0x1668
    f32 cursorPosX; ///< 0x166C
    f32 cursorPosY; ///< 0x1670
    f32 cursorVal; ///< 0x1674
    f32 cursorOfs; ///< 0x1678
    f32 framePosX; ///< 0x167C
    f32 framePosY; ///< 0x1680
    f32 frameVal; ///< 0x1684
    f32 frameOfs; ///< 0x1688
    f32 cardPosX; ///< 0x168C
    f32 cardPosY; ///< 0x1690
    f32 cardVal; ///< 0x1694
    f32 cardOfs; ///< 0x1698
    f32 badgePosX; ///< 0x169C
    f32 badgePosY; ///< 0x16A0
    f32 badgeVal; ///< 0x16A4
    f32 badgeOfs; ///< 0x16A8
    f32 iconPosX; ///< 0x16AC
    f32 iconPosY; ///< 0x16B0
    f32 iconVal; ///< 0x16B4
    f32 iconOfs; ///< 0x16B8
    f32 tagPosX; ///< 0x16BC
    f32 tagPosY; ///< 0x16C0
    f32 tagVal; ///< 0x16C4
    f32 tagOfs; ///< 0x16C8
    f32 panelPosX; ///< 0x16CC
    f32 panelPosY; ///< 0x16D0
    f32 panelVal; ///< 0x16D4
    f32 panelOfs; ///< 0x16D8
    f32 barPosX; ///< 0x16DC
    f32 barPosY; ///< 0x16E0
    f32 barVal; ///< 0x16E4
    f32 barOfs; ///< 0x16E8
    f32 dotPosX; ///< 0x16EC
    f32 dotPosY; ///< 0x16F0
    f32 dotVal; ///< 0x16F4
    f32 dotOfs; ///< 0x16F8
    f32 namePosX; ///< 0x16FC
    f32 namePosY; ///< 0x1700
    f32 nameVal; ///< 0x1704
    f32 nameOfs; ///< 0x1708
    f32 rankPosX; ///< 0x170C
    f32 rankPosY; ///< 0x1710
    f32 rankVal; ///< 0x1714
    f32 rankOfs; ///< 0x1718
    f32 scrollVal; ///< 0x171C
    f32 layoutFlags; ///< 0x1720
    s16 pendingState; ///< 0x1724
    s16 unk1722; ///< 0x1726
    u8 unk1724[4]; ///< 0x1728
    s32 cellSel; ///< 0x172C
    s32 cellCol; ///< 0x1730
    s32 cellRow; ///< 0x1734
    s32 cellColSel; ///< 0x1738
    s32 cellRowSel; ///< 0x173C
    s32 cellColPrev; ///< 0x1740
    s32 cellRowPrev; ///< 0x1744
    s32 cellMode; ///< 0x1748
    s32 cellModeNext; ///< 0x174C
    s32 cellModeLast; ///< 0x1750
    s32 cellFlag; ///< 0x1754
    s32 boxSize; ///< 0x1758
    u8 pad_175c[4]; ///< 0x175C
    s64 boxOfs; ///< 0x1760
    s64 boxPos; ///< 0x1768
    s64 boxScale; ///< 0x1770
    s64 boxAlpha; ///< 0x1778
    f32 slotOfs; ///< 0x1780
    f32 slotLeftX; ///< 0x1784
    f32 slotTopY; ///< 0x1788
    f32 slotRightX; ///< 0x178C
    f32 slotBottomY; ///< 0x1790
    f32 slotInsetX; ///< 0x1794
    f32 slotInsetY; ///< 0x1798
    f32 slotOuterX; ///< 0x179C
    f32 slotOuterY; ///< 0x17A0
    f32 hudRowX; ///< 0x17A4
    f32 hudRowY; ///< 0x17A8
    f32 hudRowW; ///< 0x17AC
    f32 hudRowH; ///< 0x17B0
    f32 hudRowMinX; ///< 0x17B4
    f32 hudRowMinY; ///< 0x17B8
    f32 hudRowMaxX; ///< 0x17BC
    f32 hudRowMaxY; ///< 0x17C0
    f32 hudRowPad; ///< 0x17C4
    f32 hudRowGap; ///< 0x17C8
    f32 fadeLevel; ///< 0x17CC
    f32 unk17c8; ///< 0x17D0
    s32 lastPick; ///< 0x17D4
    f32 scrollBaseX; ///< 0x17D8
    f32 scrollBaseY; ///< 0x17DC
    f32 scrollOfsX; ///< 0x17E0
    f32 scrollOfsY; ///< 0x17E4
    f32 dragPos; ///< 0x17E8
    f32 scrollBiasX; ///< 0x17EC
    f32 scrollEase; ///< 0x17F0
    f32 scrollBiasY; ///< 0x17F4
    f32 unk17f0; ///< 0x17F8
    f32 scrollVel; ///< 0x17FC
    u8 unk17f8[84]; ///< 0x1800
    s32 hudSel; ///< 0x1854
    s16 iconState; ///< 0x1858
    u8 unk185a_[2]; ///< 0x185A
    s32 iconIdx; ///< 0x185C
    s16 iconScale; ///< 0x1860
    u8 unk185a[2]; ///< 0x1862
    s32 iconAngle; ///< 0x1864
    f32 unk1860; ///< 0x1868
    s32 unk1864; ///< 0x186C
    u8 unk1868[16]; ///< 0x1870
    f32 iconScaleRef; ///< 0x1880
    s32 iconBaseScale; ///< 0x1884
    u8 unk1888[24]; ///< 0x1888
    s16 cursorFrame; ///< 0x18A0
    u8 unk18a2_[6]; ///< 0x18A2
    s16 unk18a0; ///< 0x18A8
    u8 unk18a2[26]; ///< 0x18AA
    s32 iconSel; ///< 0x18C4
    s16 iconLevel; ///< 0x18C8
    u8 unk18ca_[2]; ///< 0x18CA
    s32 iconFlag; ///< 0x18CC
    s16 iconSizeW; ///< 0x18D0
    u8 unk18ca[2]; ///< 0x18D2
    s32 iconSizeH; ///< 0x18D4
    f32 iconWeight; ///< 0x18D8
    s16 iconCount; ///< 0x18DC
    u8 unk18d6[2]; ///< 0x18DE
    s32 unk18d8; ///< 0x18E0
    f32 unk18dc; ///< 0x18E4
    u8 unk18e0[1000]; ///< 0x18E8
    cmpTaskFlagsView *pTaskFlags; ///< 0x1CD0
    s64 unk1cd0; ///< 0x1CD8
} cmpCommuMenuWork;
SIZE_ASSERT(cmpCommuMenuWork, 7392);
OFFSET_ASSERT(cmpCommuMenuWork, unk0, 0);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase0, 24);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase1, 56);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase2, 88);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase3, 120);
OFFSET_ASSERT(cmpCommuMenuWork, unk98, 152);
OFFSET_ASSERT(cmpCommuMenuWork, flags, 176);
OFFSET_ASSERT(cmpCommuMenuWork, unkb1, 177);
OFFSET_ASSERT(cmpCommuMenuWork, timer, 180);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase4, 184);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase5, 216);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase6, 248);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase7, 280);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase8, 312);
OFFSET_ASSERT(cmpCommuMenuWork, seqBase9, 344);
OFFSET_ASSERT(cmpCommuMenuWork, unk178, 376);
OFFSET_ASSERT(cmpCommuMenuWork, lastIndex, 492);
OFFSET_ASSERT(cmpCommuMenuWork, pageIdx, 496);
OFFSET_ASSERT(cmpCommuMenuWork, unk1f2, 498);
OFFSET_ASSERT(cmpCommuMenuWork, subPageIdx, 500);
OFFSET_ASSERT(cmpCommuMenuWork, unk1f6, 502);
OFFSET_ASSERT(cmpCommuMenuWork, stateBase, 544);
OFFSET_ASSERT(cmpCommuMenuWork, unk238, 568);
OFFSET_ASSERT(cmpCommuMenuWork, slotRow, 632);
OFFSET_ASSERT(cmpCommuMenuWork, slotCol, 634);
OFFSET_ASSERT(cmpCommuMenuWork, offsetIdx, 636);
OFFSET_ASSERT(cmpCommuMenuWork, unk27e, 638);
OFFSET_ASSERT(cmpCommuMenuWork, listCount, 644);
OFFSET_ASSERT(cmpCommuMenuWork, pairIdx, 646);
OFFSET_ASSERT(cmpCommuMenuWork, unk288, 648);
OFFSET_ASSERT(cmpCommuMenuWork, baseX, 1772);
OFFSET_ASSERT(cmpCommuMenuWork, baseY, 1776);
OFFSET_ASSERT(cmpCommuMenuWork, unk6f4, 1780);
OFFSET_ASSERT(cmpCommuMenuWork, selPage, 2392);
OFFSET_ASSERT(cmpCommuMenuWork, unk95a, 2394);
OFFSET_ASSERT(cmpCommuMenuWork, menuState, 2396);
OFFSET_ASSERT(cmpCommuMenuWork, subState, 2400);
OFFSET_ASSERT(cmpCommuMenuWork, selIdx, 2404);
OFFSET_ASSERT(cmpCommuMenuWork, unk968, 2408);
OFFSET_ASSERT(cmpCommuMenuWork, animX, 2412);
OFFSET_ASSERT(cmpCommuMenuWork, animY, 2416);
OFFSET_ASSERT(cmpCommuMenuWork, unk974, 2420);
OFFSET_ASSERT(cmpCommuMenuWork, animVelX, 2424);
OFFSET_ASSERT(cmpCommuMenuWork, animVelY, 2428);
OFFSET_ASSERT(cmpCommuMenuWork, unk980, 2432);
OFFSET_ASSERT(cmpCommuMenuWork, entryId, 2436);
OFFSET_ASSERT(cmpCommuMenuWork, entryKind, 2440);
OFFSET_ASSERT(cmpCommuMenuWork, unk98c, 2444);
OFFSET_ASSERT(cmpCommuMenuWork, iconPalette, 2448);
OFFSET_ASSERT(cmpCommuMenuWork, subPalette, 2452);
OFFSET_ASSERT(cmpCommuMenuWork, rowIdx, 2456);
OFFSET_ASSERT(cmpCommuMenuWork, unk99c, 2460);
OFFSET_ASSERT(cmpCommuMenuWork, rowId, 2464);
OFFSET_ASSERT(cmpCommuMenuWork, rowSub, 2468);
OFFSET_ASSERT(cmpCommuMenuWork, unk9a8, 2472);
OFFSET_ASSERT(cmpCommuMenuWork, rowKind, 2476);
OFFSET_ASSERT(cmpCommuMenuWork, rowParam, 2480);
OFFSET_ASSERT(cmpCommuMenuWork, unk9b4, 2484);
OFFSET_ASSERT(cmpCommuMenuWork, rowRef, 2488);
OFFSET_ASSERT(cmpCommuMenuWork, rowAux, 2492);
OFFSET_ASSERT(cmpCommuMenuWork, unk9c0, 2496);
OFFSET_ASSERT(cmpCommuMenuWork, rowColor, 2500);
OFFSET_ASSERT(cmpCommuMenuWork, rowShade, 2504);
OFFSET_ASSERT(cmpCommuMenuWork, colIdx, 2508);
OFFSET_ASSERT(cmpCommuMenuWork, unk9d0, 2512);
OFFSET_ASSERT(cmpCommuMenuWork, colId, 2516);
OFFSET_ASSERT(cmpCommuMenuWork, colSub, 2520);
OFFSET_ASSERT(cmpCommuMenuWork, unk9dc, 2524);
OFFSET_ASSERT(cmpCommuMenuWork, colKind, 2528);
OFFSET_ASSERT(cmpCommuMenuWork, colParam, 2532);
OFFSET_ASSERT(cmpCommuMenuWork, unk9e8, 2536);
OFFSET_ASSERT(cmpCommuMenuWork, colRef, 2540);
OFFSET_ASSERT(cmpCommuMenuWork, colAux, 2544);
OFFSET_ASSERT(cmpCommuMenuWork, unk9f4, 2548);
OFFSET_ASSERT(cmpCommuMenuWork, colColor, 2552);
OFFSET_ASSERT(cmpCommuMenuWork, colShade, 2556);
OFFSET_ASSERT(cmpCommuMenuWork, cellIdx, 2560);
OFFSET_ASSERT(cmpCommuMenuWork, unka04, 2564);
OFFSET_ASSERT(cmpCommuMenuWork, cellId, 2568);
OFFSET_ASSERT(cmpCommuMenuWork, cellSub, 2572);
OFFSET_ASSERT(cmpCommuMenuWork, unka10, 2576);
OFFSET_ASSERT(cmpCommuMenuWork, cellKind, 2580);
OFFSET_ASSERT(cmpCommuMenuWork, cellParam, 2584);
OFFSET_ASSERT(cmpCommuMenuWork, unka1c, 2588);
OFFSET_ASSERT(cmpCommuMenuWork, cellRef, 2592);
OFFSET_ASSERT(cmpCommuMenuWork, cellAux, 2596);
OFFSET_ASSERT(cmpCommuMenuWork, unka28, 2600);
OFFSET_ASSERT(cmpCommuMenuWork, cellColor, 2604);
OFFSET_ASSERT(cmpCommuMenuWork, cellShade, 2608);
OFFSET_ASSERT(cmpCommuMenuWork, itemIdx, 2612);
OFFSET_ASSERT(cmpCommuMenuWork, unka38, 2616);
OFFSET_ASSERT(cmpCommuMenuWork, itemId, 2620);
OFFSET_ASSERT(cmpCommuMenuWork, itemSub, 2624);
OFFSET_ASSERT(cmpCommuMenuWork, unka44, 2628);
OFFSET_ASSERT(cmpCommuMenuWork, itemKind, 2632);
OFFSET_ASSERT(cmpCommuMenuWork, itemParam, 2636);
OFFSET_ASSERT(cmpCommuMenuWork, unka50, 2640);
OFFSET_ASSERT(cmpCommuMenuWork, itemRef, 2644);
OFFSET_ASSERT(cmpCommuMenuWork, itemAux, 2648);
OFFSET_ASSERT(cmpCommuMenuWork, unka5c, 2652);
OFFSET_ASSERT(cmpCommuMenuWork, itemColor, 2656);
OFFSET_ASSERT(cmpCommuMenuWork, itemShade, 2660);
OFFSET_ASSERT(cmpCommuMenuWork, tabIdx, 2664);
OFFSET_ASSERT(cmpCommuMenuWork, unka6c, 2668);
OFFSET_ASSERT(cmpCommuMenuWork, tabId, 2672);
OFFSET_ASSERT(cmpCommuMenuWork, tabSub, 2676);
OFFSET_ASSERT(cmpCommuMenuWork, unka78, 2680);
OFFSET_ASSERT(cmpCommuMenuWork, tabKind, 2684);
OFFSET_ASSERT(cmpCommuMenuWork, tabParam, 2688);
OFFSET_ASSERT(cmpCommuMenuWork, unka84, 2692);
OFFSET_ASSERT(cmpCommuMenuWork, tabRef, 2696);
OFFSET_ASSERT(cmpCommuMenuWork, tabAux, 2700);
OFFSET_ASSERT(cmpCommuMenuWork, unka90, 2704);
OFFSET_ASSERT(cmpCommuMenuWork, tabColor, 2708);
OFFSET_ASSERT(cmpCommuMenuWork, tabShade, 2712);
OFFSET_ASSERT(cmpCommuMenuWork, btnIdx, 2716);
OFFSET_ASSERT(cmpCommuMenuWork, unkaa0, 2720);
OFFSET_ASSERT(cmpCommuMenuWork, btnId, 2724);
OFFSET_ASSERT(cmpCommuMenuWork, btnSub, 2728);
OFFSET_ASSERT(cmpCommuMenuWork, unkaac, 2732);
OFFSET_ASSERT(cmpCommuMenuWork, btnKind, 2736);
OFFSET_ASSERT(cmpCommuMenuWork, btnParam, 2740);
OFFSET_ASSERT(cmpCommuMenuWork, unkab8, 2744);
OFFSET_ASSERT(cmpCommuMenuWork, btnRef, 2748);
OFFSET_ASSERT(cmpCommuMenuWork, btnAux, 2752);
OFFSET_ASSERT(cmpCommuMenuWork, unkac4, 2756);
OFFSET_ASSERT(cmpCommuMenuWork, btnColor, 2760);
OFFSET_ASSERT(cmpCommuMenuWork, btnShade, 2764);
OFFSET_ASSERT(cmpCommuMenuWork, paneIdx, 2768);
OFFSET_ASSERT(cmpCommuMenuWork, unkad4, 2772);
OFFSET_ASSERT(cmpCommuMenuWork, paneSize, 2776);
OFFSET_ASSERT(cmpCommuMenuWork, paneId, 2780);
OFFSET_ASSERT(cmpCommuMenuWork, unkae0, 2784);
OFFSET_ASSERT(cmpCommuMenuWork, paneRatio, 2788);
OFFSET_ASSERT(cmpCommuMenuWork, paneKind, 2792);
OFFSET_ASSERT(cmpCommuMenuWork, unkaec, 2796);
OFFSET_ASSERT(cmpCommuMenuWork, paneWidth, 2800);
OFFSET_ASSERT(cmpCommuMenuWork, paneParam, 2804);
OFFSET_ASSERT(cmpCommuMenuWork, unkaf8, 2808);
OFFSET_ASSERT(cmpCommuMenuWork, paneColor, 2812);
OFFSET_ASSERT(cmpCommuMenuWork, paneShade, 2816);
OFFSET_ASSERT(cmpCommuMenuWork, markIdx, 2820);
OFFSET_ASSERT(cmpCommuMenuWork, markId, 2824);
OFFSET_ASSERT(cmpCommuMenuWork, markSub, 2828);
OFFSET_ASSERT(cmpCommuMenuWork, markSize, 2832);
OFFSET_ASSERT(cmpCommuMenuWork, markKind, 2836);
OFFSET_ASSERT(cmpCommuMenuWork, markParam, 2840);
OFFSET_ASSERT(cmpCommuMenuWork, markRatio, 2844);
OFFSET_ASSERT(cmpCommuMenuWork, markRef, 2848);
OFFSET_ASSERT(cmpCommuMenuWork, markAux, 2852);
OFFSET_ASSERT(cmpCommuMenuWork, markColor, 2856);
OFFSET_ASSERT(cmpCommuMenuWork, unkb2c, 2860);
OFFSET_ASSERT(cmpCommuMenuWork, originY, 3264);
OFFSET_ASSERT(cmpCommuMenuWork, originX, 3272);
OFFSET_ASSERT(cmpCommuMenuWork, scaleX, 3276);
OFFSET_ASSERT(cmpCommuMenuWork, scaleY, 3280);
OFFSET_ASSERT(cmpCommuMenuWork, fadeRate, 3284);
OFFSET_ASSERT(cmpCommuMenuWork, cursorFlags, 3288);
OFFSET_ASSERT(cmpCommuMenuWork, unkcd8, 3292);
OFFSET_ASSERT(cmpCommuMenuWork, unkcda, 3294);
OFFSET_ASSERT(cmpCommuMenuWork, memberTable, 3332);
OFFSET_ASSERT(cmpCommuMenuWork, memberNum, 3532);
OFFSET_ASSERT(cmpCommuMenuWork, paramBlock, 3536);
OFFSET_ASSERT(cmpCommuMenuWork, unkdd0, 3540);
OFFSET_ASSERT(cmpCommuMenuWork, entryNum, 3736);
OFFSET_ASSERT(cmpCommuMenuWork, totalNum, 3740);
OFFSET_ASSERT(cmpCommuMenuWork, bindCount, 3744);
OFFSET_ASSERT(cmpCommuMenuWork, unkea0, 3748);
OFFSET_ASSERT(cmpCommuMenuWork, unkea4, 3752);
OFFSET_ASSERT(cmpCommuMenuWork, selFlags, 3756);
OFFSET_ASSERT(cmpCommuMenuWork, unkeae, 3758);
OFFSET_ASSERT(cmpCommuMenuWork, cycleCount, 3788);
OFFSET_ASSERT(cmpCommuMenuWork, unkece_, 3790);
OFFSET_ASSERT(cmpCommuMenuWork, unkecc, 3792);
OFFSET_ASSERT(cmpCommuMenuWork, unkece, 3794);
OFFSET_ASSERT(cmpCommuMenuWork, shuffleNum, 3796);
OFFSET_ASSERT(cmpCommuMenuWork, unked6_, 3798);
OFFSET_ASSERT(cmpCommuMenuWork, barX, 3800);
OFFSET_ASSERT(cmpCommuMenuWork, unked6, 3802);
OFFSET_ASSERT(cmpCommuMenuWork, barY, 3804);
OFFSET_ASSERT(cmpCommuMenuWork, barValue, 3808);
OFFSET_ASSERT(cmpCommuMenuWork, barYBits, 3812);
OFFSET_ASSERT(cmpCommuMenuWork, stateFlags, 3816);
OFFSET_ASSERT(cmpCommuMenuWork, animTime, 3820);
OFFSET_ASSERT(cmpCommuMenuWork, animEnd, 3824);
OFFSET_ASSERT(cmpCommuMenuWork, blendAlpha, 3828);
OFFSET_ASSERT(cmpCommuMenuWork, iconBlend, 3832);
OFFSET_ASSERT(cmpCommuMenuWork, iconSlide, 3836);
OFFSET_ASSERT(cmpCommuMenuWork, labelBlend, 3840);
OFFSET_ASSERT(cmpCommuMenuWork, iconBaseX, 3844);
OFFSET_ASSERT(cmpCommuMenuWork, iconX, 3848);
OFFSET_ASSERT(cmpCommuMenuWork, iconY, 3852);
OFFSET_ASSERT(cmpCommuMenuWork, labelX, 3856);
OFFSET_ASSERT(cmpCommuMenuWork, labelY, 3860);
OFFSET_ASSERT(cmpCommuMenuWork, valueX, 3864);
OFFSET_ASSERT(cmpCommuMenuWork, colorRgb, 3868);
OFFSET_ASSERT(cmpCommuMenuWork, colorAlpha, 3872);
OFFSET_ASSERT(cmpCommuMenuWork, unkf1d, 3873);
OFFSET_ASSERT(cmpCommuMenuWork, unkf1e, 3874);
OFFSET_ASSERT(cmpCommuMenuWork, unkf1f, 3875);
OFFSET_ASSERT(cmpCommuMenuWork, gridCol, 3876);
OFFSET_ASSERT(cmpCommuMenuWork, gridRow, 3880);
OFFSET_ASSERT(cmpCommuMenuWork, gridPage, 3884);
OFFSET_ASSERT(cmpCommuMenuWork, offsetX, 3888);
OFFSET_ASSERT(cmpCommuMenuWork, offsetY, 3892);
OFFSET_ASSERT(cmpCommuMenuWork, dirX, 3896);
OFFSET_ASSERT(cmpCommuMenuWork, dirY, 3900);
OFFSET_ASSERT(cmpCommuMenuWork, tintAlpha, 3904);
OFFSET_ASSERT(cmpCommuMenuWork, flashAlpha, 3908);
OFFSET_ASSERT(cmpCommuMenuWork, unkf41, 3909);
OFFSET_ASSERT(cmpCommuMenuWork, particleScale, 3912);
OFFSET_ASSERT(cmpCommuMenuWork, unkf48, 3916);
OFFSET_ASSERT(cmpCommuMenuWork, rowBaseX, 4100);
OFFSET_ASSERT(cmpCommuMenuWork, rowBaseY, 4104);
OFFSET_ASSERT(cmpCommuMenuWork, listWidth, 4108);
OFFSET_ASSERT(cmpCommuMenuWork, listMask, 4112);
OFFSET_ASSERT(cmpCommuMenuWork, listState, 4116);
OFFSET_ASSERT(cmpCommuMenuWork, listSlot, 4120);
OFFSET_ASSERT(cmpCommuMenuWork, listPosX, 4124);
OFFSET_ASSERT(cmpCommuMenuWork, listPosY, 4128);
OFFSET_ASSERT(cmpCommuMenuWork, listLimit, 4132);
OFFSET_ASSERT(cmpCommuMenuWork, unk1024, 4136);
OFFSET_ASSERT(cmpCommuMenuWork, listSeq, 4140);
OFFSET_ASSERT(cmpCommuMenuWork, unk102c, 4144);
OFFSET_ASSERT(cmpCommuMenuWork, listRowDefScale, 4148);
OFFSET_ASSERT(cmpCommuMenuWork, listDirty, 4152);
OFFSET_ASSERT(cmpCommuMenuWork, listRowSel, 4156);
OFFSET_ASSERT(cmpCommuMenuWork, listRowA, 4160);
OFFSET_ASSERT(cmpCommuMenuWork, listRowB, 4164);
OFFSET_ASSERT(cmpCommuMenuWork, listRowScale, 4168);
OFFSET_ASSERT(cmpCommuMenuWork, listRowLimit, 4172);
OFFSET_ASSERT(cmpCommuMenuWork, unk104c, 4176);
OFFSET_ASSERT(cmpCommuMenuWork, listRowIdx, 4180);
OFFSET_ASSERT(cmpCommuMenuWork, unk1054, 4184);
OFFSET_ASSERT(cmpCommuMenuWork, listCellDefW, 4188);
OFFSET_ASSERT(cmpCommuMenuWork, listIcon, 4192);
OFFSET_ASSERT(cmpCommuMenuWork, listIconFlag, 4196);
OFFSET_ASSERT(cmpCommuMenuWork, listCell, 4200);
OFFSET_ASSERT(cmpCommuMenuWork, listCellX, 4204);
OFFSET_ASSERT(cmpCommuMenuWork, listCellW, 4208);
OFFSET_ASSERT(cmpCommuMenuWork, listCellLimit, 4212);
OFFSET_ASSERT(cmpCommuMenuWork, unk1074, 4216);
OFFSET_ASSERT(cmpCommuMenuWork, listCellSel, 4220);
OFFSET_ASSERT(cmpCommuMenuWork, unk107c, 4224);
OFFSET_ASSERT(cmpCommuMenuWork, listSubDefW, 4228);
OFFSET_ASSERT(cmpCommuMenuWork, listSubDirty, 4232);
OFFSET_ASSERT(cmpCommuMenuWork, listSubSel, 4236);
OFFSET_ASSERT(cmpCommuMenuWork, listSubRow, 4240);
OFFSET_ASSERT(cmpCommuMenuWork, listSubX, 4244);
OFFSET_ASSERT(cmpCommuMenuWork, listSubW, 4248);
OFFSET_ASSERT(cmpCommuMenuWork, listSubLimit, 4252);
OFFSET_ASSERT(cmpCommuMenuWork, unk109c, 4256);
OFFSET_ASSERT(cmpCommuMenuWork, listSubPick, 4260);
OFFSET_ASSERT(cmpCommuMenuWork, unk10a4, 4264);
OFFSET_ASSERT(cmpCommuMenuWork, moveDefSpdX, 4268);
OFFSET_ASSERT(cmpCommuMenuWork, isBusy, 4272);
OFFSET_ASSERT(cmpCommuMenuWork, moveFlag, 4276);
OFFSET_ASSERT(cmpCommuMenuWork, moveX, 4280);
OFFSET_ASSERT(cmpCommuMenuWork, moveY, 4284);
OFFSET_ASSERT(cmpCommuMenuWork, moveSpdX, 4288);
OFFSET_ASSERT(cmpCommuMenuWork, moveSpdY, 4292);
OFFSET_ASSERT(cmpCommuMenuWork, unk10c4, 4296);
OFFSET_ASSERT(cmpCommuMenuWork, moveIdx, 4300);
OFFSET_ASSERT(cmpCommuMenuWork, unk10cc, 4304);
OFFSET_ASSERT(cmpCommuMenuWork, anchorDefSpdX, 4308);
OFFSET_ASSERT(cmpCommuMenuWork, isHold, 4312);
OFFSET_ASSERT(cmpCommuMenuWork, anchorFlag, 4316);
OFFSET_ASSERT(cmpCommuMenuWork, anchorX, 4320);
OFFSET_ASSERT(cmpCommuMenuWork, anchorY, 4324);
OFFSET_ASSERT(cmpCommuMenuWork, anchorSpdX, 4328);
OFFSET_ASSERT(cmpCommuMenuWork, anchorSpdY, 4332);
OFFSET_ASSERT(cmpCommuMenuWork, unk10ec, 4336);
OFFSET_ASSERT(cmpCommuMenuWork, anchorIdx, 4340);
OFFSET_ASSERT(cmpCommuMenuWork, unk10f4, 4344);
OFFSET_ASSERT(cmpCommuMenuWork, frameDefSpdX, 4348);
OFFSET_ASSERT(cmpCommuMenuWork, isLocked, 4352);
OFFSET_ASSERT(cmpCommuMenuWork, frameFlag, 4356);
OFFSET_ASSERT(cmpCommuMenuWork, frameX, 4360);
OFFSET_ASSERT(cmpCommuMenuWork, frameY, 4364);
OFFSET_ASSERT(cmpCommuMenuWork, frameSpdX, 4368);
OFFSET_ASSERT(cmpCommuMenuWork, frameSpdY, 4372);
OFFSET_ASSERT(cmpCommuMenuWork, unk1114, 4376);
OFFSET_ASSERT(cmpCommuMenuWork, frameIdx, 4380);
OFFSET_ASSERT(cmpCommuMenuWork, unk111c, 4384);
OFFSET_ASSERT(cmpCommuMenuWork, trailDefSpdX, 4388);
OFFSET_ASSERT(cmpCommuMenuWork, isFocus, 4392);
OFFSET_ASSERT(cmpCommuMenuWork, trailFlag, 4396);
OFFSET_ASSERT(cmpCommuMenuWork, trailX, 4400);
OFFSET_ASSERT(cmpCommuMenuWork, trailY, 4404);
OFFSET_ASSERT(cmpCommuMenuWork, trailSpdX, 4408);
OFFSET_ASSERT(cmpCommuMenuWork, trailSpdY, 4412);
OFFSET_ASSERT(cmpCommuMenuWork, unk113c, 4416);
OFFSET_ASSERT(cmpCommuMenuWork, trailIdx, 4420);
OFFSET_ASSERT(cmpCommuMenuWork, unk1144, 4424);
OFFSET_ASSERT(cmpCommuMenuWork, cursorDefSpdX, 4428);
OFFSET_ASSERT(cmpCommuMenuWork, isDecide, 4432);
OFFSET_ASSERT(cmpCommuMenuWork, cursorSel, 4436);
OFFSET_ASSERT(cmpCommuMenuWork, cursorX, 4440);
OFFSET_ASSERT(cmpCommuMenuWork, cursorY, 4444);
OFFSET_ASSERT(cmpCommuMenuWork, cursorSpdX, 4448);
OFFSET_ASSERT(cmpCommuMenuWork, cursorSpdY, 4452);
OFFSET_ASSERT(cmpCommuMenuWork, unk1164, 4456);
OFFSET_ASSERT(cmpCommuMenuWork, cursorIdx, 4460);
OFFSET_ASSERT(cmpCommuMenuWork, unk116c, 4464);
OFFSET_ASSERT(cmpCommuMenuWork, boxDefSpdX, 4468);
OFFSET_ASSERT(cmpCommuMenuWork, isMark, 4472);
OFFSET_ASSERT(cmpCommuMenuWork, boxFlag, 4476);
OFFSET_ASSERT(cmpCommuMenuWork, boxX, 4480);
OFFSET_ASSERT(cmpCommuMenuWork, boxY, 4484);
OFFSET_ASSERT(cmpCommuMenuWork, boxSpdX, 4488);
OFFSET_ASSERT(cmpCommuMenuWork, boxSpdY, 4492);
OFFSET_ASSERT(cmpCommuMenuWork, unk118c, 4496);
OFFSET_ASSERT(cmpCommuMenuWork, boxIdx, 4500);
OFFSET_ASSERT(cmpCommuMenuWork, unk1194, 4504);
OFFSET_ASSERT(cmpCommuMenuWork, lerpBlend, 4508);
OFFSET_ASSERT(cmpCommuMenuWork, lerpX, 4512);
OFFSET_ASSERT(cmpCommuMenuWork, lerpY, 4516);
OFFSET_ASSERT(cmpCommuMenuWork, lerpScaleX, 4520);
OFFSET_ASSERT(cmpCommuMenuWork, lerpOffX, 4524);
OFFSET_ASSERT(cmpCommuMenuWork, lerpOffY, 4528);
OFFSET_ASSERT(cmpCommuMenuWork, lerpAlpha, 4532);
OFFSET_ASSERT(cmpCommuMenuWork, lerpSizeX, 4536);
OFFSET_ASSERT(cmpCommuMenuWork, lerpSizeY, 4540);
OFFSET_ASSERT(cmpCommuMenuWork, lerpAngle, 4544);
OFFSET_ASSERT(cmpCommuMenuWork, lerpTint, 4548);
OFFSET_ASSERT(cmpCommuMenuWork, lerpDepth, 4552);
OFFSET_ASSERT(cmpCommuMenuWork, particle, 4556);
OFFSET_ASSERT(cmpCommuMenuWork, unk11cc, 4560);
OFFSET_ASSERT(cmpCommuMenuWork, bobBaseX, 4744);
OFFSET_ASSERT(cmpCommuMenuWork, bobY, 4748);
OFFSET_ASSERT(cmpCommuMenuWork, blendOffY, 4752);
OFFSET_ASSERT(cmpCommuMenuWork, blendScale, 4756);
OFFSET_ASSERT(cmpCommuMenuWork, fadeTimer, 4760);
OFFSET_ASSERT(cmpCommuMenuWork, fadeTime, 4764);
OFFSET_ASSERT(cmpCommuMenuWork, rateCur, 4768);
OFFSET_ASSERT(cmpCommuMenuWork, unk129e, 4770);
OFFSET_ASSERT(cmpCommuMenuWork, rateAccel, 4772);
OFFSET_ASSERT(cmpCommuMenuWork, rateBlend, 4776);
OFFSET_ASSERT(cmpCommuMenuWork, rateOffset, 4780);
OFFSET_ASSERT(cmpCommuMenuWork, rateFade, 4784);
OFFSET_ASSERT(cmpCommuMenuWork, rateSlide, 4788);
OFFSET_ASSERT(cmpCommuMenuWork, rateZoom, 4792);
OFFSET_ASSERT(cmpCommuMenuWork, rateTint, 4796);
OFFSET_ASSERT(cmpCommuMenuWork, rateLevel, 4800);
OFFSET_ASSERT(cmpCommuMenuWork, rateTarget, 4804);
OFFSET_ASSERT(cmpCommuMenuWork, rateSpeed, 4808);
OFFSET_ASSERT(cmpCommuMenuWork, rateMix, 4812);
OFFSET_ASSERT(cmpCommuMenuWork, rateFrom, 4816);
OFFSET_ASSERT(cmpCommuMenuWork, rateTo, 4820);
OFFSET_ASSERT(cmpCommuMenuWork, rateStep, 4824);
OFFSET_ASSERT(cmpCommuMenuWork, rateOut, 4828);
OFFSET_ASSERT(cmpCommuMenuWork, pSpriteLayer, 4832);
OFFSET_ASSERT(cmpCommuMenuWork, unk12e0, 4836);
OFFSET_ASSERT(cmpCommuMenuWork, infoPair, 4892);
OFFSET_ASSERT(cmpCommuMenuWork, unk1324, 4900);
OFFSET_ASSERT(cmpCommuMenuWork, curMode, 4992);
OFFSET_ASSERT(cmpCommuMenuWork, subMode, 4994);
OFFSET_ASSERT(cmpCommuMenuWork, step, 4996);
OFFSET_ASSERT(cmpCommuMenuWork, unk1382, 4998);
OFFSET_ASSERT(cmpCommuMenuWork, stepTimer, 5000);
OFFSET_ASSERT(cmpCommuMenuWork, unk1386, 5002);
OFFSET_ASSERT(cmpCommuMenuWork, stepSpd, 5004);
OFFSET_ASSERT(cmpCommuMenuWork, fadeAlpha, 5008);
OFFSET_ASSERT(cmpCommuMenuWork, fadeVal, 5012);
OFFSET_ASSERT(cmpCommuMenuWork, unk1394, 5016);
OFFSET_ASSERT(cmpCommuMenuWork, unk1398, 5020);
OFFSET_ASSERT(cmpCommuMenuWork, slotPick, 5376);
OFFSET_ASSERT(cmpCommuMenuWork, slotAId, 5380);
OFFSET_ASSERT(cmpCommuMenuWork, slotAVal, 5384);
OFFSET_ASSERT(cmpCommuMenuWork, slotBId, 5388);
OFFSET_ASSERT(cmpCommuMenuWork, slotBVal, 5392);
OFFSET_ASSERT(cmpCommuMenuWork, slotCId, 5396);
OFFSET_ASSERT(cmpCommuMenuWork, slotCVal, 5400);
OFFSET_ASSERT(cmpCommuMenuWork, slotDId, 5404);
OFFSET_ASSERT(cmpCommuMenuWork, slotDVal, 5408);
OFFSET_ASSERT(cmpCommuMenuWork, slotEId, 5412);
OFFSET_ASSERT(cmpCommuMenuWork, slotEVal, 5416);
OFFSET_ASSERT(cmpCommuMenuWork, slotFId, 5420);
OFFSET_ASSERT(cmpCommuMenuWork, slotFVal, 5424);
OFFSET_ASSERT(cmpCommuMenuWork, slotGId, 5428);
OFFSET_ASSERT(cmpCommuMenuWork, slotGVal, 5432);
OFFSET_ASSERT(cmpCommuMenuWork, slotHId, 5436);
OFFSET_ASSERT(cmpCommuMenuWork, charX, 5440);
OFFSET_ASSERT(cmpCommuMenuWork, charY, 5444);
OFFSET_ASSERT(cmpCommuMenuWork, charScale, 5448);
OFFSET_ASSERT(cmpCommuMenuWork, charPosA, 5452);
OFFSET_ASSERT(cmpCommuMenuWork, charPosB, 5456);
OFFSET_ASSERT(cmpCommuMenuWork, charPosC, 5460);
OFFSET_ASSERT(cmpCommuMenuWork, charPosD, 5464);
OFFSET_ASSERT(cmpCommuMenuWork, charPosE, 5468);
OFFSET_ASSERT(cmpCommuMenuWork, charPosF, 5472);
OFFSET_ASSERT(cmpCommuMenuWork, charPosG, 5476);
OFFSET_ASSERT(cmpCommuMenuWork, charPosH, 5480);
OFFSET_ASSERT(cmpCommuMenuWork, charPosI, 5484);
OFFSET_ASSERT(cmpCommuMenuWork, charPosJ, 5488);
OFFSET_ASSERT(cmpCommuMenuWork, charPosK, 5492);
OFFSET_ASSERT(cmpCommuMenuWork, charPosL, 5496);
OFFSET_ASSERT(cmpCommuMenuWork, charPosM, 5500);
OFFSET_ASSERT(cmpCommuMenuWork, charPosN, 5504);
OFFSET_ASSERT(cmpCommuMenuWork, charPosO, 5508);
OFFSET_ASSERT(cmpCommuMenuWork, charPosP, 5512);
OFFSET_ASSERT(cmpCommuMenuWork, charPosQ, 5516);
OFFSET_ASSERT(cmpCommuMenuWork, charPosR, 5520);
OFFSET_ASSERT(cmpCommuMenuWork, charPosS, 5524);
OFFSET_ASSERT(cmpCommuMenuWork, charPosT, 5528);
OFFSET_ASSERT(cmpCommuMenuWork, charPosU, 5532);
OFFSET_ASSERT(cmpCommuMenuWork, charPosV, 5536);
OFFSET_ASSERT(cmpCommuMenuWork, charPosW, 5540);
OFFSET_ASSERT(cmpCommuMenuWork, charPosLast, 5544);
OFFSET_ASSERT(cmpCommuMenuWork, charPosEnd, 5548);
OFFSET_ASSERT(cmpCommuMenuWork, randState, 5552);
OFFSET_ASSERT(cmpCommuMenuWork, randSeed, 5556);
OFFSET_ASSERT(cmpCommuMenuWork, randIdx, 5560);
OFFSET_ASSERT(cmpCommuMenuWork, randBase, 5564);
OFFSET_ASSERT(cmpCommuMenuWork, randRange, 5568);
OFFSET_ASSERT(cmpCommuMenuWork, randSrc, 5572);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdA, 5576);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdB, 5580);
OFFSET_ASSERT(cmpCommuMenuWork, tileValA, 5584);
OFFSET_ASSERT(cmpCommuMenuWork, tileSrcA, 5588);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdC, 5592);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdD, 5596);
OFFSET_ASSERT(cmpCommuMenuWork, tileValB, 5600);
OFFSET_ASSERT(cmpCommuMenuWork, tileSrcB, 5604);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdE, 5608);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdF, 5612);
OFFSET_ASSERT(cmpCommuMenuWork, tileValC, 5616);
OFFSET_ASSERT(cmpCommuMenuWork, tileSrcC, 5620);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdG, 5624);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdH, 5628);
OFFSET_ASSERT(cmpCommuMenuWork, tileValD, 5632);
OFFSET_ASSERT(cmpCommuMenuWork, tileSrcD, 5636);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdI, 5640);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdJ, 5644);
OFFSET_ASSERT(cmpCommuMenuWork, tileValE, 5648);
OFFSET_ASSERT(cmpCommuMenuWork, tileSrcE, 5652);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdK, 5656);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdL, 5660);
OFFSET_ASSERT(cmpCommuMenuWork, tileValF, 5664);
OFFSET_ASSERT(cmpCommuMenuWork, tileSrcF, 5668);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdO, 5672);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdP, 5676);
OFFSET_ASSERT(cmpCommuMenuWork, tileValG, 5680);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdQ, 5684);
OFFSET_ASSERT(cmpCommuMenuWork, tileIdR, 5688);
OFFSET_ASSERT(cmpCommuMenuWork, pTile, 5692);
OFFSET_ASSERT(cmpCommuMenuWork, tileScale, 5696);
OFFSET_ASSERT(cmpCommuMenuWork, tileX, 5700);
OFFSET_ASSERT(cmpCommuMenuWork, tileY, 5704);
OFFSET_ASSERT(cmpCommuMenuWork, tileOffA, 5708);
OFFSET_ASSERT(cmpCommuMenuWork, tileZ, 5712);
OFFSET_ASSERT(cmpCommuMenuWork, tileW, 5716);
OFFSET_ASSERT(cmpCommuMenuWork, tileOffB, 5720);
OFFSET_ASSERT(cmpCommuMenuWork, tileOffC, 5724);
OFFSET_ASSERT(cmpCommuMenuWork, tileQ, 5728);
OFFSET_ASSERT(cmpCommuMenuWork, tileP, 5732);
OFFSET_ASSERT(cmpCommuMenuWork, tileOffD, 5736);
OFFSET_ASSERT(cmpCommuMenuWork, cursorPosX, 5740);
OFFSET_ASSERT(cmpCommuMenuWork, cursorPosY, 5744);
OFFSET_ASSERT(cmpCommuMenuWork, cursorVal, 5748);
OFFSET_ASSERT(cmpCommuMenuWork, cursorOfs, 5752);
OFFSET_ASSERT(cmpCommuMenuWork, framePosX, 5756);
OFFSET_ASSERT(cmpCommuMenuWork, framePosY, 5760);
OFFSET_ASSERT(cmpCommuMenuWork, frameVal, 5764);
OFFSET_ASSERT(cmpCommuMenuWork, frameOfs, 5768);
OFFSET_ASSERT(cmpCommuMenuWork, cardPosX, 5772);
OFFSET_ASSERT(cmpCommuMenuWork, cardPosY, 5776);
OFFSET_ASSERT(cmpCommuMenuWork, cardVal, 5780);
OFFSET_ASSERT(cmpCommuMenuWork, cardOfs, 5784);
OFFSET_ASSERT(cmpCommuMenuWork, badgePosX, 5788);
OFFSET_ASSERT(cmpCommuMenuWork, badgePosY, 5792);
OFFSET_ASSERT(cmpCommuMenuWork, badgeVal, 5796);
OFFSET_ASSERT(cmpCommuMenuWork, badgeOfs, 5800);
OFFSET_ASSERT(cmpCommuMenuWork, iconPosX, 5804);
OFFSET_ASSERT(cmpCommuMenuWork, iconPosY, 5808);
OFFSET_ASSERT(cmpCommuMenuWork, iconVal, 5812);
OFFSET_ASSERT(cmpCommuMenuWork, iconOfs, 5816);
OFFSET_ASSERT(cmpCommuMenuWork, tagPosX, 5820);
OFFSET_ASSERT(cmpCommuMenuWork, tagPosY, 5824);
OFFSET_ASSERT(cmpCommuMenuWork, tagVal, 5828);
OFFSET_ASSERT(cmpCommuMenuWork, tagOfs, 5832);
OFFSET_ASSERT(cmpCommuMenuWork, panelPosX, 5836);
OFFSET_ASSERT(cmpCommuMenuWork, panelPosY, 5840);
OFFSET_ASSERT(cmpCommuMenuWork, panelVal, 5844);
OFFSET_ASSERT(cmpCommuMenuWork, panelOfs, 5848);
OFFSET_ASSERT(cmpCommuMenuWork, barPosX, 5852);
OFFSET_ASSERT(cmpCommuMenuWork, barPosY, 5856);
OFFSET_ASSERT(cmpCommuMenuWork, barVal, 5860);
OFFSET_ASSERT(cmpCommuMenuWork, barOfs, 5864);
OFFSET_ASSERT(cmpCommuMenuWork, dotPosX, 5868);
OFFSET_ASSERT(cmpCommuMenuWork, dotPosY, 5872);
OFFSET_ASSERT(cmpCommuMenuWork, dotVal, 5876);
OFFSET_ASSERT(cmpCommuMenuWork, dotOfs, 5880);
OFFSET_ASSERT(cmpCommuMenuWork, namePosX, 5884);
OFFSET_ASSERT(cmpCommuMenuWork, namePosY, 5888);
OFFSET_ASSERT(cmpCommuMenuWork, nameVal, 5892);
OFFSET_ASSERT(cmpCommuMenuWork, nameOfs, 5896);
OFFSET_ASSERT(cmpCommuMenuWork, rankPosX, 5900);
OFFSET_ASSERT(cmpCommuMenuWork, rankPosY, 5904);
OFFSET_ASSERT(cmpCommuMenuWork, rankVal, 5908);
OFFSET_ASSERT(cmpCommuMenuWork, rankOfs, 5912);
OFFSET_ASSERT(cmpCommuMenuWork, scrollVal, 5916);
OFFSET_ASSERT(cmpCommuMenuWork, layoutFlags, 5920);
OFFSET_ASSERT(cmpCommuMenuWork, pendingState, 5924);
OFFSET_ASSERT(cmpCommuMenuWork, unk1722, 5926);
OFFSET_ASSERT(cmpCommuMenuWork, unk1724, 5928);
OFFSET_ASSERT(cmpCommuMenuWork, cellSel, 5932);
OFFSET_ASSERT(cmpCommuMenuWork, cellCol, 5936);
OFFSET_ASSERT(cmpCommuMenuWork, cellRow, 5940);
OFFSET_ASSERT(cmpCommuMenuWork, cellColSel, 5944);
OFFSET_ASSERT(cmpCommuMenuWork, cellRowSel, 5948);
OFFSET_ASSERT(cmpCommuMenuWork, cellColPrev, 5952);
OFFSET_ASSERT(cmpCommuMenuWork, cellRowPrev, 5956);
OFFSET_ASSERT(cmpCommuMenuWork, cellMode, 5960);
OFFSET_ASSERT(cmpCommuMenuWork, cellModeNext, 5964);
OFFSET_ASSERT(cmpCommuMenuWork, cellModeLast, 5968);
OFFSET_ASSERT(cmpCommuMenuWork, cellFlag, 5972);
OFFSET_ASSERT(cmpCommuMenuWork, boxSize, 5976);
OFFSET_ASSERT(cmpCommuMenuWork, boxOfs, 5984);
OFFSET_ASSERT(cmpCommuMenuWork, boxPos, 5992);
OFFSET_ASSERT(cmpCommuMenuWork, boxScale, 6000);
OFFSET_ASSERT(cmpCommuMenuWork, boxAlpha, 6008);
OFFSET_ASSERT(cmpCommuMenuWork, slotOfs, 6016);
OFFSET_ASSERT(cmpCommuMenuWork, slotLeftX, 6020);
OFFSET_ASSERT(cmpCommuMenuWork, slotTopY, 6024);
OFFSET_ASSERT(cmpCommuMenuWork, slotRightX, 6028);
OFFSET_ASSERT(cmpCommuMenuWork, slotBottomY, 6032);
OFFSET_ASSERT(cmpCommuMenuWork, slotInsetX, 6036);
OFFSET_ASSERT(cmpCommuMenuWork, slotInsetY, 6040);
OFFSET_ASSERT(cmpCommuMenuWork, slotOuterX, 6044);
OFFSET_ASSERT(cmpCommuMenuWork, slotOuterY, 6048);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowX, 6052);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowY, 6056);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowW, 6060);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowH, 6064);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowMinX, 6068);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowMinY, 6072);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowMaxX, 6076);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowMaxY, 6080);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowPad, 6084);
OFFSET_ASSERT(cmpCommuMenuWork, hudRowGap, 6088);
OFFSET_ASSERT(cmpCommuMenuWork, fadeLevel, 6092);
OFFSET_ASSERT(cmpCommuMenuWork, unk17c8, 6096);
OFFSET_ASSERT(cmpCommuMenuWork, lastPick, 6100);
OFFSET_ASSERT(cmpCommuMenuWork, scrollBaseX, 6104);
OFFSET_ASSERT(cmpCommuMenuWork, scrollBaseY, 6108);
OFFSET_ASSERT(cmpCommuMenuWork, scrollOfsX, 6112);
OFFSET_ASSERT(cmpCommuMenuWork, scrollOfsY, 6116);
OFFSET_ASSERT(cmpCommuMenuWork, dragPos, 6120);
OFFSET_ASSERT(cmpCommuMenuWork, scrollBiasX, 6124);
OFFSET_ASSERT(cmpCommuMenuWork, scrollEase, 6128);
OFFSET_ASSERT(cmpCommuMenuWork, scrollBiasY, 6132);
OFFSET_ASSERT(cmpCommuMenuWork, unk17f0, 6136);
OFFSET_ASSERT(cmpCommuMenuWork, scrollVel, 6140);
OFFSET_ASSERT(cmpCommuMenuWork, unk17f8, 6144);
OFFSET_ASSERT(cmpCommuMenuWork, hudSel, 6228);
OFFSET_ASSERT(cmpCommuMenuWork, iconState, 6232);
OFFSET_ASSERT(cmpCommuMenuWork, unk185a_, 6234);
OFFSET_ASSERT(cmpCommuMenuWork, iconIdx, 6236);
OFFSET_ASSERT(cmpCommuMenuWork, iconScale, 6240);
OFFSET_ASSERT(cmpCommuMenuWork, unk185a, 6242);
OFFSET_ASSERT(cmpCommuMenuWork, iconAngle, 6244);
OFFSET_ASSERT(cmpCommuMenuWork, unk1860, 6248);
OFFSET_ASSERT(cmpCommuMenuWork, unk1864, 6252);
OFFSET_ASSERT(cmpCommuMenuWork, unk1868, 6256);
OFFSET_ASSERT(cmpCommuMenuWork, iconScaleRef, 6272);
OFFSET_ASSERT(cmpCommuMenuWork, iconBaseScale, 6276);
OFFSET_ASSERT(cmpCommuMenuWork, unk1888, 6280);
OFFSET_ASSERT(cmpCommuMenuWork, cursorFrame, 6304);
OFFSET_ASSERT(cmpCommuMenuWork, unk18a2_, 6306);
OFFSET_ASSERT(cmpCommuMenuWork, unk18a0, 6312);
OFFSET_ASSERT(cmpCommuMenuWork, unk18a2, 6314);
OFFSET_ASSERT(cmpCommuMenuWork, iconSel, 6340);
OFFSET_ASSERT(cmpCommuMenuWork, iconLevel, 6344);
OFFSET_ASSERT(cmpCommuMenuWork, unk18ca_, 6346);
OFFSET_ASSERT(cmpCommuMenuWork, iconFlag, 6348);
OFFSET_ASSERT(cmpCommuMenuWork, iconSizeW, 6352);
OFFSET_ASSERT(cmpCommuMenuWork, unk18ca, 6354);
OFFSET_ASSERT(cmpCommuMenuWork, iconSizeH, 6356);
OFFSET_ASSERT(cmpCommuMenuWork, iconWeight, 6360);
OFFSET_ASSERT(cmpCommuMenuWork, iconCount, 6364);
OFFSET_ASSERT(cmpCommuMenuWork, unk18d6, 6366);
OFFSET_ASSERT(cmpCommuMenuWork, unk18d8, 6368);
OFFSET_ASSERT(cmpCommuMenuWork, unk18dc, 6372);
OFFSET_ASSERT(cmpCommuMenuWork, unk18e0, 6376);
OFFSET_ASSERT(cmpCommuMenuWork, pTaskFlags, 7376);
OFFSET_ASSERT(cmpCommuMenuWork, unk1cd0, 7384);

/// Size 0xEB0.
typedef struct cmpCommuPageEffectWork_tag
{
    u8 unk0[644]; ///< 0x0
    s16 scrollDirX; ///< 0x284
    u8 unk286[8]; ///< 0x286
    s16 scrollDirY; ///< 0x28E
    u8 unk290[148]; ///< 0x290
    cmpParticleParam scrollParticleParam; ///< 0x324
    u8 unk3e0[292]; ///< 0x3E0
    cmpScrollBoxState scrollBoxState; ///< 0x504
    u8 unk544[2404]; ///< 0x544
    s32 scrollSpeed; ///< 0xEA8
    u8 unkeac[4]; ///< 0xEAC
} cmpCommuPageEffectWork;
SIZE_ASSERT(cmpCommuPageEffectWork, 3760);
OFFSET_ASSERT(cmpCommuPageEffectWork, unk0, 0);
OFFSET_ASSERT(cmpCommuPageEffectWork, scrollDirX, 644);
OFFSET_ASSERT(cmpCommuPageEffectWork, unk286, 646);
OFFSET_ASSERT(cmpCommuPageEffectWork, scrollDirY, 654);
OFFSET_ASSERT(cmpCommuPageEffectWork, unk290, 656);
OFFSET_ASSERT(cmpCommuPageEffectWork, scrollParticleParam, 804);
OFFSET_ASSERT(cmpCommuPageEffectWork, unk3e0, 992);
OFFSET_ASSERT(cmpCommuPageEffectWork, scrollBoxState, 1284);
OFFSET_ASSERT(cmpCommuPageEffectWork, unk544, 1348);
OFFSET_ASSERT(cmpCommuPageEffectWork, scrollSpeed, 3752);
OFFSET_ASSERT(cmpCommuPageEffectWork, unkeac, 3756);

/// Size 0x270.
typedef struct cmpForceCampQuestWork_tag
{
    u8 unk0[28]; ///< 0x0
    f32 zoomStart; ///< 0x1C
    f32 zoomEnd; ///< 0x20
    u8 unk24[24]; ///< 0x24
    f32 panStart; ///< 0x3C
    f32 panEnd; ///< 0x40
    u8 unk44[24]; ///< 0x44
    f32 tiltStart; ///< 0x5C
    f32 tiltEnd; ///< 0x60
    u8 unk64[24]; ///< 0x64
    f32 rollStart; ///< 0x7C
    f32 rollEnd; ///< 0x80
    u8 unk84[24]; ///< 0x84
    f32 slideStart; ///< 0x9C
    f32 slideEnd; ///< 0xA0
    u8 unka4[24]; ///< 0xA4
    f32 spinStart; ///< 0xBC
    f32 spinEnd; ///< 0xC0
    u8 unkc4[24]; ///< 0xC4
    f32 driftStart; ///< 0xDC
    f32 driftEnd; ///< 0xE0
    u8 unke4[24]; ///< 0xE4
    f32 liftStart; ///< 0xFC
    f32 liftEnd; ///< 0x100
    u8 unk104[24]; ///< 0x104
    f32 swayStart; ///< 0x11C
    f32 swayEnd; ///< 0x120
    u8 unk124[24]; ///< 0x124
    f32 fadeStart; ///< 0x13C
    f32 fadeEnd; ///< 0x140
    u8 unk144[24]; ///< 0x144
    f32 shakeStart; ///< 0x15C
    f32 shakeEnd; ///< 0x160
    u8 unk164[20]; ///< 0x164
    f32 brightCur; ///< 0x178
    f32 brightGoal; ///< 0x17C
    u8 unk180[16]; ///< 0x180
    f32 contrastCur; ///< 0x190
    f32 contrastGoal; ///< 0x194
    u8 unk198[16]; ///< 0x198
    f32 saturateCur; ///< 0x1A8
    f32 saturateGoal; ///< 0x1AC
    u8 unk1b0[16]; ///< 0x1B0
    f32 glossCur; ///< 0x1C0
    f32 glossGoal; ///< 0x1C4
    u8 unk1c8[16]; ///< 0x1C8
    f32 hazeCur; ///< 0x1D8
    f32 hazeGoal; ///< 0x1DC
    u8 unk1e0[16]; ///< 0x1E0
    f32 bloomCur; ///< 0x1F0
    f32 bloomGoal; ///< 0x1F4
    u8 unk1f8[16]; ///< 0x1F8
    f32 grainCur; ///< 0x208
    f32 grainGoal; ///< 0x20C
    u8 unk210[16]; ///< 0x210
    f32 vignetteCur; ///< 0x220
    f32 vignetteGoal; ///< 0x224
    u8 unk228[16]; ///< 0x228
    f32 sharpCur; ///< 0x238
    f32 sharpGoal; ///< 0x23C
    u8 unk240[16]; ///< 0x240
    f32 toneCur; ///< 0x250
    f32 toneGoal; ///< 0x254
    u8 unk258[16]; ///< 0x258
    f32 glowCur; ///< 0x268
    f32 glowGoal; ///< 0x26C
} cmpForceCampQuestWork;
SIZE_ASSERT(cmpForceCampQuestWork, 624);
OFFSET_ASSERT(cmpForceCampQuestWork, unk0, 0);
OFFSET_ASSERT(cmpForceCampQuestWork, zoomStart, 28);
OFFSET_ASSERT(cmpForceCampQuestWork, zoomEnd, 32);
OFFSET_ASSERT(cmpForceCampQuestWork, unk24, 36);
OFFSET_ASSERT(cmpForceCampQuestWork, panStart, 60);
OFFSET_ASSERT(cmpForceCampQuestWork, panEnd, 64);
OFFSET_ASSERT(cmpForceCampQuestWork, unk44, 68);
OFFSET_ASSERT(cmpForceCampQuestWork, tiltStart, 92);
OFFSET_ASSERT(cmpForceCampQuestWork, tiltEnd, 96);
OFFSET_ASSERT(cmpForceCampQuestWork, unk64, 100);
OFFSET_ASSERT(cmpForceCampQuestWork, rollStart, 124);
OFFSET_ASSERT(cmpForceCampQuestWork, rollEnd, 128);
OFFSET_ASSERT(cmpForceCampQuestWork, unk84, 132);
OFFSET_ASSERT(cmpForceCampQuestWork, slideStart, 156);
OFFSET_ASSERT(cmpForceCampQuestWork, slideEnd, 160);
OFFSET_ASSERT(cmpForceCampQuestWork, unka4, 164);
OFFSET_ASSERT(cmpForceCampQuestWork, spinStart, 188);
OFFSET_ASSERT(cmpForceCampQuestWork, spinEnd, 192);
OFFSET_ASSERT(cmpForceCampQuestWork, unkc4, 196);
OFFSET_ASSERT(cmpForceCampQuestWork, driftStart, 220);
OFFSET_ASSERT(cmpForceCampQuestWork, driftEnd, 224);
OFFSET_ASSERT(cmpForceCampQuestWork, unke4, 228);
OFFSET_ASSERT(cmpForceCampQuestWork, liftStart, 252);
OFFSET_ASSERT(cmpForceCampQuestWork, liftEnd, 256);
OFFSET_ASSERT(cmpForceCampQuestWork, unk104, 260);
OFFSET_ASSERT(cmpForceCampQuestWork, swayStart, 284);
OFFSET_ASSERT(cmpForceCampQuestWork, swayEnd, 288);
OFFSET_ASSERT(cmpForceCampQuestWork, unk124, 292);
OFFSET_ASSERT(cmpForceCampQuestWork, fadeStart, 316);
OFFSET_ASSERT(cmpForceCampQuestWork, fadeEnd, 320);
OFFSET_ASSERT(cmpForceCampQuestWork, unk144, 324);
OFFSET_ASSERT(cmpForceCampQuestWork, shakeStart, 348);
OFFSET_ASSERT(cmpForceCampQuestWork, shakeEnd, 352);
OFFSET_ASSERT(cmpForceCampQuestWork, unk164, 356);
OFFSET_ASSERT(cmpForceCampQuestWork, brightCur, 376);
OFFSET_ASSERT(cmpForceCampQuestWork, brightGoal, 380);
OFFSET_ASSERT(cmpForceCampQuestWork, unk180, 384);
OFFSET_ASSERT(cmpForceCampQuestWork, contrastCur, 400);
OFFSET_ASSERT(cmpForceCampQuestWork, contrastGoal, 404);
OFFSET_ASSERT(cmpForceCampQuestWork, unk198, 408);
OFFSET_ASSERT(cmpForceCampQuestWork, saturateCur, 424);
OFFSET_ASSERT(cmpForceCampQuestWork, saturateGoal, 428);
OFFSET_ASSERT(cmpForceCampQuestWork, unk1b0, 432);
OFFSET_ASSERT(cmpForceCampQuestWork, glossCur, 448);
OFFSET_ASSERT(cmpForceCampQuestWork, glossGoal, 452);
OFFSET_ASSERT(cmpForceCampQuestWork, unk1c8, 456);
OFFSET_ASSERT(cmpForceCampQuestWork, hazeCur, 472);
OFFSET_ASSERT(cmpForceCampQuestWork, hazeGoal, 476);
OFFSET_ASSERT(cmpForceCampQuestWork, unk1e0, 480);
OFFSET_ASSERT(cmpForceCampQuestWork, bloomCur, 496);
OFFSET_ASSERT(cmpForceCampQuestWork, bloomGoal, 500);
OFFSET_ASSERT(cmpForceCampQuestWork, unk1f8, 504);
OFFSET_ASSERT(cmpForceCampQuestWork, grainCur, 520);
OFFSET_ASSERT(cmpForceCampQuestWork, grainGoal, 524);
OFFSET_ASSERT(cmpForceCampQuestWork, unk210, 528);
OFFSET_ASSERT(cmpForceCampQuestWork, vignetteCur, 544);
OFFSET_ASSERT(cmpForceCampQuestWork, vignetteGoal, 548);
OFFSET_ASSERT(cmpForceCampQuestWork, unk228, 552);
OFFSET_ASSERT(cmpForceCampQuestWork, sharpCur, 568);
OFFSET_ASSERT(cmpForceCampQuestWork, sharpGoal, 572);
OFFSET_ASSERT(cmpForceCampQuestWork, unk240, 576);
OFFSET_ASSERT(cmpForceCampQuestWork, toneCur, 592);
OFFSET_ASSERT(cmpForceCampQuestWork, toneGoal, 596);
OFFSET_ASSERT(cmpForceCampQuestWork, unk258, 600);
OFFSET_ASSERT(cmpForceCampQuestWork, glowCur, 616);
OFFSET_ASSERT(cmpForceCampQuestWork, glowGoal, 620);

/// Size 0x200.
typedef struct cmpMemberDetailAltWork_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 unk4; ///< 0x4
    u8 visible; ///< 0x8
    u8 unk9[271]; ///< 0x9
    s64 unk118; ///< 0x118
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    u8 active; ///< 0x128
    u8 unk129[11]; ///< 0x129
    f32 timer; ///< 0x134
    f32 timerMax; ///< 0x138
    f32 timerStep; ///< 0x13C
    f32 valA; ///< 0x140
    f32 valB; ///< 0x144
    f32 blendC; ///< 0x148
    f32 valC; ///< 0x14C
    f32 valD; ///< 0x150
    f32 blendF; ///< 0x154
    f32 valE; ///< 0x158
    f32 valF; ///< 0x15C
    f32 fromA; ///< 0x160
    f32 fromB; ///< 0x164
    f32 fromC; ///< 0x168
    f32 fromD; ///< 0x16C
    f32 fromE; ///< 0x170
    f32 fromF; ///< 0x174
    f32 fromG; ///< 0x178
    f32 fromH; ///< 0x17C
    f32 toA; ///< 0x180
    f32 toB; ///< 0x184
    f32 toC; ///< 0x188
    f32 toD; ///< 0x18C
    f32 toE; ///< 0x190
    f32 toF; ///< 0x194
    f32 toG; ///< 0x198
    f32 toH; ///< 0x19C
    f32 blendI; ///< 0x1A0
    f32 valG; ///< 0x1A4
    f32 valH; ///< 0x1A8
    f32 valI; ///< 0x1AC
    f32 valJ; ///< 0x1B0
    f32 blendN; ///< 0x1B4
    f32 valK; ///< 0x1B8
    f32 valL; ///< 0x1BC
    f32 fromI; ///< 0x1C0
    f32 fromJ; ///< 0x1C4
    f32 fromK; ///< 0x1C8
    f32 fromL; ///< 0x1CC
    f32 fromM; ///< 0x1D0
    f32 fromN; ///< 0x1D4
    f32 fromO; ///< 0x1D8
    f32 fromP; ///< 0x1DC
    f32 toI; ///< 0x1E0
    f32 toJ; ///< 0x1E4
    f32 toK; ///< 0x1E8
    f32 toL; ///< 0x1EC
    f32 toM; ///< 0x1F0
    f32 toN; ///< 0x1F4
    f32 toO; ///< 0x1F8
    f32 toP; ///< 0x1FC
} cmpMemberDetailAltWork;
SIZE_ASSERT(cmpMemberDetailAltWork, 512);
OFFSET_ASSERT(cmpMemberDetailAltWork, enabled, 0);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk1, 1);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk4, 4);
OFFSET_ASSERT(cmpMemberDetailAltWork, visible, 8);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk9, 9);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk118, 280);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk120, 288);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk124, 292);
OFFSET_ASSERT(cmpMemberDetailAltWork, active, 296);
OFFSET_ASSERT(cmpMemberDetailAltWork, unk129, 297);
OFFSET_ASSERT(cmpMemberDetailAltWork, timer, 308);
OFFSET_ASSERT(cmpMemberDetailAltWork, timerMax, 312);
OFFSET_ASSERT(cmpMemberDetailAltWork, timerStep, 316);
OFFSET_ASSERT(cmpMemberDetailAltWork, valA, 320);
OFFSET_ASSERT(cmpMemberDetailAltWork, valB, 324);
OFFSET_ASSERT(cmpMemberDetailAltWork, blendC, 328);
OFFSET_ASSERT(cmpMemberDetailAltWork, valC, 332);
OFFSET_ASSERT(cmpMemberDetailAltWork, valD, 336);
OFFSET_ASSERT(cmpMemberDetailAltWork, blendF, 340);
OFFSET_ASSERT(cmpMemberDetailAltWork, valE, 344);
OFFSET_ASSERT(cmpMemberDetailAltWork, valF, 348);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromA, 352);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromB, 356);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromC, 360);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromD, 364);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromE, 368);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromF, 372);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromG, 376);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromH, 380);
OFFSET_ASSERT(cmpMemberDetailAltWork, toA, 384);
OFFSET_ASSERT(cmpMemberDetailAltWork, toB, 388);
OFFSET_ASSERT(cmpMemberDetailAltWork, toC, 392);
OFFSET_ASSERT(cmpMemberDetailAltWork, toD, 396);
OFFSET_ASSERT(cmpMemberDetailAltWork, toE, 400);
OFFSET_ASSERT(cmpMemberDetailAltWork, toF, 404);
OFFSET_ASSERT(cmpMemberDetailAltWork, toG, 408);
OFFSET_ASSERT(cmpMemberDetailAltWork, toH, 412);
OFFSET_ASSERT(cmpMemberDetailAltWork, blendI, 416);
OFFSET_ASSERT(cmpMemberDetailAltWork, valG, 420);
OFFSET_ASSERT(cmpMemberDetailAltWork, valH, 424);
OFFSET_ASSERT(cmpMemberDetailAltWork, valI, 428);
OFFSET_ASSERT(cmpMemberDetailAltWork, valJ, 432);
OFFSET_ASSERT(cmpMemberDetailAltWork, blendN, 436);
OFFSET_ASSERT(cmpMemberDetailAltWork, valK, 440);
OFFSET_ASSERT(cmpMemberDetailAltWork, valL, 444);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromI, 448);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromJ, 452);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromK, 456);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromL, 460);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromM, 464);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromN, 468);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromO, 472);
OFFSET_ASSERT(cmpMemberDetailAltWork, fromP, 476);
OFFSET_ASSERT(cmpMemberDetailAltWork, toI, 480);
OFFSET_ASSERT(cmpMemberDetailAltWork, toJ, 484);
OFFSET_ASSERT(cmpMemberDetailAltWork, toK, 488);
OFFSET_ASSERT(cmpMemberDetailAltWork, toL, 492);
OFFSET_ASSERT(cmpMemberDetailAltWork, toM, 496);
OFFSET_ASSERT(cmpMemberDetailAltWork, toN, 500);
OFFSET_ASSERT(cmpMemberDetailAltWork, toO, 504);
OFFSET_ASSERT(cmpMemberDetailAltWork, toP, 508);

/// Size 0x180.
typedef struct cmpMemberDetailWork_tag
{
    s16 slot; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 flags; ///< 0x4
    u8 isActive; ///< 0x8
    u8 unk9[271]; ///< 0x9
    s64 pParent; ///< 0x118
    f32 offX; ///< 0x120
    u8 unk124[12]; ///< 0x124
    f32 offY; ///< 0x130
    f32 scale; ///< 0x134
    u8 unk138[16]; ///< 0x138
    f64 color; ///< 0x148
    u8 unk149[3]; ///< 0x150
    u8 unk14c; ///< 0x153
    u8 unk14d[12]; ///< 0x154
    f32 alphaRate; ///< 0x160
    u8 unk164_[3]; ///< 0x164
    u8 pad_167[1]; ///< 0x167
    f32 unk160; ///< 0x168
    u8 unk164[4]; ///< 0x16C
    s32 mode; ///< 0x170
    s8 alphaA; ///< 0x174
    u8 unk175_[2]; ///< 0x175
    s8 alphaB; ///< 0x177
    f32 unk170; ///< 0x178
    u8 unk174; ///< 0x17C
    u8 unk175[2]; ///< 0x17D
    u8 unk177; ///< 0x17F
} cmpMemberDetailWork;
SIZE_ASSERT(cmpMemberDetailWork, 384);
OFFSET_ASSERT(cmpMemberDetailWork, slot, 0);
OFFSET_ASSERT(cmpMemberDetailWork, unk2, 2);
OFFSET_ASSERT(cmpMemberDetailWork, flags, 4);
OFFSET_ASSERT(cmpMemberDetailWork, isActive, 8);
OFFSET_ASSERT(cmpMemberDetailWork, unk9, 9);
OFFSET_ASSERT(cmpMemberDetailWork, pParent, 280);
OFFSET_ASSERT(cmpMemberDetailWork, offX, 288);
OFFSET_ASSERT(cmpMemberDetailWork, unk124, 292);
OFFSET_ASSERT(cmpMemberDetailWork, offY, 304);
OFFSET_ASSERT(cmpMemberDetailWork, scale, 308);
OFFSET_ASSERT(cmpMemberDetailWork, unk138, 312);
OFFSET_ASSERT(cmpMemberDetailWork, color, 328);
OFFSET_ASSERT(cmpMemberDetailWork, unk149, 336);
OFFSET_ASSERT(cmpMemberDetailWork, unk14c, 339);
OFFSET_ASSERT(cmpMemberDetailWork, unk14d, 340);
OFFSET_ASSERT(cmpMemberDetailWork, alphaRate, 352);
OFFSET_ASSERT(cmpMemberDetailWork, unk164_, 356);
OFFSET_ASSERT(cmpMemberDetailWork, unk160, 360);
OFFSET_ASSERT(cmpMemberDetailWork, unk164, 364);
OFFSET_ASSERT(cmpMemberDetailWork, mode, 368);
OFFSET_ASSERT(cmpMemberDetailWork, alphaA, 372);
OFFSET_ASSERT(cmpMemberDetailWork, unk175_, 373);
OFFSET_ASSERT(cmpMemberDetailWork, alphaB, 375);
OFFSET_ASSERT(cmpMemberDetailWork, unk170, 376);
OFFSET_ASSERT(cmpMemberDetailWork, unk174, 380);
OFFSET_ASSERT(cmpMemberDetailWork, unk175, 381);
OFFSET_ASSERT(cmpMemberDetailWork, unk177, 383);

/// Size 0xC.
typedef struct cmpMemberSlotWork_tag
{
    s8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 linkIdx; ///< 0x2
    s16 num; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 linkParam; ///< 0x8
} cmpMemberSlotWork;
SIZE_ASSERT(cmpMemberSlotWork, 12);
OFFSET_ASSERT(cmpMemberSlotWork, flags, 0);
OFFSET_ASSERT(cmpMemberSlotWork, unk1, 1);
OFFSET_ASSERT(cmpMemberSlotWork, linkIdx, 2);
OFFSET_ASSERT(cmpMemberSlotWork, num, 4);
OFFSET_ASSERT(cmpMemberSlotWork, unk6, 6);
OFFSET_ASSERT(cmpMemberSlotWork, linkParam, 8);

/// Size 0x1CE0.
typedef struct cmpStatusMenuTaskWork_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
    u8 unk11[7359]; ///< 0x11
    s64 pTask; ///< 0x1CD0
    s64 pSubTask; ///< 0x1CD8
} cmpStatusMenuTaskWork;
SIZE_ASSERT(cmpStatusMenuTaskWork, 7392);
OFFSET_ASSERT(cmpStatusMenuTaskWork, unk0, 0);
OFFSET_ASSERT(cmpStatusMenuTaskWork, isActive, 16);
OFFSET_ASSERT(cmpStatusMenuTaskWork, unk11, 17);
OFFSET_ASSERT(cmpStatusMenuTaskWork, pTask, 7376);
OFFSET_ASSERT(cmpStatusMenuTaskWork, pSubTask, 7384);

/// Size 0x50.
typedef struct cmpTaskFlagsView_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlags; ///< 0x48
} cmpTaskFlagsView;
SIZE_ASSERT(cmpTaskFlagsView, 80);
OFFSET_ASSERT(cmpTaskFlagsView, unk0, 0);
OFFSET_ASSERT(cmpTaskFlagsView, pFlags, 72);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCommuCardEffectReset(cmpCommuMenuWork *a0);
void cmpCommuListInput(cmpCommuMenuWork *a0, u32 a1, u16 a2, s16 a3, u32 a4, u32 a5);
void cmpMiscInitSlotTable(cmpCommuMenuWork *a0, char a1);
void cmpCardAnimSetStep(cmpCardAnimWork *a0, s32 a1);
f32 cmpCommuCursorEffectInit(cmpCommuCursorEffectWork *pWork);
void cmpCardMenuUpdate(cmpCardMenuWork *pWork);
void cmpCommuCardEffectInit(cmpCommuMenuWork *a0);
s64 cmpCommuCardEffectStart(cmpCommuCardEffectWork *a0, s16 a1);
s64 cmpCommuCardEffectUpdate(s64 a1);
void cmpCommuCardEffectSetup(cmpCommuMenuWork *a0, s16 a1, char a2);
void cmpCommuCardEffectInitParticles(cmpCommuMenuWork *a0);
s64 cmpCommuCardEffectRestart(cmpCommuCardEffectWork *a0, s16 a1);
s64 cmpMiscResetStateBase(cmpCommuMenuWork *a1);
f32 cmpCommuPageEffectSync(cmpCommuPageEffectWork *pWork);
void cmpUpdateForceCampQuest(cmpForceCampQuestWork *a0);
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *pWork);
s64 cmpDestroyCampStatus(cmpStatusMenuTaskWork *a0, cmpCommuMenuTaskWork *a1);
void cmpCommuSetMemberList(_cmp_commu_draw_type *cmpCommuDraw);
void cmpCommuBustupRectUpdate(cmpCommuMenuWork *a0);
s64 cmpMiscSyncStateBase(cmpCommuMenuWork *a1);
s64 cmpCommuRankEntryListBuild(cmpCommuMenuWork *a0);
void cmpMiscNoop(void);
s64 cmpMiscTexReadPoll(gfdTask *a1) HIDDEN;
s64 cmpMiscTexReadTaskDestroy(gfdTask *a0) HIDDEN;
s64 cmpCardTexSet(gfdTask *result, u32 a1, u32 a2, char a3);
void cmpCardAnimShuffleOrder(s16 *pOrder, s16 a1);
s32 cmpRandRangeInt(s64 a1);
s64 cmmMiscTexUpdate(gfdTask *a1) HIDDEN;
s64 cmpMiscTexTaskDestroy(gfdTask *a0) HIDDEN;
s64 royalCampCharaTexUpdate(gfdTask *result, u16 a1, s32 a3, char a4);
s64 cmmCommand_CMM_FUNC_LIST_DRAW_START(void);
s64 cmmCommand_CMM_FUNC_LIST_DRAW_END(void);
s64 cmpCommuMenuUpdate(cmpCommuMenuState *a0, void *a1);
void cmpMiscInitRandomPanel(cmpCommuMenuState *a0);
s32 cmpCommuSeqBaseSyncAll(s64 a1);
s64 cmpCommuBustupTaskStart(s64 a1, s64 a2, s64 a3);
s64 cmpCommuBustupTaskUpdate(gfdTask *a1) HIDDEN;
void fclCommonAllFree(gfdTask *task) HIDDEN;
s64 fclScript_CALL_CONF_COOPERATION(void);
u32 *cmpCommuBustupObjectReleaseRefs(cmpListObjectWork *pWork);
#ifdef __cplusplus
u32 *cmpCommuBustupObjectDestroy(cmpCommuBustupObject *a1);
#else
u32 *cmpCommuBustupObjectDestroy(void *a1);
#endif
s64 cmpCommuGetCursorPositions(void);
void cmpMiscShuffleIndices(s16 *pIndices, s16 a1);
void cmpPersonaListUpdate(cmpCommuMenuWork *a0, char a1);
void cmpMenuPanelFrameDraw(f32 a1, f32 a2, f32 a3, s64 a4, u32 a5, u8 a6);
s64 cmpPersonaInfoDraw(s64 a0, cmpMemberSlotWork *a1, u8 a2, f32 a3, f32 a4);
void cmpPrevMemberBustupEffDraw(f32 a1, f32 a2);
s64 cmpMemberDetailBustupDraw(cmpMemberDetailWork *a0, f32 a1, f32 a2, f32 a3);
void cmpMemberDetailAltBlendUpdate(cmpMemberDetailAltWork *a0);
void cmpListHighlightDrawG4(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7);
void cmpListRowDrawG4(cmpWidgetState *a0, u32 a1, u32 a2, f32 a3, f32 a4, f32 a5);
extern cmpBrokenCardPath cmpBrokenCardDefaultPath HIDDEN;
extern cmpBrokenCardPathLinks cmpBrokenCardPathTail HIDDEN;
extern s32 cmpPersonaScrollParamA[0] HIDDEN;
extern u16 cmpCursorFrameRange[2] HIDDEN;
extern u32 cmpCommuRaceFlagNos[64] HIDDEN;
extern u32 cmpCommuVoiceIds[38] HIDDEN;
extern const char *cmpCommuBustupFileName;
extern s64 cmpCommuBustupData[2];
extern f32 cmpBGLayoutOffsets[8] HIDDEN;
extern s32 cmpCommuListCount HIDDEN;
extern s64 *cmpCommuBustupAllocVtable HIDDEN;
extern void *cmpCommuCursorPositions HIDDEN;
#ifdef __cplusplus
}
#endif
