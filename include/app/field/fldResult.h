#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x21.
typedef struct fldResultBase_tag
{
    u8 unk0[32]; ///< 0x0
    u8 flags; ///< 0x20
} fldResultBase;
SIZE_ASSERT(fldResultBase, 33);
OFFSET_ASSERT(fldResultBase, unk0, 0);
OFFSET_ASSERT(fldResultBase, flags, 32);

/// Size 0x688.
typedef struct fldResultDrawParams_tag
{
    s64 pSpr; ///< 0x0
    f32 alpha; ///< 0x8
    u8 unkc[22]; ///< 0xC
    s16 mode; ///< 0x22
    u8 unk24[4]; ///< 0x24
    s32 isSet; ///< 0x28
    u8 unk2c[24]; ///< 0x2C
    u8 visible0; ///< 0x44
    u8 unk45[47]; ///< 0x45
    f32 posX0; ///< 0x74
    f32 posY0; ///< 0x78
    u8 unk7c[88]; ///< 0x7C
    u8 visible1; ///< 0xD4
    u8 unkd5[47]; ///< 0xD5
    f32 posX1; ///< 0x104
    f32 posY1; ///< 0x108
    u8 unk10c[76]; ///< 0x10C
    s32 tween; ///< 0x158
    u8 unk15c[8]; ///< 0x15C
    u8 visible2; ///< 0x164
    u8 unk165[47]; ///< 0x165
    f32 posX2; ///< 0x194
    f32 posY2; ///< 0x198
    u8 unk19c[88]; ///< 0x19C
    u8 visible3; ///< 0x1F4
    u8 unk1f5[47]; ///< 0x1F5
    f32 posX3; ///< 0x224
    f32 posY3; ///< 0x228
    u8 unk22c[88]; ///< 0x22C
    u8 visible4; ///< 0x284
    u8 unk285[47]; ///< 0x285
    f32 posX4; ///< 0x2B4
    f32 posY4; ///< 0x2B8
    u8 unk2bc[88]; ///< 0x2BC
    u8 visible5; ///< 0x314
    u8 unk315[47]; ///< 0x315
    f32 posX5; ///< 0x344
    f32 posY5; ///< 0x348
    u8 unk34c[88]; ///< 0x34C
    u8 visible6; ///< 0x3A4
    u8 unk3a5[47]; ///< 0x3A5
    f32 posX6; ///< 0x3D4
    f32 posY6; ///< 0x3D8
    u8 unk3dc[88]; ///< 0x3DC
    u8 visible7; ///< 0x434
    u8 unk435[47]; ///< 0x435
    f32 posX7; ///< 0x464
    f32 posY7; ///< 0x468
    u8 unk46c[88]; ///< 0x46C
    u8 visible8; ///< 0x4C4
    u8 unk4c5[47]; ///< 0x4C5
    f32 posX8; ///< 0x4F4
    f32 posY8; ///< 0x4F8
    u8 unk4fc[88]; ///< 0x4FC
    u8 visible9; ///< 0x554
    u8 unk555[47]; ///< 0x555
    f32 posX9; ///< 0x584
    f32 posY9; ///< 0x588
    u8 unk58c[88]; ///< 0x58C
    u8 visible10; ///< 0x5E4
    u8 unk5e5[47]; ///< 0x5E5
    f32 posX10; ///< 0x614
    f32 posY10; ///< 0x618
    u8 unk61c[76]; ///< 0x61C
    f32 vertAlpha0; ///< 0x668
    f32 vertAlpha1; ///< 0x66C
    f32 vertAlpha2; ///< 0x670
    f32 vertAlpha3; ///< 0x674
    f32 vertAlpha4; ///< 0x678
    f32 vertAlpha5; ///< 0x67C
    f32 vertAlpha6; ///< 0x680
    u8 pad_684[4]; ///< 0x684
} fldResultDrawParams;
SIZE_ASSERT(fldResultDrawParams, 1672);
OFFSET_ASSERT(fldResultDrawParams, pSpr, 0);
OFFSET_ASSERT(fldResultDrawParams, alpha, 8);
OFFSET_ASSERT(fldResultDrawParams, unkc, 12);
OFFSET_ASSERT(fldResultDrawParams, mode, 34);
OFFSET_ASSERT(fldResultDrawParams, unk24, 36);
OFFSET_ASSERT(fldResultDrawParams, isSet, 40);
OFFSET_ASSERT(fldResultDrawParams, unk2c, 44);
OFFSET_ASSERT(fldResultDrawParams, visible0, 68);
OFFSET_ASSERT(fldResultDrawParams, unk45, 69);
OFFSET_ASSERT(fldResultDrawParams, posX0, 116);
OFFSET_ASSERT(fldResultDrawParams, posY0, 120);
OFFSET_ASSERT(fldResultDrawParams, unk7c, 124);
OFFSET_ASSERT(fldResultDrawParams, visible1, 212);
OFFSET_ASSERT(fldResultDrawParams, unkd5, 213);
OFFSET_ASSERT(fldResultDrawParams, posX1, 260);
OFFSET_ASSERT(fldResultDrawParams, posY1, 264);
OFFSET_ASSERT(fldResultDrawParams, unk10c, 268);
OFFSET_ASSERT(fldResultDrawParams, tween, 344);
OFFSET_ASSERT(fldResultDrawParams, unk15c, 348);
OFFSET_ASSERT(fldResultDrawParams, visible2, 356);
OFFSET_ASSERT(fldResultDrawParams, unk165, 357);
OFFSET_ASSERT(fldResultDrawParams, posX2, 404);
OFFSET_ASSERT(fldResultDrawParams, posY2, 408);
OFFSET_ASSERT(fldResultDrawParams, unk19c, 412);
OFFSET_ASSERT(fldResultDrawParams, visible3, 500);
OFFSET_ASSERT(fldResultDrawParams, unk1f5, 501);
OFFSET_ASSERT(fldResultDrawParams, posX3, 548);
OFFSET_ASSERT(fldResultDrawParams, posY3, 552);
OFFSET_ASSERT(fldResultDrawParams, unk22c, 556);
OFFSET_ASSERT(fldResultDrawParams, visible4, 644);
OFFSET_ASSERT(fldResultDrawParams, unk285, 645);
OFFSET_ASSERT(fldResultDrawParams, posX4, 692);
OFFSET_ASSERT(fldResultDrawParams, posY4, 696);
OFFSET_ASSERT(fldResultDrawParams, unk2bc, 700);
OFFSET_ASSERT(fldResultDrawParams, visible5, 788);
OFFSET_ASSERT(fldResultDrawParams, unk315, 789);
OFFSET_ASSERT(fldResultDrawParams, posX5, 836);
OFFSET_ASSERT(fldResultDrawParams, posY5, 840);
OFFSET_ASSERT(fldResultDrawParams, unk34c, 844);
OFFSET_ASSERT(fldResultDrawParams, visible6, 932);
OFFSET_ASSERT(fldResultDrawParams, unk3a5, 933);
OFFSET_ASSERT(fldResultDrawParams, posX6, 980);
OFFSET_ASSERT(fldResultDrawParams, posY6, 984);
OFFSET_ASSERT(fldResultDrawParams, unk3dc, 988);
OFFSET_ASSERT(fldResultDrawParams, visible7, 1076);
OFFSET_ASSERT(fldResultDrawParams, unk435, 1077);
OFFSET_ASSERT(fldResultDrawParams, posX7, 1124);
OFFSET_ASSERT(fldResultDrawParams, posY7, 1128);
OFFSET_ASSERT(fldResultDrawParams, unk46c, 1132);
OFFSET_ASSERT(fldResultDrawParams, visible8, 1220);
OFFSET_ASSERT(fldResultDrawParams, unk4c5, 1221);
OFFSET_ASSERT(fldResultDrawParams, posX8, 1268);
OFFSET_ASSERT(fldResultDrawParams, posY8, 1272);
OFFSET_ASSERT(fldResultDrawParams, unk4fc, 1276);
OFFSET_ASSERT(fldResultDrawParams, visible9, 1364);
OFFSET_ASSERT(fldResultDrawParams, unk555, 1365);
OFFSET_ASSERT(fldResultDrawParams, posX9, 1412);
OFFSET_ASSERT(fldResultDrawParams, posY9, 1416);
OFFSET_ASSERT(fldResultDrawParams, unk58c, 1420);
OFFSET_ASSERT(fldResultDrawParams, visible10, 1508);
OFFSET_ASSERT(fldResultDrawParams, unk5e5, 1509);
OFFSET_ASSERT(fldResultDrawParams, posX10, 1556);
OFFSET_ASSERT(fldResultDrawParams, posY10, 1560);
OFFSET_ASSERT(fldResultDrawParams, unk61c, 1564);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha0, 1640);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha1, 1644);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha2, 1648);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha3, 1652);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha4, 1656);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha5, 1660);
OFFSET_ASSERT(fldResultDrawParams, vertAlpha6, 1664);

