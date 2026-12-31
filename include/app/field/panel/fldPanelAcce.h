#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fldFlagPanelEntry_tag
{
    u32 flags; ///< 0x0
    s16 pad4; ///< 0x4
    s16 panelValue; ///< 0x6
} fldFlagPanelEntry;
SIZE_ASSERT(fldFlagPanelEntry, 8);
OFFSET_ASSERT(fldFlagPanelEntry, flags, 0);
OFFSET_ASSERT(fldFlagPanelEntry, pad4, 4);
OFFSET_ASSERT(fldFlagPanelEntry, panelValue, 6);

/// Size 0x50.
typedef struct fldFlagPanel_tag
{
    u8 unk0[72]; ///< 0x0
    fldFlagPanelEntry *pEntry; ///< 0x48
} fldFlagPanel;
SIZE_ASSERT(fldFlagPanel, 80);
OFFSET_ASSERT(fldFlagPanel, unk0, 0);
OFFSET_ASSERT(fldFlagPanel, pEntry, 72);

/// Size 0x1C8.
typedef struct fldMissionAcceAnim_tag
{
    u8 unk0[288]; ///< 0x0
    s32 state; ///< 0x120
    f32 time; ///< 0x124
    f32 speed; ///< 0x128
    u8 pad_12c[4]; ///< 0x12C
    s64 posX; ///< 0x130
    f32 posY; ///< 0x138
    s32 posZ; ///< 0x13C
    f32 velX; ///< 0x140
    s32 velY; ///< 0x144
    f32 velZ; ///< 0x148
    f32 scaleX; ///< 0x14C
    s64 scaleY; ///< 0x150
    f32 scaleZ; ///< 0x158
    s32 rotX; ///< 0x15C
    f32 rotY; ///< 0x160
    s32 rotZ; ///< 0x164
    f32 colorR; ///< 0x168
    f32 colorG; ///< 0x16C
    s64 colorB; ///< 0x170
    f32 alpha; ///< 0x178
    s32 frame; ///< 0x17C
    f32 frameTime; ///< 0x180
    s32 loopCount; ///< 0x184
    f32 offX; ///< 0x188
    f32 offY; ///< 0x18C
    s64 offZ; ///< 0x190
    f32 kickX; ///< 0x198
    s32 kickCount; ///< 0x19C
    f32 kickY; ///< 0x1A0
    s32 kickZ; ///< 0x1A4
    f32 spanX; ///< 0x1A8
    f32 spanY; ///< 0x1AC
    s64 spanZ; ///< 0x1B0
    f32 ampX; ///< 0x1B8
    s32 ampCount; ///< 0x1BC
    f32 unk1bc; ///< 0x1C0
    u8 pad_1c4[4]; ///< 0x1C4
} fldMissionAcceAnim;
SIZE_ASSERT(fldMissionAcceAnim, 456);
OFFSET_ASSERT(fldMissionAcceAnim, unk0, 0);
OFFSET_ASSERT(fldMissionAcceAnim, state, 288);
OFFSET_ASSERT(fldMissionAcceAnim, time, 292);
OFFSET_ASSERT(fldMissionAcceAnim, speed, 296);
OFFSET_ASSERT(fldMissionAcceAnim, posX, 304);
OFFSET_ASSERT(fldMissionAcceAnim, posY, 312);
OFFSET_ASSERT(fldMissionAcceAnim, posZ, 316);
OFFSET_ASSERT(fldMissionAcceAnim, velX, 320);
OFFSET_ASSERT(fldMissionAcceAnim, velY, 324);
OFFSET_ASSERT(fldMissionAcceAnim, velZ, 328);
OFFSET_ASSERT(fldMissionAcceAnim, scaleX, 332);
OFFSET_ASSERT(fldMissionAcceAnim, scaleY, 336);
OFFSET_ASSERT(fldMissionAcceAnim, scaleZ, 344);
OFFSET_ASSERT(fldMissionAcceAnim, rotX, 348);
OFFSET_ASSERT(fldMissionAcceAnim, rotY, 352);
OFFSET_ASSERT(fldMissionAcceAnim, rotZ, 356);
OFFSET_ASSERT(fldMissionAcceAnim, colorR, 360);
OFFSET_ASSERT(fldMissionAcceAnim, colorG, 364);
OFFSET_ASSERT(fldMissionAcceAnim, colorB, 368);
OFFSET_ASSERT(fldMissionAcceAnim, alpha, 376);
OFFSET_ASSERT(fldMissionAcceAnim, frame, 380);
OFFSET_ASSERT(fldMissionAcceAnim, frameTime, 384);
OFFSET_ASSERT(fldMissionAcceAnim, loopCount, 388);
OFFSET_ASSERT(fldMissionAcceAnim, offX, 392);
OFFSET_ASSERT(fldMissionAcceAnim, offY, 396);
OFFSET_ASSERT(fldMissionAcceAnim, offZ, 400);
OFFSET_ASSERT(fldMissionAcceAnim, kickX, 408);
OFFSET_ASSERT(fldMissionAcceAnim, kickCount, 412);
OFFSET_ASSERT(fldMissionAcceAnim, kickY, 416);
OFFSET_ASSERT(fldMissionAcceAnim, kickZ, 420);
OFFSET_ASSERT(fldMissionAcceAnim, spanX, 424);
OFFSET_ASSERT(fldMissionAcceAnim, spanY, 428);
OFFSET_ASSERT(fldMissionAcceAnim, spanZ, 432);
OFFSET_ASSERT(fldMissionAcceAnim, ampX, 440);
OFFSET_ASSERT(fldMissionAcceAnim, ampCount, 444);
OFFSET_ASSERT(fldMissionAcceAnim, unk1bc, 448);

