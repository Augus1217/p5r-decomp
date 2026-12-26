#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/device/nx/appSave.h"

/// Size 0x2230.
typedef struct itfBustupAnimWork_tag
{
    u8 unk0[8672]; ///< 0x0
    s8 isActive; ///< 0x21E0
    u8 unk21e1[3]; ///< 0x21E1
    f32 pulseTimeA; ///< 0x21E4
    f32 fadeInTimeA; ///< 0x21E8
    f32 pulsePeriodA; ///< 0x21EC
    f32 alphaA; ///< 0x21F0
    s32 phaseA; ///< 0x21F4
    u8 unk21f8[8]; ///< 0x21F8
    f32 pulseTimeB; ///< 0x2200
    f32 fadeInTimeB; ///< 0x2204
    f32 pulsePeriodB; ///< 0x2208
    f32 alphaB; ///< 0x220C
    s32 phaseB; ///< 0x2210
    u8 unk2214[8]; ///< 0x2214
    f32 pulseTimeC; ///< 0x221C
    f32 fadeInTimeC; ///< 0x2220
    f32 pulsePeriodC; ///< 0x2224
    f32 alphaC; ///< 0x2228
    s32 phaseC; ///< 0x222C
} itfBustupAnimWork;
SIZE_ASSERT(itfBustupAnimWork, 8752);
OFFSET_ASSERT(itfBustupAnimWork, unk0, 0);
OFFSET_ASSERT(itfBustupAnimWork, isActive, 8672);
OFFSET_ASSERT(itfBustupAnimWork, unk21e1, 8673);
OFFSET_ASSERT(itfBustupAnimWork, pulseTimeA, 8676);
OFFSET_ASSERT(itfBustupAnimWork, fadeInTimeA, 8680);
OFFSET_ASSERT(itfBustupAnimWork, pulsePeriodA, 8684);
OFFSET_ASSERT(itfBustupAnimWork, alphaA, 8688);
OFFSET_ASSERT(itfBustupAnimWork, phaseA, 8692);
OFFSET_ASSERT(itfBustupAnimWork, unk21f8, 8696);
OFFSET_ASSERT(itfBustupAnimWork, pulseTimeB, 8704);
OFFSET_ASSERT(itfBustupAnimWork, fadeInTimeB, 8708);
OFFSET_ASSERT(itfBustupAnimWork, pulsePeriodB, 8712);
OFFSET_ASSERT(itfBustupAnimWork, alphaB, 8716);
OFFSET_ASSERT(itfBustupAnimWork, phaseB, 8720);
OFFSET_ASSERT(itfBustupAnimWork, unk2214, 8724);
OFFSET_ASSERT(itfBustupAnimWork, pulseTimeC, 8732);
OFFSET_ASSERT(itfBustupAnimWork, fadeInTimeC, 8736);
OFFSET_ASSERT(itfBustupAnimWork, pulsePeriodC, 8740);
OFFSET_ASSERT(itfBustupAnimWork, alphaC, 8744);
OFFSET_ASSERT(itfBustupAnimWork, phaseC, 8748);

/// Size 0x300.
typedef struct itfBustupBlinkWork_tag
{
    u8 unk0[160]; ///< 0x0
    u8 slots[592]; ///< 0xA0
    s16 slotIndex; ///< 0x2F0
    u8 unk2f2[10]; ///< 0x2F2
    f32 blinkTimer; ///< 0x2FC
} itfBustupBlinkWork;
SIZE_ASSERT(itfBustupBlinkWork, 768);
OFFSET_ASSERT(itfBustupBlinkWork, unk0, 0);
OFFSET_ASSERT(itfBustupBlinkWork, slots, 160);
OFFSET_ASSERT(itfBustupBlinkWork, slotIndex, 752);
OFFSET_ASSERT(itfBustupBlinkWork, unk2f2, 754);
OFFSET_ASSERT(itfBustupBlinkWork, blinkTimer, 764);

/// Size 0x10.
typedef struct itfBustupCaptureTexture_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexInfo; ///< 0x8
} itfBustupCaptureTexture;
SIZE_ASSERT(itfBustupCaptureTexture, 16);
OFFSET_ASSERT(itfBustupCaptureTexture, unk0, 0);
OFFSET_ASSERT(itfBustupCaptureTexture, pTexInfo, 8);

/// Size 0x2FC.
typedef struct itfBustupLipState_tag
{
    u8 unk0[120]; ///< 0x0
    u8 slotTable[604]; ///< 0x78
    s32 lipFrame; ///< 0x2D4
    u8 unk2d8[24]; ///< 0x2D8
    s16 slotIndex; ///< 0x2F0
    u8 unk2f2[6]; ///< 0x2F2
    u8 enabled; ///< 0x2F8
    u8 pad_2f9[3]; ///< 0x2F9
} itfBustupLipState;
SIZE_ASSERT(itfBustupLipState, 764);
OFFSET_ASSERT(itfBustupLipState, unk0, 0);
OFFSET_ASSERT(itfBustupLipState, slotTable, 120);
OFFSET_ASSERT(itfBustupLipState, lipFrame, 724);
OFFSET_ASSERT(itfBustupLipState, unk2d8, 728);
OFFSET_ASSERT(itfBustupLipState, slotIndex, 752);
OFFSET_ASSERT(itfBustupLipState, unk2f2, 754);
OFFSET_ASSERT(itfBustupLipState, enabled, 760);

