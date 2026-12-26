#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x20.
struct _bgRing1Work_t
{
    u8 unk0[24]; ///< 0x0
    u8 isActive; ///< 0x18
    u8 unk19[7]; ///< 0x19
};
SIZE_ASSERT(_bgRing1Work_t, 32);
OFFSET_ASSERT(_bgRing1Work_t, unk0, 0);
OFFSET_ASSERT(_bgRing1Work_t, isActive, 24);
OFFSET_ASSERT(_bgRing1Work_t, unk19, 25);

/// Size 0x12D0.
typedef struct fclItemCaptureFlags_tag
{
    s16 stateBits; ///< 0x0
    u8 unk2[4810]; ///< 0x2
    s16 flags; ///< 0x12CC
    u8 unk12ce[2]; ///< 0x12CE
} fclItemCaptureFlags;
SIZE_ASSERT(fclItemCaptureFlags, 4816);
OFFSET_ASSERT(fclItemCaptureFlags, stateBits, 0);
OFFSET_ASSERT(fclItemCaptureFlags, unk2, 2);
OFFSET_ASSERT(fclItemCaptureFlags, flags, 4812);
OFFSET_ASSERT(fclItemCaptureFlags, unk12ce, 4814);

/// Size 0x172E8.
struct _fclItemWork_t
{
    s64 pTask; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s16 flags; ///< 0x10
    u8 unk12[82]; ///< 0x12
    s32 subState; ///< 0x64
    u8 unk68[8]; ///< 0x68
    s32 timer; ///< 0x70
    u8 unk74[72]; ///< 0x74
    u8 isActive; ///< 0xBC
    u8 unkbd[19]; ///< 0xBD
    u8 slotItems[2860]; ///< 0xD0
    u8 isReady; ///< 0xBFC
    u8 unkbfd[8143]; ///< 0xBFD
    f32 waitTime; ///< 0x2BCC
    s32 slotKind; ///< 0x2BD0
    u8 unk2bd4[12]; ///< 0x2BD4
    s32 slotState; ///< 0x2BE0
    u8 unk2be4[12]; ///< 0x2BE4
    s32 slotTime; ///< 0x2BF0
    u8 unk2bf4[12]; ///< 0x2BF4
    s32 slotLink; ///< 0x2C00
    u8 unk2c04[12]; ///< 0x2C04
    s32 slotSeq; ///< 0x2C10
    u8 unk2c14[500]; ///< 0x2C14
    s32 subCount; ///< 0x2E08
    u8 unk2e0c[8]; ///< 0x2E0C
    s32 subFlag; ///< 0x2E14
    u8 unk2e18[8]; ///< 0x2E18
    s32 subLevel; ///< 0x2E20
    u8 unk2e24[8]; ///< 0x2E24
    s32 subTimer; ///< 0x2E2C
    u8 unk2e30[8]; ///< 0x2E30
    s32 subIndex; ///< 0x2E38
    u8 unk2e3c[8]; ///< 0x2E3C
    s32 subMode; ///< 0x2E44
    u8 unk2e48[8]; ///< 0x2E48
    s32 subRate; ///< 0x2E50
    u8 unk2e54[16]; ///< 0x2E54
    s32 subDelay; ///< 0x2E64
    u8 unk2e68[1492]; ///< 0x2E68
    s16 maxLevel; ///< 0x343C
    u8 unk343e[24]; ///< 0x343E
    s16 state; ///< 0x3456
    s32 stateTimer; ///< 0x3458
    u8 unk345c[72]; ///< 0x345C
    s32 retryCount; ///< 0x34A4
    u8 unk34a8[2]; ///< 0x34A8
    u8 isLoaded; ///< 0x34AA
    u8 unk34ab[34665]; ///< 0x34AB
    fclItemCaptureFlags captureFlags; ///< 0xBC14
    u8 unkcee4[4]; ///< 0xCEE4
    u8 clearBuf[8]; ///< 0xCEE8
    u8 unkcef0[3784]; ///< 0xCEF0
    s64 pTexture; ///< 0xDDB8
    u8 unkddc0[32864]; ///< 0xDDC0
    s64 unk15e20; ///< 0x15E20
    u8 unk15e28[248]; ///< 0x15E28
    s64 unk15f20; ///< 0x15F20
    u8 unk15f28[248]; ///< 0x15F28
    s64 unk16020; ///< 0x16020
    u8 unk16028[4792]; ///< 0x16028
    s64 unk172e0; ///< 0x172E0
};
SIZE_ASSERT(_fclItemWork_t, 94952);
OFFSET_ASSERT(_fclItemWork_t, pTask, 0);
OFFSET_ASSERT(_fclItemWork_t, unk8, 8);
OFFSET_ASSERT(_fclItemWork_t, flags, 16);
OFFSET_ASSERT(_fclItemWork_t, unk12, 18);
OFFSET_ASSERT(_fclItemWork_t, subState, 100);
OFFSET_ASSERT(_fclItemWork_t, unk68, 104);
OFFSET_ASSERT(_fclItemWork_t, timer, 112);
OFFSET_ASSERT(_fclItemWork_t, unk74, 116);
OFFSET_ASSERT(_fclItemWork_t, isActive, 188);
OFFSET_ASSERT(_fclItemWork_t, unkbd, 189);
OFFSET_ASSERT(_fclItemWork_t, slotItems, 208);
OFFSET_ASSERT(_fclItemWork_t, isReady, 3068);
OFFSET_ASSERT(_fclItemWork_t, unkbfd, 3069);
OFFSET_ASSERT(_fclItemWork_t, waitTime, 11212);
OFFSET_ASSERT(_fclItemWork_t, slotKind, 11216);
OFFSET_ASSERT(_fclItemWork_t, unk2bd4, 11220);
OFFSET_ASSERT(_fclItemWork_t, slotState, 11232);
OFFSET_ASSERT(_fclItemWork_t, unk2be4, 11236);
OFFSET_ASSERT(_fclItemWork_t, slotTime, 11248);
OFFSET_ASSERT(_fclItemWork_t, unk2bf4, 11252);
OFFSET_ASSERT(_fclItemWork_t, slotLink, 11264);
OFFSET_ASSERT(_fclItemWork_t, unk2c04, 11268);
OFFSET_ASSERT(_fclItemWork_t, slotSeq, 11280);
OFFSET_ASSERT(_fclItemWork_t, unk2c14, 11284);
OFFSET_ASSERT(_fclItemWork_t, subCount, 11784);
OFFSET_ASSERT(_fclItemWork_t, unk2e0c, 11788);
OFFSET_ASSERT(_fclItemWork_t, subFlag, 11796);
OFFSET_ASSERT(_fclItemWork_t, unk2e18, 11800);
OFFSET_ASSERT(_fclItemWork_t, subLevel, 11808);
OFFSET_ASSERT(_fclItemWork_t, unk2e24, 11812);
OFFSET_ASSERT(_fclItemWork_t, subTimer, 11820);
OFFSET_ASSERT(_fclItemWork_t, unk2e30, 11824);
OFFSET_ASSERT(_fclItemWork_t, subIndex, 11832);
OFFSET_ASSERT(_fclItemWork_t, unk2e3c, 11836);
OFFSET_ASSERT(_fclItemWork_t, subMode, 11844);
OFFSET_ASSERT(_fclItemWork_t, unk2e48, 11848);
OFFSET_ASSERT(_fclItemWork_t, subRate, 11856);
OFFSET_ASSERT(_fclItemWork_t, unk2e54, 11860);
OFFSET_ASSERT(_fclItemWork_t, subDelay, 11876);
OFFSET_ASSERT(_fclItemWork_t, unk2e68, 11880);
OFFSET_ASSERT(_fclItemWork_t, maxLevel, 13372);
OFFSET_ASSERT(_fclItemWork_t, unk343e, 13374);
OFFSET_ASSERT(_fclItemWork_t, state, 13398);
OFFSET_ASSERT(_fclItemWork_t, stateTimer, 13400);
OFFSET_ASSERT(_fclItemWork_t, unk345c, 13404);
OFFSET_ASSERT(_fclItemWork_t, retryCount, 13476);
OFFSET_ASSERT(_fclItemWork_t, unk34a8, 13480);
OFFSET_ASSERT(_fclItemWork_t, isLoaded, 13482);
OFFSET_ASSERT(_fclItemWork_t, unk34ab, 13483);
OFFSET_ASSERT(_fclItemWork_t, captureFlags, 48148);
OFFSET_ASSERT(_fclItemWork_t, unkcee4, 52964);
OFFSET_ASSERT(_fclItemWork_t, clearBuf, 52968);
OFFSET_ASSERT(_fclItemWork_t, unkcef0, 52976);
OFFSET_ASSERT(_fclItemWork_t, pTexture, 56760);
OFFSET_ASSERT(_fclItemWork_t, unkddc0, 56768);
OFFSET_ASSERT(_fclItemWork_t, unk15e20, 89632);
OFFSET_ASSERT(_fclItemWork_t, unk15e28, 89640);
OFFSET_ASSERT(_fclItemWork_t, unk15f20, 89888);
OFFSET_ASSERT(_fclItemWork_t, unk15f28, 89896);
OFFSET_ASSERT(_fclItemWork_t, unk16020, 90144);
OFFSET_ASSERT(_fclItemWork_t, unk16028, 90152);
OFFSET_ASSERT(_fclItemWork_t, unk172e0, 94944);

