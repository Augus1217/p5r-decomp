#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct cldCalendarTableEntry_tag
{
    s32 colorR; ///< 0x0
    s32 colorG; ///< 0x4
    s32 alpha; ///< 0x8
    u8 unkc[4]; ///< 0xC
} cldCalendarTableEntry;
SIZE_ASSERT(cldCalendarTableEntry, 16);
OFFSET_ASSERT(cldCalendarTableEntry, colorR, 0);
OFFSET_ASSERT(cldCalendarTableEntry, colorG, 4);
OFFSET_ASSERT(cldCalendarTableEntry, alpha, 8);
OFFSET_ASSERT(cldCalendarTableEntry, unkc, 12);

/// Size 0x14.
typedef struct cldCurvePos_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 startValue; ///< 0x4
    f32 endValue; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 curValue; ///< 0x10
} cldCurvePos;
SIZE_ASSERT(cldCurvePos, 20);
OFFSET_ASSERT(cldCurvePos, flags, 0);
OFFSET_ASSERT(cldCurvePos, unk2, 2);
OFFSET_ASSERT(cldCurvePos, startValue, 4);
OFFSET_ASSERT(cldCurvePos, endValue, 8);
OFFSET_ASSERT(cldCurvePos, unkc, 12);
OFFSET_ASSERT(cldCurvePos, curValue, 16);

/// Size 0x30.
typedef struct cldCurveRot_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 elapsed; ///< 0x4
    f32 startTime; ///< 0x8
    u8 unkc[32]; ///< 0xC
    f32 curValue; ///< 0x2C
} cldCurveRot;
SIZE_ASSERT(cldCurveRot, 48);
OFFSET_ASSERT(cldCurveRot, flags, 0);
OFFSET_ASSERT(cldCurveRot, unk2, 2);
OFFSET_ASSERT(cldCurveRot, elapsed, 4);
OFFSET_ASSERT(cldCurveRot, startTime, 8);
OFFSET_ASSERT(cldCurveRot, unkc, 12);
OFFSET_ASSERT(cldCurveRot, curValue, 44);

/// Size 0x2C.
typedef struct cldCurveScale_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 elapsed; ///< 0x4
    f32 startTime; ///< 0x8
    u8 unkc[28]; ///< 0xC
    f32 curValue; ///< 0x28
} cldCurveScale;
SIZE_ASSERT(cldCurveScale, 44);
OFFSET_ASSERT(cldCurveScale, flags, 0);
OFFSET_ASSERT(cldCurveScale, unk2, 2);
OFFSET_ASSERT(cldCurveScale, elapsed, 4);
OFFSET_ASSERT(cldCurveScale, startTime, 8);
OFFSET_ASSERT(cldCurveScale, unkc, 12);
OFFSET_ASSERT(cldCurveScale, curValue, 40);

/// Size 0x28.
typedef struct cldCurveTrack_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 elapsed; ///< 0x4
    f32 startTime; ///< 0x8
    u8 unkc[24]; ///< 0xC
    f32 curValue; ///< 0x24
} cldCurveTrack;
SIZE_ASSERT(cldCurveTrack, 40);
OFFSET_ASSERT(cldCurveTrack, flags, 0);
OFFSET_ASSERT(cldCurveTrack, unk2, 2);
OFFSET_ASSERT(cldCurveTrack, elapsed, 4);
OFFSET_ASSERT(cldCurveTrack, startTime, 8);
OFFSET_ASSERT(cldCurveTrack, unkc, 12);
OFFSET_ASSERT(cldCurveTrack, curValue, 36);

/// Size 0x38.
typedef struct cldMenuTrack_tag
{
    s64 state; ///< 0x0
    f32 timer; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 curPos; ///< 0x10
    s64 prevPos; ///< 0x18
    s64 scale; ///< 0x20
    u8 unk24[4]; ///< 0x28
    f32 defScale; ///< 0x2C
    s64 unk2c; ///< 0x30
} cldMenuTrack;
SIZE_ASSERT(cldMenuTrack, 56);
OFFSET_ASSERT(cldMenuTrack, state, 0);
OFFSET_ASSERT(cldMenuTrack, timer, 8);
OFFSET_ASSERT(cldMenuTrack, curPos, 16);
OFFSET_ASSERT(cldMenuTrack, prevPos, 24);
OFFSET_ASSERT(cldMenuTrack, scale, 32);
OFFSET_ASSERT(cldMenuTrack, unk24, 40);
OFFSET_ASSERT(cldMenuTrack, defScale, 44);
OFFSET_ASSERT(cldMenuTrack, unk2c, 48);