/// Size 0xE08.
typedef struct fldMissionAcceEffect_tag
{
    u8 unk0[3224]; ///< 0x0
    s32 mode; ///< 0xC98
    f32 time; ///< 0xC9C
    f32 dist; ///< 0xCA0
    u8 pad_ca4[4]; ///< 0xCA4
    s64 posX; ///< 0xCA8
    f32 posY; ///< 0xCB0
    s32 weight; ///< 0xCB4
    f32 drag; ///< 0xCB8
    s32 angle; ///< 0xCBC
    f32 rangeX; ///< 0xCC0
    f32 rangeY; ///< 0xCC4
    s64 rangeZ; ///< 0xCC8
    f32 minDist; ///< 0xCD0
    s32 kind; ///< 0xCD4
    f32 fadeTime; ///< 0xCD8
    s32 frames; ///< 0xCDC
    f32 startDist; ///< 0xCE0
    f32 endDist; ///< 0xCE4
    s64 ampX; ///< 0xCE8
    f32 ampY; ///< 0xCF0
    s32 phase; ///< 0xCF4
    f32 shiftX; ///< 0xCF8
    s32 shiftY; ///< 0xCFC
    f32 shiftZ; ///< 0xD00
    f32 gain; ///< 0xD04
    s64 gainY; ///< 0xD08
    f32 lagX; ///< 0xD10
    s32 lagY; ///< 0xD14
    f32 lagZ; ///< 0xD18
    s32 steps; ///< 0xD1C
    f32 stepDist; ///< 0xD20
    f32 stepScale; ///< 0xD24
    s64 stepRot; ///< 0xD28
    f32 stepOff; ///< 0xD30
    s32 stepCount; ///< 0xD34
    f32 visible; ///< 0xD38
    u8 active; ///< 0xD3C
    u8 unkd39[3]; ///< 0xD3D
    s32 sizeX; ///< 0xD40
    u8 pad_d44[4]; ///< 0xD44
    s64 sizeY; ///< 0xD48
    s32 hidden; ///< 0xD50
    f32 tintMix; ///< 0xD54
    u8 tintG; ///< 0xD58
    u8 unkd51[3]; ///< 0xD59
    s32 unkd54; ///< 0xD5C
    s64 tintB; ///< 0xD60
    s32 tintA; ///< 0xD68
    f32 tintMixA; ///< 0xD6C
    u8 glowX; ///< 0xD70
    u8 unkd69[3]; ///< 0xD71
    s32 unkd6c; ///< 0xD74
    s64 glowY; ///< 0xD78
    s32 unkd78; ///< 0xD80
    f32 unkd7c; ///< 0xD84
    u8 unkd80[88]; ///< 0xD88
    s64 startTimer; ///< 0xDE0
    s64 endTimer; ///< 0xDE8
    s32 loops; ///< 0xDF0
    u8 pad_df4[4]; ///< 0xDF4
    s64 unkdec; ///< 0xDF8
    f32 unkdf4; ///< 0xE00
    u8 pad_e04[4]; ///< 0xE04
} fldMissionAcceEffect;
SIZE_ASSERT(fldMissionAcceEffect, 3592);
OFFSET_ASSERT(fldMissionAcceEffect, unk0, 0);
OFFSET_ASSERT(fldMissionAcceEffect, mode, 3224);
OFFSET_ASSERT(fldMissionAcceEffect, time, 3228);
OFFSET_ASSERT(fldMissionAcceEffect, dist, 3232);
OFFSET_ASSERT(fldMissionAcceEffect, posX, 3240);
OFFSET_ASSERT(fldMissionAcceEffect, posY, 3248);
OFFSET_ASSERT(fldMissionAcceEffect, weight, 3252);
OFFSET_ASSERT(fldMissionAcceEffect, drag, 3256);
OFFSET_ASSERT(fldMissionAcceEffect, angle, 3260);
OFFSET_ASSERT(fldMissionAcceEffect, rangeX, 3264);
OFFSET_ASSERT(fldMissionAcceEffect, rangeY, 3268);
OFFSET_ASSERT(fldMissionAcceEffect, rangeZ, 3272);
OFFSET_ASSERT(fldMissionAcceEffect, minDist, 3280);
OFFSET_ASSERT(fldMissionAcceEffect, kind, 3284);
OFFSET_ASSERT(fldMissionAcceEffect, fadeTime, 3288);
OFFSET_ASSERT(fldMissionAcceEffect, frames, 3292);
OFFSET_ASSERT(fldMissionAcceEffect, startDist, 3296);
OFFSET_ASSERT(fldMissionAcceEffect, endDist, 3300);
OFFSET_ASSERT(fldMissionAcceEffect, ampX, 3304);
OFFSET_ASSERT(fldMissionAcceEffect, ampY, 3312);
OFFSET_ASSERT(fldMissionAcceEffect, phase, 3316);
OFFSET_ASSERT(fldMissionAcceEffect, shiftX, 3320);
OFFSET_ASSERT(fldMissionAcceEffect, shiftY, 3324);
OFFSET_ASSERT(fldMissionAcceEffect, shiftZ, 3328);
OFFSET_ASSERT(fldMissionAcceEffect, gain, 3332);
OFFSET_ASSERT(fldMissionAcceEffect, gainY, 3336);
OFFSET_ASSERT(fldMissionAcceEffect, lagX, 3344);
OFFSET_ASSERT(fldMissionAcceEffect, lagY, 3348);
OFFSET_ASSERT(fldMissionAcceEffect, lagZ, 3352);
OFFSET_ASSERT(fldMissionAcceEffect, steps, 3356);
OFFSET_ASSERT(fldMissionAcceEffect, stepDist, 3360);
OFFSET_ASSERT(fldMissionAcceEffect, stepScale, 3364);
OFFSET_ASSERT(fldMissionAcceEffect, stepRot, 3368);
OFFSET_ASSERT(fldMissionAcceEffect, stepOff, 3376);
OFFSET_ASSERT(fldMissionAcceEffect, stepCount, 3380);
OFFSET_ASSERT(fldMissionAcceEffect, visible, 3384);
OFFSET_ASSERT(fldMissionAcceEffect, active, 3388);
OFFSET_ASSERT(fldMissionAcceEffect, unkd39, 3389);
OFFSET_ASSERT(fldMissionAcceEffect, sizeX, 3392);
OFFSET_ASSERT(fldMissionAcceEffect, sizeY, 3400);
OFFSET_ASSERT(fldMissionAcceEffect, hidden, 3408);
OFFSET_ASSERT(fldMissionAcceEffect, tintMix, 3412);
OFFSET_ASSERT(fldMissionAcceEffect, tintG, 3416);
OFFSET_ASSERT(fldMissionAcceEffect, unkd51, 3417);
OFFSET_ASSERT(fldMissionAcceEffect, unkd54, 3420);
OFFSET_ASSERT(fldMissionAcceEffect, tintB, 3424);
OFFSET_ASSERT(fldMissionAcceEffect, tintA, 3432);
OFFSET_ASSERT(fldMissionAcceEffect, tintMixA, 3436);
OFFSET_ASSERT(fldMissionAcceEffect, glowX, 3440);
OFFSET_ASSERT(fldMissionAcceEffect, unkd69, 3441);
OFFSET_ASSERT(fldMissionAcceEffect, unkd6c, 3444);
OFFSET_ASSERT(fldMissionAcceEffect, glowY, 3448);
OFFSET_ASSERT(fldMissionAcceEffect, unkd78, 3456);
OFFSET_ASSERT(fldMissionAcceEffect, unkd7c, 3460);
OFFSET_ASSERT(fldMissionAcceEffect, unkd80, 3464);
OFFSET_ASSERT(fldMissionAcceEffect, startTimer, 3552);
OFFSET_ASSERT(fldMissionAcceEffect, endTimer, 3560);
OFFSET_ASSERT(fldMissionAcceEffect, loops, 3568);
OFFSET_ASSERT(fldMissionAcceEffect, unkdec, 3576);
OFFSET_ASSERT(fldMissionAcceEffect, unkdf4, 3584);