/// Size 0x3480.
typedef struct itfBustupLipWork_tag
{
    u8 unk0[8648]; ///< 0x0
    s64 lipBits; ///< 0x21C8
    s64 pFrameTable; ///< 0x21D0
    s64 pPakFile; ///< 0x21D8
    u8 unk21e0[4744]; ///< 0x21E0
    s32 lipLimitFirst; ///< 0x3468
    s32 lipLo; ///< 0x346C
    s32 lipHi; ///< 0x3470
    s32 lastLipFrame; ///< 0x3474
    s32 lipCallCounter; ///< 0x3478
    u8 pad_347c[4]; ///< 0x347C
} itfBustupLipWork;
SIZE_ASSERT(itfBustupLipWork, 13440);
OFFSET_ASSERT(itfBustupLipWork, unk0, 0);
OFFSET_ASSERT(itfBustupLipWork, lipBits, 8648);
OFFSET_ASSERT(itfBustupLipWork, pFrameTable, 8656);
OFFSET_ASSERT(itfBustupLipWork, pPakFile, 8664);
OFFSET_ASSERT(itfBustupLipWork, unk21e0, 8672);
OFFSET_ASSERT(itfBustupLipWork, lipLimitFirst, 13416);
OFFSET_ASSERT(itfBustupLipWork, lipLo, 13420);
OFFSET_ASSERT(itfBustupLipWork, lipHi, 13424);
OFFSET_ASSERT(itfBustupLipWork, lastLipFrame, 13428);
OFFSET_ASSERT(itfBustupLipWork, lipCallCounter, 13432);

/// Size 0x28.
typedef struct itfBustupRect_tag
{
    f32 left; ///< 0x0
    f32 top; ///< 0x4
    f32 right; ///< 0x8
    f32 bottom; ///< 0xC
    f32 uvLeft; ///< 0x10
    f32 uvTop; ///< 0x14
    f32 uvRight; ///< 0x18
    f32 uvBottom; ///< 0x1C
    f32 uvOffset; ///< 0x20
    f32 alpha; ///< 0x24
} itfBustupRect;
SIZE_ASSERT(itfBustupRect, 40);
OFFSET_ASSERT(itfBustupRect, left, 0);
OFFSET_ASSERT(itfBustupRect, top, 4);
OFFSET_ASSERT(itfBustupRect, right, 8);
OFFSET_ASSERT(itfBustupRect, bottom, 12);
OFFSET_ASSERT(itfBustupRect, uvLeft, 16);
OFFSET_ASSERT(itfBustupRect, uvTop, 20);
OFFSET_ASSERT(itfBustupRect, uvRight, 24);
OFFSET_ASSERT(itfBustupRect, uvBottom, 28);
OFFSET_ASSERT(itfBustupRect, uvOffset, 32);
OFFSET_ASSERT(itfBustupRect, alpha, 36);