/// Size 0x988.
typedef struct cldMonthGridArg_tag
{
    u8 unk0[5]; ///< 0x0
    u8 flags; ///< 0x5
    u8 unk6[2]; ///< 0x6
    s16 dayTotal; ///< 0x8
    u8 unka[654]; ///< 0xA
    s64 pSpr; ///< 0x298
    u8 unk2a0[8]; ///< 0x2A0
    s32 dateOffset; ///< 0x2A8
    u8 unk2ac[148]; ///< 0x2AC
    f32 gridX; ///< 0x340
    f32 gridY; ///< 0x344
    f32 gridW; ///< 0x348
    f32 gridH; ///< 0x34C
    f32 labelX; ///< 0x350
    f32 labelY; ///< 0x354
    f32 labelW; ///< 0x358
    f32 labelH; ///< 0x35C
    f32 headerX; ///< 0x360
    f32 headerY; ///< 0x364
    f32 markX; ///< 0x368
    f32 markY; ///< 0x36C
    f32 dayMarkX; ///< 0x370
    f32 dayMarkY; ///< 0x374
    f32 cursorX; ///< 0x378
    f32 cursorY; ///< 0x37C
    f32 numScale; ///< 0x380
    u8 unk384[4]; ///< 0x384
    f32 colScale; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    f32 wkScale; ///< 0x390
    u8 unk394[4]; ///< 0x394
    f32 rowScale; ///< 0x398
    u8 unk39c[4]; ///< 0x39C
    f32 hdrScale; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    f32 markW; ///< 0x3A8
    u8 unk3ac[4]; ///< 0x3AC
    f32 dayMarkW; ///< 0x3B0
    f32 sizeX; ///< 0x3B4
    f32 sizeY; ///< 0x3B8
    f32 shadowX; ///< 0x3BC
    f32 shadowY; ///< 0x3C0
    f32 iconX; ///< 0x3C4
    f32 markH; ///< 0x3C8
    f32 dayMarkH; ///< 0x3CC
    u8 unk3d0[140]; ///< 0x3D0
    f32 ratioA; ///< 0x45C
    f32 ratioB; ///< 0x460
    f32 ratioC; ///< 0x464
    f32 ratioD; ///< 0x468
    f32 ratioE; ///< 0x46C
    u8 unk470[8]; ///< 0x470
    f32 knotA; ///< 0x478
    f32 knotB; ///< 0x47C
    f32 knotC; ///< 0x480
    f32 knotD; ///< 0x484
    f32 knotE; ///< 0x488
    f32 knotF; ///< 0x48C
    f32 knotG; ///< 0x490
    f32 knotH; ///< 0x494
    f32 knotI; ///< 0x498
    f32 knotJ; ///< 0x49C
    f32 knotK; ///< 0x4A0
    f32 knotL; ///< 0x4A4
    f32 knotM; ///< 0x4A8
    f32 knotN; ///< 0x4AC
    f32 knotO; ///< 0x4B0
    f32 knotP; ///< 0x4B4
    u8 unk4b8[160]; ///< 0x4B8
    f32 arcA; ///< 0x558
    f32 arcB; ///< 0x55C
    f32 arcC; ///< 0x560
    f32 arcD; ///< 0x564
    f32 arcE; ///< 0x568
    f32 arcF; ///< 0x56C
    f32 arcG; ///< 0x570
    f32 arcH; ///< 0x574
    f32 arcI; ///< 0x578
    f32 arcJ; ///< 0x57C
    f32 arcK; ///< 0x580
    f32 arcL; ///< 0x584
    f32 arcM; ///< 0x588
    f32 arcN; ///< 0x58C
    f32 arcO; ///< 0x590
    f32 arcP; ///< 0x594
    u8 unk598[160]; ///< 0x598
    f32 barA; ///< 0x638
    f32 barB; ///< 0x63C
    f32 barC; ///< 0x640
    f32 barD; ///< 0x644
    f32 barE; ///< 0x648
    f32 barF; ///< 0x64C
    f32 barG; ///< 0x650
    f32 barH; ///< 0x654
    f32 barI; ///< 0x658
    f32 barJ; ///< 0x65C
    f32 barK; ///< 0x660
    f32 barL; ///< 0x664
    f32 barM; ///< 0x668
    f32 barN; ///< 0x66C
    f32 barO; ///< 0x670
    f32 barP; ///< 0x674
    u8 unk678[160]; ///< 0x678
    f32 sweepA; ///< 0x718
    f32 sweepB; ///< 0x71C
    f32 sweepC; ///< 0x720
    f32 sweepD; ///< 0x724
    f32 sweepE; ///< 0x728
    f32 sweepF; ///< 0x72C
    f32 sweepG; ///< 0x730
    f32 sweepH; ///< 0x734
    f32 sweepI; ///< 0x738
    f32 sweepJ; ///< 0x73C
    f32 sweepK; ///< 0x740
    f32 sweepL; ///< 0x744
    f32 sweepM; ///< 0x748
    f32 sweepN; ///< 0x74C
    f32 sweepO; ///< 0x750
    f32 sweepP; ///< 0x754
    u8 unk758[544]; ///< 0x758
    f32 extraX; ///< 0x978
    f32 extraY; ///< 0x97C
    f32 extraZ; ///< 0x980
    u8 unk984[4]; ///< 0x984
} cldMonthGridArg;
SIZE_ASSERT(cldMonthGridArg, 2440);
OFFSET_ASSERT(cldMonthGridArg, unk0, 0);
OFFSET_ASSERT(cldMonthGridArg, flags, 5);
OFFSET_ASSERT(cldMonthGridArg, unk6, 6);
OFFSET_ASSERT(cldMonthGridArg, dayTotal, 8);
OFFSET_ASSERT(cldMonthGridArg, unka, 10);
OFFSET_ASSERT(cldMonthGridArg, pSpr, 664);
OFFSET_ASSERT(cldMonthGridArg, unk2a0, 672);
OFFSET_ASSERT(cldMonthGridArg, dateOffset, 680);
OFFSET_ASSERT(cldMonthGridArg, unk2ac, 684);
OFFSET_ASSERT(cldMonthGridArg, gridX, 832);
OFFSET_ASSERT(cldMonthGridArg, gridY, 836);
OFFSET_ASSERT(cldMonthGridArg, gridW, 840);
OFFSET_ASSERT(cldMonthGridArg, gridH, 844);
OFFSET_ASSERT(cldMonthGridArg, labelX, 848);
OFFSET_ASSERT(cldMonthGridArg, labelY, 852);
OFFSET_ASSERT(cldMonthGridArg, labelW, 856);
OFFSET_ASSERT(cldMonthGridArg, labelH, 860);
OFFSET_ASSERT(cldMonthGridArg, headerX, 864);
OFFSET_ASSERT(cldMonthGridArg, headerY, 868);
OFFSET_ASSERT(cldMonthGridArg, markX, 872);
OFFSET_ASSERT(cldMonthGridArg, markY, 876);
OFFSET_ASSERT(cldMonthGridArg, dayMarkX, 880);
OFFSET_ASSERT(cldMonthGridArg, dayMarkY, 884);
OFFSET_ASSERT(cldMonthGridArg, cursorX, 888);
OFFSET_ASSERT(cldMonthGridArg, cursorY, 892);
OFFSET_ASSERT(cldMonthGridArg, numScale, 896);
OFFSET_ASSERT(cldMonthGridArg, unk384, 900);
OFFSET_ASSERT(cldMonthGridArg, colScale, 904);
OFFSET_ASSERT(cldMonthGridArg, unk38c, 908);
OFFSET_ASSERT(cldMonthGridArg, wkScale, 912);
OFFSET_ASSERT(cldMonthGridArg, unk394, 916);
OFFSET_ASSERT(cldMonthGridArg, rowScale, 920);
OFFSET_ASSERT(cldMonthGridArg, unk39c, 924);
OFFSET_ASSERT(cldMonthGridArg, hdrScale, 928);
OFFSET_ASSERT(cldMonthGridArg, unk3a4, 932);
OFFSET_ASSERT(cldMonthGridArg, markW, 936);
OFFSET_ASSERT(cldMonthGridArg, unk3ac, 940);
OFFSET_ASSERT(cldMonthGridArg, dayMarkW, 944);
OFFSET_ASSERT(cldMonthGridArg, sizeX, 948);
OFFSET_ASSERT(cldMonthGridArg, sizeY, 952);
OFFSET_ASSERT(cldMonthGridArg, shadowX, 956);
OFFSET_ASSERT(cldMonthGridArg, shadowY, 960);
OFFSET_ASSERT(cldMonthGridArg, iconX, 964);
OFFSET_ASSERT(cldMonthGridArg, markH, 968);
OFFSET_ASSERT(cldMonthGridArg, dayMarkH, 972);
OFFSET_ASSERT(cldMonthGridArg, unk3d0, 976);
OFFSET_ASSERT(cldMonthGridArg, ratioA, 1116);
OFFSET_ASSERT(cldMonthGridArg, ratioB, 1120);
OFFSET_ASSERT(cldMonthGridArg, ratioC, 1124);
OFFSET_ASSERT(cldMonthGridArg, ratioD, 1128);
OFFSET_ASSERT(cldMonthGridArg, ratioE, 1132);
OFFSET_ASSERT(cldMonthGridArg, unk470, 1136);
OFFSET_ASSERT(cldMonthGridArg, knotA, 1144);
OFFSET_ASSERT(cldMonthGridArg, knotB, 1148);
OFFSET_ASSERT(cldMonthGridArg, knotC, 1152);
OFFSET_ASSERT(cldMonthGridArg, knotD, 1156);
OFFSET_ASSERT(cldMonthGridArg, knotE, 1160);
OFFSET_ASSERT(cldMonthGridArg, knotF, 1164);
OFFSET_ASSERT(cldMonthGridArg, knotG, 1168);
OFFSET_ASSERT(cldMonthGridArg, knotH, 1172);
OFFSET_ASSERT(cldMonthGridArg, knotI, 1176);
OFFSET_ASSERT(cldMonthGridArg, knotJ, 1180);
OFFSET_ASSERT(cldMonthGridArg, knotK, 1184);
OFFSET_ASSERT(cldMonthGridArg, knotL, 1188);
OFFSET_ASSERT(cldMonthGridArg, knotM, 1192);
OFFSET_ASSERT(cldMonthGridArg, knotN, 1196);
OFFSET_ASSERT(cldMonthGridArg, knotO, 1200);
OFFSET_ASSERT(cldMonthGridArg, knotP, 1204);
OFFSET_ASSERT(cldMonthGridArg, unk4b8, 1208);
OFFSET_ASSERT(cldMonthGridArg, arcA, 1368);
OFFSET_ASSERT(cldMonthGridArg, arcB, 1372);
OFFSET_ASSERT(cldMonthGridArg, arcC, 1376);
OFFSET_ASSERT(cldMonthGridArg, arcD, 1380);
OFFSET_ASSERT(cldMonthGridArg, arcE, 1384);
OFFSET_ASSERT(cldMonthGridArg, arcF, 1388);
OFFSET_ASSERT(cldMonthGridArg, arcG, 1392);
OFFSET_ASSERT(cldMonthGridArg, arcH, 1396);
OFFSET_ASSERT(cldMonthGridArg, arcI, 1400);
OFFSET_ASSERT(cldMonthGridArg, arcJ, 1404);
OFFSET_ASSERT(cldMonthGridArg, arcK, 1408);
OFFSET_ASSERT(cldMonthGridArg, arcL, 1412);
OFFSET_ASSERT(cldMonthGridArg, arcM, 1416);
OFFSET_ASSERT(cldMonthGridArg, arcN, 1420);
OFFSET_ASSERT(cldMonthGridArg, arcO, 1424);
OFFSET_ASSERT(cldMonthGridArg, arcP, 1428);
OFFSET_ASSERT(cldMonthGridArg, unk598, 1432);
OFFSET_ASSERT(cldMonthGridArg, barA, 1592);
OFFSET_ASSERT(cldMonthGridArg, barB, 1596);
OFFSET_ASSERT(cldMonthGridArg, barC, 1600);
OFFSET_ASSERT(cldMonthGridArg, barD, 1604);
OFFSET_ASSERT(cldMonthGridArg, barE, 1608);
OFFSET_ASSERT(cldMonthGridArg, barF, 1612);
OFFSET_ASSERT(cldMonthGridArg, barG, 1616);
OFFSET_ASSERT(cldMonthGridArg, barH, 1620);
OFFSET_ASSERT(cldMonthGridArg, barI, 1624);
OFFSET_ASSERT(cldMonthGridArg, barJ, 1628);
OFFSET_ASSERT(cldMonthGridArg, barK, 1632);
OFFSET_ASSERT(cldMonthGridArg, barL, 1636);
OFFSET_ASSERT(cldMonthGridArg, barM, 1640);
OFFSET_ASSERT(cldMonthGridArg, barN, 1644);
OFFSET_ASSERT(cldMonthGridArg, barO, 1648);
OFFSET_ASSERT(cldMonthGridArg, barP, 1652);
OFFSET_ASSERT(cldMonthGridArg, unk678, 1656);
OFFSET_ASSERT(cldMonthGridArg, sweepA, 1816);
OFFSET_ASSERT(cldMonthGridArg, sweepB, 1820);
OFFSET_ASSERT(cldMonthGridArg, sweepC, 1824);
OFFSET_ASSERT(cldMonthGridArg, sweepD, 1828);
OFFSET_ASSERT(cldMonthGridArg, sweepE, 1832);
OFFSET_ASSERT(cldMonthGridArg, sweepF, 1836);
OFFSET_ASSERT(cldMonthGridArg, sweepG, 1840);
OFFSET_ASSERT(cldMonthGridArg, sweepH, 1844);
OFFSET_ASSERT(cldMonthGridArg, sweepI, 1848);
OFFSET_ASSERT(cldMonthGridArg, sweepJ, 1852);
OFFSET_ASSERT(cldMonthGridArg, sweepK, 1856);
OFFSET_ASSERT(cldMonthGridArg, sweepL, 1860);
OFFSET_ASSERT(cldMonthGridArg, sweepM, 1864);
OFFSET_ASSERT(cldMonthGridArg, sweepN, 1868);
OFFSET_ASSERT(cldMonthGridArg, sweepO, 1872);
OFFSET_ASSERT(cldMonthGridArg, sweepP, 1876);
OFFSET_ASSERT(cldMonthGridArg, unk758, 1880);
OFFSET_ASSERT(cldMonthGridArg, extraX, 2424);
OFFSET_ASSERT(cldMonthGridArg, extraY, 2428);
OFFSET_ASSERT(cldMonthGridArg, extraZ, 2432);
OFFSET_ASSERT(cldMonthGridArg, unk984, 2436);

