#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct fldCaptureRunWork_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s32 elapsed; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s16 flags; ///< 0x18
    u8 unk1a[2]; ///< 0x1A
    u8 state; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} fldCaptureRunWork;
SIZE_ASSERT(fldCaptureRunWork, 32);
OFFSET_ASSERT(fldCaptureRunWork, pTexture, 0);
OFFSET_ASSERT(fldCaptureRunWork, unk8, 8);
OFFSET_ASSERT(fldCaptureRunWork, elapsed, 12);
OFFSET_ASSERT(fldCaptureRunWork, unk10, 16);
OFFSET_ASSERT(fldCaptureRunWork, flags, 24);
OFFSET_ASSERT(fldCaptureRunWork, unk1a, 26);
OFFSET_ASSERT(fldCaptureRunWork, state, 28);

/// Size 0x20.
typedef struct fldCaptureTargetTexture_tag
{
    gfdTexture *pTexture; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s16 flags; ///< 0x18
    u8 pad_1a[6]; ///< 0x1A
} fldCaptureTargetTexture;
SIZE_ASSERT(fldCaptureTargetTexture, 32);
OFFSET_ASSERT(fldCaptureTargetTexture, pTexture, 0);
OFFSET_ASSERT(fldCaptureTargetTexture, unk8, 8);
OFFSET_ASSERT(fldCaptureTargetTexture, flags, 24);

/// Size 0x14.
typedef struct fldClearColor_tag
{
    u8 unk0[16]; ///< 0x0
    s32 color; ///< 0x10
} fldClearColor;
SIZE_ASSERT(fldClearColor, 20);
OFFSET_ASSERT(fldClearColor, unk0, 0);
OFFSET_ASSERT(fldClearColor, color, 16);

/// Size 0x98.
typedef struct fldFade_tag
{
    s32 flags; ///< 0x0
    u8 unk4[2]; ///< 0x4
    u8 state; ///< 0x6
    u8 unk7[21]; ///< 0x7
    u8 pad_1c[4]; ///< 0x1C
    s64 posX; ///< 0x20
    s64 scale; ///< 0x28
    s64 origin; ///< 0x30
    s64 offset; ///< 0x38
    s32 speed; ///< 0x40
    s32 ratio; ///< 0x44
    s64 angle; ///< 0x48
    s64 mode; ///< 0x50
    s32 dir; ///< 0x58
    s32 num; ///< 0x5C
    s32 rate; ///< 0x60
    u8 pad_64[4]; ///< 0x64
    s64 width; ///< 0x68
    s64 height; ///< 0x70
    s64 pivotX; ///< 0x78
    s32 alpha; ///< 0x80
    s32 unk7c; ///< 0x84
    s64 time; ///< 0x88
    s32 unk88; ///< 0x90
    u8 pad_94[4]; ///< 0x94
} fldFade;
SIZE_ASSERT(fldFade, 152);
OFFSET_ASSERT(fldFade, flags, 0);
OFFSET_ASSERT(fldFade, unk4, 4);
OFFSET_ASSERT(fldFade, state, 6);
OFFSET_ASSERT(fldFade, unk7, 7);
OFFSET_ASSERT(fldFade, posX, 32);
OFFSET_ASSERT(fldFade, scale, 40);
OFFSET_ASSERT(fldFade, origin, 48);
OFFSET_ASSERT(fldFade, offset, 56);
OFFSET_ASSERT(fldFade, speed, 64);
OFFSET_ASSERT(fldFade, ratio, 68);
OFFSET_ASSERT(fldFade, angle, 72);
OFFSET_ASSERT(fldFade, mode, 80);
OFFSET_ASSERT(fldFade, dir, 88);
OFFSET_ASSERT(fldFade, num, 92);
OFFSET_ASSERT(fldFade, rate, 96);
OFFSET_ASSERT(fldFade, width, 104);
OFFSET_ASSERT(fldFade, height, 112);
OFFSET_ASSERT(fldFade, pivotX, 120);
OFFSET_ASSERT(fldFade, alpha, 128);
OFFSET_ASSERT(fldFade, unk7c, 132);
OFFSET_ASSERT(fldFade, time, 136);
OFFSET_ASSERT(fldFade, unk88, 144);

/// Size 0x1A.
typedef struct fldLockSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s16 flags; ///< 0x18
} fldLockSlot;
SIZE_ASSERT(fldLockSlot, 26);
OFFSET_ASSERT(fldLockSlot, unk0, 0);
OFFSET_ASSERT(fldLockSlot, flags, 24);

