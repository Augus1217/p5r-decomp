#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1CA0.
typedef struct cmpEffectSlotWork_tag
{
    u8 unk0[6408]; ///< 0x0
    u8 effFlagA; ///< 0x1908
    u8 unk1909[47]; ///< 0x1909
    u8 effFlagB; ///< 0x1938
    u8 unk1939[47]; ///< 0x1939
    u8 effFlagC; ///< 0x1968
    u8 unk1969[47]; ///< 0x1969
    u8 effFlagD; ///< 0x1998
    u8 unk1999[47]; ///< 0x1999
    u8 effFlagE; ///< 0x19C8
    u8 unk19c9[47]; ///< 0x19C9
    u8 effFlagF; ///< 0x19F8
    u8 unk19f9[47]; ///< 0x19F9
    u8 effFlagG; ///< 0x1A28
    u8 unk1a29[47]; ///< 0x1A29
    u8 effFlagH; ///< 0x1A58
    u8 unk1a59[47]; ///< 0x1A59
    u8 effFlagI; ///< 0x1A88
    u8 unk1a89[47]; ///< 0x1A89
    u8 effFlagJ; ///< 0x1AB8
    u8 unk1ab9[47]; ///< 0x1AB9
    u8 effFlagK; ///< 0x1AE8
    u8 unk1ae9[47]; ///< 0x1AE9
    u8 effFlagL; ///< 0x1B18
    u8 unk1b19[47]; ///< 0x1B19
    u8 effFlagM; ///< 0x1B48
    u8 unk1b49[47]; ///< 0x1B49
    u8 effFlagN; ///< 0x1B78
    u8 unk1b79[47]; ///< 0x1B79
    u8 effFlagO; ///< 0x1BA8
    u8 unk1ba9[47]; ///< 0x1BA9
    u8 effFlagP; ///< 0x1BD8
    u8 unk1bd9[47]; ///< 0x1BD9
    u8 effFlagQ; ///< 0x1C08
    u8 unk1c09[47]; ///< 0x1C09
    u8 effFlagR; ///< 0x1C38
    u8 unk1c39[47]; ///< 0x1C39
    u8 effFlagS; ///< 0x1C68
    u8 unk1c69[47]; ///< 0x1C69
    u8 effFlagT; ///< 0x1C98
    u8 unk1c99[7]; ///< 0x1C99
} cmpEffectSlotWork;
SIZE_ASSERT(cmpEffectSlotWork, 7328);
OFFSET_ASSERT(cmpEffectSlotWork, unk0, 0);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagA, 6408);
OFFSET_ASSERT(cmpEffectSlotWork, unk1909, 6409);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagB, 6456);
OFFSET_ASSERT(cmpEffectSlotWork, unk1939, 6457);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagC, 6504);
OFFSET_ASSERT(cmpEffectSlotWork, unk1969, 6505);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagD, 6552);
OFFSET_ASSERT(cmpEffectSlotWork, unk1999, 6553);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagE, 6600);
OFFSET_ASSERT(cmpEffectSlotWork, unk19c9, 6601);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagF, 6648);
OFFSET_ASSERT(cmpEffectSlotWork, unk19f9, 6649);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagG, 6696);
OFFSET_ASSERT(cmpEffectSlotWork, unk1a29, 6697);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagH, 6744);
OFFSET_ASSERT(cmpEffectSlotWork, unk1a59, 6745);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagI, 6792);
OFFSET_ASSERT(cmpEffectSlotWork, unk1a89, 6793);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagJ, 6840);
OFFSET_ASSERT(cmpEffectSlotWork, unk1ab9, 6841);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagK, 6888);
OFFSET_ASSERT(cmpEffectSlotWork, unk1ae9, 6889);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagL, 6936);
OFFSET_ASSERT(cmpEffectSlotWork, unk1b19, 6937);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagM, 6984);
OFFSET_ASSERT(cmpEffectSlotWork, unk1b49, 6985);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagN, 7032);
OFFSET_ASSERT(cmpEffectSlotWork, unk1b79, 7033);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagO, 7080);
OFFSET_ASSERT(cmpEffectSlotWork, unk1ba9, 7081);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagP, 7128);
OFFSET_ASSERT(cmpEffectSlotWork, unk1bd9, 7129);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagQ, 7176);
OFFSET_ASSERT(cmpEffectSlotWork, unk1c09, 7177);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagR, 7224);
OFFSET_ASSERT(cmpEffectSlotWork, unk1c39, 7225);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagS, 7272);
OFFSET_ASSERT(cmpEffectSlotWork, unk1c69, 7273);
OFFSET_ASSERT(cmpEffectSlotWork, effFlagT, 7320);
OFFSET_ASSERT(cmpEffectSlotWork, unk1c99, 7321);

/// Size 0xC.
typedef struct cmpMenuListItemData_tag
{
    u8 unk0[1]; ///< 0x0
    u8 itemKind; ///< 0x1
    s16 nameId; ///< 0x2
    s16 index; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 state; ///< 0x8
} cmpMenuListItemData;
SIZE_ASSERT(cmpMenuListItemData, 12);
OFFSET_ASSERT(cmpMenuListItemData, unk0, 0);
OFFSET_ASSERT(cmpMenuListItemData, itemKind, 1);
OFFSET_ASSERT(cmpMenuListItemData, nameId, 2);
OFFSET_ASSERT(cmpMenuListItemData, index, 4);
OFFSET_ASSERT(cmpMenuListItemData, unk6, 6);
OFFSET_ASSERT(cmpMenuListItemData, state, 8);

/// Size 0x1CE0.
typedef struct cmpPersonaMouseInput_tag
{
    u8 unk0[640]; ///< 0x0
    s16 cursorX; ///< 0x280
    s16 cursorY; ///< 0x282
    u8 unk284[2]; ///< 0x284
    s16 slotX; ///< 0x286
    s16 slotY; ///< 0x288
    u8 unk28a[1750]; ///< 0x28A
    s16 count; ///< 0x960
    u8 unk962[4974]; ///< 0x962
    s64 pTask; ///< 0x1CD0
    s64 pTaskSub; ///< 0x1CD8
} cmpPersonaMouseInput;
SIZE_ASSERT(cmpPersonaMouseInput, 7392);
OFFSET_ASSERT(cmpPersonaMouseInput, unk0, 0);
OFFSET_ASSERT(cmpPersonaMouseInput, cursorX, 640);
OFFSET_ASSERT(cmpPersonaMouseInput, cursorY, 642);
OFFSET_ASSERT(cmpPersonaMouseInput, unk284, 644);
OFFSET_ASSERT(cmpPersonaMouseInput, slotX, 646);
OFFSET_ASSERT(cmpPersonaMouseInput, slotY, 648);
OFFSET_ASSERT(cmpPersonaMouseInput, unk28a, 650);
OFFSET_ASSERT(cmpPersonaMouseInput, count, 2400);
OFFSET_ASSERT(cmpPersonaMouseInput, unk962, 2402);
OFFSET_ASSERT(cmpPersonaMouseInput, pTask, 7376);
OFFSET_ASSERT(cmpPersonaMouseInput, pTaskSub, 7384);

/// Size 0x1CE0.
typedef struct cmpPersonaMouseMenuWork_tag
{
    u8 unk0[640]; ///< 0x0
    s16 cursorX; ///< 0x280
    s16 cursorY; ///< 0x282
    s16 selIndex; ///< 0x284
    s16 slotX; ///< 0x286
    s16 slotY; ///< 0x288
    u8 unk28a[1750]; ///< 0x28A
    s16 count; ///< 0x960
    u8 unk962[1350]; ///< 0x962
    s32 itemCount; ///< 0xEA8
    u8 unkeac[3620]; ///< 0xEAC
    s64 pTask; ///< 0x1CD0
    s64 pTaskSub; ///< 0x1CD8
} cmpPersonaMouseMenuWork;
SIZE_ASSERT(cmpPersonaMouseMenuWork, 7392);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, unk0, 0);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, cursorX, 640);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, cursorY, 642);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, selIndex, 644);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, slotX, 646);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, slotY, 648);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, unk28a, 650);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, count, 2400);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, unk962, 2402);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, itemCount, 3752);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, unkeac, 3756);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, pTask, 7376);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, pTaskSub, 7384);

/// Size 0x20.
typedef struct cmpQuadCoords_tag
{
    f32 x0; ///< 0x0
    f32 y0; ///< 0x4
    f32 x1; ///< 0x8
    f32 y1; ///< 0xC
    f32 x2; ///< 0x10
    f32 y2; ///< 0x14
    f32 x3; ///< 0x18
    f32 y3; ///< 0x1C
} cmpQuadCoords;
SIZE_ASSERT(cmpQuadCoords, 32);
OFFSET_ASSERT(cmpQuadCoords, x0, 0);
OFFSET_ASSERT(cmpQuadCoords, y0, 4);
OFFSET_ASSERT(cmpQuadCoords, x1, 8);
OFFSET_ASSERT(cmpQuadCoords, y1, 12);
OFFSET_ASSERT(cmpQuadCoords, x2, 16);
OFFSET_ASSERT(cmpQuadCoords, y2, 20);
OFFSET_ASSERT(cmpQuadCoords, x3, 24);
OFFSET_ASSERT(cmpQuadCoords, y3, 28);

