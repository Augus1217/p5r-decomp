#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xF8.
typedef struct fldCaptureTexture_tag
{
    gfdTexture *pTexture; ///< 0x0
    u8 unk8[236]; ///< 0x8
    u8 texFlags; ///< 0xF4
    u8 unkf5[1]; ///< 0xF5
    u8 pad_f6[2]; ///< 0xF6
} fldCaptureTexture;
SIZE_ASSERT(fldCaptureTexture, 248);
OFFSET_ASSERT(fldCaptureTexture, pTexture, 0);
OFFSET_ASSERT(fldCaptureTexture, unk8, 8);
OFFSET_ASSERT(fldCaptureTexture, texFlags, 244);
OFFSET_ASSERT(fldCaptureTexture, unkf5, 245);

/// Size 0xE4.
typedef struct fldDrawTaskWork_tag
{
    u8 unk0[224]; ///< 0x0
    f32 scale; ///< 0xE0
} fldDrawTaskWork;
SIZE_ASSERT(fldDrawTaskWork, 228);
OFFSET_ASSERT(fldDrawTaskWork, unk0, 0);
OFFSET_ASSERT(fldDrawTaskWork, scale, 224);

/// Size 0x24.
typedef struct fldFadeColor_tag
{
    u8 unk0[32]; ///< 0x0
    s32 color; ///< 0x20
} fldFadeColor;
SIZE_ASSERT(fldFadeColor, 36);
OFFSET_ASSERT(fldFadeColor, unk0, 0);
OFFSET_ASSERT(fldFadeColor, color, 32);

/// Size 0x10.
typedef struct fldFadeSubmit_tag
{
    u8 unk0[12]; ///< 0x0
    f32 alpha; ///< 0xC
} fldFadeSubmit_t;
SIZE_ASSERT(fldFadeSubmit_t, 16);
OFFSET_ASSERT(fldFadeSubmit_t, unk0, 0);
OFFSET_ASSERT(fldFadeSubmit_t, alpha, 12);

/// Size 0x270.
typedef struct fldMypalaceWipe_tag
{
    s16 flags; ///< 0x0
    u8 unk2[38]; ///< 0x2
    s64 pRes; ///< 0x28
    s64 pSrcTex; ///< 0x30
    s64 pDstTex; ///< 0x38
    s64 pMask; ///< 0x40
    u8 unk48[56]; ///< 0x48
    u8 workBuf[6]; ///< 0x80
    u8 unk86[482]; ///< 0x86
    s64 pOwner; ///< 0x268
} fldMypalaceWipe;
SIZE_ASSERT(fldMypalaceWipe, 624);
OFFSET_ASSERT(fldMypalaceWipe, flags, 0);
OFFSET_ASSERT(fldMypalaceWipe, unk2, 2);
OFFSET_ASSERT(fldMypalaceWipe, pRes, 40);
OFFSET_ASSERT(fldMypalaceWipe, pSrcTex, 48);
OFFSET_ASSERT(fldMypalaceWipe, pDstTex, 56);
OFFSET_ASSERT(fldMypalaceWipe, pMask, 64);
OFFSET_ASSERT(fldMypalaceWipe, unk48, 72);
OFFSET_ASSERT(fldMypalaceWipe, workBuf, 128);
OFFSET_ASSERT(fldMypalaceWipe, unk86, 134);
OFFSET_ASSERT(fldMypalaceWipe, pOwner, 616);

/// Size 0x6.
typedef struct fldRef_tag
{
    u8 unk0[4]; ///< 0x0
    s16 active; ///< 0x4
} fldRef;
SIZE_ASSERT(fldRef, 6);
OFFSET_ASSERT(fldRef, unk0, 0);
OFFSET_ASSERT(fldRef, active, 4);