/// Size 0x190.
typedef struct fldOverlayTexture_tag
{
    u8 unk0[392]; ///< 0x0
    s64 pTexture; ///< 0x188
} fldOverlayTexture;
SIZE_ASSERT(fldOverlayTexture, 400);
OFFSET_ASSERT(fldOverlayTexture, unk0, 0);
OFFSET_ASSERT(fldOverlayTexture, pTexture, 392);

/// Size 0x190.
typedef struct fldPanelTransitionPieceWork_tag
{
    s32 flags; ///< 0x0
    s16 pieceId; ///< 0x4
    u8 pieceType; ///< 0x6
    u8 unk7[5]; ///< 0x7
    f32 startDelay; ///< 0xC
    f32 age; ///< 0x10
    f32 totalTime; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 moveFlags; ///< 0x1C
    s32 moveMode; ///< 0x20
    f32 moveElapsed; ///< 0x24
    f32 moveDuration; ///< 0x28
    f32 moveDelay; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posFromX; ///< 0x38
    f32 posFromY; ///< 0x3C
    f32 posToX; ///< 0x40
    f32 posToY; ///< 0x44
    u8 unk48[12]; ///< 0x48
    s32 scaleFlags; ///< 0x54
    s32 scaleMode; ///< 0x58
    f32 scaleElapsed; ///< 0x5C
    f32 scaleDuration; ///< 0x60
    f32 scaleDelay; ///< 0x64
    f32 scaleX; ///< 0x68
    f32 scaleY; ///< 0x6C
    f32 scaleFromX; ///< 0x70
    f32 scaleFromY; ///< 0x74
    f32 scaleToX; ///< 0x78
    f32 scaleToY; ///< 0x7C
    u8 unk80[12]; ///< 0x80
    s32 auxFlags; ///< 0x8C
    s32 auxMode; ///< 0x90
    f32 auxElapsed; ///< 0x94
    f32 auxDuration; ///< 0x98
    f32 auxDelay; ///< 0x9C
    f32 auxX; ///< 0xA0
    f32 auxY; ///< 0xA4
    f32 auxFromX; ///< 0xA8
    f32 auxFromY; ///< 0xAC
    f32 auxToX; ///< 0xB0
    f32 auxToY; ///< 0xB4
    u8 unkb8[12]; ///< 0xB8
    s32 slideFlags; ///< 0xC4
    f32 slideElapsed; ///< 0xC8
    f32 slideDuration; ///< 0xCC
    s32 fadeFlags; ///< 0xD0
    f32 fadeElapsed; ///< 0xD4
    f32 fadeDuration; ///< 0xD8
    s32 zoomFlags; ///< 0xDC
    f32 zoomElapsed; ///< 0xE0
    f32 zoomDuration; ///< 0xE4
    s32 waveFlags; ///< 0xE8
    f32 waveElapsed; ///< 0xEC
    f32 waveDuration; ///< 0xF0
    s32 tiltFlags; ///< 0xF4
    f32 tiltElapsed; ///< 0xF8
    f32 tiltDuration; ///< 0xFC
    s32 jumpFlags; ///< 0x100
    f32 jumpElapsed; ///< 0x104
    f32 jumpDuration; ///< 0x108
    s32 blurFlags; ///< 0x10C
    f32 blurElapsed; ///< 0x110
    f32 blurDuration; ///< 0x114
    f32 shakeElapsed; ///< 0x118
    f32 shakeScale; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 shakeX; ///< 0x124
    f32 shakeY; ///< 0x128
    f32 shakeFromX; ///< 0x12C
    f32 shakeFromY; ///< 0x130
    f32 shakeToX; ///< 0x134
    f32 shakeToY; ///< 0x138
    f32 turnElapsed; ///< 0x13C
    f32 turnScale; ///< 0x140
    u8 unk144[4]; ///< 0x144
    f32 turnX; ///< 0x148
    f32 turnY; ///< 0x14C
    f32 turnFromX; ///< 0x150
    f32 turnFromY; ///< 0x154
    f32 turnToX; ///< 0x158
    f32 turnToY; ///< 0x15C
    f32 driftElapsed; ///< 0x160
    f32 driftScale; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 driftX; ///< 0x16C
    f32 driftY; ///< 0x170
    f32 driftFromX; ///< 0x174
    f32 driftFromY; ///< 0x178
    f32 driftToX; ///< 0x17C
    f32 driftToY; ///< 0x180
    u8 unk184[4]; ///< 0x184
    s64 pName; ///< 0x188
} fldPanelTransitionPieceWork;
SIZE_ASSERT(fldPanelTransitionPieceWork, 400);
OFFSET_ASSERT(fldPanelTransitionPieceWork, flags, 0);
OFFSET_ASSERT(fldPanelTransitionPieceWork, pieceId, 4);
OFFSET_ASSERT(fldPanelTransitionPieceWork, pieceType, 6);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk7, 7);
OFFSET_ASSERT(fldPanelTransitionPieceWork, startDelay, 12);
OFFSET_ASSERT(fldPanelTransitionPieceWork, age, 16);
OFFSET_ASSERT(fldPanelTransitionPieceWork, totalTime, 20);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk18, 24);
OFFSET_ASSERT(fldPanelTransitionPieceWork, moveFlags, 28);
OFFSET_ASSERT(fldPanelTransitionPieceWork, moveMode, 32);
OFFSET_ASSERT(fldPanelTransitionPieceWork, moveElapsed, 36);
OFFSET_ASSERT(fldPanelTransitionPieceWork, moveDuration, 40);
OFFSET_ASSERT(fldPanelTransitionPieceWork, moveDelay, 44);
OFFSET_ASSERT(fldPanelTransitionPieceWork, posX, 48);
OFFSET_ASSERT(fldPanelTransitionPieceWork, posY, 52);
OFFSET_ASSERT(fldPanelTransitionPieceWork, posFromX, 56);
OFFSET_ASSERT(fldPanelTransitionPieceWork, posFromY, 60);
OFFSET_ASSERT(fldPanelTransitionPieceWork, posToX, 64);
OFFSET_ASSERT(fldPanelTransitionPieceWork, posToY, 68);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk48, 72);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleFlags, 84);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleMode, 88);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleElapsed, 92);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleDuration, 96);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleDelay, 100);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleX, 104);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleY, 108);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleFromX, 112);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleFromY, 116);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleToX, 120);
OFFSET_ASSERT(fldPanelTransitionPieceWork, scaleToY, 124);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk80, 128);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxFlags, 140);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxMode, 144);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxElapsed, 148);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxDuration, 152);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxDelay, 156);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxX, 160);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxY, 164);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxFromX, 168);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxFromY, 172);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxToX, 176);
OFFSET_ASSERT(fldPanelTransitionPieceWork, auxToY, 180);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unkb8, 184);
OFFSET_ASSERT(fldPanelTransitionPieceWork, slideFlags, 196);
OFFSET_ASSERT(fldPanelTransitionPieceWork, slideElapsed, 200);
OFFSET_ASSERT(fldPanelTransitionPieceWork, slideDuration, 204);
OFFSET_ASSERT(fldPanelTransitionPieceWork, fadeFlags, 208);
OFFSET_ASSERT(fldPanelTransitionPieceWork, fadeElapsed, 212);
OFFSET_ASSERT(fldPanelTransitionPieceWork, fadeDuration, 216);
OFFSET_ASSERT(fldPanelTransitionPieceWork, zoomFlags, 220);
OFFSET_ASSERT(fldPanelTransitionPieceWork, zoomElapsed, 224);
OFFSET_ASSERT(fldPanelTransitionPieceWork, zoomDuration, 228);
OFFSET_ASSERT(fldPanelTransitionPieceWork, waveFlags, 232);
OFFSET_ASSERT(fldPanelTransitionPieceWork, waveElapsed, 236);
OFFSET_ASSERT(fldPanelTransitionPieceWork, waveDuration, 240);
OFFSET_ASSERT(fldPanelTransitionPieceWork, tiltFlags, 244);
OFFSET_ASSERT(fldPanelTransitionPieceWork, tiltElapsed, 248);
OFFSET_ASSERT(fldPanelTransitionPieceWork, tiltDuration, 252);
OFFSET_ASSERT(fldPanelTransitionPieceWork, jumpFlags, 256);
OFFSET_ASSERT(fldPanelTransitionPieceWork, jumpElapsed, 260);
OFFSET_ASSERT(fldPanelTransitionPieceWork, jumpDuration, 264);
OFFSET_ASSERT(fldPanelTransitionPieceWork, blurFlags, 268);
OFFSET_ASSERT(fldPanelTransitionPieceWork, blurElapsed, 272);
OFFSET_ASSERT(fldPanelTransitionPieceWork, blurDuration, 276);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeElapsed, 280);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeScale, 284);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk120, 288);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeX, 292);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeY, 296);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeFromX, 300);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeFromY, 304);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeToX, 308);
OFFSET_ASSERT(fldPanelTransitionPieceWork, shakeToY, 312);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnElapsed, 316);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnScale, 320);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk144, 324);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnX, 328);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnY, 332);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnFromX, 336);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnFromY, 340);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnToX, 344);
OFFSET_ASSERT(fldPanelTransitionPieceWork, turnToY, 348);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftElapsed, 352);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftScale, 356);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk168, 360);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftX, 364);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftY, 368);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftFromX, 372);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftFromY, 376);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftToX, 380);
OFFSET_ASSERT(fldPanelTransitionPieceWork, driftToY, 384);
OFFSET_ASSERT(fldPanelTransitionPieceWork, unk184, 388);
OFFSET_ASSERT(fldPanelTransitionPieceWork, pName, 392);