/// Size 0x25.
typedef struct fldResultHeader_tag
{
    u8 unk0[36]; ///< 0x0
    u8 state; ///< 0x24
} fldResultHeader;
SIZE_ASSERT(fldResultHeader, 37);
OFFSET_ASSERT(fldResultHeader, unk0, 0);
OFFSET_ASSERT(fldResultHeader, state, 36);

/// Size 0x1F8.
typedef struct fldResultSession_tag
{
    u8 unk0[12]; ///< 0x0
    f32 frameTime; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 elapsed; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s16 optionFlags; ///< 0x20
    s16 phase; ///< 0x22
    u8 mode; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 isStarted; ///< 0x28
    f32 holdTime; ///< 0x2C
    f32 timer; ///< 0x30
    f32 fadeTime; ///< 0x34
    s32 tweenA; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 unk40; ///< 0x40
    u8 unk44[1]; ///< 0x44
    u8 unk45; ///< 0x45
    u8 unk46[6]; ///< 0x46
    f32 unk4c; ///< 0x4C
    u8 unk50[48]; ///< 0x50
    s32 missionTweens[14]; ///< 0x80
    s32 unkb8; ///< 0xB8
    s32 unkbc; ///< 0xBC
    s64 unkc0; ///< 0xC0
    s32 tweenB; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 unkd0; ///< 0xD0
    u8 unkd4[1]; ///< 0xD4
    u8 unkd5; ///< 0xD5
    u8 unkd6[6]; ///< 0xD6
    f32 unkdc; ///< 0xDC
    u8 unke0[48]; ///< 0xE0
    s32 missionTweenB; ///< 0x110
    u8 unk114[52]; ///< 0x114
    s32 unk148; ///< 0x148
    s32 unk14c; ///< 0x14C
    s64 unk150; ///< 0x150
    s32 tweenC; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    s32 unk160; ///< 0x160
    u8 unk164[1]; ///< 0x164
    u8 unk165; ///< 0x165
    u8 unk166[6]; ///< 0x166
    f32 unk16c; ///< 0x16C
    u8 unk170[48]; ///< 0x170
    s32 missionTweenC; ///< 0x1A0
    u8 unk1a4[52]; ///< 0x1A4
    s32 unk1d8; ///< 0x1D8
    s32 unk1dc; ///< 0x1DC
    s64 unk1e0; ///< 0x1E0
    s32 tweenD; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
    s32 unk1f0; ///< 0x1F0
    u8 isDone; ///< 0x1F4
    u8 pad_1f5[3]; ///< 0x1F5
} fldResultSession;
SIZE_ASSERT(fldResultSession, 504);
OFFSET_ASSERT(fldResultSession, unk0, 0);
OFFSET_ASSERT(fldResultSession, frameTime, 12);
OFFSET_ASSERT(fldResultSession, unk10, 16);
OFFSET_ASSERT(fldResultSession, elapsed, 20);
OFFSET_ASSERT(fldResultSession, unk18, 24);
OFFSET_ASSERT(fldResultSession, optionFlags, 32);
OFFSET_ASSERT(fldResultSession, phase, 34);
OFFSET_ASSERT(fldResultSession, mode, 36);
OFFSET_ASSERT(fldResultSession, unk25, 37);
OFFSET_ASSERT(fldResultSession, isStarted, 40);
OFFSET_ASSERT(fldResultSession, holdTime, 44);
OFFSET_ASSERT(fldResultSession, timer, 48);
OFFSET_ASSERT(fldResultSession, fadeTime, 52);
OFFSET_ASSERT(fldResultSession, tweenA, 56);
OFFSET_ASSERT(fldResultSession, unk3c, 60);
OFFSET_ASSERT(fldResultSession, unk40, 64);
OFFSET_ASSERT(fldResultSession, unk44, 68);
OFFSET_ASSERT(fldResultSession, unk45, 69);
OFFSET_ASSERT(fldResultSession, unk46, 70);
OFFSET_ASSERT(fldResultSession, unk4c, 76);
OFFSET_ASSERT(fldResultSession, unk50, 80);
OFFSET_ASSERT(fldResultSession, missionTweens, 128);
OFFSET_ASSERT(fldResultSession, unkb8, 184);
OFFSET_ASSERT(fldResultSession, unkbc, 188);
OFFSET_ASSERT(fldResultSession, unkc0, 192);
OFFSET_ASSERT(fldResultSession, tweenB, 200);
OFFSET_ASSERT(fldResultSession, unkcc, 204);
OFFSET_ASSERT(fldResultSession, unkd0, 208);
OFFSET_ASSERT(fldResultSession, unkd4, 212);
OFFSET_ASSERT(fldResultSession, unkd5, 213);
OFFSET_ASSERT(fldResultSession, unkd6, 214);
OFFSET_ASSERT(fldResultSession, unkdc, 220);
OFFSET_ASSERT(fldResultSession, unke0, 224);
OFFSET_ASSERT(fldResultSession, missionTweenB, 272);
OFFSET_ASSERT(fldResultSession, unk114, 276);
OFFSET_ASSERT(fldResultSession, unk148, 328);
OFFSET_ASSERT(fldResultSession, unk14c, 332);
OFFSET_ASSERT(fldResultSession, unk150, 336);
OFFSET_ASSERT(fldResultSession, tweenC, 344);
OFFSET_ASSERT(fldResultSession, unk15c, 348);
OFFSET_ASSERT(fldResultSession, unk160, 352);
OFFSET_ASSERT(fldResultSession, unk164, 356);
OFFSET_ASSERT(fldResultSession, unk165, 357);
OFFSET_ASSERT(fldResultSession, unk166, 358);
OFFSET_ASSERT(fldResultSession, unk16c, 364);
OFFSET_ASSERT(fldResultSession, unk170, 368);
OFFSET_ASSERT(fldResultSession, missionTweenC, 416);
OFFSET_ASSERT(fldResultSession, unk1a4, 420);
OFFSET_ASSERT(fldResultSession, unk1d8, 472);
OFFSET_ASSERT(fldResultSession, unk1dc, 476);
OFFSET_ASSERT(fldResultSession, unk1e0, 480);
OFFSET_ASSERT(fldResultSession, tweenD, 488);
OFFSET_ASSERT(fldResultSession, unk1ec, 492);
OFFSET_ASSERT(fldResultSession, unk1f0, 496);
OFFSET_ASSERT(fldResultSession, isDone, 500);