/// Size 0x1BA0.
typedef struct fldMissionAcceList_tag
{
    u32 num; ///< 0x0
    u8 order[4]; ///< 0x4
    s64 indexList; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 flags; ///< 0x14
    s64 initPos; ///< 0x18
    s64 initSize; ///< 0x20
    s64 targetPos; ///< 0x28
    s64 targetSize; ///< 0x30
    s64 curPos; ///< 0x38
    u8 unk40[152]; ///< 0x40
    f32 valueTable; ///< 0xD8
    u8 unkdc[3016]; ///< 0xDC
    f32 scaleBaseCur; ///< 0xCA4
    f32 field_ca8; ///< 0xCA8
    s32 scaleBase; ///< 0xCAC
    u8 unkcb0[20]; ///< 0xCB0
    f32 scaleIconCur; ///< 0xCC4
    f32 field_cc8; ///< 0xCC8
    s32 scaleIcon; ///< 0xCCC
    u8 unkcd0[20]; ///< 0xCD0
    f32 scaleTextCur; ///< 0xCE4
    f32 field_ce8; ///< 0xCE8
    s32 scaleText; ///< 0xCEC
    u8 unkcf0[20]; ///< 0xCF0
    f32 scaleBarCur; ///< 0xD04
    f32 field_d08; ///< 0xD08
    s32 scaleBar; ///< 0xD0C
    u8 unkd10[20]; ///< 0xD10
    f32 scaleFrameCur; ///< 0xD24
    f32 field_d28; ///< 0xD28
    s32 scaleFrame; ///< 0xD2C
    u8 unkd30[8]; ///< 0xD30
    u8 isSelected; ///< 0xD38
    u8 unkd39[15]; ///< 0xD39
    s32 selectScale; ///< 0xD48
    u8 unkd4c[4]; ///< 0xD4C
    u8 isFocused; ///< 0xD50
    u8 unkd51[15]; ///< 0xD51
    s32 focusScale; ///< 0xD60
    u8 unkd64[4]; ///< 0xD64
    u8 isActive; ///< 0xD68
    u8 unkd69[15]; ///< 0xD69
    s32 activeScale; ///< 0xD78
    u8 unkd7c[4]; ///< 0xD7C
    s32 lockState; ///< 0xD80
    f32 slideStart; ///< 0xD84
    f32 slideEnd; ///< 0xD88
    f32 dragFromX; ///< 0xD8C
    f32 field_d90; ///< 0xD90
    f32 dragX; ///< 0xD94
    s32 dragDone; ///< 0xD98
    f32 dragY; ///< 0xD9C
    s32 dragLock; ///< 0xDA0
    f32 dragStart; ///< 0xDA4
    f32 dragEnd; ///< 0xDA8
    f32 moveFromX; ///< 0xDAC
    f32 field_db0; ///< 0xDB0
    f32 moveX; ///< 0xDB4
    s32 moveDone; ///< 0xDB8
    f32 moveY; ///< 0xDBC
    s32 moveLock; ///< 0xDC0
    f32 moveStart; ///< 0xDC4
    f32 moveEnd; ///< 0xDC8
    f32 scrollFromX; ///< 0xDCC
    f32 field_dd0; ///< 0xDD0
    f32 scrollX; ///< 0xDD4
    s32 scrollDone; ///< 0xDD8
    f32 scrollY; ///< 0xDDC
    s64 hitTarget; ///< 0xDE0
    s64 hitNext; ///< 0xDE8
    s64 hitPrev; ///< 0xDF0
    u8 unkdf8[2896]; ///< 0xDF8
    s64 unk1948; ///< 0x1948
    u8 unk1950[56]; ///< 0x1950
    s64 unk1988; ///< 0x1988
    u8 unk1990[56]; ///< 0x1990
    s64 unk19c8; ///< 0x19C8
    u8 unk19d0[56]; ///< 0x19D0
    s64 unk1a08; ///< 0x1A08
    u8 unk1a10[56]; ///< 0x1A10
    s64 unk1a48; ///< 0x1A48
    u8 unk1a50[200]; ///< 0x1A50
    s64 unk1b18; ///< 0x1B18
    u8 unk1b20[56]; ///< 0x1B20
    s64 unk1b58; ///< 0x1B58
    u8 unk1b60[56]; ///< 0x1B60
    s64 unk1b98; ///< 0x1B98
} fldMissionAcceList;
SIZE_ASSERT(fldMissionAcceList, 7072);
OFFSET_ASSERT(fldMissionAcceList, num, 0);
OFFSET_ASSERT(fldMissionAcceList, order, 4);
OFFSET_ASSERT(fldMissionAcceList, indexList, 8);
OFFSET_ASSERT(fldMissionAcceList, unk10, 16);
OFFSET_ASSERT(fldMissionAcceList, flags, 20);
OFFSET_ASSERT(fldMissionAcceList, initPos, 24);
OFFSET_ASSERT(fldMissionAcceList, initSize, 32);
OFFSET_ASSERT(fldMissionAcceList, targetPos, 40);
OFFSET_ASSERT(fldMissionAcceList, targetSize, 48);
OFFSET_ASSERT(fldMissionAcceList, curPos, 56);
OFFSET_ASSERT(fldMissionAcceList, unk40, 64);
OFFSET_ASSERT(fldMissionAcceList, valueTable, 216);
OFFSET_ASSERT(fldMissionAcceList, unkdc, 220);
OFFSET_ASSERT(fldMissionAcceList, scaleBaseCur, 3236);
OFFSET_ASSERT(fldMissionAcceList, field_ca8, 3240);
OFFSET_ASSERT(fldMissionAcceList, scaleBase, 3244);
OFFSET_ASSERT(fldMissionAcceList, unkcb0, 3248);
OFFSET_ASSERT(fldMissionAcceList, scaleIconCur, 3268);
OFFSET_ASSERT(fldMissionAcceList, field_cc8, 3272);
OFFSET_ASSERT(fldMissionAcceList, scaleIcon, 3276);
OFFSET_ASSERT(fldMissionAcceList, unkcd0, 3280);
OFFSET_ASSERT(fldMissionAcceList, scaleTextCur, 3300);
OFFSET_ASSERT(fldMissionAcceList, field_ce8, 3304);
OFFSET_ASSERT(fldMissionAcceList, scaleText, 3308);
OFFSET_ASSERT(fldMissionAcceList, unkcf0, 3312);
OFFSET_ASSERT(fldMissionAcceList, scaleBarCur, 3332);
OFFSET_ASSERT(fldMissionAcceList, field_d08, 3336);
OFFSET_ASSERT(fldMissionAcceList, scaleBar, 3340);
OFFSET_ASSERT(fldMissionAcceList, unkd10, 3344);
OFFSET_ASSERT(fldMissionAcceList, scaleFrameCur, 3364);
OFFSET_ASSERT(fldMissionAcceList, field_d28, 3368);
OFFSET_ASSERT(fldMissionAcceList, scaleFrame, 3372);
OFFSET_ASSERT(fldMissionAcceList, unkd30, 3376);
OFFSET_ASSERT(fldMissionAcceList, isSelected, 3384);
OFFSET_ASSERT(fldMissionAcceList, unkd39, 3385);
OFFSET_ASSERT(fldMissionAcceList, selectScale, 3400);
OFFSET_ASSERT(fldMissionAcceList, unkd4c, 3404);
OFFSET_ASSERT(fldMissionAcceList, isFocused, 3408);
OFFSET_ASSERT(fldMissionAcceList, unkd51, 3409);
OFFSET_ASSERT(fldMissionAcceList, focusScale, 3424);
OFFSET_ASSERT(fldMissionAcceList, unkd64, 3428);
OFFSET_ASSERT(fldMissionAcceList, isActive, 3432);
OFFSET_ASSERT(fldMissionAcceList, unkd69, 3433);
OFFSET_ASSERT(fldMissionAcceList, activeScale, 3448);
OFFSET_ASSERT(fldMissionAcceList, unkd7c, 3452);
OFFSET_ASSERT(fldMissionAcceList, lockState, 3456);
OFFSET_ASSERT(fldMissionAcceList, slideStart, 3460);
OFFSET_ASSERT(fldMissionAcceList, slideEnd, 3464);
OFFSET_ASSERT(fldMissionAcceList, dragFromX, 3468);
OFFSET_ASSERT(fldMissionAcceList, field_d90, 3472);
OFFSET_ASSERT(fldMissionAcceList, dragX, 3476);
OFFSET_ASSERT(fldMissionAcceList, dragDone, 3480);
OFFSET_ASSERT(fldMissionAcceList, dragY, 3484);
OFFSET_ASSERT(fldMissionAcceList, dragLock, 3488);
OFFSET_ASSERT(fldMissionAcceList, dragStart, 3492);
OFFSET_ASSERT(fldMissionAcceList, dragEnd, 3496);
OFFSET_ASSERT(fldMissionAcceList, moveFromX, 3500);
OFFSET_ASSERT(fldMissionAcceList, field_db0, 3504);
OFFSET_ASSERT(fldMissionAcceList, moveX, 3508);
OFFSET_ASSERT(fldMissionAcceList, moveDone, 3512);
OFFSET_ASSERT(fldMissionAcceList, moveY, 3516);
OFFSET_ASSERT(fldMissionAcceList, moveLock, 3520);
OFFSET_ASSERT(fldMissionAcceList, moveStart, 3524);
OFFSET_ASSERT(fldMissionAcceList, moveEnd, 3528);
OFFSET_ASSERT(fldMissionAcceList, scrollFromX, 3532);
OFFSET_ASSERT(fldMissionAcceList, field_dd0, 3536);
OFFSET_ASSERT(fldMissionAcceList, scrollX, 3540);
OFFSET_ASSERT(fldMissionAcceList, scrollDone, 3544);
OFFSET_ASSERT(fldMissionAcceList, scrollY, 3548);
OFFSET_ASSERT(fldMissionAcceList, hitTarget, 3552);
OFFSET_ASSERT(fldMissionAcceList, hitNext, 3560);
OFFSET_ASSERT(fldMissionAcceList, hitPrev, 3568);
OFFSET_ASSERT(fldMissionAcceList, unkdf8, 3576);
OFFSET_ASSERT(fldMissionAcceList, unk1948, 6472);
OFFSET_ASSERT(fldMissionAcceList, unk1950, 6480);
OFFSET_ASSERT(fldMissionAcceList, unk1988, 6536);
OFFSET_ASSERT(fldMissionAcceList, unk1990, 6544);
OFFSET_ASSERT(fldMissionAcceList, unk19c8, 6600);
OFFSET_ASSERT(fldMissionAcceList, unk19d0, 6608);
OFFSET_ASSERT(fldMissionAcceList, unk1a08, 6664);
OFFSET_ASSERT(fldMissionAcceList, unk1a10, 6672);
OFFSET_ASSERT(fldMissionAcceList, unk1a48, 6728);
OFFSET_ASSERT(fldMissionAcceList, unk1a50, 6736);
OFFSET_ASSERT(fldMissionAcceList, unk1b18, 6936);
OFFSET_ASSERT(fldMissionAcceList, unk1b20, 6944);
OFFSET_ASSERT(fldMissionAcceList, unk1b58, 7000);
OFFSET_ASSERT(fldMissionAcceList, unk1b60, 7008);
OFFSET_ASSERT(fldMissionAcceList, unk1b98, 7064);