/// Size 0x320.
typedef struct fldSlotObj_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 unk4; ///< 0x8
    s32 state; ///< 0x10
    s32 unk10; ///< 0x14
    u8 unk14[48]; ///< 0x18
    s32 bitFlags; ///< 0x48
    s32 unk48; ///< 0x4C
    u8 unk4c[4]; ///< 0x50
    u8 pad_54[4]; ///< 0x54
    s64 scaleXY; ///< 0x58
    u8 unk58[4]; ///< 0x60
    s32 scaleZ; ///< 0x64
    u8 unk60[4]; ///< 0x68
    s32 pieceFirstBits; ///< 0x6C
    u8 unk68[4]; ///< 0x70
    s32 pieceFirstLen; ///< 0x74
    s32 lightG; ///< 0x78
    s32 unk74; ///< 0x7C
    s32 pieceFirstDelay; ///< 0x80
    u8 unk7c[4]; ///< 0x84
    s32 pieceFirstScale; ///< 0x88
    u8 unk84[4]; ///< 0x8C
    s32 pieceSecondBits; ///< 0x90
    u8 unk8c[4]; ///< 0x94
    s32 pieceSecondX; ///< 0x98
    u8 unk94[4]; ///< 0x9C
    s64 pieceSecondScaleXY; ///< 0xA0
    u8 unka0[4]; ///< 0xA8
    s32 pieceSecondScaleZ; ///< 0xAC
    u8 unka8[4]; ///< 0xB0
    s32 pieceThirdBits; ///< 0xB4
    u8 unkb0[4]; ///< 0xB8
    s32 pieceThirdX; ///< 0xBC
    u8 unkb8[4]; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
    s64 pieceThirdScale; ///< 0xC8
    s32 scaleX; ///< 0xD0
    s32 unkc8; ///< 0xD4
    s32 slotFlags; ///< 0xD8
    s32 unkd0; ///< 0xDC
    s32 linkNum; ///< 0xE0
    s32 linkId; ///< 0xE4
    u8 unkdc[4]; ///< 0xE8
    s32 linkIndex; ///< 0xEC
    s32 unke4; ///< 0xF0
    s32 scaleY; ///< 0xF4
    s32 unkec; ///< 0xF8
    s32 drawFlags; ///< 0xFC
    s32 unkf4; ///< 0x100
    s32 lightB; ///< 0x104
    s32 linkSlot; ///< 0x108
    u8 unk100[4]; ///< 0x10C
    s32 linkMode; ///< 0x110
    s32 linkPhase; ///< 0x114
    f32 centerX; ///< 0x118
    s32 unk110; ///< 0x11C
    s32 pieceFourthBits; ///< 0x120
    u8 pad_124[4]; ///< 0x124
    s64 pieceFourthOffset; ///< 0x128
    s32 unk120; ///< 0x130
    s32 shadeB; ///< 0x134
    s32 pieceFourthMode; ///< 0x138
    s32 pieceFourthSize; ///< 0x13C
    u8 unk130[4]; ///< 0x140
    s32 pieceFifthBits; ///< 0x144
    s32 pieceFifthX; ///< 0x148
    u8 pad_14c[4]; ///< 0x14C
    s64 pieceFifthY; ///< 0x150
    s32 pieceFifthMode; ///< 0x158
    u8 unk148[4]; ///< 0x15C
    s32 pieceFifthDelay; ///< 0x160
    s32 unk150; ///< 0x164
    s32 shadeFlags; ///< 0x168
    s32 unk158; ///< 0x16C
    s32 extraLightB; ///< 0x170
    s32 extraSlot; ///< 0x174
    u8 unk164[4]; ///< 0x178
    s32 extraMode; ///< 0x17C
    u8 unk16c[4]; ///< 0x180
    s32 extraPhase; ///< 0x184
    s32 unk174; ///< 0x188
    u8 unk178[4]; ///< 0x18C
    s32 unk17c; ///< 0x190
    u8 unk180[4]; ///< 0x194
    s32 unk184; ///< 0x198
    u8 unk188[56]; ///< 0x19C
    s32 idleFlags; ///< 0x1D4
    u8 unk1d8_[16]; ///< 0x1D8
    s32 idleTimer; ///< 0x1E8
    u8 unk1d8[4]; ///< 0x1EC
    s64 idleStart; ///< 0x1F0
    s32 moveFlags; ///< 0x1F8
    s32 unk1e8; ///< 0x1FC
    u8 unk1ec[4]; ///< 0x200
    s32 unk1f0; ///< 0x204
    u8 unk1f4[4]; ///< 0x208
    s32 idleDelay; ///< 0x20C
    u8 unk1fc[4]; ///< 0x210
    u8 pad_214[4]; ///< 0x214
    s64 pieceSixthBits; ///< 0x218
    u8 unk208[4]; ///< 0x220
    s32 idleX; ///< 0x224
    u8 unk210[4]; ///< 0x228
    s32 unk214; ///< 0x22C
    s32 mode; ///< 0x230
    s32 unk21c; ///< 0x234
    s32 phase; ///< 0x238
    u8 pad_23c[4]; ///< 0x23C
    s64 pieceSeventhBits; ///< 0x240
    f32 pieceSeventhScaleXY; ///< 0x248
    s32 unk230; ///< 0x24C
    u8 unk234[4]; ///< 0x250
    s32 pieceSeventhDelay; ///< 0x254
    u8 unk23c[4]; ///< 0x258
    s32 pieceSeventhScale; ///< 0x25C
    u8 unk244[4]; ///< 0x260
    u8 pad_264[4]; ///< 0x264
    s64 unk248; ///< 0x268
    s32 motionScale; ///< 0x270
    s32 motionX; ///< 0x274
    u8 unk258[4]; ///< 0x278
    s32 motionY; ///< 0x27C
    u8 unk260[4]; ///< 0x280
    s32 motionMin; ///< 0x284
    s64 motionOwner; ///< 0x288
    s32 motionZ; ///< 0x290
    u8 pad_294[4]; ///< 0x294
    s64 motionSpeed; ///< 0x298
    s64 motionVel; ///< 0x2A0
    s32 motionAccel; ///< 0x2A8
    u8 pad_2ac[4]; ///< 0x2AC
    s64 motionDamp; ///< 0x2B0
    s64 motionLimit; ///< 0x2B8
    s64 motionWeight; ///< 0x2C0
    s64 motionOffset; ///< 0x2C8
    s64 motionBias; ///< 0x2D0
    s32 motionRange; ///< 0x2D8
    u8 pad_2dc[4]; ///< 0x2DC
    s64 motionPhase; ///< 0x2E0
    s64 motionTarget; ///< 0x2E8
    s32 unk2c4; ///< 0x2F0
    u8 pad_2f4[4]; ///< 0x2F4
    s64 unk2c8; ///< 0x2F8
    s64 unk2d0; ///< 0x300
    s64 unk2d8; ///< 0x308
    s64 unk2e0; ///< 0x310
    s64 unk2e8; ///< 0x318
} fldSlotObj;
SIZE_ASSERT(fldSlotObj, 800);
OFFSET_ASSERT(fldSlotObj, flags, 0);
OFFSET_ASSERT(fldSlotObj, unk2, 2);
OFFSET_ASSERT(fldSlotObj, unk4, 8);
OFFSET_ASSERT(fldSlotObj, state, 16);
OFFSET_ASSERT(fldSlotObj, unk10, 20);
OFFSET_ASSERT(fldSlotObj, unk14, 24);
OFFSET_ASSERT(fldSlotObj, bitFlags, 72);
OFFSET_ASSERT(fldSlotObj, unk48, 76);
OFFSET_ASSERT(fldSlotObj, unk4c, 80);
OFFSET_ASSERT(fldSlotObj, scaleXY, 88);
OFFSET_ASSERT(fldSlotObj, unk58, 96);
OFFSET_ASSERT(fldSlotObj, scaleZ, 100);
OFFSET_ASSERT(fldSlotObj, unk60, 104);
OFFSET_ASSERT(fldSlotObj, pieceFirstBits, 108);
OFFSET_ASSERT(fldSlotObj, unk68, 112);
OFFSET_ASSERT(fldSlotObj, pieceFirstLen, 116);
OFFSET_ASSERT(fldSlotObj, lightG, 120);
OFFSET_ASSERT(fldSlotObj, unk74, 124);
OFFSET_ASSERT(fldSlotObj, pieceFirstDelay, 128);
OFFSET_ASSERT(fldSlotObj, unk7c, 132);
OFFSET_ASSERT(fldSlotObj, pieceFirstScale, 136);
OFFSET_ASSERT(fldSlotObj, unk84, 140);
OFFSET_ASSERT(fldSlotObj, pieceSecondBits, 144);
OFFSET_ASSERT(fldSlotObj, unk8c, 148);
OFFSET_ASSERT(fldSlotObj, pieceSecondX, 152);
OFFSET_ASSERT(fldSlotObj, unk94, 156);
OFFSET_ASSERT(fldSlotObj, pieceSecondScaleXY, 160);
OFFSET_ASSERT(fldSlotObj, unka0, 168);
OFFSET_ASSERT(fldSlotObj, pieceSecondScaleZ, 172);
OFFSET_ASSERT(fldSlotObj, unka8, 176);
OFFSET_ASSERT(fldSlotObj, pieceThirdBits, 180);
OFFSET_ASSERT(fldSlotObj, unkb0, 184);
OFFSET_ASSERT(fldSlotObj, pieceThirdX, 188);
OFFSET_ASSERT(fldSlotObj, unkb8, 192);
OFFSET_ASSERT(fldSlotObj, pieceThirdScale, 200);
OFFSET_ASSERT(fldSlotObj, scaleX, 208);
OFFSET_ASSERT(fldSlotObj, unkc8, 212);
OFFSET_ASSERT(fldSlotObj, slotFlags, 216);
OFFSET_ASSERT(fldSlotObj, unkd0, 220);
OFFSET_ASSERT(fldSlotObj, linkNum, 224);
OFFSET_ASSERT(fldSlotObj, linkId, 228);
OFFSET_ASSERT(fldSlotObj, unkdc, 232);
OFFSET_ASSERT(fldSlotObj, linkIndex, 236);
OFFSET_ASSERT(fldSlotObj, unke4, 240);
OFFSET_ASSERT(fldSlotObj, scaleY, 244);
OFFSET_ASSERT(fldSlotObj, unkec, 248);
OFFSET_ASSERT(fldSlotObj, drawFlags, 252);
OFFSET_ASSERT(fldSlotObj, unkf4, 256);
OFFSET_ASSERT(fldSlotObj, lightB, 260);
OFFSET_ASSERT(fldSlotObj, linkSlot, 264);
OFFSET_ASSERT(fldSlotObj, unk100, 268);
OFFSET_ASSERT(fldSlotObj, linkMode, 272);
OFFSET_ASSERT(fldSlotObj, linkPhase, 276);
OFFSET_ASSERT(fldSlotObj, centerX, 280);
OFFSET_ASSERT(fldSlotObj, unk110, 284);
OFFSET_ASSERT(fldSlotObj, pieceFourthBits, 288);
OFFSET_ASSERT(fldSlotObj, pieceFourthOffset, 296);
OFFSET_ASSERT(fldSlotObj, unk120, 304);
OFFSET_ASSERT(fldSlotObj, shadeB, 308);
OFFSET_ASSERT(fldSlotObj, pieceFourthMode, 312);
OFFSET_ASSERT(fldSlotObj, pieceFourthSize, 316);
OFFSET_ASSERT(fldSlotObj, unk130, 320);
OFFSET_ASSERT(fldSlotObj, pieceFifthBits, 324);
OFFSET_ASSERT(fldSlotObj, pieceFifthX, 328);
OFFSET_ASSERT(fldSlotObj, pieceFifthY, 336);
OFFSET_ASSERT(fldSlotObj, pieceFifthMode, 344);
OFFSET_ASSERT(fldSlotObj, unk148, 348);
OFFSET_ASSERT(fldSlotObj, pieceFifthDelay, 352);
OFFSET_ASSERT(fldSlotObj, unk150, 356);
OFFSET_ASSERT(fldSlotObj, shadeFlags, 360);
OFFSET_ASSERT(fldSlotObj, unk158, 364);
OFFSET_ASSERT(fldSlotObj, extraLightB, 368);
OFFSET_ASSERT(fldSlotObj, extraSlot, 372);
OFFSET_ASSERT(fldSlotObj, unk164, 376);
OFFSET_ASSERT(fldSlotObj, extraMode, 380);
OFFSET_ASSERT(fldSlotObj, unk16c, 384);
OFFSET_ASSERT(fldSlotObj, extraPhase, 388);
OFFSET_ASSERT(fldSlotObj, unk174, 392);
OFFSET_ASSERT(fldSlotObj, unk178, 396);
OFFSET_ASSERT(fldSlotObj, unk17c, 400);
OFFSET_ASSERT(fldSlotObj, unk180, 404);
OFFSET_ASSERT(fldSlotObj, unk184, 408);
OFFSET_ASSERT(fldSlotObj, unk188, 412);
OFFSET_ASSERT(fldSlotObj, idleFlags, 468);
OFFSET_ASSERT(fldSlotObj, unk1d8_, 472);
OFFSET_ASSERT(fldSlotObj, idleTimer, 488);
OFFSET_ASSERT(fldSlotObj, unk1d8, 492);
OFFSET_ASSERT(fldSlotObj, idleStart, 496);
OFFSET_ASSERT(fldSlotObj, moveFlags, 504);
OFFSET_ASSERT(fldSlotObj, unk1e8, 508);
OFFSET_ASSERT(fldSlotObj, unk1ec, 512);
OFFSET_ASSERT(fldSlotObj, unk1f0, 516);
OFFSET_ASSERT(fldSlotObj, unk1f4, 520);
OFFSET_ASSERT(fldSlotObj, idleDelay, 524);
OFFSET_ASSERT(fldSlotObj, unk1fc, 528);
OFFSET_ASSERT(fldSlotObj, pieceSixthBits, 536);
OFFSET_ASSERT(fldSlotObj, unk208, 544);
OFFSET_ASSERT(fldSlotObj, idleX, 548);
OFFSET_ASSERT(fldSlotObj, unk210, 552);
OFFSET_ASSERT(fldSlotObj, unk214, 556);
OFFSET_ASSERT(fldSlotObj, mode, 560);
OFFSET_ASSERT(fldSlotObj, unk21c, 564);
OFFSET_ASSERT(fldSlotObj, phase, 568);
OFFSET_ASSERT(fldSlotObj, pieceSeventhBits, 576);
OFFSET_ASSERT(fldSlotObj, pieceSeventhScaleXY, 584);
OFFSET_ASSERT(fldSlotObj, unk230, 588);
OFFSET_ASSERT(fldSlotObj, unk234, 592);
OFFSET_ASSERT(fldSlotObj, pieceSeventhDelay, 596);
OFFSET_ASSERT(fldSlotObj, unk23c, 600);
OFFSET_ASSERT(fldSlotObj, pieceSeventhScale, 604);
OFFSET_ASSERT(fldSlotObj, unk244, 608);
OFFSET_ASSERT(fldSlotObj, unk248, 616);
OFFSET_ASSERT(fldSlotObj, motionScale, 624);
OFFSET_ASSERT(fldSlotObj, motionX, 628);
OFFSET_ASSERT(fldSlotObj, unk258, 632);
OFFSET_ASSERT(fldSlotObj, motionY, 636);
OFFSET_ASSERT(fldSlotObj, unk260, 640);
OFFSET_ASSERT(fldSlotObj, motionMin, 644);
OFFSET_ASSERT(fldSlotObj, motionOwner, 648);
OFFSET_ASSERT(fldSlotObj, motionZ, 656);
OFFSET_ASSERT(fldSlotObj, motionSpeed, 664);
OFFSET_ASSERT(fldSlotObj, motionVel, 672);
OFFSET_ASSERT(fldSlotObj, motionAccel, 680);
OFFSET_ASSERT(fldSlotObj, motionDamp, 688);
OFFSET_ASSERT(fldSlotObj, motionLimit, 696);
OFFSET_ASSERT(fldSlotObj, motionWeight, 704);
OFFSET_ASSERT(fldSlotObj, motionOffset, 712);
OFFSET_ASSERT(fldSlotObj, motionBias, 720);
OFFSET_ASSERT(fldSlotObj, motionRange, 728);
OFFSET_ASSERT(fldSlotObj, motionPhase, 736);
OFFSET_ASSERT(fldSlotObj, motionTarget, 744);
OFFSET_ASSERT(fldSlotObj, unk2c4, 752);
OFFSET_ASSERT(fldSlotObj, unk2c8, 760);
OFFSET_ASSERT(fldSlotObj, unk2d0, 768);
OFFSET_ASSERT(fldSlotObj, unk2d8, 776);
OFFSET_ASSERT(fldSlotObj, unk2e0, 784);
OFFSET_ASSERT(fldSlotObj, unk2e8, 792);