/// Size 0x50.
typedef struct cmpWidgetEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[8]; ///< 0x8
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 sizeX; ///< 0x18
    f32 sizeY; ///< 0x1C
    f32 scale; ///< 0x20
    u8 state; ///< 0x24
    u8 unk25[35]; ///< 0x25
    s64 pDetail; ///< 0x48
} cmpWidgetEntry;
SIZE_ASSERT(cmpWidgetEntry, 80);
OFFSET_ASSERT(cmpWidgetEntry, unk0, 0);
OFFSET_ASSERT(cmpWidgetEntry, flags, 4);
OFFSET_ASSERT(cmpWidgetEntry, unk8, 8);
OFFSET_ASSERT(cmpWidgetEntry, posX, 16);
OFFSET_ASSERT(cmpWidgetEntry, posY, 20);
OFFSET_ASSERT(cmpWidgetEntry, sizeX, 24);
OFFSET_ASSERT(cmpWidgetEntry, sizeY, 28);
OFFSET_ASSERT(cmpWidgetEntry, scale, 32);
OFFSET_ASSERT(cmpWidgetEntry, state, 36);
OFFSET_ASSERT(cmpWidgetEntry, unk25, 37);
OFFSET_ASSERT(cmpWidgetEntry, pDetail, 72);

/// Size 0x50.
typedef struct cmpWidgetLinkA_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pAltWork; ///< 0x48
} cmpWidgetLinkA;
SIZE_ASSERT(cmpWidgetLinkA, 80);
OFFSET_ASSERT(cmpWidgetLinkA, unk0, 0);
OFFSET_ASSERT(cmpWidgetLinkA, pAltWork, 72);

/// Size 0x50.
typedef struct cmpWidgetLinkB_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pMemberWork; ///< 0x48
} cmpWidgetLinkB;
SIZE_ASSERT(cmpWidgetLinkB, 80);
OFFSET_ASSERT(cmpWidgetLinkB, unk0, 0);
OFFSET_ASSERT(cmpWidgetLinkB, pMemberWork, 72);

/// Size 0x50.
typedef struct cmpWidgetSparkleLink_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSprite; ///< 0x48
} cmpWidgetSparkleLink;
SIZE_ASSERT(cmpWidgetSparkleLink, 80);
OFFSET_ASSERT(cmpWidgetSparkleLink, unk0, 0);
OFFSET_ASSERT(cmpWidgetSparkleLink, pSprite, 72);