/// Size 0x37A0.
typedef struct fclArcanaListDrawWork_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[8]; ///< 0x8
    _98941AE0DA0456EEDF8DECB24F052F31 flags; ///< 0x10
    u8 unk12[14]; ///< 0x12
    _98941AE0DA0456EEDF8DECB24F052F31 subFlags; ///< 0x20
    u8 unk22[2]; ///< 0x22
    f32 animTime; ///< 0x24
    f32 timer; ///< 0x28
    u8 unk2c[14116]; ///< 0x2C
    f32 angle; ///< 0x3750
    u8 unk3754[8]; ///< 0x3754
    f32 waveAngle; ///< 0x375C
    u8 unk3760[32]; ///< 0x3760
    f32 bobAngle; ///< 0x3780
    u8 unk3784[8]; ///< 0x3784
    f32 wavePhase; ///< 0x378C
    u8 unk3790[8]; ///< 0x3790
    s16 itemId; ///< 0x3798
    u8 unk379a[2]; ///< 0x379A
    _C3AD596546F8B2B617B3DDAC6587CCD2 flashTimer; ///< 0x379C
} fclArcanaListDrawWork;
SIZE_ASSERT(fclArcanaListDrawWork, 14240);
OFFSET_ASSERT(fclArcanaListDrawWork, pTask, 0);
OFFSET_ASSERT(fclArcanaListDrawWork, unk8, 8);
OFFSET_ASSERT(fclArcanaListDrawWork, flags, 16);
OFFSET_ASSERT(fclArcanaListDrawWork, unk12, 18);
OFFSET_ASSERT(fclArcanaListDrawWork, subFlags, 32);
OFFSET_ASSERT(fclArcanaListDrawWork, unk22, 34);
OFFSET_ASSERT(fclArcanaListDrawWork, animTime, 36);
OFFSET_ASSERT(fclArcanaListDrawWork, timer, 40);
OFFSET_ASSERT(fclArcanaListDrawWork, unk2c, 44);
OFFSET_ASSERT(fclArcanaListDrawWork, angle, 14160);
OFFSET_ASSERT(fclArcanaListDrawWork, unk3754, 14164);
OFFSET_ASSERT(fclArcanaListDrawWork, waveAngle, 14172);
OFFSET_ASSERT(fclArcanaListDrawWork, unk3760, 14176);
OFFSET_ASSERT(fclArcanaListDrawWork, bobAngle, 14208);
OFFSET_ASSERT(fclArcanaListDrawWork, unk3784, 14212);
OFFSET_ASSERT(fclArcanaListDrawWork, wavePhase, 14220);
OFFSET_ASSERT(fclArcanaListDrawWork, unk3790, 14224);
OFFSET_ASSERT(fclArcanaListDrawWork, itemId, 14232);
OFFSET_ASSERT(fclArcanaListDrawWork, unk379a, 14234);
OFFSET_ASSERT(fclArcanaListDrawWork, flashTimer, 14236);

/// Size 0x6.
typedef struct fclItemAnimFrame_tag
{
    s16 cmdCode; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 value; ///< 0x4
} fclItemAnimFrame;
SIZE_ASSERT(fclItemAnimFrame, 6);
OFFSET_ASSERT(fclItemAnimFrame, cmdCode, 0);
OFFSET_ASSERT(fclItemAnimFrame, unk2, 2);
OFFSET_ASSERT(fclItemAnimFrame, value, 4);

/// Size 0x8.
typedef struct fclItemAnimLink_tag
{
    fclItemAnimSlot *pSlot; ///< 0x0
} fclItemAnimLink;
SIZE_ASSERT(fclItemAnimLink, 8);
OFFSET_ASSERT(fclItemAnimLink, pSlot, 0);

/// Size 0x50.
typedef struct fclItemAnimSlot_tag
{
    u8 unk0[72]; ///< 0x0
    fclItemAnimFrame *pFrame; ///< 0x48
} fclItemAnimSlot;
SIZE_ASSERT(fclItemAnimSlot, 80);
OFFSET_ASSERT(fclItemAnimSlot, unk0, 0);
OFFSET_ASSERT(fclItemAnimSlot, pFrame, 72);

/// Size 0x50.
typedef struct fclItemAnimWork_tag
{
    u8 unk0[72]; ///< 0x0
    fclItemAnimLink *pEntries; ///< 0x48
} fclItemAnimWork;
SIZE_ASSERT(fclItemAnimWork, 80);
OFFSET_ASSERT(fclItemAnimWork, unk0, 0);
OFFSET_ASSERT(fclItemAnimWork, pEntries, 72);

/// Size 0x8.
typedef struct fclItemBgColor_tag
{
    s8 colorA; ///< 0x0
    u8 colorR; ///< 0x1
    u8 colorG; ///< 0x2
    u8 colorB; ///< 0x3
    u8 unk4[4]; ///< 0x4
} fclItemBgColor;
SIZE_ASSERT(fclItemBgColor, 8);
OFFSET_ASSERT(fclItemBgColor, colorA, 0);
OFFSET_ASSERT(fclItemBgColor, colorR, 1);
OFFSET_ASSERT(fclItemBgColor, colorG, 2);
OFFSET_ASSERT(fclItemBgColor, colorB, 3);
OFFSET_ASSERT(fclItemBgColor, unk4, 4);

/// Size 0x8.
typedef struct fclItemBgShowFlag_tag
{
    u8 show; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 time; ///< 0x4
} fclItemBgShowFlag;
SIZE_ASSERT(fclItemBgShowFlag, 8);
OFFSET_ASSERT(fclItemBgShowFlag, show, 0);
OFFSET_ASSERT(fclItemBgShowFlag, unk1, 1);
OFFSET_ASSERT(fclItemBgShowFlag, time, 4);

/// Size 0xBBB8.
typedef struct fclItemBgDrawWork_tag
{
    s64 pSource; ///< 0x0
    u8 unk8[88]; ///< 0x8
    s16 prevIndex; ///< 0x60
    u8 unk62[2]; ///< 0x62
    f32 timer; ///< 0x64
    u8 unk68[12]; ///< 0x68
    s16 curIndex; ///< 0x74
    u8 dirty; ///< 0x76
    u8 unk77[8617]; ///< 0x77
    fclItemBgShowFlag showFlag; ///< 0x2220
    u8 unk2228[2514]; ///< 0x2228
    s16 cycleIndex; ///< 0x2BFA
    s16 prevCycleIndex; ///< 0x2BFC
    u8 unk2bfe[36790]; ///< 0x2BFE
    f32 headerPos; ///< 0xBBB4
} fclItemBgDrawWork;
SIZE_ASSERT(fclItemBgDrawWork, 48056);
OFFSET_ASSERT(fclItemBgDrawWork, pSource, 0);
OFFSET_ASSERT(fclItemBgDrawWork, unk8, 8);
OFFSET_ASSERT(fclItemBgDrawWork, prevIndex, 96);
OFFSET_ASSERT(fclItemBgDrawWork, unk62, 98);
OFFSET_ASSERT(fclItemBgDrawWork, timer, 100);
OFFSET_ASSERT(fclItemBgDrawWork, unk68, 104);
OFFSET_ASSERT(fclItemBgDrawWork, curIndex, 116);
OFFSET_ASSERT(fclItemBgDrawWork, dirty, 118);
OFFSET_ASSERT(fclItemBgDrawWork, unk77, 119);
OFFSET_ASSERT(fclItemBgDrawWork, showFlag, 8736);
OFFSET_ASSERT(fclItemBgDrawWork, unk2228, 8744);
OFFSET_ASSERT(fclItemBgDrawWork, cycleIndex, 11258);
OFFSET_ASSERT(fclItemBgDrawWork, prevCycleIndex, 11260);
OFFSET_ASSERT(fclItemBgDrawWork, unk2bfe, 11262);
OFFSET_ASSERT(fclItemBgDrawWork, headerPos, 48052);

/// Size 0x2D.
typedef struct fclItemBgWordFadeWork_tag
{
    u8 unk0[44]; ///< 0x0
    u8 isFading; ///< 0x2C
} fclItemBgWordFadeWork;
SIZE_ASSERT(fclItemBgWordFadeWork, 45);
OFFSET_ASSERT(fclItemBgWordFadeWork, unk0, 0);
OFFSET_ASSERT(fclItemBgWordFadeWork, isFading, 44);

/// Size 0x50.
typedef struct fclItemListEntry_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pShopInfo; ///< 0x48
} fclItemListEntry;
SIZE_ASSERT(fclItemListEntry, 80);
OFFSET_ASSERT(fclItemListEntry, unk0, 0);
OFFSET_ASSERT(fclItemListEntry, pShopInfo, 72);