/// Size 0x3B8.
typedef struct itfBustupResource_tag
{
    s64 pPakFile; ///< 0x0
    s64 pPakTex; ///< 0x8
    s64 pPakMovie; ///< 0x10
    s64 pPakSpr; ///< 0x18
    s64 pPakName; ///< 0x20
    s64 pTail; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    u8 unk58[6]; ///< 0x58
    u8 pad_5e[2]; ///< 0x5E
    s64 stateA; ///< 0x60
    u8 stateB; ///< 0x68
    u8 unk67[1]; ///< 0x69
    u8 pad_6a[6]; ///< 0x6A
    s64 pSeq; ///< 0x70
    s64 pSeqB; ///< 0x78
    u8 unk78; ///< 0x80
    u8 unk79[3]; ///< 0x81
    u8 pad_84[4]; ///< 0x84
    s64 unk7c; ///< 0x88
    s64 unk84; ///< 0x90
    u8 unk8c[8]; ///< 0x98
    s8 isLoaded; ///< 0xA0
    u8 unka1_[11]; ///< 0xA1
    u8 unka0; ///< 0xAC
    u8 unka1[1]; ///< 0xAD
    u8 pad_ae[2]; ///< 0xAE
    s32 frameNum; ///< 0xB0
    u8 unka6[2]; ///< 0xB4
    u8 pad_b6[2]; ///< 0xB6
    s64 pSpr; ///< 0xB8
    s64 pTex; ///< 0xC0
    s64 pMovieArg; ///< 0xC8
    s64 pNameList; ///< 0xD0
    s64 pTexList; ///< 0xD8
    s64 pSprList; ///< 0xE0
    s64 pMovieList; ///< 0xE8
    u8 unke0[6]; ///< 0xF0
    u8 pad_f6[2]; ///< 0xF6
    s64 pAnim; ///< 0xF8
    u8 isReady; ///< 0x100
    u8 unkef[1]; ///< 0x101
    u8 pad_102[6]; ///< 0x102
    s64 pBlend; ///< 0x108
    s64 unkf8; ///< 0x110
    u8 unk100; ///< 0x118
    u8 unk101[3]; ///< 0x119
    u8 pad_11c[4]; ///< 0x11C
    s64 unk104; ///< 0x120
    s64 pCurAnim; ///< 0x128
    s64 pAnimState; ///< 0x130
    s64 pAnimSave; ///< 0x138
    u8 unk140[4]; ///< 0x140
    u8 unk128; ///< 0x144
    u8 unk129[1]; ///< 0x145
    u8 pad_146[2]; ///< 0x146
    s32 frameIdx; ///< 0x148
    u8 unk12e[2]; ///< 0x14C
    u8 pad_14e[2]; ///< 0x14E
    s64 pCamera; ///< 0x150
    s64 pCamTarget; ///< 0x158
    s64 pLight; ///< 0x160
    s64 pShadow; ///< 0x168
    s64 pMask; ///< 0x170
    s64 pOverlay; ///< 0x178
    s64 pEffect; ///< 0x180
    s8 isEffectOn; ///< 0x188
    u8 unk189_[5]; ///< 0x189
    u8 pad_18e[2]; ///< 0x18E
    s64 pFade; ///< 0x190
    u8 unk176; ///< 0x198
    u8 unk177[1]; ///< 0x199
    u8 pad_19a[6]; ///< 0x19A
    s64 unk178; ///< 0x1A0
    s64 unk180; ///< 0x1A8
    u8 isVisible; ///< 0x1B0
    u8 unk189[3]; ///< 0x1B1
    u8 pad_1b4[4]; ///< 0x1B4
    s64 pPalette; ///< 0x1B8
    s64 pTint; ///< 0x1C0
    s64 pTintPrev; ///< 0x1C8
    s64 pTintNext; ///< 0x1D0
    u8 unk1d8[4]; ///< 0x1D8
    u8 unk1b0; ///< 0x1DC
    u8 unk1b1[1]; ///< 0x1DD
    u8 pad_1de[2]; ///< 0x1DE
    s32 layerIdx; ///< 0x1E0
    u8 unk1b6[2]; ///< 0x1E4
    u8 pad_1e6[2]; ///< 0x1E6
    s64 pLayerBase; ///< 0x1E8
    s64 pLayerBack; ///< 0x1F0
    s64 pLayerFront; ///< 0x1F8
    s64 pMaskEdge; ///< 0x200
    s64 pMaskFill; ///< 0x208
    s64 pClip; ///< 0x210
    s64 pClipBox; ///< 0x218
    u8 unk1f0[6]; ///< 0x220
    u8 pad_226[2]; ///< 0x226
    s64 unk1f6; ///< 0x228
    u8 unk1fe; ///< 0x230
    u8 unk1ff[1]; ///< 0x231
    u8 pad_232[6]; ///< 0x232
    s64 pJoint; ///< 0x238
    s64 pBone; ///< 0x240
    u8 isMirror; ///< 0x248
    u8 unk211[3]; ///< 0x249
    u8 pad_24c[4]; ///< 0x24C
    s64 pSkin; ///< 0x250
    s64 pPose; ///< 0x258
    s64 pPoseAlt; ///< 0x260
    s64 pPoseSub; ///< 0x268
    u8 unk270_[4]; ///< 0x270
    u8 unk238; ///< 0x274
    u8 unk239[1]; ///< 0x275
    u8 pad_276[2]; ///< 0x276
    s32 unk23a; ///< 0x278
    u8 unk23e[2]; ///< 0x27C
    u8 pad_27e[2]; ///< 0x27E
    s64 pOutline; ///< 0x280
    s64 pGlow; ///< 0x288
    s64 pShade; ///< 0x290
    s64 pRim; ///< 0x298
    s64 pBlur; ///< 0x2A0
    s64 unk268; ///< 0x2A8
    s64 unk270; ///< 0x2B0
    u8 unk278[6]; ///< 0x2B8
    u8 pad_2be[2]; ///< 0x2BE
    s64 pDepth; ///< 0x2C0
    u8 isBlend; ///< 0x2C8
    u8 unk287[1]; ///< 0x2C9
    u8 pad_2ca[6]; ///< 0x2CA
    s64 pMotion; ///< 0x2D0
    s64 pTrail; ///< 0x2D8
    u8 unk298; ///< 0x2E0
    u8 unk299[3]; ///< 0x2E1
    u8 pad_2e4[4]; ///< 0x2E4
    s64 pAux; ///< 0x2E8
    s64 pExtra; ///< 0x2F0
    u8 unk2ac[4]; ///< 0x2F8
    s32 drawMode; ///< 0x2FC
    s8 isActive; ///< 0x300
    u8 unk301_[11]; ///< 0x301
    u8 scaleDefault; ///< 0x30C
    u8 unk2c1[1]; ///< 0x30D
    u8 pad_30e[2]; ///< 0x30E
    s32 unk2c2; ///< 0x310
    u8 unk2c6[2]; ///< 0x314
    u8 pad_316[2]; ///< 0x316
    s64 unk2c8; ///< 0x318
    u8 unk2d0[4]; ///< 0x320
    u8 pad_324[4]; ///< 0x324
    s64 unk2d4; ///< 0x328
    s64 unk2dc; ///< 0x330
    s64 unk2e4; ///< 0x338
    u8 unk2ec[16]; ///< 0x340
    s32 unk2fc; ///< 0x350
    u8 unk300; ///< 0x354
    u8 unk301[3]; ///< 0x355
    s64 pDisplay; ///< 0x358
    s64 unk30c; ///< 0x360
    u8 unk314[72]; ///< 0x368
    u8 unk35c; ///< 0x3B0
    u8 pad_3b1[1]; ///< 0x3B1
    s16 unk35d; ///< 0x3B2
    u8 pad_3b4[4]; ///< 0x3B4
} itfBustupResource;
SIZE_ASSERT(itfBustupResource, 952);
OFFSET_ASSERT(itfBustupResource, pPakFile, 0);
OFFSET_ASSERT(itfBustupResource, pPakTex, 8);
OFFSET_ASSERT(itfBustupResource, pPakMovie, 16);
OFFSET_ASSERT(itfBustupResource, pPakSpr, 24);
OFFSET_ASSERT(itfBustupResource, pPakName, 32);
OFFSET_ASSERT(itfBustupResource, pTail, 40);
OFFSET_ASSERT(itfBustupResource, unk30, 48);
OFFSET_ASSERT(itfBustupResource, unk38, 56);
OFFSET_ASSERT(itfBustupResource, unk40, 64);
OFFSET_ASSERT(itfBustupResource, unk48, 72);
OFFSET_ASSERT(itfBustupResource, unk50, 80);
OFFSET_ASSERT(itfBustupResource, unk58, 88);
OFFSET_ASSERT(itfBustupResource, stateA, 96);
OFFSET_ASSERT(itfBustupResource, stateB, 104);
OFFSET_ASSERT(itfBustupResource, unk67, 105);
OFFSET_ASSERT(itfBustupResource, pSeq, 112);
OFFSET_ASSERT(itfBustupResource, pSeqB, 120);
OFFSET_ASSERT(itfBustupResource, unk78, 128);
OFFSET_ASSERT(itfBustupResource, unk79, 129);
OFFSET_ASSERT(itfBustupResource, unk7c, 136);
OFFSET_ASSERT(itfBustupResource, unk84, 144);
OFFSET_ASSERT(itfBustupResource, unk8c, 152);
OFFSET_ASSERT(itfBustupResource, isLoaded, 160);
OFFSET_ASSERT(itfBustupResource, unka1_, 161);
OFFSET_ASSERT(itfBustupResource, unka0, 172);
OFFSET_ASSERT(itfBustupResource, unka1, 173);
OFFSET_ASSERT(itfBustupResource, frameNum, 176);
OFFSET_ASSERT(itfBustupResource, unka6, 180);
OFFSET_ASSERT(itfBustupResource, pSpr, 184);
OFFSET_ASSERT(itfBustupResource, pTex, 192);
OFFSET_ASSERT(itfBustupResource, pMovieArg, 200);
OFFSET_ASSERT(itfBustupResource, pNameList, 208);
OFFSET_ASSERT(itfBustupResource, pTexList, 216);
OFFSET_ASSERT(itfBustupResource, pSprList, 224);
OFFSET_ASSERT(itfBustupResource, pMovieList, 232);
OFFSET_ASSERT(itfBustupResource, unke0, 240);
OFFSET_ASSERT(itfBustupResource, pAnim, 248);
OFFSET_ASSERT(itfBustupResource, isReady, 256);
OFFSET_ASSERT(itfBustupResource, unkef, 257);
OFFSET_ASSERT(itfBustupResource, pBlend, 264);
OFFSET_ASSERT(itfBustupResource, unkf8, 272);
OFFSET_ASSERT(itfBustupResource, unk100, 280);
OFFSET_ASSERT(itfBustupResource, unk101, 281);
OFFSET_ASSERT(itfBustupResource, unk104, 288);
OFFSET_ASSERT(itfBustupResource, pCurAnim, 296);
OFFSET_ASSERT(itfBustupResource, pAnimState, 304);
OFFSET_ASSERT(itfBustupResource, pAnimSave, 312);
OFFSET_ASSERT(itfBustupResource, unk140, 320);
OFFSET_ASSERT(itfBustupResource, unk128, 324);
OFFSET_ASSERT(itfBustupResource, unk129, 325);
OFFSET_ASSERT(itfBustupResource, frameIdx, 328);
OFFSET_ASSERT(itfBustupResource, unk12e, 332);
OFFSET_ASSERT(itfBustupResource, pCamera, 336);
OFFSET_ASSERT(itfBustupResource, pCamTarget, 344);
OFFSET_ASSERT(itfBustupResource, pLight, 352);
OFFSET_ASSERT(itfBustupResource, pShadow, 360);
OFFSET_ASSERT(itfBustupResource, pMask, 368);
OFFSET_ASSERT(itfBustupResource, pOverlay, 376);
OFFSET_ASSERT(itfBustupResource, pEffect, 384);
OFFSET_ASSERT(itfBustupResource, isEffectOn, 392);
OFFSET_ASSERT(itfBustupResource, unk189_, 393);
OFFSET_ASSERT(itfBustupResource, pFade, 400);
OFFSET_ASSERT(itfBustupResource, unk176, 408);
OFFSET_ASSERT(itfBustupResource, unk177, 409);
OFFSET_ASSERT(itfBustupResource, unk178, 416);
OFFSET_ASSERT(itfBustupResource, unk180, 424);
OFFSET_ASSERT(itfBustupResource, isVisible, 432);
OFFSET_ASSERT(itfBustupResource, unk189, 433);
OFFSET_ASSERT(itfBustupResource, pPalette, 440);
OFFSET_ASSERT(itfBustupResource, pTint, 448);
OFFSET_ASSERT(itfBustupResource, pTintPrev, 456);
OFFSET_ASSERT(itfBustupResource, pTintNext, 464);
OFFSET_ASSERT(itfBustupResource, unk1d8, 472);
OFFSET_ASSERT(itfBustupResource, unk1b0, 476);
OFFSET_ASSERT(itfBustupResource, unk1b1, 477);
OFFSET_ASSERT(itfBustupResource, layerIdx, 480);
OFFSET_ASSERT(itfBustupResource, unk1b6, 484);
OFFSET_ASSERT(itfBustupResource, pLayerBase, 488);
OFFSET_ASSERT(itfBustupResource, pLayerBack, 496);
OFFSET_ASSERT(itfBustupResource, pLayerFront, 504);
OFFSET_ASSERT(itfBustupResource, pMaskEdge, 512);
OFFSET_ASSERT(itfBustupResource, pMaskFill, 520);
OFFSET_ASSERT(itfBustupResource, pClip, 528);
OFFSET_ASSERT(itfBustupResource, pClipBox, 536);
OFFSET_ASSERT(itfBustupResource, unk1f0, 544);
OFFSET_ASSERT(itfBustupResource, unk1f6, 552);
OFFSET_ASSERT(itfBustupResource, unk1fe, 560);
OFFSET_ASSERT(itfBustupResource, unk1ff, 561);
OFFSET_ASSERT(itfBustupResource, pJoint, 568);
OFFSET_ASSERT(itfBustupResource, pBone, 576);
OFFSET_ASSERT(itfBustupResource, isMirror, 584);
OFFSET_ASSERT(itfBustupResource, unk211, 585);
OFFSET_ASSERT(itfBustupResource, pSkin, 592);
OFFSET_ASSERT(itfBustupResource, pPose, 600);
OFFSET_ASSERT(itfBustupResource, pPoseAlt, 608);
OFFSET_ASSERT(itfBustupResource, pPoseSub, 616);
OFFSET_ASSERT(itfBustupResource, unk270_, 624);
OFFSET_ASSERT(itfBustupResource, unk238, 628);
OFFSET_ASSERT(itfBustupResource, unk239, 629);
OFFSET_ASSERT(itfBustupResource, unk23a, 632);
OFFSET_ASSERT(itfBustupResource, unk23e, 636);
OFFSET_ASSERT(itfBustupResource, pOutline, 640);
OFFSET_ASSERT(itfBustupResource, pGlow, 648);
OFFSET_ASSERT(itfBustupResource, pShade, 656);
OFFSET_ASSERT(itfBustupResource, pRim, 664);
OFFSET_ASSERT(itfBustupResource, pBlur, 672);
OFFSET_ASSERT(itfBustupResource, unk268, 680);
OFFSET_ASSERT(itfBustupResource, unk270, 688);
OFFSET_ASSERT(itfBustupResource, unk278, 696);
OFFSET_ASSERT(itfBustupResource, pDepth, 704);
OFFSET_ASSERT(itfBustupResource, isBlend, 712);
OFFSET_ASSERT(itfBustupResource, unk287, 713);
OFFSET_ASSERT(itfBustupResource, pMotion, 720);
OFFSET_ASSERT(itfBustupResource, pTrail, 728);
OFFSET_ASSERT(itfBustupResource, unk298, 736);
OFFSET_ASSERT(itfBustupResource, unk299, 737);
OFFSET_ASSERT(itfBustupResource, pAux, 744);
OFFSET_ASSERT(itfBustupResource, pExtra, 752);
OFFSET_ASSERT(itfBustupResource, unk2ac, 760);
OFFSET_ASSERT(itfBustupResource, drawMode, 764);
OFFSET_ASSERT(itfBustupResource, isActive, 768);
OFFSET_ASSERT(itfBustupResource, unk301_, 769);
OFFSET_ASSERT(itfBustupResource, scaleDefault, 780);
OFFSET_ASSERT(itfBustupResource, unk2c1, 781);
OFFSET_ASSERT(itfBustupResource, unk2c2, 784);
OFFSET_ASSERT(itfBustupResource, unk2c6, 788);
OFFSET_ASSERT(itfBustupResource, unk2c8, 792);
OFFSET_ASSERT(itfBustupResource, unk2d0, 800);
OFFSET_ASSERT(itfBustupResource, unk2d4, 808);
OFFSET_ASSERT(itfBustupResource, unk2dc, 816);
OFFSET_ASSERT(itfBustupResource, unk2e4, 824);
OFFSET_ASSERT(itfBustupResource, unk2ec, 832);
OFFSET_ASSERT(itfBustupResource, unk2fc, 848);
OFFSET_ASSERT(itfBustupResource, unk300, 852);
OFFSET_ASSERT(itfBustupResource, unk301, 853);
OFFSET_ASSERT(itfBustupResource, pDisplay, 856);
OFFSET_ASSERT(itfBustupResource, unk30c, 864);
OFFSET_ASSERT(itfBustupResource, unk314, 872);
OFFSET_ASSERT(itfBustupResource, unk35c, 944);
OFFSET_ASSERT(itfBustupResource, unk35d, 946);