/// Size 0xC.
typedef struct fldStateFlagsInit_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s32 count; ///< 0x8
} fldStateFlagsInit;
SIZE_ASSERT(fldStateFlagsInit, 12);
OFFSET_ASSERT(fldStateFlagsInit, flags, 0);
OFFSET_ASSERT(fldStateFlagsInit, unk2, 2);
OFFSET_ASSERT(fldStateFlagsInit, count, 8);

/// Size 0x8.
typedef struct fldWave_tag
{
    s32 flags; ///< 0x0
    f32 phase; ///< 0x4
} fldWave;
SIZE_ASSERT(fldWave, 8);
OFFSET_ASSERT(fldWave, flags, 0);
OFFSET_ASSERT(fldWave, phase, 4);

/// Size 0x300.
typedef struct fldWipeCaptureState_tag
{
    u16 stateFlags; ///< 0x0
    u8 unk2[758]; ///< 0x2
    s64 captureTexture; ///< 0x2F8
} fldWipeCaptureState;
SIZE_ASSERT(fldWipeCaptureState, 768);
OFFSET_ASSERT(fldWipeCaptureState, stateFlags, 0);
OFFSET_ASSERT(fldWipeCaptureState, unk2, 2);
OFFSET_ASSERT(fldWipeCaptureState, captureTexture, 760);