/// Size 0x120.
typedef struct fldMissionAcceText_tag
{
    s16 starFlags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 animCur; ///< 0x4
    f32 animTimer; ///< 0x8
    f32 fadeCur; ///< 0xC
    f32 fadeTimer; ///< 0x10
    f32 valueCur; ///< 0x14
    f32 valueRate; ///< 0x18
    f32 valueEnd; ///< 0x1C
    f32 alpha; ///< 0x20
    u8 unk24[120]; ///< 0x24
    u8 isDone; ///< 0x9C
    u8 unk9d[3]; ///< 0x9D
    f32 waitCur; ///< 0xA0
    f32 waitLast; ///< 0xA4
    f32 waitTimer; ///< 0xA8
    f32 alphaOut; ///< 0xAC
    f32 phase; ///< 0xB0
    u8 isReady; ///< 0xB4
    u8 unkb5[3]; ///< 0xB5
    f32 holdCur; ///< 0xB8
    f32 holdLast; ///< 0xBC
    f32 holdTimer; ///< 0xC0
    f32 holdAlphaOut; ///< 0xC4
    f32 holdPhase; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 fadeVal; ///< 0xD0
    f32 fadeRate; ///< 0xD4
    f32 fadeEnd; ///< 0xD8
    f32 fadeScale; ///< 0xDC
    f32 fadeFrom; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    f32 dropVal; ///< 0xE8
    f32 dropRate; ///< 0xEC
    f32 dropEnd; ///< 0xF0
    f32 dropAlpha; ///< 0xF4
    f32 dropFrom; ///< 0xF8
    s16 scaleFlags; ///< 0xFC
    u8 unkfe[2]; ///< 0xFE
    f32 scaleCur; ///< 0x100
    f32 scaleTime; ///< 0x104
    f32 scaleOut; ///< 0x108
    f32 scaleFrom; ///< 0x10C
    f32 scaleTo; ///< 0x110
    f32 offsetOut; ///< 0x114
    f32 offsetFrom; ///< 0x118
    f32 offsetTo; ///< 0x11C
} fldMissionAcceText;
SIZE_ASSERT(fldMissionAcceText, 288);
OFFSET_ASSERT(fldMissionAcceText, starFlags, 0);
OFFSET_ASSERT(fldMissionAcceText, unk2, 2);
OFFSET_ASSERT(fldMissionAcceText, animCur, 4);
OFFSET_ASSERT(fldMissionAcceText, animTimer, 8);
OFFSET_ASSERT(fldMissionAcceText, fadeCur, 12);
OFFSET_ASSERT(fldMissionAcceText, fadeTimer, 16);
OFFSET_ASSERT(fldMissionAcceText, valueCur, 20);
OFFSET_ASSERT(fldMissionAcceText, valueRate, 24);
OFFSET_ASSERT(fldMissionAcceText, valueEnd, 28);
OFFSET_ASSERT(fldMissionAcceText, alpha, 32);
OFFSET_ASSERT(fldMissionAcceText, unk24, 36);
OFFSET_ASSERT(fldMissionAcceText, isDone, 156);
OFFSET_ASSERT(fldMissionAcceText, unk9d, 157);
OFFSET_ASSERT(fldMissionAcceText, waitCur, 160);
OFFSET_ASSERT(fldMissionAcceText, waitLast, 164);
OFFSET_ASSERT(fldMissionAcceText, waitTimer, 168);
OFFSET_ASSERT(fldMissionAcceText, alphaOut, 172);
OFFSET_ASSERT(fldMissionAcceText, phase, 176);
OFFSET_ASSERT(fldMissionAcceText, isReady, 180);
OFFSET_ASSERT(fldMissionAcceText, unkb5, 181);
OFFSET_ASSERT(fldMissionAcceText, holdCur, 184);
OFFSET_ASSERT(fldMissionAcceText, holdLast, 188);
OFFSET_ASSERT(fldMissionAcceText, holdTimer, 192);
OFFSET_ASSERT(fldMissionAcceText, holdAlphaOut, 196);
OFFSET_ASSERT(fldMissionAcceText, holdPhase, 200);
OFFSET_ASSERT(fldMissionAcceText, unkcc, 204);
OFFSET_ASSERT(fldMissionAcceText, fadeVal, 208);
OFFSET_ASSERT(fldMissionAcceText, fadeRate, 212);
OFFSET_ASSERT(fldMissionAcceText, fadeEnd, 216);
OFFSET_ASSERT(fldMissionAcceText, fadeScale, 220);
OFFSET_ASSERT(fldMissionAcceText, fadeFrom, 224);
OFFSET_ASSERT(fldMissionAcceText, unke4, 228);
OFFSET_ASSERT(fldMissionAcceText, dropVal, 232);
OFFSET_ASSERT(fldMissionAcceText, dropRate, 236);
OFFSET_ASSERT(fldMissionAcceText, dropEnd, 240);
OFFSET_ASSERT(fldMissionAcceText, dropAlpha, 244);
OFFSET_ASSERT(fldMissionAcceText, dropFrom, 248);
OFFSET_ASSERT(fldMissionAcceText, scaleFlags, 252);
OFFSET_ASSERT(fldMissionAcceText, unkfe, 254);
OFFSET_ASSERT(fldMissionAcceText, scaleCur, 256);
OFFSET_ASSERT(fldMissionAcceText, scaleTime, 260);
OFFSET_ASSERT(fldMissionAcceText, scaleOut, 264);
OFFSET_ASSERT(fldMissionAcceText, scaleFrom, 268);
OFFSET_ASSERT(fldMissionAcceText, scaleTo, 272);
OFFSET_ASSERT(fldMissionAcceText, offsetOut, 276);
OFFSET_ASSERT(fldMissionAcceText, offsetFrom, 280);
OFFSET_ASSERT(fldMissionAcceText, offsetTo, 284);