/// Size 0x35C.
typedef struct itfBustupSlotWork_tag
{
    u8 unk0[720]; ///< 0x0
    s32 slotType; ///< 0x2D0
    f32 slotIndex; ///< 0x2D4
    f32 posX; ///< 0x2D8
    f32 posY; ///< 0x2DC
    f32 baseX; ///< 0x2E0
    f32 baseY; ///< 0x2E4
    f32 offsetX; ///< 0x2E8
    f32 offsetY; ///< 0x2EC
    s16 exprIndex; ///< 0x2F0
    s16 prevExprIndex; ///< 0x2F2
    s16 partIndex; ///< 0x2F4
    s16 partKind; ///< 0x2F6
    u8 unk2f8[12]; ///< 0x2F8
    s32 drawState; ///< 0x304
    u8 unk308[4]; ///< 0x308
    f32 shadowAlpha; ///< 0x30C
    f32 blendRatio; ///< 0x310
    s32 frameRect; ///< 0x314
    s32 unk318; ///< 0x318
    s32 unk31c; ///< 0x31C
    s32 unk320; ///< 0x320
    s32 unk324; ///< 0x324
    s32 unk328; ///< 0x328
    s32 unk32c; ///< 0x32C
    s32 unk330; ///< 0x330
    s32 unk334; ///< 0x334
    s32 unk338; ///< 0x338
    s32 unk33c; ///< 0x33C
    s32 unk340; ///< 0x340
    s32 unk344; ///< 0x344
    s32 unk348; ///< 0x348
    s32 unk34c; ///< 0x34C
    s32 unk350; ///< 0x350
    s32 unk354; ///< 0x354
    s32 unk358; ///< 0x358
} itfBustupSlotWork;
SIZE_ASSERT(itfBustupSlotWork, 860);
OFFSET_ASSERT(itfBustupSlotWork, unk0, 0);
OFFSET_ASSERT(itfBustupSlotWork, slotType, 720);
OFFSET_ASSERT(itfBustupSlotWork, slotIndex, 724);
OFFSET_ASSERT(itfBustupSlotWork, posX, 728);
OFFSET_ASSERT(itfBustupSlotWork, posY, 732);
OFFSET_ASSERT(itfBustupSlotWork, baseX, 736);
OFFSET_ASSERT(itfBustupSlotWork, baseY, 740);
OFFSET_ASSERT(itfBustupSlotWork, offsetX, 744);
OFFSET_ASSERT(itfBustupSlotWork, offsetY, 748);
OFFSET_ASSERT(itfBustupSlotWork, exprIndex, 752);
OFFSET_ASSERT(itfBustupSlotWork, prevExprIndex, 754);
OFFSET_ASSERT(itfBustupSlotWork, partIndex, 756);
OFFSET_ASSERT(itfBustupSlotWork, partKind, 758);
OFFSET_ASSERT(itfBustupSlotWork, unk2f8, 760);
OFFSET_ASSERT(itfBustupSlotWork, drawState, 772);
OFFSET_ASSERT(itfBustupSlotWork, unk308, 776);
OFFSET_ASSERT(itfBustupSlotWork, shadowAlpha, 780);
OFFSET_ASSERT(itfBustupSlotWork, blendRatio, 784);
OFFSET_ASSERT(itfBustupSlotWork, frameRect, 788);
OFFSET_ASSERT(itfBustupSlotWork, unk318, 792);
OFFSET_ASSERT(itfBustupSlotWork, unk31c, 796);
OFFSET_ASSERT(itfBustupSlotWork, unk320, 800);
OFFSET_ASSERT(itfBustupSlotWork, unk324, 804);
OFFSET_ASSERT(itfBustupSlotWork, unk328, 808);
OFFSET_ASSERT(itfBustupSlotWork, unk32c, 812);
OFFSET_ASSERT(itfBustupSlotWork, unk330, 816);
OFFSET_ASSERT(itfBustupSlotWork, unk334, 820);
OFFSET_ASSERT(itfBustupSlotWork, unk338, 824);
OFFSET_ASSERT(itfBustupSlotWork, unk33c, 828);
OFFSET_ASSERT(itfBustupSlotWork, unk340, 832);
OFFSET_ASSERT(itfBustupSlotWork, unk344, 836);
OFFSET_ASSERT(itfBustupSlotWork, unk348, 840);
OFFSET_ASSERT(itfBustupSlotWork, unk34c, 844);
OFFSET_ASSERT(itfBustupSlotWork, unk350, 848);
OFFSET_ASSERT(itfBustupSlotWork, unk354, 852);
OFFSET_ASSERT(itfBustupSlotWork, unk358, 856);