/// Size 0x1CD8.
typedef struct cmpWidgetState_tag
{
    u8 unk0[496]; ///< 0x0
    s32 pendingState; ///< 0x1F0
    u8 unk1f4[132]; ///< 0x1F4
    s16 slotStart; ///< 0x278
    s16 slotCount; ///< 0x27A
    u8 unk27c[2896]; ///< 0x27C
    s32 drawMode; ///< 0xDCC
    u8 unkdd0[200]; ///< 0xDD0
    s32 entryNum; ///< 0xE98
    s32 savedMode; ///< 0xE9C
    u8 unkea0[12]; ///< 0xEA0
    u8 flags; ///< 0xEAC
    u8 unkead[119]; ///< 0xEAD
    f32 posX; ///< 0xF24
    f32 posY; ///< 0xF28
    f32 angle; ///< 0xF2C
    u8 unkf30[620]; ///< 0xF30
    f32 rectX; ///< 0x119C
    f32 rectY; ///< 0x11A0
    f32 rectW; ///< 0x11A4
    f32 rectH; ///< 0x11A8
    u8 unk11ac[240]; ///< 0x11AC
    s16 nameId; ///< 0x129C
    u8 unk129e[10]; ///< 0x129E
    f32 anchorX; ///< 0x12A8
    f32 anchorY; ///< 0x12AC
    f32 innerX; ///< 0x12B0
    f32 innerY; ///< 0x12B4
    f32 spreadX; ///< 0x12B8
    f32 spreadY; ///< 0x12BC
    u8 unk12c0[12]; ///< 0x12C0
    f32 slotX; ///< 0x12CC
    u8 unk12d0[12]; ///< 0x12D0
    f32 slotY; ///< 0x12DC
    u8 unk12e0[162]; ///< 0x12E0
    s16 rowIdx; ///< 0x1382
    s16 colIdx; ///< 0x1384
    u8 unk1386[10]; ///< 0x1386
    f32 shakeX; ///< 0x1390
    f32 shakeY; ///< 0x1394
    u8 unk1398[272]; ///< 0x1398
    s16 stateBits; ///< 0x14A8
    u8 unk14aa[2]; ///< 0x14AA
    f32 moveCur; ///< 0x14AC
    f32 moveEnd; ///< 0x14B0
    f32 moveTime; ///< 0x14B4
    s32 cursorIdx; ///< 0x14B8
    s32 cursorRow; ///< 0x14BC
    s8 cursorState; ///< 0x14C0
    u8 unk14c1[3]; ///< 0x14C1
    s32 scaleX; ///< 0x14C4
    s32 scaleY; ///< 0x14C8
    s32 angleDeg; ///< 0x14CC
    u8 unk14d0[4]; ///< 0x14D0
    f32 rateCur; ///< 0x14D4
    f32 rateEnd; ///< 0x14D8
    f32 rateTime; ///< 0x14DC
    f32 tiltAngle; ///< 0x14E0
    f32 scaleBlend; ///< 0x14E4
    u8 unk14e8[4]; ///< 0x14E8
    f32 fadeCur; ///< 0x14EC
    f32 fadeEnd; ///< 0x14F0
    f32 fadeTime; ///< 0x14F4
    f32 tiltAngleB; ///< 0x14F8
    f32 scaleBlendB; ///< 0x14FC
    f32 blendAa; ///< 0x1500
    f32 blendAb; ///< 0x1504
    f32 blendAc; ///< 0x1508
    f32 blendAd; ///< 0x150C
    f32 blendAe; ///< 0x1510
    f32 blendAf; ///< 0x1514
    f32 blendAg; ///< 0x1518
    f32 blendAh; ///< 0x151C
    f32 blendAi; ///< 0x1520
    f32 blendAj; ///< 0x1524
    f32 blendAk; ///< 0x1528
    f32 blendAl; ///< 0x152C
    f32 blendAm; ///< 0x1530
    f32 blendAn; ///< 0x1534
    f32 blendAo; ///< 0x1538
    f32 blendAp; ///< 0x153C
    f32 blendAq; ///< 0x1540
    f32 blendAr; ///< 0x1544
    f32 blendAs; ///< 0x1548
    f32 blendAt; ///< 0x154C
    f32 blendAu; ///< 0x1550
    f32 blendAv; ///< 0x1554
    f32 blendAw; ///< 0x1558
    f32 blendAx; ///< 0x155C
    f32 blendAy; ///< 0x1560
    f32 blendAz; ///< 0x1564
    f32 blendBa; ///< 0x1568
    f32 blendBb; ///< 0x156C
    f32 blendBc; ///< 0x1570
    f32 blendBd; ///< 0x1574
    f32 blendBe; ///< 0x1578
    f32 blendBf; ///< 0x157C
    f32 blendBg; ///< 0x1580
    f32 blendBh; ///< 0x1584
    f32 blendBi; ///< 0x1588
    f32 blendBj; ///< 0x158C
    f32 blendBk; ///< 0x1590
    f32 blendBl; ///< 0x1594
    f32 blendBm; ///< 0x1598
    f32 blendBn; ///< 0x159C
    f32 blendBo; ///< 0x15A0
    f32 blendBp; ///< 0x15A4
    f32 blendBq; ///< 0x15A8
    f32 blendBr; ///< 0x15AC
    u8 unk15b0[4]; ///< 0x15B0
    f32 pulseCur; ///< 0x15B4
    f32 pulseEnd; ///< 0x15B8
    f32 pulseTime; ///< 0x15BC
    f32 blendAaFrom; ///< 0x15C0
    f32 blendAaTo; ///< 0x15C4
    f32 blendAbFrom; ///< 0x15C8
    f32 blendAbTo; ///< 0x15CC
    f32 blendAcFrom; ///< 0x15D0
    f32 blendAcTo; ///< 0x15D4
    f32 blendAdFrom; ///< 0x15D8
    f32 blendAdTo; ///< 0x15DC
    f32 blendAeFrom; ///< 0x15E0
    f32 blendAeTo; ///< 0x15E4
    f32 blendAfFrom; ///< 0x15E8
    f32 blendAfTo; ///< 0x15EC
    f32 blendAgFrom; ///< 0x15F0
    f32 blendAgTo; ///< 0x15F4
    f32 blendAhFrom; ///< 0x15F8
    f32 blendAhTo; ///< 0x15FC
    f32 blendAiFrom; ///< 0x1600
    f32 blendAiTo; ///< 0x1604
    f32 blendAjFrom; ///< 0x1608
    f32 blendAjTo; ///< 0x160C
    f32 blendAkFrom; ///< 0x1610
    f32 blendAkTo; ///< 0x1614
    f32 blendAlFrom; ///< 0x1618
    f32 blendAlTo; ///< 0x161C
    f32 blendAmFrom; ///< 0x1620
    f32 blendAmTo; ///< 0x1624
    f32 blendAnFrom; ///< 0x1628
    f32 blendAnTo; ///< 0x162C
    f32 blendAoFrom; ///< 0x1630
    f32 blendAoTo; ///< 0x1634
    f32 blendApFrom; ///< 0x1638
    f32 blendApTo; ///< 0x163C
    f32 blendAqFrom; ///< 0x1640
    f32 blendAqTo; ///< 0x1644
    f32 blendArFrom; ///< 0x1648
    f32 blendArTo; ///< 0x164C
    f32 blendAsFrom; ///< 0x1650
    f32 blendAsTo; ///< 0x1654
    f32 blendAtFrom; ///< 0x1658
    f32 blendAtTo; ///< 0x165C
    f32 blendAuFrom; ///< 0x1660
    f32 blendAuTo; ///< 0x1664
    f32 blendAvFrom; ///< 0x1668
    f32 blendAvTo; ///< 0x166C
    f32 blendAwFrom; ///< 0x1670
    f32 blendAwTo; ///< 0x1674
    f32 blendAxFrom; ///< 0x1678
    f32 blendAxTo; ///< 0x167C
    f32 blendAyFrom; ///< 0x1680
    f32 blendAyTo; ///< 0x1684
    f32 blendAzFrom; ///< 0x1688
    f32 blendAzTo; ///< 0x168C
    f32 blendBaFrom; ///< 0x1690
    f32 blendBaTo; ///< 0x1694
    f32 blendBbFrom; ///< 0x1698
    f32 blendBbTo; ///< 0x169C
    f32 blendBcFrom; ///< 0x16A0
    f32 blendBcTo; ///< 0x16A4
    f32 blendBdFrom; ///< 0x16A8
    f32 blendBdTo; ///< 0x16AC
    f32 blendBeFrom; ///< 0x16B0
    f32 blendBeTo; ///< 0x16B4
    f32 blendAFrom; ///< 0x16B8
    f32 blendATo; ///< 0x16BC
    f32 blendBFrom; ///< 0x16C0
    f32 blendBTo; ///< 0x16C4
    f32 blendCFrom; ///< 0x16C8
    f32 blendCTo; ///< 0x16CC
    f32 blendDFrom; ///< 0x16D0
    f32 blendDTo; ///< 0x16D4
    f32 blendEFrom; ///< 0x16D8
    f32 blendETo; ///< 0x16DC
    f32 blendFFrom; ///< 0x16E0
    f32 blendFTo; ///< 0x16E4
    f32 blendGFrom; ///< 0x16E8
    f32 blendGTo; ///< 0x16EC
    f32 blendHFrom; ///< 0x16F0
    f32 blendHTo; ///< 0x16F4
    f32 blendIFrom; ///< 0x16F8
    f32 blendITo; ///< 0x16FC
    f32 blendJFrom; ///< 0x1700
    f32 blendJTo; ///< 0x1704
    f32 blendKFrom; ///< 0x1708
    f32 blendKTo; ///< 0x170C
    f32 blendLFrom; ///< 0x1710
    f32 blendLTo; ///< 0x1714
    f32 blendMFrom; ///< 0x1718
    f32 blendMTo; ///< 0x171C
    s16 markFlags; ///< 0x1720
    u8 unk1722[2]; ///< 0x1722
    f32 rateNow; ///< 0x1724
    f32 rateStep; ///< 0x1728
    f32 rateGoal; ///< 0x172C
    f32 lerpOutA; ///< 0x1730
    f32 lerpOutB; ///< 0x1734
    f32 lerpFromA; ///< 0x1738
    f32 lerpFromB; ///< 0x173C
    f32 lerpToA; ///< 0x1740
    f32 lerpToB; ///< 0x1744
    f32 lerpOutC; ///< 0x1748
    f32 lerpFromC; ///< 0x174C
    f32 lerpToC; ///< 0x1750
    f32 fadeNow; ///< 0x1754
    f32 fadeThresh; ///< 0x1758
    f32 fadeGoal; ///< 0x175C
    f32 lerpOutD; ///< 0x1760
    f32 lerpFromD; ///< 0x1764
    f32 lerpToD; ///< 0x1768
    f32 lerpOutE; ///< 0x176C
    f32 lerpFromE; ///< 0x1770
    f32 lerpToE; ///< 0x1774
    s8 selIdx; ///< 0x1778
    u8 unk1779[83]; ///< 0x1779
    s32 timer; ///< 0x17CC
    u8 unk17d0[4]; ///< 0x17D0
    s32 timerMax; ///< 0x17D4
    f32 petalX; ///< 0x17D8
    f32 petalY; ///< 0x17DC
    f32 burstX; ///< 0x17E0
    f32 burstY; ///< 0x17E4
    f32 glowX; ///< 0x17E8
    f32 glowY; ///< 0x17EC
    f32 flareX; ///< 0x17F0
    f32 flareY; ///< 0x17F4
    f32 spinX; ///< 0x17F8
    f32 spinY; ///< 0x17FC
    f32 starX; ///< 0x1800
    f32 starY; ///< 0x1804
    f32 dustX; ///< 0x1808
    f32 dustY; ///< 0x180C
    f32 moteX; ///< 0x1810
    f32 moteY; ///< 0x1814
    f32 emberX; ///< 0x1818
    f32 emberY; ///< 0x181C
    f32 shardX; ///< 0x1820
    f32 shardY; ///< 0x1824
    f32 chipX; ///< 0x1828
    f32 chipY; ///< 0x182C
    f32 splinterX; ///< 0x1830
    f32 splinterY; ///< 0x1834
    f32 wispX; ///< 0x1838
    f32 wispY; ///< 0x183C
    f32 streakX; ///< 0x1840
    f32 streakY; ///< 0x1844
    f32 haloX; ///< 0x1848
    f32 haloY; ///< 0x184C
    f32 outerX; ///< 0x1850
    f32 outerY; ///< 0x1854
    u8 unk1858[16]; ///< 0x1858
    s32 rectSrcU; ///< 0x1868
    s32 rectSrcV; ///< 0x186C
    s32 rectSrcId; ///< 0x1870
    s32 rectSrcW; ///< 0x1874
    s32 rectSrcH; ///< 0x1878
    s32 rectRot; ///< 0x187C
    u8 unk1880[8]; ///< 0x1880
    f32 slideStart; ///< 0x1888
    f32 slideDist; ///< 0x188C
    f32 slideSpeed; ///< 0x1890
    f32 slideSteps; ///< 0x1894
    s32 slideIndex; ///< 0x1898
    f32 slideTime; ///< 0x189C
    u8 unk18a0[1072]; ///< 0x18A0
    cmpWidgetSparkleLink *pSparkleLink; ///< 0x1CD0
} cmpWidgetState;
SIZE_ASSERT(cmpWidgetState, 7384);
OFFSET_ASSERT(cmpWidgetState, unk0, 0);
OFFSET_ASSERT(cmpWidgetState, pendingState, 496);
OFFSET_ASSERT(cmpWidgetState, unk1f4, 500);
OFFSET_ASSERT(cmpWidgetState, slotStart, 632);
OFFSET_ASSERT(cmpWidgetState, slotCount, 634);
OFFSET_ASSERT(cmpWidgetState, unk27c, 636);
OFFSET_ASSERT(cmpWidgetState, drawMode, 3532);
OFFSET_ASSERT(cmpWidgetState, unkdd0, 3536);
OFFSET_ASSERT(cmpWidgetState, entryNum, 3736);
OFFSET_ASSERT(cmpWidgetState, savedMode, 3740);
OFFSET_ASSERT(cmpWidgetState, unkea0, 3744);
OFFSET_ASSERT(cmpWidgetState, flags, 3756);
OFFSET_ASSERT(cmpWidgetState, unkead, 3757);
OFFSET_ASSERT(cmpWidgetState, posX, 3876);
OFFSET_ASSERT(cmpWidgetState, posY, 3880);
OFFSET_ASSERT(cmpWidgetState, angle, 3884);
OFFSET_ASSERT(cmpWidgetState, unkf30, 3888);
OFFSET_ASSERT(cmpWidgetState, rectX, 4508);
OFFSET_ASSERT(cmpWidgetState, rectY, 4512);
OFFSET_ASSERT(cmpWidgetState, rectW, 4516);
OFFSET_ASSERT(cmpWidgetState, rectH, 4520);
OFFSET_ASSERT(cmpWidgetState, unk11ac, 4524);
OFFSET_ASSERT(cmpWidgetState, nameId, 4764);
OFFSET_ASSERT(cmpWidgetState, unk129e, 4766);
OFFSET_ASSERT(cmpWidgetState, anchorX, 4776);
OFFSET_ASSERT(cmpWidgetState, anchorY, 4780);
OFFSET_ASSERT(cmpWidgetState, innerX, 4784);
OFFSET_ASSERT(cmpWidgetState, innerY, 4788);
OFFSET_ASSERT(cmpWidgetState, spreadX, 4792);
OFFSET_ASSERT(cmpWidgetState, spreadY, 4796);
OFFSET_ASSERT(cmpWidgetState, unk12c0, 4800);
OFFSET_ASSERT(cmpWidgetState, slotX, 4812);
OFFSET_ASSERT(cmpWidgetState, unk12d0, 4816);
OFFSET_ASSERT(cmpWidgetState, slotY, 4828);
OFFSET_ASSERT(cmpWidgetState, unk12e0, 4832);
OFFSET_ASSERT(cmpWidgetState, rowIdx, 4994);
OFFSET_ASSERT(cmpWidgetState, colIdx, 4996);
OFFSET_ASSERT(cmpWidgetState, unk1386, 4998);
OFFSET_ASSERT(cmpWidgetState, shakeX, 5008);
OFFSET_ASSERT(cmpWidgetState, shakeY, 5012);
OFFSET_ASSERT(cmpWidgetState, unk1398, 5016);
OFFSET_ASSERT(cmpWidgetState, stateBits, 5288);
OFFSET_ASSERT(cmpWidgetState, unk14aa, 5290);
OFFSET_ASSERT(cmpWidgetState, moveCur, 5292);
OFFSET_ASSERT(cmpWidgetState, moveEnd, 5296);
OFFSET_ASSERT(cmpWidgetState, moveTime, 5300);
OFFSET_ASSERT(cmpWidgetState, cursorIdx, 5304);
OFFSET_ASSERT(cmpWidgetState, cursorRow, 5308);
OFFSET_ASSERT(cmpWidgetState, cursorState, 5312);
OFFSET_ASSERT(cmpWidgetState, unk14c1, 5313);
OFFSET_ASSERT(cmpWidgetState, scaleX, 5316);
OFFSET_ASSERT(cmpWidgetState, scaleY, 5320);
OFFSET_ASSERT(cmpWidgetState, angleDeg, 5324);
OFFSET_ASSERT(cmpWidgetState, unk14d0, 5328);
OFFSET_ASSERT(cmpWidgetState, rateCur, 5332);
OFFSET_ASSERT(cmpWidgetState, rateEnd, 5336);
OFFSET_ASSERT(cmpWidgetState, rateTime, 5340);
OFFSET_ASSERT(cmpWidgetState, tiltAngle, 5344);
OFFSET_ASSERT(cmpWidgetState, scaleBlend, 5348);
OFFSET_ASSERT(cmpWidgetState, unk14e8, 5352);
OFFSET_ASSERT(cmpWidgetState, fadeCur, 5356);
OFFSET_ASSERT(cmpWidgetState, fadeEnd, 5360);
OFFSET_ASSERT(cmpWidgetState, fadeTime, 5364);
OFFSET_ASSERT(cmpWidgetState, tiltAngleB, 5368);
OFFSET_ASSERT(cmpWidgetState, scaleBlendB, 5372);
OFFSET_ASSERT(cmpWidgetState, blendAa, 5376);
OFFSET_ASSERT(cmpWidgetState, blendAb, 5380);
OFFSET_ASSERT(cmpWidgetState, blendAc, 5384);
OFFSET_ASSERT(cmpWidgetState, blendAd, 5388);
OFFSET_ASSERT(cmpWidgetState, blendAe, 5392);
OFFSET_ASSERT(cmpWidgetState, blendAf, 5396);
OFFSET_ASSERT(cmpWidgetState, blendAg, 5400);
OFFSET_ASSERT(cmpWidgetState, blendAh, 5404);
OFFSET_ASSERT(cmpWidgetState, blendAi, 5408);
OFFSET_ASSERT(cmpWidgetState, blendAj, 5412);
OFFSET_ASSERT(cmpWidgetState, blendAk, 5416);
OFFSET_ASSERT(cmpWidgetState, blendAl, 5420);
OFFSET_ASSERT(cmpWidgetState, blendAm, 5424);
OFFSET_ASSERT(cmpWidgetState, blendAn, 5428);
OFFSET_ASSERT(cmpWidgetState, blendAo, 5432);
OFFSET_ASSERT(cmpWidgetState, blendAp, 5436);
OFFSET_ASSERT(cmpWidgetState, blendAq, 5440);
OFFSET_ASSERT(cmpWidgetState, blendAr, 5444);
OFFSET_ASSERT(cmpWidgetState, blendAs, 5448);
OFFSET_ASSERT(cmpWidgetState, blendAt, 5452);
OFFSET_ASSERT(cmpWidgetState, blendAu, 5456);
OFFSET_ASSERT(cmpWidgetState, blendAv, 5460);
OFFSET_ASSERT(cmpWidgetState, blendAw, 5464);
OFFSET_ASSERT(cmpWidgetState, blendAx, 5468);
OFFSET_ASSERT(cmpWidgetState, blendAy, 5472);
OFFSET_ASSERT(cmpWidgetState, blendAz, 5476);
OFFSET_ASSERT(cmpWidgetState, blendBa, 5480);
OFFSET_ASSERT(cmpWidgetState, blendBb, 5484);
OFFSET_ASSERT(cmpWidgetState, blendBc, 5488);
OFFSET_ASSERT(cmpWidgetState, blendBd, 5492);
OFFSET_ASSERT(cmpWidgetState, blendBe, 5496);
OFFSET_ASSERT(cmpWidgetState, blendBf, 5500);
OFFSET_ASSERT(cmpWidgetState, blendBg, 5504);
OFFSET_ASSERT(cmpWidgetState, blendBh, 5508);
OFFSET_ASSERT(cmpWidgetState, blendBi, 5512);
OFFSET_ASSERT(cmpWidgetState, blendBj, 5516);
OFFSET_ASSERT(cmpWidgetState, blendBk, 5520);
OFFSET_ASSERT(cmpWidgetState, blendBl, 5524);
OFFSET_ASSERT(cmpWidgetState, blendBm, 5528);
OFFSET_ASSERT(cmpWidgetState, blendBn, 5532);
OFFSET_ASSERT(cmpWidgetState, blendBo, 5536);
OFFSET_ASSERT(cmpWidgetState, blendBp, 5540);
OFFSET_ASSERT(cmpWidgetState, blendBq, 5544);
OFFSET_ASSERT(cmpWidgetState, blendBr, 5548);
OFFSET_ASSERT(cmpWidgetState, unk15b0, 5552);
OFFSET_ASSERT(cmpWidgetState, pulseCur, 5556);
OFFSET_ASSERT(cmpWidgetState, pulseEnd, 5560);
OFFSET_ASSERT(cmpWidgetState, pulseTime, 5564);
OFFSET_ASSERT(cmpWidgetState, blendAaFrom, 5568);
OFFSET_ASSERT(cmpWidgetState, blendAaTo, 5572);
OFFSET_ASSERT(cmpWidgetState, blendAbFrom, 5576);
OFFSET_ASSERT(cmpWidgetState, blendAbTo, 5580);
OFFSET_ASSERT(cmpWidgetState, blendAcFrom, 5584);
OFFSET_ASSERT(cmpWidgetState, blendAcTo, 5588);
OFFSET_ASSERT(cmpWidgetState, blendAdFrom, 5592);
OFFSET_ASSERT(cmpWidgetState, blendAdTo, 5596);
OFFSET_ASSERT(cmpWidgetState, blendAeFrom, 5600);
OFFSET_ASSERT(cmpWidgetState, blendAeTo, 5604);
OFFSET_ASSERT(cmpWidgetState, blendAfFrom, 5608);
OFFSET_ASSERT(cmpWidgetState, blendAfTo, 5612);
OFFSET_ASSERT(cmpWidgetState, blendAgFrom, 5616);
OFFSET_ASSERT(cmpWidgetState, blendAgTo, 5620);
OFFSET_ASSERT(cmpWidgetState, blendAhFrom, 5624);
OFFSET_ASSERT(cmpWidgetState, blendAhTo, 5628);
OFFSET_ASSERT(cmpWidgetState, blendAiFrom, 5632);
OFFSET_ASSERT(cmpWidgetState, blendAiTo, 5636);
OFFSET_ASSERT(cmpWidgetState, blendAjFrom, 5640);
OFFSET_ASSERT(cmpWidgetState, blendAjTo, 5644);
OFFSET_ASSERT(cmpWidgetState, blendAkFrom, 5648);
OFFSET_ASSERT(cmpWidgetState, blendAkTo, 5652);
OFFSET_ASSERT(cmpWidgetState, blendAlFrom, 5656);
OFFSET_ASSERT(cmpWidgetState, blendAlTo, 5660);
OFFSET_ASSERT(cmpWidgetState, blendAmFrom, 5664);
OFFSET_ASSERT(cmpWidgetState, blendAmTo, 5668);
OFFSET_ASSERT(cmpWidgetState, blendAnFrom, 5672);
OFFSET_ASSERT(cmpWidgetState, blendAnTo, 5676);
OFFSET_ASSERT(cmpWidgetState, blendAoFrom, 5680);
OFFSET_ASSERT(cmpWidgetState, blendAoTo, 5684);
OFFSET_ASSERT(cmpWidgetState, blendApFrom, 5688);
OFFSET_ASSERT(cmpWidgetState, blendApTo, 5692);
OFFSET_ASSERT(cmpWidgetState, blendAqFrom, 5696);
OFFSET_ASSERT(cmpWidgetState, blendAqTo, 5700);
OFFSET_ASSERT(cmpWidgetState, blendArFrom, 5704);
OFFSET_ASSERT(cmpWidgetState, blendArTo, 5708);
OFFSET_ASSERT(cmpWidgetState, blendAsFrom, 5712);
OFFSET_ASSERT(cmpWidgetState, blendAsTo, 5716);
OFFSET_ASSERT(cmpWidgetState, blendAtFrom, 5720);
OFFSET_ASSERT(cmpWidgetState, blendAtTo, 5724);
OFFSET_ASSERT(cmpWidgetState, blendAuFrom, 5728);
OFFSET_ASSERT(cmpWidgetState, blendAuTo, 5732);
OFFSET_ASSERT(cmpWidgetState, blendAvFrom, 5736);
OFFSET_ASSERT(cmpWidgetState, blendAvTo, 5740);
OFFSET_ASSERT(cmpWidgetState, blendAwFrom, 5744);
OFFSET_ASSERT(cmpWidgetState, blendAwTo, 5748);
OFFSET_ASSERT(cmpWidgetState, blendAxFrom, 5752);
OFFSET_ASSERT(cmpWidgetState, blendAxTo, 5756);
OFFSET_ASSERT(cmpWidgetState, blendAyFrom, 5760);
OFFSET_ASSERT(cmpWidgetState, blendAyTo, 5764);
OFFSET_ASSERT(cmpWidgetState, blendAzFrom, 5768);
OFFSET_ASSERT(cmpWidgetState, blendAzTo, 5772);
OFFSET_ASSERT(cmpWidgetState, blendBaFrom, 5776);
OFFSET_ASSERT(cmpWidgetState, blendBaTo, 5780);
OFFSET_ASSERT(cmpWidgetState, blendBbFrom, 5784);
OFFSET_ASSERT(cmpWidgetState, blendBbTo, 5788);
OFFSET_ASSERT(cmpWidgetState, blendBcFrom, 5792);
OFFSET_ASSERT(cmpWidgetState, blendBcTo, 5796);
OFFSET_ASSERT(cmpWidgetState, blendBdFrom, 5800);
OFFSET_ASSERT(cmpWidgetState, blendBdTo, 5804);
OFFSET_ASSERT(cmpWidgetState, blendBeFrom, 5808);
OFFSET_ASSERT(cmpWidgetState, blendBeTo, 5812);
OFFSET_ASSERT(cmpWidgetState, blendAFrom, 5816);
OFFSET_ASSERT(cmpWidgetState, blendATo, 5820);
OFFSET_ASSERT(cmpWidgetState, blendBFrom, 5824);
OFFSET_ASSERT(cmpWidgetState, blendBTo, 5828);
OFFSET_ASSERT(cmpWidgetState, blendCFrom, 5832);
OFFSET_ASSERT(cmpWidgetState, blendCTo, 5836);
OFFSET_ASSERT(cmpWidgetState, blendDFrom, 5840);
OFFSET_ASSERT(cmpWidgetState, blendDTo, 5844);
OFFSET_ASSERT(cmpWidgetState, blendEFrom, 5848);
OFFSET_ASSERT(cmpWidgetState, blendETo, 5852);
OFFSET_ASSERT(cmpWidgetState, blendFFrom, 5856);
OFFSET_ASSERT(cmpWidgetState, blendFTo, 5860);
OFFSET_ASSERT(cmpWidgetState, blendGFrom, 5864);
OFFSET_ASSERT(cmpWidgetState, blendGTo, 5868);
OFFSET_ASSERT(cmpWidgetState, blendHFrom, 5872);
OFFSET_ASSERT(cmpWidgetState, blendHTo, 5876);
OFFSET_ASSERT(cmpWidgetState, blendIFrom, 5880);
OFFSET_ASSERT(cmpWidgetState, blendITo, 5884);
OFFSET_ASSERT(cmpWidgetState, blendJFrom, 5888);
OFFSET_ASSERT(cmpWidgetState, blendJTo, 5892);
OFFSET_ASSERT(cmpWidgetState, blendKFrom, 5896);
OFFSET_ASSERT(cmpWidgetState, blendKTo, 5900);
OFFSET_ASSERT(cmpWidgetState, blendLFrom, 5904);
OFFSET_ASSERT(cmpWidgetState, blendLTo, 5908);
OFFSET_ASSERT(cmpWidgetState, blendMFrom, 5912);
OFFSET_ASSERT(cmpWidgetState, blendMTo, 5916);
OFFSET_ASSERT(cmpWidgetState, markFlags, 5920);
OFFSET_ASSERT(cmpWidgetState, unk1722, 5922);
OFFSET_ASSERT(cmpWidgetState, rateNow, 5924);
OFFSET_ASSERT(cmpWidgetState, rateStep, 5928);
OFFSET_ASSERT(cmpWidgetState, rateGoal, 5932);
OFFSET_ASSERT(cmpWidgetState, lerpOutA, 5936);
OFFSET_ASSERT(cmpWidgetState, lerpOutB, 5940);
OFFSET_ASSERT(cmpWidgetState, lerpFromA, 5944);
OFFSET_ASSERT(cmpWidgetState, lerpFromB, 5948);
OFFSET_ASSERT(cmpWidgetState, lerpToA, 5952);
OFFSET_ASSERT(cmpWidgetState, lerpToB, 5956);
OFFSET_ASSERT(cmpWidgetState, lerpOutC, 5960);
OFFSET_ASSERT(cmpWidgetState, lerpFromC, 5964);
OFFSET_ASSERT(cmpWidgetState, lerpToC, 5968);
OFFSET_ASSERT(cmpWidgetState, fadeNow, 5972);
OFFSET_ASSERT(cmpWidgetState, fadeThresh, 5976);
OFFSET_ASSERT(cmpWidgetState, fadeGoal, 5980);
OFFSET_ASSERT(cmpWidgetState, lerpOutD, 5984);
OFFSET_ASSERT(cmpWidgetState, lerpFromD, 5988);
OFFSET_ASSERT(cmpWidgetState, lerpToD, 5992);
OFFSET_ASSERT(cmpWidgetState, lerpOutE, 5996);
OFFSET_ASSERT(cmpWidgetState, lerpFromE, 6000);
OFFSET_ASSERT(cmpWidgetState, lerpToE, 6004);
OFFSET_ASSERT(cmpWidgetState, selIdx, 6008);
OFFSET_ASSERT(cmpWidgetState, unk1779, 6009);
OFFSET_ASSERT(cmpWidgetState, timer, 6092);
OFFSET_ASSERT(cmpWidgetState, unk17d0, 6096);
OFFSET_ASSERT(cmpWidgetState, timerMax, 6100);
OFFSET_ASSERT(cmpWidgetState, petalX, 6104);
OFFSET_ASSERT(cmpWidgetState, petalY, 6108);
OFFSET_ASSERT(cmpWidgetState, burstX, 6112);
OFFSET_ASSERT(cmpWidgetState, burstY, 6116);
OFFSET_ASSERT(cmpWidgetState, glowX, 6120);
OFFSET_ASSERT(cmpWidgetState, glowY, 6124);
OFFSET_ASSERT(cmpWidgetState, flareX, 6128);
OFFSET_ASSERT(cmpWidgetState, flareY, 6132);
OFFSET_ASSERT(cmpWidgetState, spinX, 6136);
OFFSET_ASSERT(cmpWidgetState, spinY, 6140);
OFFSET_ASSERT(cmpWidgetState, starX, 6144);
OFFSET_ASSERT(cmpWidgetState, starY, 6148);
OFFSET_ASSERT(cmpWidgetState, dustX, 6152);
OFFSET_ASSERT(cmpWidgetState, dustY, 6156);
OFFSET_ASSERT(cmpWidgetState, moteX, 6160);
OFFSET_ASSERT(cmpWidgetState, moteY, 6164);
OFFSET_ASSERT(cmpWidgetState, emberX, 6168);
OFFSET_ASSERT(cmpWidgetState, emberY, 6172);
OFFSET_ASSERT(cmpWidgetState, shardX, 6176);
OFFSET_ASSERT(cmpWidgetState, shardY, 6180);
OFFSET_ASSERT(cmpWidgetState, chipX, 6184);
OFFSET_ASSERT(cmpWidgetState, chipY, 6188);
OFFSET_ASSERT(cmpWidgetState, splinterX, 6192);
OFFSET_ASSERT(cmpWidgetState, splinterY, 6196);
OFFSET_ASSERT(cmpWidgetState, wispX, 6200);
OFFSET_ASSERT(cmpWidgetState, wispY, 6204);
OFFSET_ASSERT(cmpWidgetState, streakX, 6208);
OFFSET_ASSERT(cmpWidgetState, streakY, 6212);
OFFSET_ASSERT(cmpWidgetState, haloX, 6216);
OFFSET_ASSERT(cmpWidgetState, haloY, 6220);
OFFSET_ASSERT(cmpWidgetState, outerX, 6224);
OFFSET_ASSERT(cmpWidgetState, outerY, 6228);
OFFSET_ASSERT(cmpWidgetState, unk1858, 6232);
OFFSET_ASSERT(cmpWidgetState, rectSrcU, 6248);
OFFSET_ASSERT(cmpWidgetState, rectSrcV, 6252);
OFFSET_ASSERT(cmpWidgetState, rectSrcId, 6256);
OFFSET_ASSERT(cmpWidgetState, rectSrcW, 6260);
OFFSET_ASSERT(cmpWidgetState, rectSrcH, 6264);
OFFSET_ASSERT(cmpWidgetState, rectRot, 6268);
OFFSET_ASSERT(cmpWidgetState, unk1880, 6272);
OFFSET_ASSERT(cmpWidgetState, slideStart, 6280);
OFFSET_ASSERT(cmpWidgetState, slideDist, 6284);
OFFSET_ASSERT(cmpWidgetState, slideSpeed, 6288);
OFFSET_ASSERT(cmpWidgetState, slideSteps, 6292);
OFFSET_ASSERT(cmpWidgetState, slideIndex, 6296);
OFFSET_ASSERT(cmpWidgetState, slideTime, 6300);
OFFSET_ASSERT(cmpWidgetState, unk18a0, 6304);
OFFSET_ASSERT(cmpWidgetState, pSparkleLink, 7376);