/// Size 0x8A8.
typedef struct fldMissionAcceWidget_tag
{
    u8 unk0[208]; ///< 0x0
    s64 posCur; ///< 0xD0
    s64 sizeBase; ///< 0xD8
    s32 scaleInit; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s64 offsetInit; ///< 0xE8
    s64 offsetRange; ///< 0xF0
    s32 scaleTarget; ///< 0xF8
    u8 unkfc[12]; ///< 0xFC
    s64 tintInit; ///< 0x108
    s32 alphaInit; ///< 0x110
    f32 alphaCur; ///< 0x114
    f32 field_118; ///< 0x118
    s32 alphaTarget; ///< 0x11C
    u8 unk120[28]; ///< 0x120
    f32 tintTable; ///< 0x13C
    u8 unk140[1888]; ///< 0x140
    s64 unk8a0; ///< 0x8A0
} fldMissionAcceWidget;
SIZE_ASSERT(fldMissionAcceWidget, 2216);
OFFSET_ASSERT(fldMissionAcceWidget, unk0, 0);
OFFSET_ASSERT(fldMissionAcceWidget, posCur, 208);
OFFSET_ASSERT(fldMissionAcceWidget, sizeBase, 216);
OFFSET_ASSERT(fldMissionAcceWidget, scaleInit, 224);
OFFSET_ASSERT(fldMissionAcceWidget, unke4, 228);
OFFSET_ASSERT(fldMissionAcceWidget, offsetInit, 232);
OFFSET_ASSERT(fldMissionAcceWidget, offsetRange, 240);
OFFSET_ASSERT(fldMissionAcceWidget, scaleTarget, 248);
OFFSET_ASSERT(fldMissionAcceWidget, unkfc, 252);
OFFSET_ASSERT(fldMissionAcceWidget, tintInit, 264);
OFFSET_ASSERT(fldMissionAcceWidget, alphaInit, 272);
OFFSET_ASSERT(fldMissionAcceWidget, alphaCur, 276);
OFFSET_ASSERT(fldMissionAcceWidget, field_118, 280);
OFFSET_ASSERT(fldMissionAcceWidget, alphaTarget, 284);
OFFSET_ASSERT(fldMissionAcceWidget, unk120, 288);
OFFSET_ASSERT(fldMissionAcceWidget, tintTable, 316);
OFFSET_ASSERT(fldMissionAcceWidget, unk140, 320);
OFFSET_ASSERT(fldMissionAcceWidget, unk8a0, 2208);