/// Size 0xC.
typedef struct cldTimeline_tag
{
    s16 flags; ///< 0x0
    u8 unk2[1]; ///< 0x2
    u8 index; ///< 0x3
    f32 elapsed; ///< 0x4
    f32 limit; ///< 0x8
} cldTimeline;
SIZE_ASSERT(cldTimeline, 12);
OFFSET_ASSERT(cldTimeline, flags, 0);
OFFSET_ASSERT(cldTimeline, unk2, 2);
OFFSET_ASSERT(cldTimeline, index, 3);
OFFSET_ASSERT(cldTimeline, elapsed, 4);
OFFSET_ASSERT(cldTimeline, limit, 8);

/// Size 0x38.
typedef struct cldTrack_tag
{
    s64 state; ///< 0x0
    f32 speed; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 posX; ///< 0x10
    s64 posY; ///< 0x18
    s64 scaleX; ///< 0x20
    s64 scaleY; ///< 0x28
    u8 unk2c[8]; ///< 0x30
} cldTrack;
SIZE_ASSERT(cldTrack, 56);
OFFSET_ASSERT(cldTrack, state, 0);
OFFSET_ASSERT(cldTrack, speed, 8);
OFFSET_ASSERT(cldTrack, posX, 16);
OFFSET_ASSERT(cldTrack, posY, 24);
OFFSET_ASSERT(cldTrack, scaleX, 32);
OFFSET_ASSERT(cldTrack, scaleY, 40);
OFFSET_ASSERT(cldTrack, unk2c, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 cldCurveStepScale(cldCurveScale *a0, s64 a1, s16 a2, f32 a3);
s64 cldCurveStepCos(cldCurvePos *a0, s64 a1, s16 a2, f32 a3);
s64 cldCurveStepCosAlt(cldCurvePos *a0, s64 a1, s16 a2, f32 a3);
s64 cldTrackInit(cldTrack *a0, f32 a1);
s64 cldCurveStepRot(cldCurveRot *a0, s64 a1, s16 a2, f32 a3);
s64 cldMenuTrackInit(cldMenuTrack *a0, f32 a1);
s64 cldCurveStepLinear(cldCurveTrack *pTrack, s64 a1, s16 numKeys, f32 deltaTime);
s64 cldMenuTrackReset(cldMenuTrack *a0, f32 a1);
s64 cldCurveStepQuad(cldCurveTrack *pTrack, s64 a1, s16 numKeys, f32 deltaTime);
s64 cldTimelineUpdate(cldTimeline *pTimeline, s64 a1, s16 numKeys, f32 deltaTime);
s64 cldDrawMonthGrid(s64 a1, cldMonthGridArg *a2) HIDDEN;
extern cldCalendarTableEntry cldDateIconData HIDDEN;
#ifdef __cplusplus
}
#endif