/// Size 0x1E60.
typedef struct cmpWidgetWork_tag
{
    u8 unk0[12]; ///< 0x0
    f32 fadeCur; ///< 0xC
    f32 fadeTarget; ///< 0x10
    f32 posA; ///< 0x14
    f32 posAFrom; ///< 0x18
    f32 posATo; ///< 0x1C
    f32 posB; ///< 0x20
    f32 posBFrom; ///< 0x24
    f32 posBTo; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 slideCur; ///< 0x30
    f32 slideFrom; ///< 0x34
    f32 slideTarget; ///< 0x38
    f32 posAOffIn; ///< 0x3C
    f32 posAOffInFrom; ///< 0x40
    f32 posAOffInTo; ///< 0x44
    f32 posBOffIn; ///< 0x48
    f32 posBOffInFrom; ///< 0x4C
    f32 posBOffInTo; ///< 0x50
    u8 unk54[4]; ///< 0x54
    f32 scaleCur; ///< 0x58
    f32 scaleFrom; ///< 0x5C
    f32 scaleTarget; ///< 0x60
    f32 posAOffMid; ///< 0x64
    f32 posAOffMidFrom; ///< 0x68
    f32 posAOffMidTo; ///< 0x6C
    f32 posBOffMid; ///< 0x70
    f32 posBOffMidFrom; ///< 0x74
    f32 posBOffMidTo; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 alphaCur; ///< 0x80
    f32 alphaFrom; ///< 0x84
    f32 alphaTarget; ///< 0x88
    f32 posAOffOut; ///< 0x8C
    f32 posAOffOutFrom; ///< 0x90
    f32 posAOffOutTo; ///< 0x94
    f32 posBOffOut; ///< 0x98
    f32 posBOffOutFrom; ///< 0x9C
    f32 posBOffOutTo; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    s64 pTexture; ///< 0xB0
    u8 unkb8[16]; ///< 0xB8
    f32 unkc8; ///< 0xC8
    u8 unkcc[8]; ///< 0xCC
    f32 unkd4; ///< 0xD4
    u8 unkd8[36]; ///< 0xD8
    f32 unkfc; ///< 0xFC
    u8 unk100[8]; ///< 0x100
    f32 unk108; ///< 0x108
    u8 unk10c[36]; ///< 0x10C
    f32 unk130; ///< 0x130
    u8 unk134[8]; ///< 0x134
    f32 unk13c; ///< 0x13C
    u8 unk140[36]; ///< 0x140
    f32 unk164; ///< 0x164
    u8 unk168[8]; ///< 0x168
    f32 unk170; ///< 0x170
    u8 unk174[24]; ///< 0x174
    s32 mode; ///< 0x18C
    u8 unk190[168]; ///< 0x190
    u8 flags; ///< 0x238
    u8 unk239[67]; ///< 0x239
    f32 unk27c; ///< 0x27C
    f32 unk280; ///< 0x280
    f32 unk284; ///< 0x284
    s32 unk288; ///< 0x288
    u8 unk28c[76]; ///< 0x28C
    u8 seqBase; ///< 0x2D8
    u8 unk2d9[3]; ///< 0x2D9
    f32 timer; ///< 0x2DC
    f32 unk2e0; ///< 0x2E0
    f32 unk2e4; ///< 0x2E4
    s32 unk2e8; ///< 0x2E8
    u8 unk2ec[256]; ///< 0x2EC
    f32 rowLow; ///< 0x3EC
    s32 phase; ///< 0x3F0
    f32 unk3f4; ///< 0x3F4
    s32 unk3f8; ///< 0x3F8
    u8 unk3fc[4]; ///< 0x3FC
    s16 cursorX; ///< 0x400
    s16 cursorY; ///< 0x402
    s16 listIdx; ///< 0x404
    s16 helpDx; ///< 0x406
    s16 helpDy; ///< 0x408
    u8 unk40a[2686]; ///< 0x40A
    s32 rowNum; ///< 0xE88
    u8 unke8c[200]; ///< 0xE8C
    s32 listSel; ///< 0xF54
    s16 rowFlags; ///< 0xF58
    u8 unkf5a[2]; ///< 0xF5A
    s16 rowCount; ///< 0xF5C
    s16 memberId; ///< 0xF5E
    u8 unkf60[4]; ///< 0xF60
    s32 flagId; ///< 0xF64
    u8 unkf68[184]; ///< 0xF68
    s32 drawCount; ///< 0x1020
    s32 extraCount; ///< 0x1024
    s32 loopCount; ///< 0x1028
    u8 unk102c[40]; ///< 0x102C
    s16 colorIdx; ///< 0x1054
    u8 unk1056[10]; ///< 0x1056
    f32 bustX; ///< 0x1060
    f32 bustY; ///< 0x1064
    f32 bustBaseX; ///< 0x1068
    f32 bustBaseY; ///< 0x106C
    s8 drawFlags; ///< 0x1070
    u8 unk1071[11]; ///< 0x1071
    f32 bustOffX; ///< 0x107C
    f32 bustOffY; ///< 0x1080
    f32 bustAddX; ///< 0x1084
    f32 bustAddY; ///< 0x1088
    f32 skillX; ///< 0x108C
    f32 skillY; ///< 0x1090
    f32 frameX; ///< 0x1094
    f32 frameY; ///< 0x1098
    f32 cellX; ///< 0x109C
    f32 cellY; ///< 0x10A0
    u8 unk10a4[1]; ///< 0x10A4
    s8 alpha; ///< 0x10A5
    s8 blend; ///< 0x10A6
    u8 unk10a7[1]; ///< 0x10A7
    f32 cellScale; ///< 0x10A8
    f32 unk10ac; ///< 0x10AC
    f32 unk10b0; ///< 0x10B0
    f32 unk10b4; ///< 0x10B4
    f32 infoX; ///< 0x10B8
    f32 infoY; ///< 0x10BC
    f32 shiftX; ///< 0x10C0
    f32 shiftY; ///< 0x10C4
    s8 infoMode; ///< 0x10C8
    u8 unk10c9[3]; ///< 0x10C9
    f32 pivotY; ///< 0x10CC
    u8 unk10d0[188]; ///< 0x10D0
    f32 markX; ///< 0x118C
    f32 markY; ///< 0x1190
    u8 unk1194[400]; ///< 0x1194
    f32 viewX; ///< 0x1324
    f32 viewY; ///< 0x1328
    f32 viewW; ///< 0x132C
    f32 viewH; ///< 0x1330
    u8 unk1334[32]; ///< 0x1334
    s32 quadParams; ///< 0x1354
    u8 unk1358[184]; ///< 0x1358
    f32 frameDx; ///< 0x1410
    f32 frameDy; ///< 0x1414
    f32 subX; ///< 0x1418
    f32 subScale; ///< 0x141C
    f32 subY; ///< 0x1420
    u8 unk1424[48]; ///< 0x1424
    f32 frameOffX; ///< 0x1454
    u8 unk1458[12]; ///< 0x1458
    f32 frameOffY; ///< 0x1464
    u8 unk1468[484]; ///< 0x1468
    s32 unk164c; ///< 0x164C
    f32 unk1650; ///< 0x1650
    f32 unk1654; ///< 0x1654
    u8 unk1658[16]; ///< 0x1658
    f32 unk1668; ///< 0x1668
    f32 unk166c; ///< 0x166C
    u8 unk1670[568]; ///< 0x1670
    s8 viewFlags; ///< 0x18A8
    u8 unk18a9[1447]; ///< 0x18A9
    cmpWidgetLinkA *pLinkA; ///< 0x1E50
    cmpWidgetLinkB *pLinkB; ///< 0x1E58
} cmpWidgetWork;
SIZE_ASSERT(cmpWidgetWork, 7776);
OFFSET_ASSERT(cmpWidgetWork, unk0, 0);
OFFSET_ASSERT(cmpWidgetWork, fadeCur, 12);
OFFSET_ASSERT(cmpWidgetWork, fadeTarget, 16);
OFFSET_ASSERT(cmpWidgetWork, posA, 20);
OFFSET_ASSERT(cmpWidgetWork, posAFrom, 24);
OFFSET_ASSERT(cmpWidgetWork, posATo, 28);
OFFSET_ASSERT(cmpWidgetWork, posB, 32);
OFFSET_ASSERT(cmpWidgetWork, posBFrom, 36);
OFFSET_ASSERT(cmpWidgetWork, posBTo, 40);
OFFSET_ASSERT(cmpWidgetWork, unk2c, 44);
OFFSET_ASSERT(cmpWidgetWork, slideCur, 48);
OFFSET_ASSERT(cmpWidgetWork, slideFrom, 52);
OFFSET_ASSERT(cmpWidgetWork, slideTarget, 56);
OFFSET_ASSERT(cmpWidgetWork, posAOffIn, 60);
OFFSET_ASSERT(cmpWidgetWork, posAOffInFrom, 64);
OFFSET_ASSERT(cmpWidgetWork, posAOffInTo, 68);
OFFSET_ASSERT(cmpWidgetWork, posBOffIn, 72);
OFFSET_ASSERT(cmpWidgetWork, posBOffInFrom, 76);
OFFSET_ASSERT(cmpWidgetWork, posBOffInTo, 80);
OFFSET_ASSERT(cmpWidgetWork, unk54, 84);
OFFSET_ASSERT(cmpWidgetWork, scaleCur, 88);
OFFSET_ASSERT(cmpWidgetWork, scaleFrom, 92);
OFFSET_ASSERT(cmpWidgetWork, scaleTarget, 96);
OFFSET_ASSERT(cmpWidgetWork, posAOffMid, 100);
OFFSET_ASSERT(cmpWidgetWork, posAOffMidFrom, 104);
OFFSET_ASSERT(cmpWidgetWork, posAOffMidTo, 108);
OFFSET_ASSERT(cmpWidgetWork, posBOffMid, 112);
OFFSET_ASSERT(cmpWidgetWork, posBOffMidFrom, 116);
OFFSET_ASSERT(cmpWidgetWork, posBOffMidTo, 120);
OFFSET_ASSERT(cmpWidgetWork, unk7c, 124);
OFFSET_ASSERT(cmpWidgetWork, alphaCur, 128);
OFFSET_ASSERT(cmpWidgetWork, alphaFrom, 132);
OFFSET_ASSERT(cmpWidgetWork, alphaTarget, 136);
OFFSET_ASSERT(cmpWidgetWork, posAOffOut, 140);
OFFSET_ASSERT(cmpWidgetWork, posAOffOutFrom, 144);
OFFSET_ASSERT(cmpWidgetWork, posAOffOutTo, 148);
OFFSET_ASSERT(cmpWidgetWork, posBOffOut, 152);
OFFSET_ASSERT(cmpWidgetWork, posBOffOutFrom, 156);
OFFSET_ASSERT(cmpWidgetWork, posBOffOutTo, 160);
OFFSET_ASSERT(cmpWidgetWork, unka4, 164);
OFFSET_ASSERT(cmpWidgetWork, pTexture, 176);
OFFSET_ASSERT(cmpWidgetWork, unkb8, 184);
OFFSET_ASSERT(cmpWidgetWork, unkc8, 200);
OFFSET_ASSERT(cmpWidgetWork, unkcc, 204);
OFFSET_ASSERT(cmpWidgetWork, unkd4, 212);
OFFSET_ASSERT(cmpWidgetWork, unkd8, 216);
OFFSET_ASSERT(cmpWidgetWork, unkfc, 252);
OFFSET_ASSERT(cmpWidgetWork, unk100, 256);
OFFSET_ASSERT(cmpWidgetWork, unk108, 264);
OFFSET_ASSERT(cmpWidgetWork, unk10c, 268);
OFFSET_ASSERT(cmpWidgetWork, unk130, 304);
OFFSET_ASSERT(cmpWidgetWork, unk134, 308);
OFFSET_ASSERT(cmpWidgetWork, unk13c, 316);
OFFSET_ASSERT(cmpWidgetWork, unk140, 320);
OFFSET_ASSERT(cmpWidgetWork, unk164, 356);
OFFSET_ASSERT(cmpWidgetWork, unk168, 360);
OFFSET_ASSERT(cmpWidgetWork, unk170, 368);
OFFSET_ASSERT(cmpWidgetWork, unk174, 372);
OFFSET_ASSERT(cmpWidgetWork, mode, 396);
OFFSET_ASSERT(cmpWidgetWork, unk190, 400);
OFFSET_ASSERT(cmpWidgetWork, flags, 568);
OFFSET_ASSERT(cmpWidgetWork, unk239, 569);
OFFSET_ASSERT(cmpWidgetWork, unk27c, 636);
OFFSET_ASSERT(cmpWidgetWork, unk280, 640);
OFFSET_ASSERT(cmpWidgetWork, unk284, 644);
OFFSET_ASSERT(cmpWidgetWork, unk288, 648);
OFFSET_ASSERT(cmpWidgetWork, unk28c, 652);
OFFSET_ASSERT(cmpWidgetWork, seqBase, 728);
OFFSET_ASSERT(cmpWidgetWork, unk2d9, 729);
OFFSET_ASSERT(cmpWidgetWork, timer, 732);
OFFSET_ASSERT(cmpWidgetWork, unk2e0, 736);
OFFSET_ASSERT(cmpWidgetWork, unk2e4, 740);
OFFSET_ASSERT(cmpWidgetWork, unk2e8, 744);
OFFSET_ASSERT(cmpWidgetWork, unk2ec, 748);
OFFSET_ASSERT(cmpWidgetWork, rowLow, 1004);
OFFSET_ASSERT(cmpWidgetWork, phase, 1008);
OFFSET_ASSERT(cmpWidgetWork, unk3f4, 1012);
OFFSET_ASSERT(cmpWidgetWork, unk3f8, 1016);
OFFSET_ASSERT(cmpWidgetWork, unk3fc, 1020);
OFFSET_ASSERT(cmpWidgetWork, cursorX, 1024);
OFFSET_ASSERT(cmpWidgetWork, cursorY, 1026);
OFFSET_ASSERT(cmpWidgetWork, listIdx, 1028);
OFFSET_ASSERT(cmpWidgetWork, helpDx, 1030);
OFFSET_ASSERT(cmpWidgetWork, helpDy, 1032);
OFFSET_ASSERT(cmpWidgetWork, unk40a, 1034);
OFFSET_ASSERT(cmpWidgetWork, rowNum, 3720);
OFFSET_ASSERT(cmpWidgetWork, unke8c, 3724);
OFFSET_ASSERT(cmpWidgetWork, listSel, 3924);
OFFSET_ASSERT(cmpWidgetWork, rowFlags, 3928);
OFFSET_ASSERT(cmpWidgetWork, unkf5a, 3930);
OFFSET_ASSERT(cmpWidgetWork, rowCount, 3932);
OFFSET_ASSERT(cmpWidgetWork, memberId, 3934);
OFFSET_ASSERT(cmpWidgetWork, unkf60, 3936);
OFFSET_ASSERT(cmpWidgetWork, flagId, 3940);
OFFSET_ASSERT(cmpWidgetWork, unkf68, 3944);
OFFSET_ASSERT(cmpWidgetWork, drawCount, 4128);
OFFSET_ASSERT(cmpWidgetWork, extraCount, 4132);
OFFSET_ASSERT(cmpWidgetWork, loopCount, 4136);
OFFSET_ASSERT(cmpWidgetWork, unk102c, 4140);
OFFSET_ASSERT(cmpWidgetWork, colorIdx, 4180);
OFFSET_ASSERT(cmpWidgetWork, unk1056, 4182);
OFFSET_ASSERT(cmpWidgetWork, bustX, 4192);
OFFSET_ASSERT(cmpWidgetWork, bustY, 4196);
OFFSET_ASSERT(cmpWidgetWork, bustBaseX, 4200);
OFFSET_ASSERT(cmpWidgetWork, bustBaseY, 4204);
OFFSET_ASSERT(cmpWidgetWork, drawFlags, 4208);
OFFSET_ASSERT(cmpWidgetWork, unk1071, 4209);
OFFSET_ASSERT(cmpWidgetWork, bustOffX, 4220);
OFFSET_ASSERT(cmpWidgetWork, bustOffY, 4224);
OFFSET_ASSERT(cmpWidgetWork, bustAddX, 4228);
OFFSET_ASSERT(cmpWidgetWork, bustAddY, 4232);
OFFSET_ASSERT(cmpWidgetWork, skillX, 4236);
OFFSET_ASSERT(cmpWidgetWork, skillY, 4240);
OFFSET_ASSERT(cmpWidgetWork, frameX, 4244);
OFFSET_ASSERT(cmpWidgetWork, frameY, 4248);
OFFSET_ASSERT(cmpWidgetWork, cellX, 4252);
OFFSET_ASSERT(cmpWidgetWork, cellY, 4256);
OFFSET_ASSERT(cmpWidgetWork, unk10a4, 4260);
OFFSET_ASSERT(cmpWidgetWork, alpha, 4261);
OFFSET_ASSERT(cmpWidgetWork, blend, 4262);
OFFSET_ASSERT(cmpWidgetWork, unk10a7, 4263);
OFFSET_ASSERT(cmpWidgetWork, cellScale, 4264);
OFFSET_ASSERT(cmpWidgetWork, unk10ac, 4268);
OFFSET_ASSERT(cmpWidgetWork, unk10b0, 4272);
OFFSET_ASSERT(cmpWidgetWork, unk10b4, 4276);
OFFSET_ASSERT(cmpWidgetWork, infoX, 4280);
OFFSET_ASSERT(cmpWidgetWork, infoY, 4284);
OFFSET_ASSERT(cmpWidgetWork, shiftX, 4288);
OFFSET_ASSERT(cmpWidgetWork, shiftY, 4292);
OFFSET_ASSERT(cmpWidgetWork, infoMode, 4296);
OFFSET_ASSERT(cmpWidgetWork, unk10c9, 4297);
OFFSET_ASSERT(cmpWidgetWork, pivotY, 4300);
OFFSET_ASSERT(cmpWidgetWork, unk10d0, 4304);
OFFSET_ASSERT(cmpWidgetWork, markX, 4492);
OFFSET_ASSERT(cmpWidgetWork, markY, 4496);
OFFSET_ASSERT(cmpWidgetWork, unk1194, 4500);
OFFSET_ASSERT(cmpWidgetWork, viewX, 4900);
OFFSET_ASSERT(cmpWidgetWork, viewY, 4904);
OFFSET_ASSERT(cmpWidgetWork, viewW, 4908);
OFFSET_ASSERT(cmpWidgetWork, viewH, 4912);
OFFSET_ASSERT(cmpWidgetWork, unk1334, 4916);
OFFSET_ASSERT(cmpWidgetWork, quadParams, 4948);
OFFSET_ASSERT(cmpWidgetWork, unk1358, 4952);
OFFSET_ASSERT(cmpWidgetWork, frameDx, 5136);
OFFSET_ASSERT(cmpWidgetWork, frameDy, 5140);
OFFSET_ASSERT(cmpWidgetWork, subX, 5144);
OFFSET_ASSERT(cmpWidgetWork, subScale, 5148);
OFFSET_ASSERT(cmpWidgetWork, subY, 5152);
OFFSET_ASSERT(cmpWidgetWork, unk1424, 5156);
OFFSET_ASSERT(cmpWidgetWork, frameOffX, 5204);
OFFSET_ASSERT(cmpWidgetWork, unk1458, 5208);
OFFSET_ASSERT(cmpWidgetWork, frameOffY, 5220);
OFFSET_ASSERT(cmpWidgetWork, unk1468, 5224);
OFFSET_ASSERT(cmpWidgetWork, unk164c, 5708);
OFFSET_ASSERT(cmpWidgetWork, unk1650, 5712);
OFFSET_ASSERT(cmpWidgetWork, unk1654, 5716);
OFFSET_ASSERT(cmpWidgetWork, unk1658, 5720);
OFFSET_ASSERT(cmpWidgetWork, unk1668, 5736);
OFFSET_ASSERT(cmpWidgetWork, unk166c, 5740);
OFFSET_ASSERT(cmpWidgetWork, unk1670, 5744);
OFFSET_ASSERT(cmpWidgetWork, viewFlags, 6312);
OFFSET_ASSERT(cmpWidgetWork, unk18a9, 6313);
OFFSET_ASSERT(cmpWidgetWork, pLinkA, 7760);
OFFSET_ASSERT(cmpWidgetWork, pLinkB, 7768);