/// Size 0x14.
typedef struct fldPanelDrawListEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s32 stateId; ///< 0x10
} fldPanelDrawListEntry;
SIZE_ASSERT(fldPanelDrawListEntry, 20);
OFFSET_ASSERT(fldPanelDrawListEntry, unk0, 0);
OFFSET_ASSERT(fldPanelDrawListEntry, stateId, 16);

/// Size 0x468.
typedef struct fldPanelShineOwner_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[1115]; ///< 0x5
    s64 pShineList; ///< 0x460
} fldPanelShineOwner;
SIZE_ASSERT(fldPanelShineOwner, 1128);
OFFSET_ASSERT(fldPanelShineOwner, unk0, 0);
OFFSET_ASSERT(fldPanelShineOwner, flags, 4);
OFFSET_ASSERT(fldPanelShineOwner, unk5, 5);
OFFSET_ASSERT(fldPanelShineOwner, pShineList, 1120);

/// Size 0x478.
typedef struct fldPanelSparkleDrawOwner_tag
{
    u8 unk0[8]; ///< 0x0
    u8 flags; ///< 0x8
    u8 unk9[31]; ///< 0x9
    f32 scale; ///< 0x28
    u8 unk2c[1076]; ///< 0x2C
    s64 pList; ///< 0x460
    u8 unk468[8]; ///< 0x468
    s64 pRectColor; ///< 0x470
} fldPanelSparkleDrawOwner;
SIZE_ASSERT(fldPanelSparkleDrawOwner, 1144);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, unk0, 0);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, flags, 8);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, unk9, 9);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, scale, 40);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, unk2c, 44);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, pList, 1120);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, unk468, 1128);
OFFSET_ASSERT(fldPanelSparkleDrawOwner, pRectColor, 1136);

