#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fldPosInterp_tag
{
    f32 t; ///< 0x0
    f32 startX; ///< 0x4
    f32 endX; ///< 0x8
    f32 startY; ///< 0xC
    f32 endY; ///< 0x10
    f32 startZ; ///< 0x14
    f32 startW; ///< 0x18
    f32 endZ; ///< 0x1C
    f32 endW; ///< 0x20
    s16 index; ///< 0x24
    u8 pad_26[2]; ///< 0x26
} fldPosInterp;
SIZE_ASSERT(fldPosInterp, 40);
OFFSET_ASSERT(fldPosInterp, t, 0);
OFFSET_ASSERT(fldPosInterp, startX, 4);
OFFSET_ASSERT(fldPosInterp, endX, 8);
OFFSET_ASSERT(fldPosInterp, startY, 12);
OFFSET_ASSERT(fldPosInterp, endY, 16);
OFFSET_ASSERT(fldPosInterp, startZ, 20);
OFFSET_ASSERT(fldPosInterp, startW, 24);
OFFSET_ASSERT(fldPosInterp, endZ, 28);
OFFSET_ASSERT(fldPosInterp, endW, 32);
OFFSET_ASSERT(fldPosInterp, index, 36);

/// Size 0x1A8.
typedef struct fldRectObj_tag
{
    u8 unk0[192]; ///< 0x0
    f32 scale; ///< 0xC0
    u8 unkc4[12]; ///< 0xC4
    s32 flags; ///< 0xD0
    u8 unkd4[204]; ///< 0xD4
    s32 scaleIndex; ///< 0x1A0
    u8 unk1a4[4]; ///< 0x1A4
} fldRectObj;
SIZE_ASSERT(fldRectObj, 424);
OFFSET_ASSERT(fldRectObj, unk0, 0);
OFFSET_ASSERT(fldRectObj, scale, 192);
OFFSET_ASSERT(fldRectObj, unkc4, 196);
OFFSET_ASSERT(fldRectObj, flags, 208);
OFFSET_ASSERT(fldRectObj, unkd4, 212);
OFFSET_ASSERT(fldRectObj, scaleIndex, 416);
OFFSET_ASSERT(fldRectObj, unk1a4, 420);

/// Size 0x236.
typedef struct fldSceneFlagState_tag
{
    u8 unk0[560]; ///< 0x0
    s16 flagValue; ///< 0x230
    u8 unk232[2]; ///< 0x232
    u8 enabled; ///< 0x234
    u8 pad_235[1]; ///< 0x235
} fldSceneFlagState;
SIZE_ASSERT(fldSceneFlagState, 566);
OFFSET_ASSERT(fldSceneFlagState, unk0, 0);
OFFSET_ASSERT(fldSceneFlagState, flagValue, 560);
OFFSET_ASSERT(fldSceneFlagState, unk232, 562);
OFFSET_ASSERT(fldSceneFlagState, enabled, 564);