/// Size 0x38.
typedef struct fldWipeMorgana_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    PAK_FILE *pPakFile; ///< 0x8
    u8 unk10[16]; ///< 0x10
    gfdTexture *pTexture; ///< 0x20
    gfdTexture *pTexLoad; ///< 0x28
    gfdTexture *pAsync; ///< 0x30
} fldWipeMorgana;
SIZE_ASSERT(fldWipeMorgana, 56);
OFFSET_ASSERT(fldWipeMorgana, flags, 0);
OFFSET_ASSERT(fldWipeMorgana, unk4, 4);
OFFSET_ASSERT(fldWipeMorgana, pPakFile, 8);
OFFSET_ASSERT(fldWipeMorgana, unk10, 16);
OFFSET_ASSERT(fldWipeMorgana, pTexture, 32);
OFFSET_ASSERT(fldWipeMorgana, pTexLoad, 40);
OFFSET_ASSERT(fldWipeMorgana, pAsync, 48);

/// Size 0x300.
typedef struct fldWipeObj_tag
{
    u8 unk0[616]; ///< 0x0
    s64 pTexSet; ///< 0x268
    u8 unk270[136]; ///< 0x270
    s64 pName; ///< 0x2F8
} fldWipeObj;
SIZE_ASSERT(fldWipeObj, 768);
OFFSET_ASSERT(fldWipeObj, unk0, 0);
OFFSET_ASSERT(fldWipeObj, pTexSet, 616);
OFFSET_ASSERT(fldWipeObj, unk270, 624);
OFFSET_ASSERT(fldWipeObj, pName, 760);