#ifdef __cplusplus
extern "C" {
#endif
void cmpWidgetDrawCursorGlow(cmpWidgetState *a0, f32 a1, f32 a2, f32 a3);
void cmpWidgetDrawListRow(cmpWidgetState *a0, s32 a1, u32 a2, u32 a3, u32 a4, char a5, long double a6, long double a7, long double a8);
void cmpWidgetDrawCursorGlowQuad(cmpWidgetState *a0, f32 a1, f32 a2, f32 a3);
void cmpWidgetDrawRowMark(cmpWidgetState *a0, s32 a1, u32 a2, f32 a3, f32 a4);
s64 cmpWidgetDrawPanelBack(s64 a1, s64 a1_, s64 a3, f32 a4, f32 a5);
s64 cmpWidgetDrawTitleBanner(s64 a1, s64 a1_, s64 a3, s64 a4, f64 a5, f32 a6, f32 a7, f64 a8);
s64 cmpWidgetDrawTwoDigitNumber(s32 a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cmpWidgetQuadRotateDraw(s64 a0, cmpQuadCoords *a1, cmpQuadCoords *a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, s64 a8);
void cmpDrawMenuListItem(cmpMenuListItemData *a0, u32 a1, u32 a2, u32 a3, u8 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9);
void cmpWidgetUpdateSparkle(cmpWidgetState *a0);
void cmpPersonaHelpPanelDraw(s64 a1, s64 a1_, s64 a3, s64 a4, long double a5);
void cmpPersonaCursorDraw(cmpWidgetState *a0);
void cmpDrawWidgetHelp(cmpWidgetState *a0, s16 a1, s16 a2, u32 a3);
void cmpCardEffectRandomize(cmpWidgetState *a0);
void cmpEffectSlotSpawn(cmpEffectSlotWork *a0, f32 a1, f32 a2, f32 a3);
s64 cmpWidgetSlideTaskUpdate(gfdTask *a1);
s64 cmpWidgetSlideTaskDestroy(gfdTask *a0);
void cmpWidgetEntryDraw(s64 a0, cmpWidgetEntry *a1);
s64 cmpSlideTaskUpdate(gfdTask *a1);
s64 cmpTexWorkFree(gfdTask *a0);
void cmpWidgetDraw(s64 a0, cmpWidgetWork *a1);
s64 cmpPersonaMouseMenuUpdate(s32 *a0, u8 *a1, cmpPersonaMouseMenuWork *a2, cmpCommuMenuTaskWork *a3);
s64 cmpMiscGetPersonaStatusMode(s64 defaultMode, s64 state, s64 owner);
u32 *cmpCommuMenuInputUpdate(cmpPersonaMouseInput *a0, s64 a1);
#ifdef __cplusplus
}
#endif