/// Size 0x2C.
typedef struct fldResultWork_tag
{
    u8 unk0[16]; ///< 0x0
    f32 delay; ///< 0x10
    s32 index; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s16 flags; ///< 0x20
    u8 unk22[2]; ///< 0x22
    u8 state; ///< 0x24
    u8 unk25[3]; ///< 0x25
    s32 counter; ///< 0x28
} fldResultWork;
SIZE_ASSERT(fldResultWork, 44);
OFFSET_ASSERT(fldResultWork, unk0, 0);
OFFSET_ASSERT(fldResultWork, delay, 16);
OFFSET_ASSERT(fldResultWork, index, 20);
OFFSET_ASSERT(fldResultWork, unk18, 24);
OFFSET_ASSERT(fldResultWork, flags, 32);
OFFSET_ASSERT(fldResultWork, unk22, 34);
OFFSET_ASSERT(fldResultWork, state, 36);
OFFSET_ASSERT(fldResultWork, unk25, 37);
OFFSET_ASSERT(fldResultWork, counter, 40);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldResultInit(fldResultWork *pWork, f32 delay);
bool fldResultIsDone(fldResultBase *pBase);
u64 *fldResultUpdate(fldResultSession *a0, s16 a1, f32 a2);
void fldResultDraw_0(s64 pRender, fldResultDrawParams *pResult) HIDDEN;
void fldWipeFlightSprDestroy(sprWork_s **ppSpr);
bool fldResultIsShown(fldResultHeader *pHeader);
extern u32 FLD_RESULT_COLORS[5] HIDDEN;
#ifdef __cplusplus
}
#endif