/// Size 0x154.
typedef struct fldPanelSparkleNode_tag
{
    s32 id; ///< 0x0
    s32 limit; ///< 0x4
    s32 frame; ///< 0x8
    u8 unkc[328]; ///< 0xC
} fldPanelSparkleNode;
SIZE_ASSERT(fldPanelSparkleNode, 340);
OFFSET_ASSERT(fldPanelSparkleNode, id, 0);
OFFSET_ASSERT(fldPanelSparkleNode, limit, 4);
OFFSET_ASSERT(fldPanelSparkleNode, frame, 8);
OFFSET_ASSERT(fldPanelSparkleNode, unkc, 12);

/// Size 0x468.
typedef struct fldPanelSparkleOwner_tag
{
    u8 unk0[4]; ///< 0x0
    s8 flags; ///< 0x4
    u8 unk5[1115]; ///< 0x5
    s64 pList; ///< 0x460
} fldPanelSparkleOwner;
SIZE_ASSERT(fldPanelSparkleOwner, 1128);
OFFSET_ASSERT(fldPanelSparkleOwner, unk0, 0);
OFFSET_ASSERT(fldPanelSparkleOwner, flags, 4);
OFFSET_ASSERT(fldPanelSparkleOwner, unk5, 5);
OFFSET_ASSERT(fldPanelSparkleOwner, pList, 1120);