/// Size 0x8.
typedef struct itfBustupSparklePos_tag
{
    _7A729F41986D5A20E2F0944D97588777 posXY; ///< 0x0
} itfBustupSparklePos;
SIZE_ASSERT(itfBustupSparklePos, 8);
OFFSET_ASSERT(itfBustupSparklePos, posXY, 0);

/// Size 0x32E8.
typedef struct itfBustupSpriteWork_tag
{
    u8 unk0[24]; ///< 0x0
    itfBustupSparklePos sparklePos; ///< 0x18
    u8 unk20[292]; ///< 0x20
    f32 sparkleScale; ///< 0x144
    u8 unk148[12696]; ///< 0x148
    s64 pSubWork; ///< 0x32E0
} itfBustupSpriteWork;
SIZE_ASSERT(itfBustupSpriteWork, 13032);
OFFSET_ASSERT(itfBustupSpriteWork, unk0, 0);
OFFSET_ASSERT(itfBustupSpriteWork, sparklePos, 24);
OFFSET_ASSERT(itfBustupSpriteWork, unk20, 32);
OFFSET_ASSERT(itfBustupSpriteWork, sparkleScale, 324);
OFFSET_ASSERT(itfBustupSpriteWork, unk148, 328);
OFFSET_ASSERT(itfBustupSpriteWork, pSubWork, 13024);