/// Size 0x1C0.
typedef struct fldPanelTransitionWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[2]; ///< 0x4
    u8 isActive; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s32 mode; ///< 0x8
    u8 unkc[16]; ///< 0xC
    u8 pad_1c[4]; ///< 0x1C
    s64 timer; ///< 0x20
    s64 fadeFrom; ///< 0x28
    s32 posX; ///< 0x30
    s32 posY; ///< 0x34
    s32 posZ; ///< 0x38
    s32 frameW; ///< 0x3C
    s64 frameH; ///< 0x40
    s32 scaleX; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
    s64 pivotX; ///< 0x50
    s32 count; ///< 0x58
    s32 unk54; ///< 0x5C
    s32 easeRate; ///< 0x60
    s32 unk5c; ///< 0x64
    s64 startPos; ///< 0x68
    s64 endPos; ///< 0x70
    s64 vel; ///< 0x78
    s32 alpha; ///< 0x80
    u8 pad_84[4]; ///< 0x84
    s64 slot; ///< 0x88
    s64 index; ///< 0x90
    s64 blendA; ///< 0x98
    s32 blendB; ///< 0xA0
    s32 clipX; ///< 0xA4
    s32 clipY; ///< 0xA8
    s32 clipW; ///< 0xAC
    s32 clipH; ///< 0xB0
    s32 offsetX; ///< 0xB4
    s32 offsetY; ///< 0xB8
    s32 unkb0; ///< 0xBC
    s32 rotX; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
    s64 progress; ///< 0xC8
    s32 isLoop; ///< 0xD0
    u8 pad_d4[4]; ///< 0xD4
    s64 speed; ///< 0xD8
    f32 delay; ///< 0xE0
    u8 pad_e4[4]; ///< 0xE4
    s64 isDone; ///< 0xE8
    f32 stopTime; ///< 0xF0
    u8 pad_f4[4]; ///< 0xF4
    s64 fadeTime; ///< 0xF8
    f32 holdTime; ///< 0x100
    u8 pad_104[4]; ///< 0x104
    s64 isReverse; ///< 0x108
    f32 startDelay; ///< 0x110
    u8 pad_114[4]; ///< 0x114
    s64 randDelay; ///< 0x118
    f32 distance; ///< 0x120
    u8 pad_124[4]; ///< 0x124
    s64 drawX; ///< 0x128
    f32 drawY; ///< 0x130
    u8 pad_134[4]; ///< 0x134
    s64 driftX; ///< 0x138
    f32 scaleStep; ///< 0x140
    s32 width; ///< 0x144
    f32 vx; ///< 0x148
    s32 vy; ///< 0x14C
    f32 speedZ; ///< 0x150
    f32 accelX; ///< 0x154
    f32 accelY; ///< 0x158
    f32 accelZ; ///< 0x15C
    f32 damping; ///< 0x160
    f32 wobble; ///< 0x164
    s32 radius; ///< 0x168
    f32 angle; ///< 0x16C
    s32 arc; ///< 0x170
    f32 velX; ///< 0x174
    f32 velY; ///< 0x178
    f32 dragX; ///< 0x17C
    f32 dragY; ///< 0x180
    f32 unk158; ///< 0x184
    f32 pTex; ///< 0x188
    s32 unk160; ///< 0x18C
    f32 unk164; ///< 0x190
    s32 unk168; ///< 0x194
    f32 unk16c; ///< 0x198
    f32 unk170; ///< 0x19C
    f32 unk174; ///< 0x1A0
    f32 unk178; ///< 0x1A4
    f32 unk17c; ///< 0x1A8
    f32 unk180; ///< 0x1AC
    u8 unk184[4]; ///< 0x1B0
    u8 pad_1b4[4]; ///< 0x1B4
    s64 unk188; ///< 0x1B8
} fldPanelTransitionWork;
SIZE_ASSERT(fldPanelTransitionWork, 448);
OFFSET_ASSERT(fldPanelTransitionWork, flags, 0);
OFFSET_ASSERT(fldPanelTransitionWork, unk4, 4);
OFFSET_ASSERT(fldPanelTransitionWork, isActive, 6);
OFFSET_ASSERT(fldPanelTransitionWork, unk7, 7);
OFFSET_ASSERT(fldPanelTransitionWork, mode, 8);
OFFSET_ASSERT(fldPanelTransitionWork, unkc, 12);
OFFSET_ASSERT(fldPanelTransitionWork, timer, 32);
OFFSET_ASSERT(fldPanelTransitionWork, fadeFrom, 40);
OFFSET_ASSERT(fldPanelTransitionWork, posX, 48);
OFFSET_ASSERT(fldPanelTransitionWork, posY, 52);
OFFSET_ASSERT(fldPanelTransitionWork, posZ, 56);
OFFSET_ASSERT(fldPanelTransitionWork, frameW, 60);
OFFSET_ASSERT(fldPanelTransitionWork, frameH, 64);
OFFSET_ASSERT(fldPanelTransitionWork, scaleX, 72);
OFFSET_ASSERT(fldPanelTransitionWork, pivotX, 80);
OFFSET_ASSERT(fldPanelTransitionWork, count, 88);
OFFSET_ASSERT(fldPanelTransitionWork, unk54, 92);
OFFSET_ASSERT(fldPanelTransitionWork, easeRate, 96);
OFFSET_ASSERT(fldPanelTransitionWork, unk5c, 100);
OFFSET_ASSERT(fldPanelTransitionWork, startPos, 104);
OFFSET_ASSERT(fldPanelTransitionWork, endPos, 112);
OFFSET_ASSERT(fldPanelTransitionWork, vel, 120);
OFFSET_ASSERT(fldPanelTransitionWork, alpha, 128);
OFFSET_ASSERT(fldPanelTransitionWork, slot, 136);
OFFSET_ASSERT(fldPanelTransitionWork, index, 144);
OFFSET_ASSERT(fldPanelTransitionWork, blendA, 152);
OFFSET_ASSERT(fldPanelTransitionWork, blendB, 160);
OFFSET_ASSERT(fldPanelTransitionWork, clipX, 164);
OFFSET_ASSERT(fldPanelTransitionWork, clipY, 168);
OFFSET_ASSERT(fldPanelTransitionWork, clipW, 172);
OFFSET_ASSERT(fldPanelTransitionWork, clipH, 176);
OFFSET_ASSERT(fldPanelTransitionWork, offsetX, 180);
OFFSET_ASSERT(fldPanelTransitionWork, offsetY, 184);
OFFSET_ASSERT(fldPanelTransitionWork, unkb0, 188);
OFFSET_ASSERT(fldPanelTransitionWork, rotX, 192);
OFFSET_ASSERT(fldPanelTransitionWork, progress, 200);
OFFSET_ASSERT(fldPanelTransitionWork, isLoop, 208);
OFFSET_ASSERT(fldPanelTransitionWork, speed, 216);
OFFSET_ASSERT(fldPanelTransitionWork, delay, 224);
OFFSET_ASSERT(fldPanelTransitionWork, isDone, 232);
OFFSET_ASSERT(fldPanelTransitionWork, stopTime, 240);
OFFSET_ASSERT(fldPanelTransitionWork, fadeTime, 248);
OFFSET_ASSERT(fldPanelTransitionWork, holdTime, 256);
OFFSET_ASSERT(fldPanelTransitionWork, isReverse, 264);
OFFSET_ASSERT(fldPanelTransitionWork, startDelay, 272);
OFFSET_ASSERT(fldPanelTransitionWork, randDelay, 280);
OFFSET_ASSERT(fldPanelTransitionWork, distance, 288);
OFFSET_ASSERT(fldPanelTransitionWork, drawX, 296);
OFFSET_ASSERT(fldPanelTransitionWork, drawY, 304);
OFFSET_ASSERT(fldPanelTransitionWork, driftX, 312);
OFFSET_ASSERT(fldPanelTransitionWork, scaleStep, 320);
OFFSET_ASSERT(fldPanelTransitionWork, width, 324);
OFFSET_ASSERT(fldPanelTransitionWork, vx, 328);
OFFSET_ASSERT(fldPanelTransitionWork, vy, 332);
OFFSET_ASSERT(fldPanelTransitionWork, speedZ, 336);
OFFSET_ASSERT(fldPanelTransitionWork, accelX, 340);
OFFSET_ASSERT(fldPanelTransitionWork, accelY, 344);
OFFSET_ASSERT(fldPanelTransitionWork, accelZ, 348);
OFFSET_ASSERT(fldPanelTransitionWork, damping, 352);
OFFSET_ASSERT(fldPanelTransitionWork, wobble, 356);
OFFSET_ASSERT(fldPanelTransitionWork, radius, 360);
OFFSET_ASSERT(fldPanelTransitionWork, angle, 364);
OFFSET_ASSERT(fldPanelTransitionWork, arc, 368);
OFFSET_ASSERT(fldPanelTransitionWork, velX, 372);
OFFSET_ASSERT(fldPanelTransitionWork, velY, 376);
OFFSET_ASSERT(fldPanelTransitionWork, dragX, 380);
OFFSET_ASSERT(fldPanelTransitionWork, dragY, 384);
OFFSET_ASSERT(fldPanelTransitionWork, unk158, 388);
OFFSET_ASSERT(fldPanelTransitionWork, pTex, 392);
OFFSET_ASSERT(fldPanelTransitionWork, unk160, 396);
OFFSET_ASSERT(fldPanelTransitionWork, unk164, 400);
OFFSET_ASSERT(fldPanelTransitionWork, unk168, 404);
OFFSET_ASSERT(fldPanelTransitionWork, unk16c, 408);
OFFSET_ASSERT(fldPanelTransitionWork, unk170, 412);
OFFSET_ASSERT(fldPanelTransitionWork, unk174, 416);
OFFSET_ASSERT(fldPanelTransitionWork, unk178, 420);
OFFSET_ASSERT(fldPanelTransitionWork, unk17c, 424);
OFFSET_ASSERT(fldPanelTransitionWork, unk180, 428);
OFFSET_ASSERT(fldPanelTransitionWork, unk184, 432);
OFFSET_ASSERT(fldPanelTransitionWork, unk188, 440);