/// Size 0x300.
typedef struct fldWipeRender_tag
{
    u8 unk0[6]; ///< 0x0
    s16 unk6; ///< 0x6
    u8 unk8[8]; ///< 0x8
    f32 angle; ///< 0x10
    u8 unk14[72]; ///< 0x14
    f32 unk5c; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    f32 unk64; ///< 0x64
    u8 unk68[24]; ///< 0x68
    f32 unk80; ///< 0x80
    u8 unk84[4]; ///< 0x84
    f32 unk88; ///< 0x88
    u8 unk8c[24]; ///< 0x8C
    f32 unka4; ///< 0xA4
    u8 unka8[4]; ///< 0xA8
    f32 unkac; ///< 0xAC
    u8 unkb0[24]; ///< 0xB0
    f32 unkc8; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 unkd0; ///< 0xD0
    u8 unkd4[24]; ///< 0xD4
    f32 unkec; ///< 0xEC
    u8 unkf0[4]; ///< 0xF0
    f32 unkf4; ///< 0xF4
    u8 unkf8[24]; ///< 0xF8
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[20]; ///< 0x120
    f32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    f32 unk140; ///< 0x140
    u8 unk144[20]; ///< 0x144
    f32 unk158; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    f32 unk160; ///< 0x160
    u8 unk164[24]; ///< 0x164
    f32 unk17c; ///< 0x17C
    u8 unk180[4]; ///< 0x180
    f32 unk184; ///< 0x184
    u8 unk188[24]; ///< 0x188
    f32 unk1a0; ///< 0x1A0
    f32 unk1a4; ///< 0x1A4
    f32 unk1a8; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    u8 unk1b0[56]; ///< 0x1B0
    f32 unk1e8; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    f32 unk1f0; ///< 0x1F0
    u8 unk1f4[24]; ///< 0x1F4
    f32 unk20c; ///< 0x20C
    u8 unk210[4]; ///< 0x210
    f32 unk214; ///< 0x214
    u8 unk218[60]; ///< 0x218
    f32 unk254; ///< 0x254
    u8 unk258[4]; ///< 0x258
    f32 unk25c; ///< 0x25C
    u8 unk260[16]; ///< 0x260
    f32 mtxA00; ///< 0x270
    f32 mtxA01; ///< 0x274
    f32 mtxA02; ///< 0x278
    f32 mtxA03; ///< 0x27C
    f32 mtxA10; ///< 0x280
    f32 mtxA11; ///< 0x284
    f32 mtxA12; ///< 0x288
    f32 mtxA13; ///< 0x28C
    f32 mtxA20; ///< 0x290
    f32 mtxA21; ///< 0x294
    f32 mtxA22; ///< 0x298
    f32 mtxA23; ///< 0x29C
    f32 mtxA30; ///< 0x2A0
    f32 mtxA31; ///< 0x2A4
    f32 mtxA32; ///< 0x2A8
    f32 mtxA33; ///< 0x2AC
    f32 mtxB00; ///< 0x2B0
    f32 mtxB01; ///< 0x2B4
    f32 mtxB02; ///< 0x2B8
    f32 mtxB03; ///< 0x2BC
    f32 mtxB10; ///< 0x2C0
    f32 mtxB11; ///< 0x2C4
    f32 mtxB12; ///< 0x2C8
    f32 mtxB13; ///< 0x2CC
    f32 mtxB20; ///< 0x2D0
    f32 mtxB21; ///< 0x2D4
    f32 mtxB22; ///< 0x2D8
    f32 mtxB23; ///< 0x2DC
    f32 mtxB30; ///< 0x2E0
    f32 mtxB31; ///< 0x2E4
    f32 mtxB32; ///< 0x2E8
    f32 mtxB33; ///< 0x2EC
    u8 unk2f0[2]; ///< 0x2F0
    s16 unk2f2; ///< 0x2F2
    s16 unk2f4; ///< 0x2F4
    u8 unk2f6[2]; ///< 0x2F6
    s64 captureTexture; ///< 0x2F8
} fldWipeRender_t;
SIZE_ASSERT(fldWipeRender_t, 768);
OFFSET_ASSERT(fldWipeRender_t, unk0, 0);
OFFSET_ASSERT(fldWipeRender_t, unk6, 6);
OFFSET_ASSERT(fldWipeRender_t, unk8, 8);
OFFSET_ASSERT(fldWipeRender_t, angle, 16);
OFFSET_ASSERT(fldWipeRender_t, unk14, 20);
OFFSET_ASSERT(fldWipeRender_t, unk5c, 92);
OFFSET_ASSERT(fldWipeRender_t, unk60, 96);
OFFSET_ASSERT(fldWipeRender_t, unk64, 100);
OFFSET_ASSERT(fldWipeRender_t, unk68, 104);
OFFSET_ASSERT(fldWipeRender_t, unk80, 128);
OFFSET_ASSERT(fldWipeRender_t, unk84, 132);
OFFSET_ASSERT(fldWipeRender_t, unk88, 136);
OFFSET_ASSERT(fldWipeRender_t, unk8c, 140);
OFFSET_ASSERT(fldWipeRender_t, unka4, 164);
OFFSET_ASSERT(fldWipeRender_t, unka8, 168);
OFFSET_ASSERT(fldWipeRender_t, unkac, 172);
OFFSET_ASSERT(fldWipeRender_t, unkb0, 176);
OFFSET_ASSERT(fldWipeRender_t, unkc8, 200);
OFFSET_ASSERT(fldWipeRender_t, unkcc, 204);
OFFSET_ASSERT(fldWipeRender_t, unkd0, 208);
OFFSET_ASSERT(fldWipeRender_t, unkd4, 212);
OFFSET_ASSERT(fldWipeRender_t, unkec, 236);
OFFSET_ASSERT(fldWipeRender_t, unkf0, 240);
OFFSET_ASSERT(fldWipeRender_t, unkf4, 244);
OFFSET_ASSERT(fldWipeRender_t, unkf8, 248);
OFFSET_ASSERT(fldWipeRender_t, unk110, 272);
OFFSET_ASSERT(fldWipeRender_t, unk114, 276);
OFFSET_ASSERT(fldWipeRender_t, unk118, 280);
OFFSET_ASSERT(fldWipeRender_t, unk11c, 284);
OFFSET_ASSERT(fldWipeRender_t, unk120, 288);
OFFSET_ASSERT(fldWipeRender_t, unk134, 308);
OFFSET_ASSERT(fldWipeRender_t, unk138, 312);
OFFSET_ASSERT(fldWipeRender_t, unk13c, 316);
OFFSET_ASSERT(fldWipeRender_t, unk140, 320);
OFFSET_ASSERT(fldWipeRender_t, unk144, 324);
OFFSET_ASSERT(fldWipeRender_t, unk158, 344);
OFFSET_ASSERT(fldWipeRender_t, unk15c, 348);
OFFSET_ASSERT(fldWipeRender_t, unk160, 352);
OFFSET_ASSERT(fldWipeRender_t, unk164, 356);
OFFSET_ASSERT(fldWipeRender_t, unk17c, 380);
OFFSET_ASSERT(fldWipeRender_t, unk180, 384);
OFFSET_ASSERT(fldWipeRender_t, unk184, 388);
OFFSET_ASSERT(fldWipeRender_t, unk188, 392);
OFFSET_ASSERT(fldWipeRender_t, unk1a0, 416);
OFFSET_ASSERT(fldWipeRender_t, unk1a4, 420);
OFFSET_ASSERT(fldWipeRender_t, unk1a8, 424);
OFFSET_ASSERT(fldWipeRender_t, unk1ac, 428);
OFFSET_ASSERT(fldWipeRender_t, unk1b0, 432);
OFFSET_ASSERT(fldWipeRender_t, unk1e8, 488);
OFFSET_ASSERT(fldWipeRender_t, unk1ec, 492);
OFFSET_ASSERT(fldWipeRender_t, unk1f0, 496);
OFFSET_ASSERT(fldWipeRender_t, unk1f4, 500);
OFFSET_ASSERT(fldWipeRender_t, unk20c, 524);
OFFSET_ASSERT(fldWipeRender_t, unk210, 528);
OFFSET_ASSERT(fldWipeRender_t, unk214, 532);
OFFSET_ASSERT(fldWipeRender_t, unk218, 536);
OFFSET_ASSERT(fldWipeRender_t, unk254, 596);
OFFSET_ASSERT(fldWipeRender_t, unk258, 600);
OFFSET_ASSERT(fldWipeRender_t, unk25c, 604);
OFFSET_ASSERT(fldWipeRender_t, unk260, 608);
OFFSET_ASSERT(fldWipeRender_t, mtxA00, 624);
OFFSET_ASSERT(fldWipeRender_t, mtxA01, 628);
OFFSET_ASSERT(fldWipeRender_t, mtxA02, 632);
OFFSET_ASSERT(fldWipeRender_t, mtxA03, 636);
OFFSET_ASSERT(fldWipeRender_t, mtxA10, 640);
OFFSET_ASSERT(fldWipeRender_t, mtxA11, 644);
OFFSET_ASSERT(fldWipeRender_t, mtxA12, 648);
OFFSET_ASSERT(fldWipeRender_t, mtxA13, 652);
OFFSET_ASSERT(fldWipeRender_t, mtxA20, 656);
OFFSET_ASSERT(fldWipeRender_t, mtxA21, 660);
OFFSET_ASSERT(fldWipeRender_t, mtxA22, 664);
OFFSET_ASSERT(fldWipeRender_t, mtxA23, 668);
OFFSET_ASSERT(fldWipeRender_t, mtxA30, 672);
OFFSET_ASSERT(fldWipeRender_t, mtxA31, 676);
OFFSET_ASSERT(fldWipeRender_t, mtxA32, 680);
OFFSET_ASSERT(fldWipeRender_t, mtxA33, 684);
OFFSET_ASSERT(fldWipeRender_t, mtxB00, 688);
OFFSET_ASSERT(fldWipeRender_t, mtxB01, 692);
OFFSET_ASSERT(fldWipeRender_t, mtxB02, 696);
OFFSET_ASSERT(fldWipeRender_t, mtxB03, 700);
OFFSET_ASSERT(fldWipeRender_t, mtxB10, 704);
OFFSET_ASSERT(fldWipeRender_t, mtxB11, 708);
OFFSET_ASSERT(fldWipeRender_t, mtxB12, 712);
OFFSET_ASSERT(fldWipeRender_t, mtxB13, 716);
OFFSET_ASSERT(fldWipeRender_t, mtxB20, 720);
OFFSET_ASSERT(fldWipeRender_t, mtxB21, 724);
OFFSET_ASSERT(fldWipeRender_t, mtxB22, 728);
OFFSET_ASSERT(fldWipeRender_t, mtxB23, 732);
OFFSET_ASSERT(fldWipeRender_t, mtxB30, 736);
OFFSET_ASSERT(fldWipeRender_t, mtxB31, 740);
OFFSET_ASSERT(fldWipeRender_t, mtxB32, 744);
OFFSET_ASSERT(fldWipeRender_t, mtxB33, 748);
OFFSET_ASSERT(fldWipeRender_t, unk2f0, 752);
OFFSET_ASSERT(fldWipeRender_t, unk2f2, 754);
OFFSET_ASSERT(fldWipeRender_t, unk2f4, 756);
OFFSET_ASSERT(fldWipeRender_t, unk2f6, 758);
OFFSET_ASSERT(fldWipeRender_t, captureTexture, 760);