/// Size 0xD34.
typedef struct fldPanelStampPartsParam_tag
{
    u8 unk0[3236]; ///< 0x0
    f32 baseScaleX; ///< 0xCA4
    f32 baseScaleY; ///< 0xCA8
    u8 unkcac[4]; ///< 0xCAC
    f32 baseOffset; ///< 0xCB0
    u8 unkcb4[16]; ///< 0xCB4
    f32 stepScaleX; ///< 0xCC4
    f32 stepScaleY; ///< 0xCC8
    u8 unkccc[4]; ///< 0xCCC
    f32 stepOffset; ///< 0xCD0
    u8 unkcd4[16]; ///< 0xCD4
    f32 midScaleX; ///< 0xCE4
    f32 midScaleY; ///< 0xCE8
    u8 unkcec[4]; ///< 0xCEC
    f32 midOffset; ///< 0xCF0
    u8 unkcf4[16]; ///< 0xCF4
    f32 endScaleX; ///< 0xD04
    f32 endScaleY; ///< 0xD08
    u8 unkd0c[4]; ///< 0xD0C
    f32 endOffset; ///< 0xD10
    u8 unkd14[16]; ///< 0xD14
    f32 speedX; ///< 0xD24
    f32 speedY; ///< 0xD28
    u8 unkd2c[4]; ///< 0xD2C
    f32 speedOffset; ///< 0xD30
} fldPanelStampPartsParam;
SIZE_ASSERT(fldPanelStampPartsParam, 3380);
OFFSET_ASSERT(fldPanelStampPartsParam, unk0, 0);
OFFSET_ASSERT(fldPanelStampPartsParam, baseScaleX, 3236);
OFFSET_ASSERT(fldPanelStampPartsParam, baseScaleY, 3240);
OFFSET_ASSERT(fldPanelStampPartsParam, unkcac, 3244);
OFFSET_ASSERT(fldPanelStampPartsParam, baseOffset, 3248);
OFFSET_ASSERT(fldPanelStampPartsParam, unkcb4, 3252);
OFFSET_ASSERT(fldPanelStampPartsParam, stepScaleX, 3268);
OFFSET_ASSERT(fldPanelStampPartsParam, stepScaleY, 3272);
OFFSET_ASSERT(fldPanelStampPartsParam, unkccc, 3276);
OFFSET_ASSERT(fldPanelStampPartsParam, stepOffset, 3280);
OFFSET_ASSERT(fldPanelStampPartsParam, unkcd4, 3284);
OFFSET_ASSERT(fldPanelStampPartsParam, midScaleX, 3300);
OFFSET_ASSERT(fldPanelStampPartsParam, midScaleY, 3304);
OFFSET_ASSERT(fldPanelStampPartsParam, unkcec, 3308);
OFFSET_ASSERT(fldPanelStampPartsParam, midOffset, 3312);
OFFSET_ASSERT(fldPanelStampPartsParam, unkcf4, 3316);
OFFSET_ASSERT(fldPanelStampPartsParam, endScaleX, 3332);
OFFSET_ASSERT(fldPanelStampPartsParam, endScaleY, 3336);
OFFSET_ASSERT(fldPanelStampPartsParam, unkd0c, 3340);
OFFSET_ASSERT(fldPanelStampPartsParam, endOffset, 3344);
OFFSET_ASSERT(fldPanelStampPartsParam, unkd14, 3348);
OFFSET_ASSERT(fldPanelStampPartsParam, speedX, 3364);
OFFSET_ASSERT(fldPanelStampPartsParam, speedY, 3368);
OFFSET_ASSERT(fldPanelStampPartsParam, unkd2c, 3372);
OFFSET_ASSERT(fldPanelStampPartsParam, speedOffset, 3376);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelSparkleUpdate(fldPanelSparkleOwner *a0, f32 a1);
void fldPanelSparkleDrawGlow(fldPanelSparkleDrawOwner *a0);
s64 fldPanelShineAddDefault(s64 a1);
s64 fldPanelShineUpdate(fldPanelShineOwner *a0, f32 a1);
void fldPanelSparkleDraw(fldPanelSparkleDrawOwner *a0);
utlListNodeWork_s *fldPanelSparkleAdd(fldPanelSparkleOwner *pOwner, s32 type, s32 mode);
void fldPanelSparkleInit(utlListNodeWork_s *a0, fldPanelSparkleNode *a1, s32 a2, s32 a3);
s64 j_gfdMemFree_16(s64 a1) HIDDEN;
s64 fldPanelSparkleSetRenderState(void);
utlListNodeWork_s *fldPanelShineAdd(utlListNodeWork_s *result, s32 a1, s32 a3);
void fldPanelShineInit(utlListNodeWork_s *a0, fldPanelSparkleNode *a1, s32 a2, s32 a3);
s64 j_gfdMemFree_17(s64 a1) HIDDEN;
s64 fldPanelDrawListCall(s64 a0, fldPanelDrawListEntry *a1) HIDDEN;
void fldPanelStrokeDraw(s64 result, u8 a1, u8 a3, u8 a4, s64 a5, u32 a6, s64 a7, u32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15, f32 a16, f32 a17, s32 a18);
void fldMissionAcceWidgetInit(fldMissionAcceWidget *a0);
void fldMissionAcceTextStarReset(s16 *a0, f32 a1);
f32 fldMissionAcceAnimInit(fldMissionAcceAnim *a0, f32 a1, f32 a2);
s64 fldMissionAcceTextUpdate(fldMissionAcceText *a0, char a1);
s64 fldMissionAcceEffectUpdate(u32 *a1);
f32 fldMissionAcceEffectInit(fldMissionAcceEffect *a0, char a1);
s64 fldMissionAcceListInit(fldMissionAcceList *a0);
void fldPanelStampPartsDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f64 a8, f32 a9, f32 a10, f32 a11);
__n128 fldPanelStampPartsDrawAll(fldPanelStampPartsParam *a0, char a1, s32 a2, u32 a3, u8 a4, char a5, long double a6, long double a7, long double a8, f32 a9, f32 a10, f32 a11);
void fldMissionAcceQuadUpdate(fldQuad *a0);
s64 fldPanelCircleDraw(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fldPanelStampPartDraw(s64 a0, s32 a1, u32 a2, u8 a3, char a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 fldPanelInstKillStart(gfdTask *a0, s64 a1);
s64 fldPanelInstKillResultUpdate(gfdTask *a0, long double a1) HIDDEN;
s64 fldPanelInstKillMeshDelete(gfdTask *a0) HIDDEN;
void fldFlagPanelSetFlag(fldFlagPanel *pPanel);
extern u32 fldPanelSparkleParamTable[7] HIDDEN;
extern u32 fldPanelSparkleTypeTable[6] HIDDEN;
extern u32 fldPanelShineTypeTable[6] HIDDEN;
extern u32 fldPanelInstKillStartTable[3] HIDDEN;
extern u32 fldPanelInstKillResultTable[3] HIDDEN;
extern u32 fldPanelInstKillParamTable[22] HIDDEN;
#ifdef __cplusplus
}
#endif