/// Size 0x50.
typedef struct fldPanel_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pStatus; ///< 0x48
} fldPanel;
SIZE_ASSERT(fldPanel, 80);
OFFSET_ASSERT(fldPanel, unk0, 0);
OFFSET_ASSERT(fldPanel, pStatus, 72);

/// Size 0x190.
typedef struct fldResult_tag
{
    s32 stateFlags; ///< 0x0
    s16 mode; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 layer; ///< 0x8
    u8 unkc[16]; ///< 0xC
    u8 flags; ///< 0x1C
    u8 unk1d[19]; ///< 0x1D
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    u8 unk38[16]; ///< 0x38
    f32 width; ///< 0x48
    f32 height; ///< 0x4C
    f32 angle; ///< 0x50
    u8 drawFlags; ///< 0x54
    u8 unk55[19]; ///< 0x55
    f32 clipX; ///< 0x68
    f32 clipY; ///< 0x6C
    u8 unk70[16]; ///< 0x70
    f32 texX; ///< 0x80
    f32 texY; ///< 0x84
    f32 texW; ///< 0x88
    u8 optFlags; ///< 0x8C
    u8 unk8d[19]; ///< 0x8D
    f32 dstX; ///< 0xA0
    f32 dstY; ///< 0xA4
    u8 unka8[16]; ///< 0xA8
    f32 colorR; ///< 0xB8
    f32 colorG; ///< 0xBC
    f32 colorB; ///< 0xC0
    u8 unkc4[96]; ///< 0xC4
    f32 centerX; ///< 0x124
    f32 centerY; ///< 0x128
    u8 unk12c[28]; ///< 0x12C
    f32 originX; ///< 0x148
    f32 originY; ///< 0x14C
    u8 unk150[28]; ///< 0x150
    f32 anchorX; ///< 0x16C
    f32 anchorY; ///< 0x170
    u8 unk174[20]; ///< 0x174
    s64 pTexture; ///< 0x188
} fldResult;
SIZE_ASSERT(fldResult, 400);
OFFSET_ASSERT(fldResult, stateFlags, 0);
OFFSET_ASSERT(fldResult, mode, 4);
OFFSET_ASSERT(fldResult, unk6, 6);
OFFSET_ASSERT(fldResult, layer, 8);
OFFSET_ASSERT(fldResult, unkc, 12);
OFFSET_ASSERT(fldResult, flags, 28);
OFFSET_ASSERT(fldResult, unk1d, 29);
OFFSET_ASSERT(fldResult, posX, 48);
OFFSET_ASSERT(fldResult, posY, 52);
OFFSET_ASSERT(fldResult, unk38, 56);
OFFSET_ASSERT(fldResult, width, 72);
OFFSET_ASSERT(fldResult, height, 76);
OFFSET_ASSERT(fldResult, angle, 80);
OFFSET_ASSERT(fldResult, drawFlags, 84);
OFFSET_ASSERT(fldResult, unk55, 85);
OFFSET_ASSERT(fldResult, clipX, 104);
OFFSET_ASSERT(fldResult, clipY, 108);
OFFSET_ASSERT(fldResult, unk70, 112);
OFFSET_ASSERT(fldResult, texX, 128);
OFFSET_ASSERT(fldResult, texY, 132);
OFFSET_ASSERT(fldResult, texW, 136);
OFFSET_ASSERT(fldResult, optFlags, 140);
OFFSET_ASSERT(fldResult, unk8d, 141);
OFFSET_ASSERT(fldResult, dstX, 160);
OFFSET_ASSERT(fldResult, dstY, 164);
OFFSET_ASSERT(fldResult, unka8, 168);
OFFSET_ASSERT(fldResult, colorR, 184);
OFFSET_ASSERT(fldResult, colorG, 188);
OFFSET_ASSERT(fldResult, colorB, 192);
OFFSET_ASSERT(fldResult, unkc4, 196);
OFFSET_ASSERT(fldResult, centerX, 292);
OFFSET_ASSERT(fldResult, centerY, 296);
OFFSET_ASSERT(fldResult, unk12c, 300);
OFFSET_ASSERT(fldResult, originX, 328);
OFFSET_ASSERT(fldResult, originY, 332);
OFFSET_ASSERT(fldResult, unk150, 336);
OFFSET_ASSERT(fldResult, anchorX, 364);
OFFSET_ASSERT(fldResult, anchorY, 368);
OFFSET_ASSERT(fldResult, unk174, 372);
OFFSET_ASSERT(fldResult, pTexture, 392);