/// Size 0x300.
typedef struct fldWipeTarget_tag
{
    u8 unk0[760]; ///< 0x0
    s64 captureTexture; ///< 0x2F8
} fldWipeTarget;
SIZE_ASSERT(fldWipeTarget, 768);
OFFSET_ASSERT(fldWipeTarget, unk0, 0);
OFFSET_ASSERT(fldWipeTarget, captureTexture, 760);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldWipeSize(void);
s64 fldWipeResLoad(void);
s64 fldWipeResUpdate(void);
void fldWipeCapture_0(fldWipeCaptureState *a0, long double a1);
u64 *fldFadeSubmit(fldFadeSubmit_t *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldFadeDraw_1(s64 a0, fldWipeTarget *a1) HIDDEN;
void fldMypalaceWipeInit(fldMypalaceWipe *a0);
s64 fldAlwaysTrue_0(void);
fldFadeColor *fldFadeColorInit(fldFadeColor *pColor);
void fldSlotObjInit(fldSlotObj *a0);
s64 fldSlotObjSetup(fldSlotObj *a1, s64 slotId);
void fldSlotObjInitAlt(fldSlotObj *a0);
void fldSlotObjInitExt(fldSlotObj *a0);
fldStateFlagsInit *fldStateObjInit(fldStateFlagsInit *state);
bool fldStateFlagIsClear(u8 *flags);
void fldWipeRender(s64 unused, fldWipe *wipe);
s64 fldRenderStateReset(void);
void fldScreenTextureDraw_0(gfdTexture *a0, char a1);
void fldWipeGridDraw(s64 a0, u8 a1, gfdTexture *a2, fldWipeRender_t *a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
u64 *fldWipeMorganaUpdate(s16 *a1, s64 a2, f32 a3, char *a4, s64 a5);
s32 fldCardTexturePoll(fldWipeMorgana *a0);
void fldWipeObjRelease(fldWipeObj *a0);
bool fldRefIsSet(fldRef *a0);
s64 fldGameDataGetEntry(s64 index);
void fldWaveApply(fldWave *wave);
s64 fldWipeMorganaEnd(gfdTask *a1) HIDDEN;
s64 fldBoundsWidth(void);
void fldCaptureUpdate_2(fldCaptureTexture *a0, long double a1);
u64 *fldDrawTaskSubmit(fldDrawTaskWork *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 fldDrawStateSet(void) HIDDEN;
gfdName *fldWipeParallelLoad(gfdName **ppWork, long double arg);
extern void(*fldWipeMorganaDrawFn)(s64, s16 *) HIDDEN;
extern void *fldWipeRes HIDDEN;
#ifdef __cplusplus
}
#endif