/// Size 0x3498.
typedef struct itfBustupWork_tag
{
    u8 unk0[8648]; ///< 0x0
    s64 pVertexSrc; ///< 0x21C8
    s64 pQuadSrc; ///< 0x21D0
    s64 pSlotWork; ///< 0x21D8
    u8 unk21e0[132]; ///< 0x21E0
    s32 srcPosX; ///< 0x2264
    s32 srcPosY; ///< 0x2268
    s32 srcSizeX; ///< 0x226C
    s32 srcSizeY; ///< 0x2270
    s32 srcTexU; ///< 0x2274
    s32 srcTexV; ///< 0x2278
    s32 srcColor; ///< 0x227C
    s32 srcFlags; ///< 0x2280
    s32 dstPosX; ///< 0x2284
    s32 dstPosY; ///< 0x2288
    s32 dstSizeX; ///< 0x228C
    s32 dstSizeY; ///< 0x2290
    s32 dstTexU; ///< 0x2294
    s32 dstTexV; ///< 0x2298
    s32 dstColor; ///< 0x229C
    s32 dstFlags; ///< 0x22A0
    s32 altPosX; ///< 0x22A4
    s32 altPosY; ///< 0x22A8
    s32 altSizeX; ///< 0x22AC
    s32 altSizeY; ///< 0x22B0
    s32 altTexU; ///< 0x22B4
    s32 altTexV; ///< 0x22B8
    s32 altColor; ///< 0x22BC
    s32 altFlags; ///< 0x22C0
    u8 unk22c4[4116]; ///< 0x22C4
    itfBustupCaptureTexture *pCapTex; ///< 0x32D8
    u8 unk32e0[416]; ///< 0x32E0
    s64 pTexOut; ///< 0x3480
    fldLocalCrowdUnit crowdUnit; ///< 0x3488
    f32 alpha; ///< 0x3490
    u8 pad_3494[4]; ///< 0x3494
} itfBustupWork;
SIZE_ASSERT(itfBustupWork, 13464);
OFFSET_ASSERT(itfBustupWork, unk0, 0);
OFFSET_ASSERT(itfBustupWork, pVertexSrc, 8648);
OFFSET_ASSERT(itfBustupWork, pQuadSrc, 8656);
OFFSET_ASSERT(itfBustupWork, pSlotWork, 8664);
OFFSET_ASSERT(itfBustupWork, unk21e0, 8672);
OFFSET_ASSERT(itfBustupWork, srcPosX, 8804);
OFFSET_ASSERT(itfBustupWork, srcPosY, 8808);
OFFSET_ASSERT(itfBustupWork, srcSizeX, 8812);
OFFSET_ASSERT(itfBustupWork, srcSizeY, 8816);
OFFSET_ASSERT(itfBustupWork, srcTexU, 8820);
OFFSET_ASSERT(itfBustupWork, srcTexV, 8824);
OFFSET_ASSERT(itfBustupWork, srcColor, 8828);
OFFSET_ASSERT(itfBustupWork, srcFlags, 8832);
OFFSET_ASSERT(itfBustupWork, dstPosX, 8836);
OFFSET_ASSERT(itfBustupWork, dstPosY, 8840);
OFFSET_ASSERT(itfBustupWork, dstSizeX, 8844);
OFFSET_ASSERT(itfBustupWork, dstSizeY, 8848);
OFFSET_ASSERT(itfBustupWork, dstTexU, 8852);
OFFSET_ASSERT(itfBustupWork, dstTexV, 8856);
OFFSET_ASSERT(itfBustupWork, dstColor, 8860);
OFFSET_ASSERT(itfBustupWork, dstFlags, 8864);
OFFSET_ASSERT(itfBustupWork, altPosX, 8868);
OFFSET_ASSERT(itfBustupWork, altPosY, 8872);
OFFSET_ASSERT(itfBustupWork, altSizeX, 8876);
OFFSET_ASSERT(itfBustupWork, altSizeY, 8880);
OFFSET_ASSERT(itfBustupWork, altTexU, 8884);
OFFSET_ASSERT(itfBustupWork, altTexV, 8888);
OFFSET_ASSERT(itfBustupWork, altColor, 8892);
OFFSET_ASSERT(itfBustupWork, altFlags, 8896);
OFFSET_ASSERT(itfBustupWork, unk22c4, 8900);
OFFSET_ASSERT(itfBustupWork, pCapTex, 13016);
OFFSET_ASSERT(itfBustupWork, unk32e0, 13024);
OFFSET_ASSERT(itfBustupWork, pTexOut, 13440);
OFFSET_ASSERT(itfBustupWork, crowdUnit, 13448);
OFFSET_ASSERT(itfBustupWork, alpha, 13456);