/// Size 0x238.
typedef struct fldSceneTask_tag
{
    s64 unk0; ///< 0x0
    s64 pParent; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pSprWork; ///< 0x18
    f32 blendIn; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s32 drawFlags; ///< 0x30
    f32 blendOut; ///< 0x34
    u8 unk38[12]; ///< 0x38
    s32 ctrlFlags; ///< 0x44
    f32 blendAlpha; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s32 stepIndex; ///< 0x58
    f32 fadeRate; ///< 0x5C
    u8 unk60[16]; ///< 0x60
    f32 fadeTime; ///< 0x70
    u8 unk74[12]; ///< 0x74
    s32 viewFlags; ///< 0x80
    u8 unk84[40]; ///< 0x84
    f32 speedRatio; ///< 0xAC
    u8 unkb0[12]; ///< 0xB0
    s32 stateFlags; ///< 0xBC
    f32 unkc0; ///< 0xC0
    u8 unkc4[12]; ///< 0xC4
    s32 unkd0; ///< 0xD0
    f32 weight; ///< 0xD4
    u8 unkd8[12]; ///< 0xD8
    s32 moveFlags; ///< 0xE4
    u8 unke8[38]; ///< 0xE8
    u8 isEnabled; ///< 0x10E
    u8 unk10f[39]; ///< 0x10F
    u8 isPaused; ///< 0x136
    u8 unk137[39]; ///< 0x137
    u8 isHidden; ///< 0x15E
    u8 unk15f[39]; ///< 0x15F
    u8 isLocked; ///< 0x186
    u8 unk187[25]; ///< 0x187
    s32 effectType; ///< 0x1A0
    u8 unk1a4[12]; ///< 0x1A4
    f32 startX; ///< 0x1B0
    f32 startY; ///< 0x1B4
    f32 startZ; ///< 0x1B8
    f32 startW; ///< 0x1BC
    f32 endX; ///< 0x1C0
    f32 endY; ///< 0x1C4
    f32 endZ; ///< 0x1C8
    f32 endW; ///< 0x1CC
    f32 curX; ///< 0x1D0
    f32 curY; ///< 0x1D4
    f32 curZ; ///< 0x1D8
    f32 curW; ///< 0x1DC
    f32 prevX; ///< 0x1E0
    f32 prevY; ///< 0x1E4
    f32 prevZ; ///< 0x1E8
    f32 prevW; ///< 0x1EC
    f32 scaleX; ///< 0x1F0
    f32 scaleY; ///< 0x1F4
    f32 scaleZ; ///< 0x1F8
    f32 scaleW; ///< 0x1FC
    f32 offX; ///< 0x200
    f32 offY; ///< 0x204
    f32 offZ; ///< 0x208
    f32 offW; ///< 0x20C
    f32 velX; ///< 0x210
    f32 velY; ///< 0x214
    f32 velZ; ///< 0x218
    f32 velW; ///< 0x21C
    f32 accX; ///< 0x220
    f32 accY; ///< 0x224
    f32 accZ; ///< 0x228
    f32 accW; ///< 0x22C
    u16 bitFlags; ///< 0x230
    s16 moveState; ///< 0x232
    u8 pad_234[4]; ///< 0x234
} fldSceneTask;
SIZE_ASSERT(fldSceneTask, 568);
OFFSET_ASSERT(fldSceneTask, unk0, 0);
OFFSET_ASSERT(fldSceneTask, pParent, 8);
OFFSET_ASSERT(fldSceneTask, unk10, 16);
OFFSET_ASSERT(fldSceneTask, pSprWork, 24);
OFFSET_ASSERT(fldSceneTask, blendIn, 32);
OFFSET_ASSERT(fldSceneTask, unk24, 36);
OFFSET_ASSERT(fldSceneTask, drawFlags, 48);
OFFSET_ASSERT(fldSceneTask, blendOut, 52);
OFFSET_ASSERT(fldSceneTask, unk38, 56);
OFFSET_ASSERT(fldSceneTask, ctrlFlags, 68);
OFFSET_ASSERT(fldSceneTask, blendAlpha, 72);
OFFSET_ASSERT(fldSceneTask, unk4c, 76);
OFFSET_ASSERT(fldSceneTask, stepIndex, 88);
OFFSET_ASSERT(fldSceneTask, fadeRate, 92);
OFFSET_ASSERT(fldSceneTask, unk60, 96);
OFFSET_ASSERT(fldSceneTask, fadeTime, 112);
OFFSET_ASSERT(fldSceneTask, unk74, 116);
OFFSET_ASSERT(fldSceneTask, viewFlags, 128);
OFFSET_ASSERT(fldSceneTask, unk84, 132);
OFFSET_ASSERT(fldSceneTask, speedRatio, 172);
OFFSET_ASSERT(fldSceneTask, unkb0, 176);
OFFSET_ASSERT(fldSceneTask, stateFlags, 188);
OFFSET_ASSERT(fldSceneTask, unkc0, 192);
OFFSET_ASSERT(fldSceneTask, unkc4, 196);
OFFSET_ASSERT(fldSceneTask, unkd0, 208);
OFFSET_ASSERT(fldSceneTask, weight, 212);
OFFSET_ASSERT(fldSceneTask, unkd8, 216);
OFFSET_ASSERT(fldSceneTask, moveFlags, 228);
OFFSET_ASSERT(fldSceneTask, unke8, 232);
OFFSET_ASSERT(fldSceneTask, isEnabled, 270);
OFFSET_ASSERT(fldSceneTask, unk10f, 271);
OFFSET_ASSERT(fldSceneTask, isPaused, 310);
OFFSET_ASSERT(fldSceneTask, unk137, 311);
OFFSET_ASSERT(fldSceneTask, isHidden, 350);
OFFSET_ASSERT(fldSceneTask, unk15f, 351);
OFFSET_ASSERT(fldSceneTask, isLocked, 390);
OFFSET_ASSERT(fldSceneTask, unk187, 391);
OFFSET_ASSERT(fldSceneTask, effectType, 416);
OFFSET_ASSERT(fldSceneTask, unk1a4, 420);
OFFSET_ASSERT(fldSceneTask, startX, 432);
OFFSET_ASSERT(fldSceneTask, startY, 436);
OFFSET_ASSERT(fldSceneTask, startZ, 440);
OFFSET_ASSERT(fldSceneTask, startW, 444);
OFFSET_ASSERT(fldSceneTask, endX, 448);
OFFSET_ASSERT(fldSceneTask, endY, 452);
OFFSET_ASSERT(fldSceneTask, endZ, 456);
OFFSET_ASSERT(fldSceneTask, endW, 460);
OFFSET_ASSERT(fldSceneTask, curX, 464);
OFFSET_ASSERT(fldSceneTask, curY, 468);
OFFSET_ASSERT(fldSceneTask, curZ, 472);
OFFSET_ASSERT(fldSceneTask, curW, 476);
OFFSET_ASSERT(fldSceneTask, prevX, 480);
OFFSET_ASSERT(fldSceneTask, prevY, 484);
OFFSET_ASSERT(fldSceneTask, prevZ, 488);
OFFSET_ASSERT(fldSceneTask, prevW, 492);
OFFSET_ASSERT(fldSceneTask, scaleX, 496);
OFFSET_ASSERT(fldSceneTask, scaleY, 500);
OFFSET_ASSERT(fldSceneTask, scaleZ, 504);
OFFSET_ASSERT(fldSceneTask, scaleW, 508);
OFFSET_ASSERT(fldSceneTask, offX, 512);
OFFSET_ASSERT(fldSceneTask, offY, 516);
OFFSET_ASSERT(fldSceneTask, offZ, 520);
OFFSET_ASSERT(fldSceneTask, offW, 524);
OFFSET_ASSERT(fldSceneTask, velX, 528);
OFFSET_ASSERT(fldSceneTask, velY, 532);
OFFSET_ASSERT(fldSceneTask, velZ, 536);
OFFSET_ASSERT(fldSceneTask, velW, 540);
OFFSET_ASSERT(fldSceneTask, accX, 544);
OFFSET_ASSERT(fldSceneTask, accY, 548);
OFFSET_ASSERT(fldSceneTask, accZ, 552);
OFFSET_ASSERT(fldSceneTask, accW, 556);
OFFSET_ASSERT(fldSceneTask, bitFlags, 560);
OFFSET_ASSERT(fldSceneTask, moveState, 562);