/// Size 0x60.
typedef struct fclItemRandomFlagSet_tag
{
    s32 flagCount; ///< 0x0
    u8 randFlagA; ///< 0x4
    u8 randFlagB; ///< 0x5
    u8 randFlagC; ///< 0x6
    u8 randFlagD; ///< 0x7
    u8 randFlagE; ///< 0x8
    u8 randFlagF; ///< 0x9
    u8 randFlagG; ///< 0xA
    u8 randFlagH; ///< 0xB
    u8 randFlagI; ///< 0xC
    u8 randFlagJ; ///< 0xD
    u8 randFlagK; ///< 0xE
    u8 randFlagL; ///< 0xF
    u8 randFlagM; ///< 0x10
    u8 randFlagN; ///< 0x11
    u8 randFlagO; ///< 0x12
    u8 randFlagP; ///< 0x13
    u8 randFlagQ; ///< 0x14
    u8 randFlagR; ///< 0x15
    u8 randFlagS; ///< 0x16
    u8 randFlagT; ///< 0x17
    u8 randFlagU; ///< 0x18
    u8 randFlagV; ///< 0x19
    u8 randFlagW; ///< 0x1A
    u8 randFlagX; ///< 0x1B
    u8 randFlagY; ///< 0x1C
    u8 randFlagZ; ///< 0x1D
    u8 randFlagAA; ///< 0x1E
    u8 randFlagAB; ///< 0x1F
    u8 randFlagAC; ///< 0x20
    u8 randFlagAD; ///< 0x21
    u8 randFlagAE; ///< 0x22
    u8 zeroFlagA; ///< 0x23
    u8 zeroFlagB; ///< 0x24
    u8 zeroFlagC; ///< 0x25
    u8 zeroFlagD; ///< 0x26
    u8 zeroFlagE; ///< 0x27
    u8 zeroFlagF; ///< 0x28
    u8 zeroFlagG; ///< 0x29
    u8 zeroFlagH; ///< 0x2A
    u8 zeroFlagI; ///< 0x2B
    u8 zeroFlagJ; ///< 0x2C
    u8 zeroFlagK; ///< 0x2D
    u8 zeroFlagL; ///< 0x2E
    u8 zeroFlagM; ///< 0x2F
    u8 zeroFlagN; ///< 0x30
    u8 zeroFlagO; ///< 0x31
    u8 zeroFlagP; ///< 0x32
    u8 zeroFlagQ; ///< 0x33
    u8 zeroFlagR; ///< 0x34
    u8 zeroFlagS; ///< 0x35
    u8 zeroFlagT; ///< 0x36
    u8 zeroFlagU; ///< 0x37
    u8 zeroFlagV; ///< 0x38
    u8 zeroFlagW; ///< 0x39
    u8 zeroFlagX; ///< 0x3A
    u8 zeroFlagY; ///< 0x3B
    u8 zeroFlagZ; ///< 0x3C
    u8 zeroFlagAA; ///< 0x3D
    u8 zeroFlagAB; ///< 0x3E
    u8 zeroFlagAC; ///< 0x3F
    u8 zeroFlagAD; ///< 0x40
    u8 zeroFlagAE; ///< 0x41
    s16 randIdx; ///< 0x42
    s32 elapsed; ///< 0x44
    f32 fadeTime; ///< 0x48
    s16 prevIdx; ///< 0x4C
    s16 nextIdx; ///< 0x4E
    s32 state; ///< 0x50
    f32 timeLimit; ///< 0x54
    s16 reqNum; ///< 0x58
    u8 unk5a[6]; ///< 0x5A
} fclItemRandomFlagSet;
SIZE_ASSERT(fclItemRandomFlagSet, 96);
OFFSET_ASSERT(fclItemRandomFlagSet, flagCount, 0);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagA, 4);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagB, 5);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagC, 6);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagD, 7);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagE, 8);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagF, 9);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagG, 10);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagH, 11);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagI, 12);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagJ, 13);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagK, 14);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagL, 15);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagM, 16);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagN, 17);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagO, 18);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagP, 19);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagQ, 20);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagR, 21);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagS, 22);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagT, 23);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagU, 24);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagV, 25);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagW, 26);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagX, 27);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagY, 28);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagZ, 29);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagAA, 30);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagAB, 31);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagAC, 32);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagAD, 33);
OFFSET_ASSERT(fclItemRandomFlagSet, randFlagAE, 34);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagA, 35);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagB, 36);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagC, 37);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagD, 38);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagE, 39);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagF, 40);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagG, 41);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagH, 42);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagI, 43);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagJ, 44);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagK, 45);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagL, 46);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagM, 47);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagN, 48);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagO, 49);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagP, 50);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagQ, 51);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagR, 52);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagS, 53);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagT, 54);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagU, 55);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagV, 56);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagW, 57);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagX, 58);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagY, 59);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagZ, 60);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagAA, 61);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagAB, 62);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagAC, 63);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagAD, 64);
OFFSET_ASSERT(fclItemRandomFlagSet, zeroFlagAE, 65);
OFFSET_ASSERT(fclItemRandomFlagSet, randIdx, 66);
OFFSET_ASSERT(fclItemRandomFlagSet, elapsed, 68);
OFFSET_ASSERT(fclItemRandomFlagSet, fadeTime, 72);
OFFSET_ASSERT(fclItemRandomFlagSet, prevIdx, 76);
OFFSET_ASSERT(fclItemRandomFlagSet, nextIdx, 78);
OFFSET_ASSERT(fclItemRandomFlagSet, state, 80);
OFFSET_ASSERT(fclItemRandomFlagSet, timeLimit, 84);
OFFSET_ASSERT(fclItemRandomFlagSet, reqNum, 88);
OFFSET_ASSERT(fclItemRandomFlagSet, unk5a, 90);

/// Size 0x34F8.
typedef struct fclItemListWork_tag
{
    fclItemListEntry *pEntry; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s16 listFlags; ///< 0x10
    u8 unk12[14]; ///< 0x12
    s16 stateFlags; ///< 0x20
    u8 unk22[10]; ///< 0x22
    s16 mode; ///< 0x2C
    u8 unk2e[7326]; ///< 0x2E
    fclItemRandomFlagSet randomFlagSet; ///< 0x1CCC
    u8 unk1d2c[6016]; ///< 0x1D2C
    s32 cursorState; ///< 0x34AC
    s32 cursorIndex; ///< 0x34B0
    u8 cursorVisible; ///< 0x34B4
    u8 unk34b5[3]; ///< 0x34B5
    s16 selItem; ///< 0x34B8
    s16 selSub; ///< 0x34BA
    s32 selTimer; ///< 0x34BC
    u8 selActive; ///< 0x34C0
    u8 unk34c1[3]; ///< 0x34C1
    s16 dstItem; ///< 0x34C4
    s16 dstSub; ///< 0x34C6
    s32 dstTimer; ///< 0x34C8
    u8 dstActive; ///< 0x34CC
    u8 unk34cd[3]; ///< 0x34CD
    s16 subjectItem; ///< 0x34D0
    s16 subjectSub; ///< 0x34D2
    s32 subjectTimer; ///< 0x34D4
    u8 subjectActive; ///< 0x34D8
    u8 unk34d9[3]; ///< 0x34D9
    s16 scrollItem; ///< 0x34DC
    s16 scrollSub; ///< 0x34DE
    s32 scrollTimer; ///< 0x34E0
    u8 scrollActive; ///< 0x34E4
    u8 unk34e5[3]; ///< 0x34E5
    s16 hoverItem; ///< 0x34E8
    s16 hoverSub; ///< 0x34EA
    s32 hoverTimer; ///< 0x34EC
    u8 hoverActive; ///< 0x34F0
    u8 unk34f1[7]; ///< 0x34F1
} fclItemListWork;
SIZE_ASSERT(fclItemListWork, 13560);
OFFSET_ASSERT(fclItemListWork, pEntry, 0);
OFFSET_ASSERT(fclItemListWork, unk8, 8);
OFFSET_ASSERT(fclItemListWork, listFlags, 16);
OFFSET_ASSERT(fclItemListWork, unk12, 18);
OFFSET_ASSERT(fclItemListWork, stateFlags, 32);
OFFSET_ASSERT(fclItemListWork, unk22, 34);
OFFSET_ASSERT(fclItemListWork, mode, 44);
OFFSET_ASSERT(fclItemListWork, unk2e, 46);
OFFSET_ASSERT(fclItemListWork, randomFlagSet, 7372);
OFFSET_ASSERT(fclItemListWork, unk1d2c, 7468);
OFFSET_ASSERT(fclItemListWork, cursorState, 13484);
OFFSET_ASSERT(fclItemListWork, cursorIndex, 13488);
OFFSET_ASSERT(fclItemListWork, cursorVisible, 13492);
OFFSET_ASSERT(fclItemListWork, unk34b5, 13493);
OFFSET_ASSERT(fclItemListWork, selItem, 13496);
OFFSET_ASSERT(fclItemListWork, selSub, 13498);
OFFSET_ASSERT(fclItemListWork, selTimer, 13500);
OFFSET_ASSERT(fclItemListWork, selActive, 13504);
OFFSET_ASSERT(fclItemListWork, unk34c1, 13505);
OFFSET_ASSERT(fclItemListWork, dstItem, 13508);
OFFSET_ASSERT(fclItemListWork, dstSub, 13510);
OFFSET_ASSERT(fclItemListWork, dstTimer, 13512);
OFFSET_ASSERT(fclItemListWork, dstActive, 13516);
OFFSET_ASSERT(fclItemListWork, unk34cd, 13517);
OFFSET_ASSERT(fclItemListWork, subjectItem, 13520);
OFFSET_ASSERT(fclItemListWork, subjectSub, 13522);
OFFSET_ASSERT(fclItemListWork, subjectTimer, 13524);
OFFSET_ASSERT(fclItemListWork, subjectActive, 13528);
OFFSET_ASSERT(fclItemListWork, unk34d9, 13529);
OFFSET_ASSERT(fclItemListWork, scrollItem, 13532);
OFFSET_ASSERT(fclItemListWork, scrollSub, 13534);
OFFSET_ASSERT(fclItemListWork, scrollTimer, 13536);
OFFSET_ASSERT(fclItemListWork, scrollActive, 13540);
OFFSET_ASSERT(fclItemListWork, unk34e5, 13541);
OFFSET_ASSERT(fclItemListWork, hoverItem, 13544);
OFFSET_ASSERT(fclItemListWork, hoverSub, 13546);
OFFSET_ASSERT(fclItemListWork, hoverTimer, 13548);
OFFSET_ASSERT(fclItemListWork, hoverActive, 13552);
OFFSET_ASSERT(fclItemListWork, unk34f1, 13553);