/// Size 0x28.
typedef struct itfMsgFrameRect_tag
{
    s32 rectFlags; ///< 0x0
    s32 left; ///< 0x4
    s32 top; ///< 0x8
    s32 width; ///< 0xC
    s32 height; ///< 0x10
    s32 texLeft; ///< 0x14
    s32 texTop; ///< 0x18
    s32 texWidth; ///< 0x1C
    s32 texHeight; ///< 0x20
    s32 depth; ///< 0x24
} itfMsgFrameRect;
SIZE_ASSERT(itfMsgFrameRect, 40);
OFFSET_ASSERT(itfMsgFrameRect, rectFlags, 0);
OFFSET_ASSERT(itfMsgFrameRect, left, 4);
OFFSET_ASSERT(itfMsgFrameRect, top, 8);
OFFSET_ASSERT(itfMsgFrameRect, width, 12);
OFFSET_ASSERT(itfMsgFrameRect, height, 16);
OFFSET_ASSERT(itfMsgFrameRect, texLeft, 20);
OFFSET_ASSERT(itfMsgFrameRect, texTop, 24);
OFFSET_ASSERT(itfMsgFrameRect, texWidth, 28);
OFFSET_ASSERT(itfMsgFrameRect, texHeight, 32);
OFFSET_ASSERT(itfMsgFrameRect, depth, 36);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *itfBustupParticleSpawn(u32 a1);
gfdTask *itfBustupWorkReset(void);
gfdTask *itfBustupFlagClear(void);
void itfBustupSparkleUpdate(itfBustupSpriteWork *a0, f32 a1);
void itfBustupAnimUpdate(itfBustupAnimWork *a0, f32 a1);
gfdTask *itfBustupEffectDraw(s32 a1);
void itfBustupDrawExpression(itfBustupSlotWork *a0, s16 a1, s32 a2, f32 a3, f32 a4);
void itfBustupDrawPartSprite(itfBustupSlotWork *a0, s16 a1, s16 a2, s32 a3, f32 a4, f32 a5);
void itfBustupSetDimFlag(s64 a1, s64 a2, s64 a3);
void itfBustupDrawSlot(itfBustupSlotWork *pSlot, s64 flags);
void itfMsgDrawFrameMask(u32 a0, itfMsgFrameRect *a1);
void itfMsgBustupDrawSprite(s32 a1, u32 a2, u32 *a3);
void itfMsgDrawPolyOutline(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7);
gfdTask *itfMsgBustupResetWork(void);
s64 itfBustupTaskCreate(void);
s64 itfMsgBustupTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 itfBustupTaskDestroy(gfdTask *a0) HIDDEN;
void itfBustupResourceClear(itfBustupResource *a0);
s64 itfBustupSlotsClear(s64 a1);
void itfBustupSetDrawFlag(s64 bDraw);
s64 j_gfdTaskKill_1(gfdTask *a1);
s64 itfBustupLoadRequest(s32 a0, void *a1);
s64 itfBustupReleaseTextures(s32 a0, void *a1);
s64 itfBustupDrawFrameQuads(void);
s32 itfBustupCalcLipFrame(itfBustupLipWork *a0, s32 a1);
s32 itfMsgBustupGetLipFrame(s64 a0, itfBustupLipState *a1);
s32 itfMsgBustupUpdateBlink(itfBustupBlinkWork *a0, f32 a1);
gfdTask *itfBustupSetCaptureParams(s64 frameDims, s64 pSprWork, s64 pStatusSubState);
s32 itfBustupTaskCheckLoaded(void);
s64 itfBustupShow(s64 a1, s64 a2);
s64 itfBustupStartAnim(s64 a1);
gfdTask *itfBustupVoiceSetMouthType(s32 a1, u32 *a2);
void itfBustupVoiceSlotClear(s64 a1);
gfdTask *itfBustupSetVisible(char bVisible);
s64 itfBustupRemove(s64 a1);
void itfBustupChangeExpression(s64 a1, s64 a2, s64 a3);
gfdTask *itfBustupResetFadeParam(s32 a1);
void itfBustupSetMoveParam(s64 a1, s64 a2);
gfdTask *itfBustupSlotFlagClear(s32 slot);
f32 *itfBustupInterpolateRect(itfBustupRect *a0, s32 a1, f32 a2);
f32 itfBustupBuildOutlineQuad(fldQuad *a0, s32 a1, f32 a2);
void itfBustupDrawAll(s64 a0, itfBustupWork *a1);
void itfBustupDrawCapture(itfBustupWork *a0);
void itfBustupDrawQuadOutline(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7);
s64 itfBustupRequestHide(s64 a1);
s64 itfBustupStop(s64 a1);
s64 itfBustupIsHideDone(s64 a1);
void itfBustupSetEnable(s64 bEnable);
extern u64 itfBustupFileIds[50] HIDDEN;
extern u32 ITF_MSG_BUSTUP_TEXTURE_FLAGS[7] HIDDEN;
extern u64 ITF_MSG_BUSTUP_ENTRY_INDICES[9] HIDDEN;
extern void(*itfMsgBustupDrawCallback)(s64, void *) HIDDEN;
#ifdef __cplusplus
}
#endif