/// Size 0x234.
typedef struct fldSpriteFx_tag
{
    u8 unk0[216]; ///< 0x0
    s32 frame; ///< 0xD8
    f32 scale; ///< 0xDC
    u8 unke0[4]; ///< 0xE0
    s32 flags; ///< 0xE4
    u8 unke8[164]; ///< 0xE8
    s32 seqIdx; ///< 0x18C
    u8 unk190[160]; ///< 0x190
    s16 drawFlags; ///< 0x230
    u8 pad_232[2]; ///< 0x232
} fldSpriteFx;
SIZE_ASSERT(fldSpriteFx, 564);
OFFSET_ASSERT(fldSpriteFx, unk0, 0);
OFFSET_ASSERT(fldSpriteFx, frame, 216);
OFFSET_ASSERT(fldSpriteFx, scale, 220);
OFFSET_ASSERT(fldSpriteFx, unke0, 224);
OFFSET_ASSERT(fldSpriteFx, flags, 228);
OFFSET_ASSERT(fldSpriteFx, unke8, 232);
OFFSET_ASSERT(fldSpriteFx, seqIdx, 396);
OFFSET_ASSERT(fldSpriteFx, unk190, 400);
OFFSET_ASSERT(fldSpriteFx, drawFlags, 560);

/// Size 0x255.
typedef struct PACKED fldSprite_tag
{
    s64 pTexture; ///< 0x0
    s64 pTexWrap; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pSpriteWork; ///< 0x18
    f32 trackProgress; ///< 0x20
    u8 gap24[4]; ///< 0x24
    s64 unk24; ///< 0x28
    s32 drawFlags; ///< 0x30
    u8 unk34_[4]; ///< 0x34
    f32 unk34; ///< 0x38
    u8 gap3C[4]; ///< 0x3C
    s64 unk38; ///< 0x40
    u8 unk40[12]; ///< 0x48
    u8 gap54[4]; ///< 0x54
    s64 timeline; ///< 0x58
    u8 unk54[4]; ///< 0x60
    s32 unk58; ///< 0x64
    u8 unk5c[4]; ///< 0x68
    u8 gap6C[4]; ///< 0x6C
    s64 timelineB; ///< 0x70
    s32 timeScale; ///< 0x78
    s32 unk6c; ///< 0x7C
    s32 updFlags; ///< 0x80
    u8 unk84_[4]; ///< 0x84
    s32 stepTime; ///< 0x88
    s32 stepScale; ///< 0x8C
    s32 unk80; ///< 0x90
    s32 animFlags; ///< 0x94
    u8 unk98[12]; ///< 0x98
    s32 unk94; ///< 0xA4
    f32 curSpeed; ///< 0xA8
    u8 gapAC[4]; ///< 0xAC
    s64 pOwner; ///< 0xB0
    u8 unka4[4]; ///< 0xB8
    s32 viewFlags; ///< 0xBC
    u8 unkc0_[4]; ///< 0xC0
    u8 gapC4[4]; ///< 0xC4
    s64 unkb0; ///< 0xC8
    s32 matFlags; ///< 0xD0
    s32 unkbc; ///< 0xD4
    u8 unkc0[4]; ///< 0xD8
    u8 gapDC[4]; ///< 0xDC
    s64 unkc4; ///< 0xE0
    f32 scrollA; ///< 0xE8
    s32 unkd0; ///< 0xEC
    f32 unkd4; ///< 0xF0
    u8 unkd8[12]; ///< 0xF4
    u8 unke4; ///< 0x100
    u8 unke5[3]; ///< 0x101
    f32 unke8; ///< 0x104
    u8 unkec[6]; ///< 0x108
    s16 frameA; ///< 0x10E
    f32 scrollB; ///< 0x110
    u8 unk114_[22]; ///< 0x114
    s16 unk10e; ///< 0x12A
    f32 unk110; ///< 0x12C
    u8 unk114[6]; ///< 0x130
    s16 frameB; ///< 0x136
    f32 scrollC; ///< 0x138
    u8 unk13c_[22]; ///< 0x13C
    s16 unk136; ///< 0x152
    f32 unk138; ///< 0x154
    u8 unk13c[6]; ///< 0x158
    s16 frameC; ///< 0x15E
    f32 scrollD; ///< 0x160
    u8 unk164_[22]; ///< 0x164
    s16 unk15e; ///< 0x17A
    f32 unk160; ///< 0x17C
    u8 unk164[6]; ///< 0x180
    s16 frameD; ///< 0x186
    f32 scrollBase; ///< 0x188
    f32 elapsedTime; ///< 0x18C
    u8 unk190_[8]; ///< 0x190
    f32 timeLeft; ///< 0x198
    u8 unk19c_[6]; ///< 0x19C
    s16 unk186; ///< 0x1A2
    f32 unk188; ///< 0x1A4
    s32 unk18c; ///< 0x1A8
    u8 unk190[4]; ///< 0x1AC
    s32 alphaInit; ///< 0x1B0
    f32 alpha; ///< 0x1B4
    u8 unk19c[4]; ///< 0x1B8
    s32 visFlags; ///< 0x1BC
    u8 unk1a4[4]; ///< 0x1C0
    s32 scaleInit; ///< 0x1C4
    u8 unk1c8[4]; ///< 0x1C8
    s32 unk1b0; ///< 0x1CC
    s64 pAnim; ///< 0x1D0
    s64 offset; ///< 0x1D8
    s32 frameIdx; ///< 0x1E0
    u8 gap1E4[4]; ///< 0x1E4
    s64 rotVec; ///< 0x1E8
    s64 posVec; ///< 0x1F0
    s64 sizeVec; ///< 0x1F8
    s64 uvVec; ///< 0x200
    s64 pivotVec; ///< 0x208
    f32 dirX; ///< 0x210
    f32 dirY; ///< 0x214
    f32 dirZ; ///< 0x218
    s32 dirW; ///< 0x21C
    f32 offX; ///< 0x220
    f32 offY; ///< 0x224
    f32 offZ; ///< 0x228
    s32 offW; ///< 0x22C
    u16 flags; ///< 0x230
    u8 gap232[2]; ///< 0x232
    f32 mode; ///< 0x234
    f32 unk218; ///< 0x238
    s32 unk21c; ///< 0x23C
    f32 unk220; ///< 0x240
    f32 unk224; ///< 0x244
    f32 unk228; ///< 0x248
    s32 unk22c; ///< 0x24C
    u8 unk230[1]; ///< 0x250
    u8 unk231; ///< 0x251
    s16 unk232; ///< 0x252
    u8 state; ///< 0x254
} fldSprite;
SIZE_ASSERT(fldSprite, 597);
OFFSET_ASSERT(fldSprite, pTexture, 0);
OFFSET_ASSERT(fldSprite, pTexWrap, 8);
OFFSET_ASSERT(fldSprite, unk10, 16);
OFFSET_ASSERT(fldSprite, pSpriteWork, 24);
OFFSET_ASSERT(fldSprite, trackProgress, 32);
OFFSET_ASSERT(fldSprite, gap24, 36);
OFFSET_ASSERT(fldSprite, unk24, 40);
OFFSET_ASSERT(fldSprite, drawFlags, 48);
OFFSET_ASSERT(fldSprite, unk34_, 52);
OFFSET_ASSERT(fldSprite, unk34, 56);
OFFSET_ASSERT(fldSprite, gap3C, 60);
OFFSET_ASSERT(fldSprite, unk38, 64);
OFFSET_ASSERT(fldSprite, unk40, 72);
OFFSET_ASSERT(fldSprite, gap54, 84);
OFFSET_ASSERT(fldSprite, timeline, 88);
OFFSET_ASSERT(fldSprite, unk54, 96);
OFFSET_ASSERT(fldSprite, unk58, 100);
OFFSET_ASSERT(fldSprite, unk5c, 104);
OFFSET_ASSERT(fldSprite, gap6C, 108);
OFFSET_ASSERT(fldSprite, timelineB, 112);
OFFSET_ASSERT(fldSprite, timeScale, 120);
OFFSET_ASSERT(fldSprite, unk6c, 124);
OFFSET_ASSERT(fldSprite, updFlags, 128);
OFFSET_ASSERT(fldSprite, unk84_, 132);
OFFSET_ASSERT(fldSprite, stepTime, 136);
OFFSET_ASSERT(fldSprite, stepScale, 140);
OFFSET_ASSERT(fldSprite, unk80, 144);
OFFSET_ASSERT(fldSprite, animFlags, 148);
OFFSET_ASSERT(fldSprite, unk98, 152);
OFFSET_ASSERT(fldSprite, unk94, 164);
OFFSET_ASSERT(fldSprite, curSpeed, 168);
OFFSET_ASSERT(fldSprite, gapAC, 172);
OFFSET_ASSERT(fldSprite, pOwner, 176);
OFFSET_ASSERT(fldSprite, unka4, 184);
OFFSET_ASSERT(fldSprite, viewFlags, 188);
OFFSET_ASSERT(fldSprite, unkc0_, 192);
OFFSET_ASSERT(fldSprite, gapC4, 196);
OFFSET_ASSERT(fldSprite, unkb0, 200);
OFFSET_ASSERT(fldSprite, matFlags, 208);
OFFSET_ASSERT(fldSprite, unkbc, 212);
OFFSET_ASSERT(fldSprite, unkc0, 216);
OFFSET_ASSERT(fldSprite, gapDC, 220);
OFFSET_ASSERT(fldSprite, unkc4, 224);
OFFSET_ASSERT(fldSprite, scrollA, 232);
OFFSET_ASSERT(fldSprite, unkd0, 236);
OFFSET_ASSERT(fldSprite, unkd4, 240);
OFFSET_ASSERT(fldSprite, unkd8, 244);
OFFSET_ASSERT(fldSprite, unke4, 256);
OFFSET_ASSERT(fldSprite, unke5, 257);
OFFSET_ASSERT(fldSprite, unke8, 260);
OFFSET_ASSERT(fldSprite, unkec, 264);
OFFSET_ASSERT(fldSprite, frameA, 270);
OFFSET_ASSERT(fldSprite, scrollB, 272);
OFFSET_ASSERT(fldSprite, unk114_, 276);
OFFSET_ASSERT(fldSprite, unk10e, 298);
OFFSET_ASSERT(fldSprite, unk110, 300);
OFFSET_ASSERT(fldSprite, unk114, 304);
OFFSET_ASSERT(fldSprite, frameB, 310);
OFFSET_ASSERT(fldSprite, scrollC, 312);
OFFSET_ASSERT(fldSprite, unk13c_, 316);
OFFSET_ASSERT(fldSprite, unk136, 338);
OFFSET_ASSERT(fldSprite, unk138, 340);
OFFSET_ASSERT(fldSprite, unk13c, 344);
OFFSET_ASSERT(fldSprite, frameC, 350);
OFFSET_ASSERT(fldSprite, scrollD, 352);
OFFSET_ASSERT(fldSprite, unk164_, 356);
OFFSET_ASSERT(fldSprite, unk15e, 378);
OFFSET_ASSERT(fldSprite, unk160, 380);
OFFSET_ASSERT(fldSprite, unk164, 384);
OFFSET_ASSERT(fldSprite, frameD, 390);
OFFSET_ASSERT(fldSprite, scrollBase, 392);
OFFSET_ASSERT(fldSprite, elapsedTime, 396);
OFFSET_ASSERT(fldSprite, unk190_, 400);
OFFSET_ASSERT(fldSprite, timeLeft, 408);
OFFSET_ASSERT(fldSprite, unk19c_, 412);
OFFSET_ASSERT(fldSprite, unk186, 418);
OFFSET_ASSERT(fldSprite, unk188, 420);
OFFSET_ASSERT(fldSprite, unk18c, 424);
OFFSET_ASSERT(fldSprite, unk190, 428);
OFFSET_ASSERT(fldSprite, alphaInit, 432);
OFFSET_ASSERT(fldSprite, alpha, 436);
OFFSET_ASSERT(fldSprite, unk19c, 440);
OFFSET_ASSERT(fldSprite, visFlags, 444);
OFFSET_ASSERT(fldSprite, unk1a4, 448);
OFFSET_ASSERT(fldSprite, scaleInit, 452);
OFFSET_ASSERT(fldSprite, unk1c8, 456);
OFFSET_ASSERT(fldSprite, unk1b0, 460);
OFFSET_ASSERT(fldSprite, pAnim, 464);
OFFSET_ASSERT(fldSprite, offset, 472);
OFFSET_ASSERT(fldSprite, frameIdx, 480);
OFFSET_ASSERT(fldSprite, gap1E4, 484);
OFFSET_ASSERT(fldSprite, rotVec, 488);
OFFSET_ASSERT(fldSprite, posVec, 496);
OFFSET_ASSERT(fldSprite, sizeVec, 504);
OFFSET_ASSERT(fldSprite, uvVec, 512);
OFFSET_ASSERT(fldSprite, pivotVec, 520);
OFFSET_ASSERT(fldSprite, dirX, 528);
OFFSET_ASSERT(fldSprite, dirY, 532);
OFFSET_ASSERT(fldSprite, dirZ, 536);
OFFSET_ASSERT(fldSprite, dirW, 540);
OFFSET_ASSERT(fldSprite, offX, 544);
OFFSET_ASSERT(fldSprite, offY, 548);
OFFSET_ASSERT(fldSprite, offZ, 552);
OFFSET_ASSERT(fldSprite, offW, 556);
OFFSET_ASSERT(fldSprite, flags, 560);
OFFSET_ASSERT(fldSprite, gap232, 562);
OFFSET_ASSERT(fldSprite, mode, 564);
OFFSET_ASSERT(fldSprite, unk218, 568);
OFFSET_ASSERT(fldSprite, unk21c, 572);
OFFSET_ASSERT(fldSprite, unk220, 576);
OFFSET_ASSERT(fldSprite, unk224, 580);
OFFSET_ASSERT(fldSprite, unk228, 584);
OFFSET_ASSERT(fldSprite, unk22c, 588);
OFFSET_ASSERT(fldSprite, unk230, 592);
OFFSET_ASSERT(fldSprite, unk231, 593);
OFFSET_ASSERT(fldSprite, unk232, 594);
OFFSET_ASSERT(fldSprite, state, 596);