/// Size 0x50.
typedef struct fclItemLoadWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTextureSet; ///< 0x48
} fclItemLoadWork;
SIZE_ASSERT(fclItemLoadWork, 80);
OFFSET_ASSERT(fclItemLoadWork, unk0, 0);
OFFSET_ASSERT(fclItemLoadWork, pTextureSet, 72);

/// Size 0x48.
typedef struct fclItemMenuFields_tag
{
    u8 unk8[64]; ///< 0x0
    s64 pTextureSet; ///< 0x40
} fclItemMenuFields;
SIZE_ASSERT(fclItemMenuFields, 72);
OFFSET_ASSERT(fclItemMenuFields, unk8, 0);
OFFSET_ASSERT(fclItemMenuFields, pTextureSet, 64);

/// Size 0x50.
typedef struct fclItemMenuTask_tag
{
    u8 unk0[72]; ///< 0x0
    fclItemWorkHead *pWorkHead; ///< 0x48
} fclItemMenuTask;
SIZE_ASSERT(fclItemMenuTask, 80);
OFFSET_ASSERT(fclItemMenuTask, unk0, 0);
OFFSET_ASSERT(fclItemMenuTask, pWorkHead, 72);

/// Size 0x50.
class fclItemMenuWork_tag
{
public:
    fclItemMenuFields fields; ///< 0x8

    virtual ~fclItemMenuWork_tag();
};
SIZE_ASSERT(fclItemMenuWork, 80);
OFFSET_ASSERT(fclItemMenuWork, fields, 8);

/// Size 0x18.
typedef struct fclItemMoneyDrawState_tag
{
    u8 unk0[16]; ///< 0x0
    s16 flags; ///< 0x10
    u8 unk12[6]; ///< 0x12
} fclItemMoneyDrawState;
SIZE_ASSERT(fclItemMoneyDrawState, 24);
OFFSET_ASSERT(fclItemMoneyDrawState, unk0, 0);
OFFSET_ASSERT(fclItemMoneyDrawState, flags, 16);
OFFSET_ASSERT(fclItemMoneyDrawState, unk12, 18);

/// Size 0x18.
typedef struct fclItemParticle_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 scale; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 lifetime; ///< 0x10
    f32 angle; ///< 0x14
} fclItemParticle;
SIZE_ASSERT(fclItemParticle, 24);
OFFSET_ASSERT(fclItemParticle, posX, 0);
OFFSET_ASSERT(fclItemParticle, posY, 4);
OFFSET_ASSERT(fclItemParticle, scale, 8);
OFFSET_ASSERT(fclItemParticle, unkc, 12);
OFFSET_ASSERT(fclItemParticle, lifetime, 16);
OFFSET_ASSERT(fclItemParticle, angle, 20);

/// Size 0xBC20.
typedef struct fclItemParticleWork_tag
{
    u8 unk0[20]; ///< 0x0
    fclItemParticle particle; ///< 0x14
    u8 unk2c[48108]; ///< 0x2C
    s32 particleHeader; ///< 0xBC18
    u8 unkbc1c[2]; ///< 0xBC1C
    s16 particleCount; ///< 0xBC1E
} fclItemParticleWork;
SIZE_ASSERT(fclItemParticleWork, 48160);
OFFSET_ASSERT(fclItemParticleWork, unk0, 0);
OFFSET_ASSERT(fclItemParticleWork, particle, 20);
OFFSET_ASSERT(fclItemParticleWork, unk2c, 44);
OFFSET_ASSERT(fclItemParticleWork, particleHeader, 48152);
OFFSET_ASSERT(fclItemParticleWork, unkbc1c, 48156);
OFFSET_ASSERT(fclItemParticleWork, particleCount, 48158);