#ifdef __cplusplus
extern "C" {
#endif
void fldPanelTransitionInit(fldPanelTransitionWork *a0, s32 a1);
void fldPanelHide(fldPanel *a1);
void fldPanelShow(fldPanel *a1);
void fldFadeInit(fldFade *a0);
bool fldFadeIsIdle(fldFade *pFade);
void fldResultDraw(s64 a0, fldResult *a1);
u64 *fldPanelTransitionUpdate(fldPanelTransitionPieceWork *a0, s16 a1, f32 a2);
void fldOverlayFreeTexture(fldOverlayTexture *pOverlay);
bool fldResultIsIdle(u32 *pFlags);
s64 fldCaptureTargetSize(void);
gfdTexture *fldWipeTextureCreate(gfdTexture **ppTexture, long double arg);
gfdTexture *fldCaptureTargetCreate(fldCaptureTargetTexture *pTarget, long double a1);
bool fldLockSlotTestAndSet(fldLockSlot *a0);
fldClearColor *fldClearColorInit(fldClearColor *pColor);
void fldCaptureRun(fldCaptureRunWork *pWork);
extern u32 fldTintColor[2] HIDDEN;
extern u32 fldLayerColor[9] HIDDEN;
extern fldEnemyEncountCmdWork fldPanelTransitionParams HIDDEN;
extern void(*fldPanelTransitionDrawFn)(s64, u32 *) HIDDEN;
#ifdef __cplusplus
}
#endif