#ifdef __cplusplus
extern "C" {
#endif
void fldSpriteInit(fldSprite *a0);
void fldSpriteFxStart(fldSpriteFx *pFx, f32 scale);
bool fldSpriteIsIdle(fldSprite *pSprite);
void fldSceneInit(s64 a0, fldSceneTask *a1);
void fldRectUpdate(gfdTexture **result);
void fldRectDraw(f32 alpha);
void fldFadeUpdate_0(fldRectObj *pRect);
void fldFadeCalc(fldSceneTask *a0);
void fldRectCalc(void);
s64 fldEffectInit_1(s64 a1);
void fldEffectUpdate_1(fldSceneTask *a0);
u64 *fldSpriteUpdate(fldSprite *a0, s16 a1, f32 a2, char *a3, u32 a4);
void fldSpriteReset(fldSprite *pSprite);
void fldParticleUpdate(fldSprite *a0);
void fldSpriteResRelease(gfdName **res);
bool fldCheckSceneFlag(fldSceneFlagState *pState);
s64 fldAlwaysTrue(void);
s64 fldAnimStart(fldSceneTask *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fldAnimStop(fldSceneTask *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fldAnimReset(fldSceneTask *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fldAnimUpdate_1(fldSceneTask *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
void fldPosSet(fldSceneTask *a0, fldPosInterp *a1);
void fldEffectRelease_0(fldSceneTask *a0, sprWork_s *a1, s32 a2, fldPair *a3, fldPair *a4, s32 a5, fldPair *a6, f32 a7, f32 a8);
f32 fldTaskFree_0(fldSceneTask *a0, f32 *a1, f32 *a2, char a3, f32 a4, f32 a5, f32 a6);
f32 fldTaskRun(fldSceneTask *a0);
void fldTaskInit(fldSceneTask *a0, char a1);
extern f32 fldDefaultScale[3] HIDDEN;
extern f32 fldDefaultTable[36] HIDDEN;
extern u32 fldFadeColorTable[9] HIDDEN;
extern f32 fldDefaultEye[3] HIDDEN;
extern void(*fldFuncTable[6])(void) HIDDEN;
extern void(*fldSpriteDrawFunc)(s64, void *) HIDDEN;
#ifdef __cplusplus
}
#endif