/// Size 0x16E68.
typedef struct fclItemScrollWork_tag
{
    u8 unk0[11284]; ///< 0x0
    s32 scrollIdx; ///< 0x2C14
    s32 scrollNum; ///< 0x2C18
    u8 unk2c1c[16]; ///< 0x2C1C
    u8 rowAFlag; ///< 0x2C2C
    u8 unk2c2d[3]; ///< 0x2C2D
    f32 rowAPosX; ///< 0x2C30
    f32 rowAPosY; ///< 0x2C34
    u8 unk2c38[12]; ///< 0x2C38
    s32 rowAIdx; ///< 0x2C44
    s32 rowANum; ///< 0x2C48
    u8 unk2c4c[16]; ///< 0x2C4C
    u8 rowBFlag; ///< 0x2C5C
    u8 unk2c5d[3]; ///< 0x2C5D
    f32 rowBPosX; ///< 0x2C60
    f32 rowBPosY; ///< 0x2C64
    u8 unk2c68[12]; ///< 0x2C68
    s32 rowBIdx; ///< 0x2C74
    s32 rowBNum; ///< 0x2C78
    u8 unk2c7c[16]; ///< 0x2C7C
    u8 rowCFlag; ///< 0x2C8C
    u8 unk2c8d[3]; ///< 0x2C8D
    f32 rowCPosX; ///< 0x2C90
    f32 rowCPosY; ///< 0x2C94
    u8 unk2c98[12]; ///< 0x2C98
    s32 rowCIdx; ///< 0x2CA4
    s32 rowCNum; ///< 0x2CA8
    u8 unk2cac[16]; ///< 0x2CAC
    u8 rowDFlag; ///< 0x2CBC
    u8 unk2cbd[3]; ///< 0x2CBD
    f32 rowDPosX; ///< 0x2CC0
    f32 rowDPosY; ///< 0x2CC4
    u8 unk2cc8[12]; ///< 0x2CC8
    s32 rowDIdx; ///< 0x2CD4
    s32 rowDNum; ///< 0x2CD8
    u8 unk2cdc[16]; ///< 0x2CDC
    u8 rowEFlag; ///< 0x2CEC
    u8 unk2ced[3]; ///< 0x2CED
    f32 rowEPosX; ///< 0x2CF0
    f32 rowEPosY; ///< 0x2CF4
    u8 unk2cf8[12]; ///< 0x2CF8
    s32 rowEIdx; ///< 0x2D04
    s32 rowENum; ///< 0x2D08
    u8 unk2d0c[8]; ///< 0x2D0C
    u8 colAFlag; ///< 0x2D14
    u8 unk2d15[3]; ///< 0x2D15
    s32 colAId; ///< 0x2D18
    u8 unk2d1c[4]; ///< 0x2D1C
    f32 colAPosX; ///< 0x2D20
    f32 colAPosY; ///< 0x2D24
    u8 unk2d28[12]; ///< 0x2D28
    s32 colAIdx; ///< 0x2D34
    s32 colANum; ///< 0x2D38
    u8 unk2d3c[8]; ///< 0x2D3C
    u8 colBFlag; ///< 0x2D44
    u8 unk2d45[2]; ///< 0x2D45
    u8 colBMode; ///< 0x2D47
    s32 colBId; ///< 0x2D48
    u8 unk2d4c[4]; ///< 0x2D4C
    f32 colBPosX; ///< 0x2D50
    f32 colBPosY; ///< 0x2D54
    u8 unk2d58[12]; ///< 0x2D58
    s32 colBIdx; ///< 0x2D64
    s32 colBNum; ///< 0x2D68
    u8 unk2d6c[8]; ///< 0x2D6C
    u8 colCFlag; ///< 0x2D74
    u8 unk2d75[2]; ///< 0x2D75
    u8 colCMode; ///< 0x2D77
    s32 colCId; ///< 0x2D78
    u8 unk2d7c[4]; ///< 0x2D7C
    f32 colCPosX; ///< 0x2D80
    f32 colCPosY; ///< 0x2D84
    u8 unk2d88[12]; ///< 0x2D88
    s32 colCIdx; ///< 0x2D94
    s32 colCNum; ///< 0x2D98
    u8 unk2d9c[8]; ///< 0x2D9C
    u8 colDFlag; ///< 0x2DA4
    u8 unk2da5[2]; ///< 0x2DA5
    u8 colDMode; ///< 0x2DA7
    s32 colDId; ///< 0x2DA8
    u8 unk2dac[4]; ///< 0x2DAC
    f32 colDPosX; ///< 0x2DB0
    f32 colDPosY; ///< 0x2DB4
    u8 unk2db8[12]; ///< 0x2DB8
    s32 colDIdx; ///< 0x2DC4
    s32 colDNum; ///< 0x2DC8
    u8 unk2dcc[8]; ///< 0x2DCC
    u8 colEFlag; ///< 0x2DD4
    u8 unk2dd5[2]; ///< 0x2DD5
    u8 colEMode; ///< 0x2DD7
    s32 colEId; ///< 0x2DD8
    u8 unk2ddc[4]; ///< 0x2DDC
    f32 colEPosX; ///< 0x2DE0
    f32 colEPosY; ///< 0x2DE4
    u8 unk2de8[16]; ///< 0x2DE8
    s32 colENum; ///< 0x2DF8
    s16 scrollMode; ///< 0x2DFC
    u8 unk2dfe[11404]; ///< 0x2DFE
    s16 unk5a8a; ///< 0x5A8A
    u8 unk5a8c[94]; ///< 0x5A8C
    s16 unk5aea; ///< 0x5AEA
    u8 unk5aec[94]; ///< 0x5AEC
    s16 unk5b4a; ///< 0x5B4A
    u8 unk5b4c[94]; ///< 0x5B4C
    s16 unk5baa; ///< 0x5BAA
    u8 unk5bac[66868]; ///< 0x5BAC
    s64 unk160e0; ///< 0x160E0
    u8 unk160e8[56]; ///< 0x160E8
    s64 unk16120; ///< 0x16120
    u8 unk16128[312]; ///< 0x16128
    s64 unk16260; ///< 0x16260
    u8 unk16268[56]; ///< 0x16268
    s64 unk162a0; ///< 0x162A0
    u8 unk162a8[312]; ///< 0x162A8
    s64 unk163e0; ///< 0x163E0
    u8 unk163e8[56]; ///< 0x163E8
    s64 unk16420; ///< 0x16420
    u8 unk16428[312]; ///< 0x16428
    s64 unk16560; ///< 0x16560
    u8 unk16568[56]; ///< 0x16568
    s64 unk165a0; ///< 0x165A0
    u8 unk165a8[312]; ///< 0x165A8
    s64 unk166e0; ///< 0x166E0
    u8 unk166e8[56]; ///< 0x166E8
    s64 unk16720; ///< 0x16720
    u8 unk16728[312]; ///< 0x16728
    s64 unk16860; ///< 0x16860
    u8 unk16868[376]; ///< 0x16868
    s64 unk169e0; ///< 0x169E0
    u8 unk169e8[376]; ///< 0x169E8
    s64 unk16b60; ///< 0x16B60
    u8 unk16b68[376]; ///< 0x16B68
    s64 unk16ce0; ///< 0x16CE0
    u8 unk16ce8[376]; ///< 0x16CE8
    s64 unk16e60; ///< 0x16E60
} fclItemScrollWork;
SIZE_ASSERT(fclItemScrollWork, 93800);
OFFSET_ASSERT(fclItemScrollWork, unk0, 0);
OFFSET_ASSERT(fclItemScrollWork, scrollIdx, 11284);
OFFSET_ASSERT(fclItemScrollWork, scrollNum, 11288);
OFFSET_ASSERT(fclItemScrollWork, unk2c1c, 11292);
OFFSET_ASSERT(fclItemScrollWork, rowAFlag, 11308);
OFFSET_ASSERT(fclItemScrollWork, unk2c2d, 11309);
OFFSET_ASSERT(fclItemScrollWork, rowAPosX, 11312);
OFFSET_ASSERT(fclItemScrollWork, rowAPosY, 11316);
OFFSET_ASSERT(fclItemScrollWork, unk2c38, 11320);
OFFSET_ASSERT(fclItemScrollWork, rowAIdx, 11332);
OFFSET_ASSERT(fclItemScrollWork, rowANum, 11336);
OFFSET_ASSERT(fclItemScrollWork, unk2c4c, 11340);
OFFSET_ASSERT(fclItemScrollWork, rowBFlag, 11356);
OFFSET_ASSERT(fclItemScrollWork, unk2c5d, 11357);
OFFSET_ASSERT(fclItemScrollWork, rowBPosX, 11360);
OFFSET_ASSERT(fclItemScrollWork, rowBPosY, 11364);
OFFSET_ASSERT(fclItemScrollWork, unk2c68, 11368);
OFFSET_ASSERT(fclItemScrollWork, rowBIdx, 11380);
OFFSET_ASSERT(fclItemScrollWork, rowBNum, 11384);
OFFSET_ASSERT(fclItemScrollWork, unk2c7c, 11388);
OFFSET_ASSERT(fclItemScrollWork, rowCFlag, 11404);
OFFSET_ASSERT(fclItemScrollWork, unk2c8d, 11405);
OFFSET_ASSERT(fclItemScrollWork, rowCPosX, 11408);
OFFSET_ASSERT(fclItemScrollWork, rowCPosY, 11412);
OFFSET_ASSERT(fclItemScrollWork, unk2c98, 11416);
OFFSET_ASSERT(fclItemScrollWork, rowCIdx, 11428);
OFFSET_ASSERT(fclItemScrollWork, rowCNum, 11432);
OFFSET_ASSERT(fclItemScrollWork, unk2cac, 11436);
OFFSET_ASSERT(fclItemScrollWork, rowDFlag, 11452);
OFFSET_ASSERT(fclItemScrollWork, unk2cbd, 11453);
OFFSET_ASSERT(fclItemScrollWork, rowDPosX, 11456);
OFFSET_ASSERT(fclItemScrollWork, rowDPosY, 11460);
OFFSET_ASSERT(fclItemScrollWork, unk2cc8, 11464);
OFFSET_ASSERT(fclItemScrollWork, rowDIdx, 11476);
OFFSET_ASSERT(fclItemScrollWork, rowDNum, 11480);
OFFSET_ASSERT(fclItemScrollWork, unk2cdc, 11484);
OFFSET_ASSERT(fclItemScrollWork, rowEFlag, 11500);
OFFSET_ASSERT(fclItemScrollWork, unk2ced, 11501);
OFFSET_ASSERT(fclItemScrollWork, rowEPosX, 11504);
OFFSET_ASSERT(fclItemScrollWork, rowEPosY, 11508);
OFFSET_ASSERT(fclItemScrollWork, unk2cf8, 11512);
OFFSET_ASSERT(fclItemScrollWork, rowEIdx, 11524);
OFFSET_ASSERT(fclItemScrollWork, rowENum, 11528);
OFFSET_ASSERT(fclItemScrollWork, unk2d0c, 11532);
OFFSET_ASSERT(fclItemScrollWork, colAFlag, 11540);
OFFSET_ASSERT(fclItemScrollWork, unk2d15, 11541);
OFFSET_ASSERT(fclItemScrollWork, colAId, 11544);
OFFSET_ASSERT(fclItemScrollWork, unk2d1c, 11548);
OFFSET_ASSERT(fclItemScrollWork, colAPosX, 11552);
OFFSET_ASSERT(fclItemScrollWork, colAPosY, 11556);
OFFSET_ASSERT(fclItemScrollWork, unk2d28, 11560);
OFFSET_ASSERT(fclItemScrollWork, colAIdx, 11572);
OFFSET_ASSERT(fclItemScrollWork, colANum, 11576);
OFFSET_ASSERT(fclItemScrollWork, unk2d3c, 11580);
OFFSET_ASSERT(fclItemScrollWork, colBFlag, 11588);
OFFSET_ASSERT(fclItemScrollWork, unk2d45, 11589);
OFFSET_ASSERT(fclItemScrollWork, colBMode, 11591);
OFFSET_ASSERT(fclItemScrollWork, colBId, 11592);
OFFSET_ASSERT(fclItemScrollWork, unk2d4c, 11596);
OFFSET_ASSERT(fclItemScrollWork, colBPosX, 11600);
OFFSET_ASSERT(fclItemScrollWork, colBPosY, 11604);
OFFSET_ASSERT(fclItemScrollWork, unk2d58, 11608);
OFFSET_ASSERT(fclItemScrollWork, colBIdx, 11620);
OFFSET_ASSERT(fclItemScrollWork, colBNum, 11624);
OFFSET_ASSERT(fclItemScrollWork, unk2d6c, 11628);
OFFSET_ASSERT(fclItemScrollWork, colCFlag, 11636);
OFFSET_ASSERT(fclItemScrollWork, unk2d75, 11637);
OFFSET_ASSERT(fclItemScrollWork, colCMode, 11639);
OFFSET_ASSERT(fclItemScrollWork, colCId, 11640);
OFFSET_ASSERT(fclItemScrollWork, unk2d7c, 11644);
OFFSET_ASSERT(fclItemScrollWork, colCPosX, 11648);
OFFSET_ASSERT(fclItemScrollWork, colCPosY, 11652);
OFFSET_ASSERT(fclItemScrollWork, unk2d88, 11656);
OFFSET_ASSERT(fclItemScrollWork, colCIdx, 11668);
OFFSET_ASSERT(fclItemScrollWork, colCNum, 11672);
OFFSET_ASSERT(fclItemScrollWork, unk2d9c, 11676);
OFFSET_ASSERT(fclItemScrollWork, colDFlag, 11684);
OFFSET_ASSERT(fclItemScrollWork, unk2da5, 11685);
OFFSET_ASSERT(fclItemScrollWork, colDMode, 11687);
OFFSET_ASSERT(fclItemScrollWork, colDId, 11688);
OFFSET_ASSERT(fclItemScrollWork, unk2dac, 11692);
OFFSET_ASSERT(fclItemScrollWork, colDPosX, 11696);
OFFSET_ASSERT(fclItemScrollWork, colDPosY, 11700);
OFFSET_ASSERT(fclItemScrollWork, unk2db8, 11704);
OFFSET_ASSERT(fclItemScrollWork, colDIdx, 11716);
OFFSET_ASSERT(fclItemScrollWork, colDNum, 11720);
OFFSET_ASSERT(fclItemScrollWork, unk2dcc, 11724);
OFFSET_ASSERT(fclItemScrollWork, colEFlag, 11732);
OFFSET_ASSERT(fclItemScrollWork, unk2dd5, 11733);
OFFSET_ASSERT(fclItemScrollWork, colEMode, 11735);
OFFSET_ASSERT(fclItemScrollWork, colEId, 11736);
OFFSET_ASSERT(fclItemScrollWork, unk2ddc, 11740);
OFFSET_ASSERT(fclItemScrollWork, colEPosX, 11744);
OFFSET_ASSERT(fclItemScrollWork, colEPosY, 11748);
OFFSET_ASSERT(fclItemScrollWork, unk2de8, 11752);
OFFSET_ASSERT(fclItemScrollWork, colENum, 11768);
OFFSET_ASSERT(fclItemScrollWork, scrollMode, 11772);
OFFSET_ASSERT(fclItemScrollWork, unk2dfe, 11774);
OFFSET_ASSERT(fclItemScrollWork, unk5a8a, 23178);
OFFSET_ASSERT(fclItemScrollWork, unk5a8c, 23180);
OFFSET_ASSERT(fclItemScrollWork, unk5aea, 23274);
OFFSET_ASSERT(fclItemScrollWork, unk5aec, 23276);
OFFSET_ASSERT(fclItemScrollWork, unk5b4a, 23370);
OFFSET_ASSERT(fclItemScrollWork, unk5b4c, 23372);
OFFSET_ASSERT(fclItemScrollWork, unk5baa, 23466);
OFFSET_ASSERT(fclItemScrollWork, unk5bac, 23468);
OFFSET_ASSERT(fclItemScrollWork, unk160e0, 90336);
OFFSET_ASSERT(fclItemScrollWork, unk160e8, 90344);
OFFSET_ASSERT(fclItemScrollWork, unk16120, 90400);
OFFSET_ASSERT(fclItemScrollWork, unk16128, 90408);
OFFSET_ASSERT(fclItemScrollWork, unk16260, 90720);
OFFSET_ASSERT(fclItemScrollWork, unk16268, 90728);
OFFSET_ASSERT(fclItemScrollWork, unk162a0, 90784);
OFFSET_ASSERT(fclItemScrollWork, unk162a8, 90792);
OFFSET_ASSERT(fclItemScrollWork, unk163e0, 91104);
OFFSET_ASSERT(fclItemScrollWork, unk163e8, 91112);
OFFSET_ASSERT(fclItemScrollWork, unk16420, 91168);
OFFSET_ASSERT(fclItemScrollWork, unk16428, 91176);
OFFSET_ASSERT(fclItemScrollWork, unk16560, 91488);
OFFSET_ASSERT(fclItemScrollWork, unk16568, 91496);
OFFSET_ASSERT(fclItemScrollWork, unk165a0, 91552);
OFFSET_ASSERT(fclItemScrollWork, unk165a8, 91560);
OFFSET_ASSERT(fclItemScrollWork, unk166e0, 91872);
OFFSET_ASSERT(fclItemScrollWork, unk166e8, 91880);
OFFSET_ASSERT(fclItemScrollWork, unk16720, 91936);
OFFSET_ASSERT(fclItemScrollWork, unk16728, 91944);
OFFSET_ASSERT(fclItemScrollWork, unk16860, 92256);
OFFSET_ASSERT(fclItemScrollWork, unk16868, 92264);
OFFSET_ASSERT(fclItemScrollWork, unk169e0, 92640);
OFFSET_ASSERT(fclItemScrollWork, unk169e8, 92648);
OFFSET_ASSERT(fclItemScrollWork, unk16b60, 93024);
OFFSET_ASSERT(fclItemScrollWork, unk16b68, 93032);
OFFSET_ASSERT(fclItemScrollWork, unk16ce0, 93408);
OFFSET_ASSERT(fclItemScrollWork, unk16ce8, 93416);
OFFSET_ASSERT(fclItemScrollWork, unk16e60, 93792);

/// Size 0x10.
typedef struct fclItemSelectModeTask_tag
{
    fclItemSelectNode *pNode; ///< 0x0
    s32 mode; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fclItemSelectModeTask;
SIZE_ASSERT(fclItemSelectModeTask, 16);
OFFSET_ASSERT(fclItemSelectModeTask, pNode, 0);
OFFSET_ASSERT(fclItemSelectModeTask, mode, 8);

/// Size 0x50.
typedef struct fclItemSelectNode_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fclItemSelectNode;
SIZE_ASSERT(fclItemSelectNode, 80);
OFFSET_ASSERT(fclItemSelectNode, unk0, 0);
OFFSET_ASSERT(fclItemSelectNode, pWork, 72);

/// Size 0x50.
typedef struct fclItemShopLink_tag
{
    u8 unk0[72]; ///< 0x0
    fclItemShopState *pState; ///< 0x48
} fclItemShopLink;
SIZE_ASSERT(fclItemShopLink, 80);
OFFSET_ASSERT(fclItemShopLink, unk0, 0);
OFFSET_ASSERT(fclItemShopLink, pState, 72);

/// Size 0x6.
typedef struct fclItemShopState_tag
{
    u8 unk0[4]; ///< 0x0
    s16 stateId; ///< 0x4
} fclItemShopState;
SIZE_ASSERT(fclItemShopState, 6);
OFFSET_ASSERT(fclItemShopState, unk0, 0);
OFFSET_ASSERT(fclItemShopState, stateId, 4);

/// Size 0x80.
typedef struct fclItemSmokeColorTable_tag
{
    s64 colorEdge; ///< 0x0
    s64 colorCore; ///< 0x8
    s64 colorRim; ///< 0x10
    s64 colorHaze; ///< 0x18
    s64 colorSoot; ///< 0x20
    s64 colorAsh; ///< 0x28
    s64 colorEmber; ///< 0x30
    s64 colorSpark; ///< 0x38
    s64 colorFog; ///< 0x40
    s64 colorDust; ///< 0x48
    s64 colorPuff; ///< 0x50
    s64 colorVeil; ///< 0x58
    s64 colorTint; ///< 0x60
    s64 colorShade; ///< 0x68
    s64 colorGlow; ///< 0x70
    s32 colorTail; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} fclItemSmokeColorTable;
SIZE_ASSERT(fclItemSmokeColorTable, 128);
OFFSET_ASSERT(fclItemSmokeColorTable, colorEdge, 0);
OFFSET_ASSERT(fclItemSmokeColorTable, colorCore, 8);
OFFSET_ASSERT(fclItemSmokeColorTable, colorRim, 16);
OFFSET_ASSERT(fclItemSmokeColorTable, colorHaze, 24);
OFFSET_ASSERT(fclItemSmokeColorTable, colorSoot, 32);
OFFSET_ASSERT(fclItemSmokeColorTable, colorAsh, 40);
OFFSET_ASSERT(fclItemSmokeColorTable, colorEmber, 48);
OFFSET_ASSERT(fclItemSmokeColorTable, colorSpark, 56);
OFFSET_ASSERT(fclItemSmokeColorTable, colorFog, 64);
OFFSET_ASSERT(fclItemSmokeColorTable, colorDust, 72);
OFFSET_ASSERT(fclItemSmokeColorTable, colorPuff, 80);
OFFSET_ASSERT(fclItemSmokeColorTable, colorVeil, 88);
OFFSET_ASSERT(fclItemSmokeColorTable, colorTint, 96);
OFFSET_ASSERT(fclItemSmokeColorTable, colorShade, 104);
OFFSET_ASSERT(fclItemSmokeColorTable, colorGlow, 112);
OFFSET_ASSERT(fclItemSmokeColorTable, colorTail, 120);
OFFSET_ASSERT(fclItemSmokeColorTable, unk7c, 124);

/// Size 0x50.
typedef struct fclItemUpperDrawSlot_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pListState; ///< 0x48
} fclItemUpperDrawSlot;
SIZE_ASSERT(fclItemUpperDrawSlot, 80);
OFFSET_ASSERT(fclItemUpperDrawSlot, unk0, 0);
OFFSET_ASSERT(fclItemUpperDrawSlot, pListState, 72);

/// Size 0xD4.
typedef struct fclTopCursorEntry_tag
{
    f32 basePosX; ///< 0x0
    f32 basePosY; ///< 0x4
    f32 baseSizeX; ///< 0x8
    f32 baseSizeY; ///< 0xC
    u8 baseColorR; ///< 0x10
    u8 baseColorG; ///< 0x11
    u8 baseColorB; ///< 0x12
    u8 unk13[29]; ///< 0x13
    f32 focusPosX; ///< 0x30
    f32 focusPosY; ///< 0x34
    f32 focusSizeX; ///< 0x38
    f32 focusSizeY; ///< 0x3C
    u8 focusColorR; ///< 0x40
    u8 focusColorG; ///< 0x41
    u8 focusColorB; ///< 0x42
    u8 unk43[29]; ///< 0x43
    f32 selectPosX; ///< 0x60
    f32 selectPosY; ///< 0x64
    f32 selectSizeX; ///< 0x68
    f32 selectSizeY; ///< 0x6C
    u8 selectColorR; ///< 0x70
    u8 selectColorG; ///< 0x71
    u8 selectColorB; ///< 0x72
    u8 unk73[29]; ///< 0x73
    f32 activePosX; ///< 0x90
    f32 activePosY; ///< 0x94
    f32 activeSizeX; ///< 0x98
    f32 activeSizeY; ///< 0x9C
    u8 activeColorR; ///< 0xA0
    u8 activeColorG; ///< 0xA1
    u8 activeColorB; ///< 0xA2
    u8 unka3[29]; ///< 0xA3
    f32 dimPosX; ///< 0xC0
    f32 dimPosY; ///< 0xC4
    f32 dimSizeX; ///< 0xC8
    f32 dimSizeY; ///< 0xCC
    u8 dimColorR; ///< 0xD0
    u8 dimColorG; ///< 0xD1
    u8 dimColorB; ///< 0xD2
    u8 pad_d3[1]; ///< 0xD3
} fclTopCursorEntry;
SIZE_ASSERT(fclTopCursorEntry, 212);
OFFSET_ASSERT(fclTopCursorEntry, basePosX, 0);
OFFSET_ASSERT(fclTopCursorEntry, basePosY, 4);
OFFSET_ASSERT(fclTopCursorEntry, baseSizeX, 8);
OFFSET_ASSERT(fclTopCursorEntry, baseSizeY, 12);
OFFSET_ASSERT(fclTopCursorEntry, baseColorR, 16);
OFFSET_ASSERT(fclTopCursorEntry, baseColorG, 17);
OFFSET_ASSERT(fclTopCursorEntry, baseColorB, 18);
OFFSET_ASSERT(fclTopCursorEntry, unk13, 19);
OFFSET_ASSERT(fclTopCursorEntry, focusPosX, 48);
OFFSET_ASSERT(fclTopCursorEntry, focusPosY, 52);
OFFSET_ASSERT(fclTopCursorEntry, focusSizeX, 56);
OFFSET_ASSERT(fclTopCursorEntry, focusSizeY, 60);
OFFSET_ASSERT(fclTopCursorEntry, focusColorR, 64);
OFFSET_ASSERT(fclTopCursorEntry, focusColorG, 65);
OFFSET_ASSERT(fclTopCursorEntry, focusColorB, 66);
OFFSET_ASSERT(fclTopCursorEntry, unk43, 67);
OFFSET_ASSERT(fclTopCursorEntry, selectPosX, 96);
OFFSET_ASSERT(fclTopCursorEntry, selectPosY, 100);
OFFSET_ASSERT(fclTopCursorEntry, selectSizeX, 104);
OFFSET_ASSERT(fclTopCursorEntry, selectSizeY, 108);
OFFSET_ASSERT(fclTopCursorEntry, selectColorR, 112);
OFFSET_ASSERT(fclTopCursorEntry, selectColorG, 113);
OFFSET_ASSERT(fclTopCursorEntry, selectColorB, 114);
OFFSET_ASSERT(fclTopCursorEntry, unk73, 115);
OFFSET_ASSERT(fclTopCursorEntry, activePosX, 144);
OFFSET_ASSERT(fclTopCursorEntry, activePosY, 148);
OFFSET_ASSERT(fclTopCursorEntry, activeSizeX, 152);
OFFSET_ASSERT(fclTopCursorEntry, activeSizeY, 156);
OFFSET_ASSERT(fclTopCursorEntry, activeColorR, 160);
OFFSET_ASSERT(fclTopCursorEntry, activeColorG, 161);
OFFSET_ASSERT(fclTopCursorEntry, activeColorB, 162);
OFFSET_ASSERT(fclTopCursorEntry, unka3, 163);
OFFSET_ASSERT(fclTopCursorEntry, dimPosX, 192);
OFFSET_ASSERT(fclTopCursorEntry, dimPosY, 196);
OFFSET_ASSERT(fclTopCursorEntry, dimSizeX, 200);
OFFSET_ASSERT(fclTopCursorEntry, dimSizeY, 204);
OFFSET_ASSERT(fclTopCursorEntry, dimColorR, 208);
OFFSET_ASSERT(fclTopCursorEntry, dimColorG, 209);
OFFSET_ASSERT(fclTopCursorEntry, dimColorB, 210);

/// Size 0x2E00.
typedef struct fclItemUpperUiState_tag
{
    fclItemUpperDrawSlot *pDrawSlot; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 uiFlags; ///< 0x10
    s8 panelFlags; ///< 0x11
    u8 unk12[6]; ///< 0x12
    f32 timer; ///< 0x18
    s16 flags; ///< 0x1C
    s16 prevFlags; ///< 0x1E
    u8 unk20[64]; ///< 0x20
    s16 mode; ///< 0x60
    u8 unk62[14]; ///< 0x62
    s32 animTime; ///< 0x70
    s16 phase; ///< 0x74
    u8 isReady; ///< 0x76
    u8 unk77[11165]; ///< 0x77
    fclTopCursorEntry topCursorCur; ///< 0x2C14
    u8 unk2ce8[28]; ///< 0x2CE8
    fclTopCursorEntry topCursorPrev; ///< 0x2D04
    u8 unk2dd8[32]; ///< 0x2DD8
    f32 scrollTime; ///< 0x2DF8
    u8 pad_2dfc[4]; ///< 0x2DFC
} fclItemUpperUiState;
SIZE_ASSERT(fclItemUpperUiState, 11776);
OFFSET_ASSERT(fclItemUpperUiState, pDrawSlot, 0);
OFFSET_ASSERT(fclItemUpperUiState, unk8, 8);
OFFSET_ASSERT(fclItemUpperUiState, uiFlags, 16);
OFFSET_ASSERT(fclItemUpperUiState, panelFlags, 17);
OFFSET_ASSERT(fclItemUpperUiState, unk12, 18);
OFFSET_ASSERT(fclItemUpperUiState, timer, 24);
OFFSET_ASSERT(fclItemUpperUiState, flags, 28);
OFFSET_ASSERT(fclItemUpperUiState, prevFlags, 30);
OFFSET_ASSERT(fclItemUpperUiState, unk20, 32);
OFFSET_ASSERT(fclItemUpperUiState, mode, 96);
OFFSET_ASSERT(fclItemUpperUiState, unk62, 98);
OFFSET_ASSERT(fclItemUpperUiState, animTime, 112);
OFFSET_ASSERT(fclItemUpperUiState, phase, 116);
OFFSET_ASSERT(fclItemUpperUiState, isReady, 118);
OFFSET_ASSERT(fclItemUpperUiState, unk77, 119);
OFFSET_ASSERT(fclItemUpperUiState, topCursorCur, 11284);
OFFSET_ASSERT(fclItemUpperUiState, unk2ce8, 11496);
OFFSET_ASSERT(fclItemUpperUiState, topCursorPrev, 11524);
OFFSET_ASSERT(fclItemUpperUiState, unk2dd8, 11736);
OFFSET_ASSERT(fclItemUpperUiState, scrollTime, 11768);

/// Size 0x8.
typedef struct fclItemWorkHead_tag
{
    fclItemShopLink *pLink; ///< 0x0
} fclItemWorkHead;
SIZE_ASSERT(fclItemWorkHead, 8);
OFFSET_ASSERT(fclItemWorkHead, pLink, 0);

/// Size 0x4C8.
typedef struct fclListArrowDrawWork_tag
{
    fclTargetRef *pTarget; ///< 0x0
    u8 unk8[124]; ///< 0x8
    f32 scaleX; ///< 0x84
    f32 scaleY; ///< 0x88
    f32 waveTimerX; ///< 0x8C
    f32 waveTimerY; ///< 0x90
    s32 isActive; ///< 0x94
    s8 isEnabled; ///< 0x98
    u8 unk99[111]; ///< 0x99
    f32 unk108; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 unk110; ///< 0x110
    u8 unk114[4]; ///< 0x114
    s32 unk118; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s32 unk120; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s32 unk128; ///< 0x128
    u8 unk12c[916]; ///< 0x12C
    u8 unk4c0; ///< 0x4C0
    u8 unk4c1[7]; ///< 0x4C1
} fclListArrowDrawWork;
SIZE_ASSERT(fclListArrowDrawWork, 1224);
OFFSET_ASSERT(fclListArrowDrawWork, pTarget, 0);
OFFSET_ASSERT(fclListArrowDrawWork, unk8, 8);
OFFSET_ASSERT(fclListArrowDrawWork, scaleX, 132);
OFFSET_ASSERT(fclListArrowDrawWork, scaleY, 136);
OFFSET_ASSERT(fclListArrowDrawWork, waveTimerX, 140);
OFFSET_ASSERT(fclListArrowDrawWork, waveTimerY, 144);
OFFSET_ASSERT(fclListArrowDrawWork, isActive, 148);
OFFSET_ASSERT(fclListArrowDrawWork, isEnabled, 152);
OFFSET_ASSERT(fclListArrowDrawWork, unk99, 153);
OFFSET_ASSERT(fclListArrowDrawWork, unk108, 264);
OFFSET_ASSERT(fclListArrowDrawWork, unk10c, 268);
OFFSET_ASSERT(fclListArrowDrawWork, unk110, 272);
OFFSET_ASSERT(fclListArrowDrawWork, unk114, 276);
OFFSET_ASSERT(fclListArrowDrawWork, unk118, 280);
OFFSET_ASSERT(fclListArrowDrawWork, unk11c, 284);
OFFSET_ASSERT(fclListArrowDrawWork, unk120, 288);
OFFSET_ASSERT(fclListArrowDrawWork, unk124, 292);
OFFSET_ASSERT(fclListArrowDrawWork, unk128, 296);
OFFSET_ASSERT(fclListArrowDrawWork, unk12c, 300);
OFFSET_ASSERT(fclListArrowDrawWork, unk4c0, 1216);
OFFSET_ASSERT(fclListArrowDrawWork, unk4c1, 1217);

/// Size 0x28.
typedef struct fclListCursorEntry_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 sizeX; ///< 0x8
    f32 sizeY; ///< 0xC
    u8 colorR; ///< 0x10
    u8 colorG; ///< 0x11
    u8 colorB; ///< 0x12
    u8 unk13[17]; ///< 0x13
    s16 offsetX; ///< 0x24
    s16 offsetY; ///< 0x26
} fclListCursorEntry;
SIZE_ASSERT(fclListCursorEntry, 40);
OFFSET_ASSERT(fclListCursorEntry, posX, 0);
OFFSET_ASSERT(fclListCursorEntry, posY, 4);
OFFSET_ASSERT(fclListCursorEntry, sizeX, 8);
OFFSET_ASSERT(fclListCursorEntry, sizeY, 12);
OFFSET_ASSERT(fclListCursorEntry, colorR, 16);
OFFSET_ASSERT(fclListCursorEntry, colorG, 17);
OFFSET_ASSERT(fclListCursorEntry, colorB, 18);
OFFSET_ASSERT(fclListCursorEntry, unk13, 19);
OFFSET_ASSERT(fclListCursorEntry, offsetX, 36);
OFFSET_ASSERT(fclListCursorEntry, offsetY, 38);

/// Size 0x34F0.
typedef struct fclListHelpDrawWork_tag
{
    s64 pWork; ///< 0x0
    u8 unk8[13476]; ///< 0x8
    s16 hundredThousandsDigit; ///< 0x34AC
    u8 unk34ae[10]; ///< 0x34AE
    s16 tenThousandsDigit; ///< 0x34B8
    u8 unk34ba[10]; ///< 0x34BA
    s16 thousandsDigit; ///< 0x34C4
    u8 unk34c6[10]; ///< 0x34C6
    s16 hundredsDigit; ///< 0x34D0
    u8 unk34d2[10]; ///< 0x34D2
    s16 tensDigit; ///< 0x34DC
    u8 unk34de[10]; ///< 0x34DE
    s16 onesDigit; ///< 0x34E8
    u8 unk34ea[6]; ///< 0x34EA
} fclListHelpDrawWork;
SIZE_ASSERT(fclListHelpDrawWork, 13552);
OFFSET_ASSERT(fclListHelpDrawWork, pWork, 0);
OFFSET_ASSERT(fclListHelpDrawWork, unk8, 8);
OFFSET_ASSERT(fclListHelpDrawWork, hundredThousandsDigit, 13484);
OFFSET_ASSERT(fclListHelpDrawWork, unk34ae, 13486);
OFFSET_ASSERT(fclListHelpDrawWork, tenThousandsDigit, 13496);
OFFSET_ASSERT(fclListHelpDrawWork, unk34ba, 13498);
OFFSET_ASSERT(fclListHelpDrawWork, thousandsDigit, 13508);
OFFSET_ASSERT(fclListHelpDrawWork, unk34c6, 13510);
OFFSET_ASSERT(fclListHelpDrawWork, hundredsDigit, 13520);
OFFSET_ASSERT(fclListHelpDrawWork, unk34d2, 13522);
OFFSET_ASSERT(fclListHelpDrawWork, tensDigit, 13532);
OFFSET_ASSERT(fclListHelpDrawWork, unk34de, 13534);
OFFSET_ASSERT(fclListHelpDrawWork, onesDigit, 13544);
OFFSET_ASSERT(fclListHelpDrawWork, unk34ea, 13546);

/// Size 0x980.
typedef struct fclTopCursorDrawWork_tag
{
    u8 unk0[474]; ///< 0x0
    s16 mode; ///< 0x1DA
    u8 unk1dc[1948]; ///< 0x1DC
    s64 pSpr; ///< 0x978
} fclTopCursorDrawWork;
SIZE_ASSERT(fclTopCursorDrawWork, 2432);
OFFSET_ASSERT(fclTopCursorDrawWork, unk0, 0);
OFFSET_ASSERT(fclTopCursorDrawWork, mode, 474);
OFFSET_ASSERT(fclTopCursorDrawWork, unk1dc, 476);
OFFSET_ASSERT(fclTopCursorDrawWork, pSpr, 2424);

/// Size 0x8.
class gameWipeEffect
{
public:
    virtual ~gameWipeEffect();
    virtual s64 GetResource();
};
SIZE_ASSERT(gameWipeEffect, 8);

extern "C" {
s32 fclItemCheckEquipBonus(s64 a1);
s32 fclWeaponHasSkill(u64 itemId);
void fclWeaponDrawBonusText(u32 a0, u8 a1, u32 a2, u8 a3, s32 a4, s32 a5, u16 a6, f32 a7, f32 a8, long double a9, f32 a10);
void fclItemGetSortKey(u32 a1, s32 a2, s32 a3, u16 a4, f32 a5, f32 a6, long double a7, f32 a8);
void fclWeaponDrawBonusFront(u32 a1, s32 a2, s32 a3, u16 a4, f32 a5, f32 a6, long double a7);
void fclWeaponDrawLabel(u32 a0, s32 a1, s32 a2, u16 a3, f32 a4, f32 a5, long double a6, f32 a7);
s32 fclEquipBonusDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9, f32 a10, f64 a11, f32 a12);
s64 fclItemStartEx(gfdTask *a1);
s64 fclItemAnimStart(fclItemAnimWork *a0);
bool fclItemCheckAnimEnd(fclItemMenuTask *a0);
s64 fclItemSelectModeSet(fclItemSelectModeTask *a0);
s64 fclItemCheckTrue(void);
s32 fclItemLoadStart(fclItemLoadWork *pItemLoadWork);
s64 fclItemTextureSetCheckPrepared(fclItemMenuWork *a1);
s64 fclItemMain(gfdTask *id, f32 deltaTime) HIDDEN;
void fclItemDell(gfdTask *id) HIDDEN;
char fclItemCheckEnd(void);
void fclItemScrollEffectInit(fclItemScrollWork *a0, s16 a1);
void fclItemBgRingStart(_fclItemWork_t *pWork, u16 state);
void fclItemBgWordActStart(_fclItemWork_t *pWork, s16 state);
void fclItemBaseMoneyStart(_fclItemWork_t *pWork, s16 state);
void fclItemBGRingAnimPattern(void *a0, s16 a1);
void fclItemListAnimInit(fclItemListWork *result);
void fclItemSmokeInit(s64 a0);
void fclItemCaptureMaskStart(_fclItemWork_t *pWork);
void fclItemBgDotInit(s64 a1);
void fclItemParticleInit(fclItemParticleWork *a0, u16 a1);
void fclItemDrawUpperUi(s64 a0, fclItemUpperUiState *a1) HIDDEN;
s64 fclItemMoneyBaseDraw(s64 a1, fclItemMoneyDrawState *a2) HIDDEN;
s64 fclItemBGDrawHigh(fclItemBgDrawWork *a0);
void curtainPolyDraw(fclItemBgColor *a0, fclItemBgColor *a1, f32 a2, f32 a3, f32 a4, f32 a5);
void BgRingAlphaDraw(_bgRing1Work_t *pRing, s32 parts, s16 in_Time, s16 max_Time, s16 num);
void fclItemUpdateBgWordColor(fclItemBgWordFadeWork *a0, s32 a1, s32 a2, s32 a3);
void fclItemBgWordRingDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void fclItemBGRing(void *a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void fclItemBgCurveRingDraw(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s64 a8, s16 a9, char a10);
void fclBgCircleDraw(s64 a0, s16 a1, void *a2, void *a3, void *a4, void *a5, char a6, f32 a7);
void fclBgRingFillDraw(s64 a0, s64 a1, void *a2, s32 a3, char a4, void *a5, s16 a6, u16 a7, f32 a8, char a9);
void fclBgRingEdgeDraw(s64 a0, void *a1, s32 a2, s32 a3, char a4, char a5, s16 a6, u16 a7, f32 a8);
void fclItemBgLineQuadDraw(u32 a0, s16 a1, s16 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void fclItemTopCursorDraw(fclTopCursorDrawWork *a0, fclTopCursorEntry *a1, s32 a2, s32 a3, u8 a4, char a5, f32 a6, f32 a7, f32 a8);
s64 fclArcanaItemListDraw(fclArcanaListDrawWork *a0);
void fclListHelpPriceDraw(fclListHelpDrawWork *a0, u32 a1, u32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
void fclListCursorDraw(u16 *a0, fclListCursorEntry *a1, s32 a2, s32 a3, u16 a4, s32 a5, char a6);
void fclListArrowDraw(fclListArrowDrawWork *a0, s16 a1);
void fclMementosShopResTaskStart(void);
s64 fclMementosShopResLoadMain(gfdTask *a1) HIDDEN;
s64 fclMementosShopResEnd(gfdTask *a0) HIDDEN;
void fclMementosShopResSetData(s64 a0);
void fclShopWorkRelease(void);
extern fclMsPanelAnimTarget fclArcanaCardLayout HIDDEN;
extern fclMsPanelAnimTarget fclArcanaCardColor HIDDEN;
extern s16 fclItemUpperSpriteIds[2] HIDDEN;
extern f32 fclTopCursorAnimTable[10] HIDDEN;
extern gfdCommonVec2 cursorPosTable1[5] HIDDEN;
extern f32 BGWordActRotate[18] HIDDEN;
extern f32 BGWordActScale[18] HIDDEN;
extern s16 ListCursolSPRNum[12] HIDDEN;
extern f32 listCursorRotateTable[12] HIDDEN;
extern gfdCommonVec2 itemListBgCirclePosTable[31] HIDDEN;
extern f32 buyBaseUnderSclTable[7] HIDDEN;
extern s16 buyBaseUnderSPRNum[7] HIDDEN;
extern f32 buyBaseUnderRotateTable[6] HIDDEN;
extern u32 fclItemBgRingStartTable[5] HIDDEN;
extern f32 fclItemBgRingScaleTable[5] HIDDEN;
extern u32 fclItemBgRingSpeedTable[5] HIDDEN;
extern f32 itemListBgCircleRadTable[31] HIDDEN;
extern f32 cursorSclTable1[5] HIDDEN;
extern f32 fclTopCursorOffsetTable[5] HIDDEN;
extern f32 cursorSclTable4[5] HIDDEN;
extern f32 cursorSclTable3[5] HIDDEN;
extern f32 listCursorSclTable[12] HIDDEN;
extern const char *fclWeaponBonusPrefix[11] HIDDEN;
extern const char *fclWeaponBonusLabel[11] HIDDEN;
extern const char *fclWeaponBonusPlus[11] HIDDEN;
extern const char *fclWeaponBonusMinus[11] HIDDEN;
extern void(*fclItemFuncTable[12])(void) HIDDEN;
extern char *fclShopTaskParent HIDDEN;
extern char fclItemFadeDoneFlag[0] HIDDEN;
extern u16 fclItemBgRingAngleTable[14] HIDDEN;
extern fclItemSmokeColorTable fclItemSmokeColors HIDDEN;
}
