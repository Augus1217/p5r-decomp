#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpUi.h"
#include "app/field/panel/fldPanelWipe.h"

/// Size 0x58.
typedef struct cmpDrawWidgetQuad_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s32 unk50; ///< 0x50
    u8 unk54[4]; ///< 0x54
} cmpDrawWidgetQuad;
SIZE_ASSERT(cmpDrawWidgetQuad, 88);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk0, 0);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk8, 8);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk10, 16);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk18, 24);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk20, 32);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk28, 40);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk30, 48);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk38, 56);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk40, 64);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk48, 72);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk50, 80);
OFFSET_ASSERT(cmpDrawWidgetQuad, unk54, 84);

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
    s16 slotGrid[2487]; ///< 0x962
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
OFFSET_ASSERT(cmpPersonaMouseInput, slotGrid, 2402);
OFFSET_ASSERT(cmpPersonaMouseInput, pTask, 7376);
OFFSET_ASSERT(cmpPersonaMouseInput, pTaskSub, 7384);

/// Size 0x1CE0.
typedef struct cmpPersonaMouseMenuWork_tag
{
    u16 exitTimer; ///< 0x0
    u8 unk2[638]; ///< 0x2
    s16 cursorX; ///< 0x280
    s16 cursorY; ///< 0x282
    s16 selIndex; ///< 0x284
    s16 slotX; ///< 0x286
    s16 slotY; ///< 0x288
    u8 unk28a[1750]; ///< 0x28A
    s16 count; ///< 0x960
    s16 slotGrid[675]; ///< 0x962
    s32 itemCount; ///< 0xEA8
    u8 unkeac[3620]; ///< 0xEAC
    s64 pTask; ///< 0x1CD0
    s64 pTaskSub; ///< 0x1CD8
} cmpPersonaMouseMenuWork;
SIZE_ASSERT(cmpPersonaMouseMenuWork, 7392);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, exitTimer, 0);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, unk2, 2);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, cursorX, 640);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, cursorY, 642);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, selIndex, 644);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, slotX, 646);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, slotY, 648);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, unk28a, 650);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, count, 2400);
OFFSET_ASSERT(cmpPersonaMouseMenuWork, slotGrid, 2402);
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
    u8 unk25[3]; ///< 0x25
    cmpQuadCoords quadCoords; ///< 0x28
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
OFFSET_ASSERT(cmpWidgetEntry, quadCoords, 40);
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

/// Size 0x8.
typedef struct fldRainColorScale_tag
{
    f32 scale; ///< 0x0
    s16 flags; ///< 0x4
    s16 colorIdx; ///< 0x6
} fldRainColorScale;
SIZE_ASSERT(fldRainColorScale, 8);
OFFSET_ASSERT(fldRainColorScale, scale, 0);
OFFSET_ASSERT(fldRainColorScale, flags, 4);
OFFSET_ASSERT(fldRainColorScale, colorIdx, 6);

/// Size 0x10.
typedef struct fldWipeStripFade_tag
{
    u8 unk0[12]; ///< 0x0
    f32 alpha; ///< 0xC
} fldWipeStripFade;
SIZE_ASSERT(fldWipeStripFade, 16);
OFFSET_ASSERT(fldWipeStripFade, unk0, 0);
OFFSET_ASSERT(fldWipeStripFade, alpha, 12);

/// Size 0x1CD8.
typedef struct cmpWidgetState_tag
{
    u8 unk0[496]; ///< 0x0
    s32 pendingState; ///< 0x1F0
    u8 unk1f4[132]; ///< 0x1F4
    s16 slotStart; ///< 0x278
    s16 slotCount; ///< 0x27A
    u8 unk27c[2696]; ///< 0x27C
    u8 memberList[200]; ///< 0xD04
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
    u8 unkf30[220]; ///< 0xF30
    fldRainColorScale rainColorScale; ///< 0x100C
    u8 unk1014[392]; ///< 0x1014
    f32 rectX; ///< 0x119C
    f32 rectY; ///< 0x11A0
    f32 rectW; ///< 0x11A4
    f32 rectH; ///< 0x11A8
    cmpDrawQuadVertexUv drawQuadVertexUv; ///< 0x11AC
    cmpDrawQuadParamSet drawQuadParamSet; ///< 0x11CC
    u8 unk1264[56]; ///< 0x1264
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
    fldWipeStripFade wipeStripFade; ///< 0x12E0
    u8 unk12f0[146]; ///< 0x12F0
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
OFFSET_ASSERT(cmpWidgetState, memberList, 3332);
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
OFFSET_ASSERT(cmpWidgetState, rainColorScale, 4108);
OFFSET_ASSERT(cmpWidgetState, unk1014, 4116);
OFFSET_ASSERT(cmpWidgetState, rectX, 4508);
OFFSET_ASSERT(cmpWidgetState, rectY, 4512);
OFFSET_ASSERT(cmpWidgetState, rectW, 4516);
OFFSET_ASSERT(cmpWidgetState, rectH, 4520);
OFFSET_ASSERT(cmpWidgetState, drawQuadVertexUv, 4524);
OFFSET_ASSERT(cmpWidgetState, drawQuadParamSet, 4556);
OFFSET_ASSERT(cmpWidgetState, unk1264, 4708);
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
OFFSET_ASSERT(cmpWidgetState, wipeStripFade, 4832);
OFFSET_ASSERT(cmpWidgetState, unk12f0, 4848);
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
    u8 posFlags; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    f32 slideCur; ///< 0x30
    f32 slideFrom; ///< 0x34
    f32 slideTarget; ///< 0x38
    f32 posAOffIn; ///< 0x3C
    f32 posAOffInFrom; ///< 0x40
    f32 posAOffInTo; ///< 0x44
    f32 posBOffIn; ///< 0x48
    f32 posBOffInFrom; ///< 0x4C
    f32 posBOffInTo; ///< 0x50
    u8 slideFlags; ///< 0x54
    u8 unk55[3]; ///< 0x55
    f32 scaleCur; ///< 0x58
    f32 scaleFrom; ///< 0x5C
    f32 scaleTarget; ///< 0x60
    f32 posAOffMid; ///< 0x64
    f32 posAOffMidFrom; ///< 0x68
    f32 posAOffMidTo; ///< 0x6C
    f32 posBOffMid; ///< 0x70
    f32 posBOffMidFrom; ///< 0x74
    f32 posBOffMidTo; ///< 0x78
    u8 scaleFlags; ///< 0x7C
    u8 unk7d[3]; ///< 0x7D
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
    u8 unk239[63]; ///< 0x239
    u8 seqWork; ///< 0x278
    u8 unk279[3]; ///< 0x279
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
    s16 colorRectIdxs[5]; ///< 0x1056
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
    cmpDrawQuadVertexUv drawQuadVertexUv; ///< 0x1334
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
    u8 unk1468[268]; ///< 0x1468
    cmpParticleParam particleParam; ///< 0x1574
    u8 unk1630[28]; ///< 0x1630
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
OFFSET_ASSERT(cmpWidgetWork, posFlags, 44);
OFFSET_ASSERT(cmpWidgetWork, unk2d, 45);
OFFSET_ASSERT(cmpWidgetWork, slideCur, 48);
OFFSET_ASSERT(cmpWidgetWork, slideFrom, 52);
OFFSET_ASSERT(cmpWidgetWork, slideTarget, 56);
OFFSET_ASSERT(cmpWidgetWork, posAOffIn, 60);
OFFSET_ASSERT(cmpWidgetWork, posAOffInFrom, 64);
OFFSET_ASSERT(cmpWidgetWork, posAOffInTo, 68);
OFFSET_ASSERT(cmpWidgetWork, posBOffIn, 72);
OFFSET_ASSERT(cmpWidgetWork, posBOffInFrom, 76);
OFFSET_ASSERT(cmpWidgetWork, posBOffInTo, 80);
OFFSET_ASSERT(cmpWidgetWork, slideFlags, 84);
OFFSET_ASSERT(cmpWidgetWork, unk55, 85);
OFFSET_ASSERT(cmpWidgetWork, scaleCur, 88);
OFFSET_ASSERT(cmpWidgetWork, scaleFrom, 92);
OFFSET_ASSERT(cmpWidgetWork, scaleTarget, 96);
OFFSET_ASSERT(cmpWidgetWork, posAOffMid, 100);
OFFSET_ASSERT(cmpWidgetWork, posAOffMidFrom, 104);
OFFSET_ASSERT(cmpWidgetWork, posAOffMidTo, 108);
OFFSET_ASSERT(cmpWidgetWork, posBOffMid, 112);
OFFSET_ASSERT(cmpWidgetWork, posBOffMidFrom, 116);
OFFSET_ASSERT(cmpWidgetWork, posBOffMidTo, 120);
OFFSET_ASSERT(cmpWidgetWork, scaleFlags, 124);
OFFSET_ASSERT(cmpWidgetWork, unk7d, 125);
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
OFFSET_ASSERT(cmpWidgetWork, seqWork, 632);
OFFSET_ASSERT(cmpWidgetWork, unk279, 633);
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
OFFSET_ASSERT(cmpWidgetWork, colorRectIdxs, 4182);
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
OFFSET_ASSERT(cmpWidgetWork, drawQuadVertexUv, 4916);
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
OFFSET_ASSERT(cmpWidgetWork, particleParam, 5492);
OFFSET_ASSERT(cmpWidgetWork, unk1630, 5680);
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

/// Size 0x4018.
typedef struct fldAnimState_tag
{
    s32 field_0; ///< 0x0
    s16 mode; ///< 0x4
    u8 subState; ///< 0x6
    u8 variant; ///< 0x7
    u8 unk8[4]; ///< 0x8
    s16 curState; ///< 0xC
    s16 nextState; ///< 0xE
    u8 weatherType; ///< 0x10
    u8 weatherNew; ///< 0x11
    s16 wipeIndex; ///< 0x12
    s16 wipeKind; ///< 0x14
    u8 unk16[6]; ///< 0x16
    f32 swingX; ///< 0x1C
    f32 dstX; ///< 0x20
    f32 dstY; ///< 0x24
    f32 startX; ///< 0x28
    f32 curX; ///< 0x2C
    f32 timer; ///< 0x30
    s32 flags; ///< 0x34
    u8 unk38[8]; ///< 0x38
    void *pRes; ///< 0x40
    s32 resId; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s64 pObj; ///< 0x58
    s32 objId; ///< 0x60
    u8 isReady; ///< 0x64
    u8 unk65[643]; ///< 0x65
    f32 windTimeA; ///< 0x2E8
    f32 windTimeB; ///< 0x2EC
    f32 windTimeC; ///< 0x2F0
    f32 windValueA; ///< 0x2F4
    f32 windValueB; ///< 0x2F8
    f32 windTimeD; ///< 0x2FC
    u8 unk300[4]; ///< 0x300
    f32 loopTimeA; ///< 0x304
    f32 loopTimeB; ///< 0x308
    f32 phaseTimeA; ///< 0x30C
    f32 phaseTimeB; ///< 0x310
    u8 unk314[24]; ///< 0x314
    f32 swingA; ///< 0x32C
    f32 swingB; ///< 0x330
    f32 swingC; ///< 0x334
    f32 swingD; ///< 0x338
    f32 swingE; ///< 0x33C
    f32 swingF; ///< 0x340
    f32 swingMaxA; ///< 0x344
    f32 swingMaxB; ///< 0x348
    f32 swingMaxC; ///< 0x34C
    f32 swingMaxD; ///< 0x350
    f32 swingMaxE; ///< 0x354
    f32 swingMaxF; ///< 0x358
    f32 swingTimerA; ///< 0x35C
    f32 swingTimerB; ///< 0x360
    f32 swingTimerC; ///< 0x364
    f32 swingTimerD; ///< 0x368
    f32 swingTimerE; ///< 0x36C
    f32 swingTimerF; ///< 0x370
    f32 swingTargetA; ///< 0x374
    f32 swingTargetB; ///< 0x378
    f32 swingTargetC; ///< 0x37C
    f32 swingTargetD; ///< 0x380
    f32 swingTargetE; ///< 0x384
    f32 swingTargetF; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    f32 swayMaxA; ///< 0x390
    f32 swayMaxB; ///< 0x394
    f32 swayMaxC; ///< 0x398
    f32 swayMaxD; ///< 0x39C
    f32 swayMaxE; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    f32 swayTimerA; ///< 0x3A8
    f32 swayTimerB; ///< 0x3AC
    f32 swayTimerC; ///< 0x3B0
    f32 swayTimerD; ///< 0x3B4
    f32 swayTimerE; ///< 0x3B8
    f32 timerDur0; ///< 0x3BC
    f32 timerDur1; ///< 0x3C0
    f32 timerDur2; ///< 0x3C4
    f32 timerDur3; ///< 0x3C8
    f32 timerDur4; ///< 0x3CC
    f32 timerDur5; ///< 0x3D0
    u8 unk3d4[168]; ///< 0x3D4
    u8 done0; ///< 0x47C
    u8 done1; ///< 0x47D
    u8 done2; ///< 0x47E
    u8 done3; ///< 0x47F
    u8 done4; ///< 0x480
    u8 done5; ///< 0x481
    u8 done6; ///< 0x482
    u8 start0; ///< 0x483
    u8 start1; ///< 0x484
    u8 start2; ///< 0x485
    u8 start3; ///< 0x486
    u8 start4; ///< 0x487
    u8 needUpdate; ///< 0x488
    u8 unk489[5]; ///< 0x489
    u8 fadeDone; ///< 0x48E
    u8 unk48f[1]; ///< 0x48F
    f32 intervalTimer; ///< 0x490
    u8 unk494[28]; ///< 0x494
    f32 timer0; ///< 0x4B0
    f32 timer1; ///< 0x4B4
    f32 timer2; ///< 0x4B8
    f32 timer3; ///< 0x4BC
    f32 timer4; ///< 0x4C0
    u8 unk4c4[220]; ///< 0x4C4
    u8 enable0; ///< 0x5A0
    u8 enable1; ///< 0x5A1
    u8 unk5a2[18]; ///< 0x5A2
    f32 timer5; ///< 0x5B4
    f32 timer6; ///< 0x5B8
    f32 field_5bc; ///< 0x5BC
    f32 timerDur6; ///< 0x5C0
    u8 unk5c4[8]; ///< 0x5C4
    f32 timer7; ///< 0x5CC
    f32 timer8; ///< 0x5D0
    f32 timerDur7; ///< 0x5D4
    f32 timerDur8; ///< 0x5D8
    u8 unk5dc[5280]; ///< 0x5DC
    u8 isPlaying; ///< 0x1A7C
    u8 needRestart; ///< 0x1A7D
    u8 restarting; ///< 0x1A7E
    u8 unk1a7f[7553]; ///< 0x1A7F
    s32 loadFlags; ///< 0x3800
    u8 unk3804[36]; ///< 0x3804
    s32 wipeState; ///< 0x3828
    s32 wipeFrame; ///< 0x382C
    f32 wipeTime; ///< 0x3830
    s32 wipeLoops; ///< 0x3834
    s32 wipeFlags; ///< 0x3838
    u8 unk383c[36]; ///< 0x383C
    s32 layerMode; ///< 0x3860
    s32 layerStart; ///< 0x3864
    f32 layerEnd; ///< 0x3868
    s32 layerCount; ///< 0x386C
    s32 layerFlags; ///< 0x3870
    u8 unk3874[36]; ///< 0x3874
    s32 tileMode; ///< 0x3898
    s32 tileStart; ///< 0x389C
    f32 tileEnd; ///< 0x38A0
    s32 tileCount; ///< 0x38A4
    s32 tileFlags; ///< 0x38A8
    u8 unk38ac[36]; ///< 0x38AC
    s32 barMode; ///< 0x38D0
    s32 barStart; ///< 0x38D4
    f32 barEnd; ///< 0x38D8
    s32 barCount; ///< 0x38DC
    s32 barFlags; ///< 0x38E0
    u8 unk38e4[36]; ///< 0x38E4
    s32 panelMode; ///< 0x3908
    s32 panelStart; ///< 0x390C
    f32 panelEnd; ///< 0x3910
    s32 panelCount; ///< 0x3914
    s32 panelFlags; ///< 0x3918
    u8 unk391c[36]; ///< 0x391C
    s32 spriteMode; ///< 0x3940
    s32 spriteStart; ///< 0x3944
    f32 spriteEnd; ///< 0x3948
    s32 spriteCount; ///< 0x394C
    s32 spriteFlags; ///< 0x3950
    u8 unk3954[36]; ///< 0x3954
    s32 ringMode; ///< 0x3978
    s32 ringStart; ///< 0x397C
    f32 ringEnd; ///< 0x3980
    s32 ringCount; ///< 0x3984
    f32 startY; ///< 0x3988
    u8 unk398c[4]; ///< 0x398C
    s32 ringRate; ///< 0x3990
    f32 duration; ///< 0x3994
    s32 elapsed; ///< 0x3998
    f32 countdown; ///< 0x399C
    f32 period; ///< 0x39A0
    s32 phase; ///< 0x39A4
    s32 step; ///< 0x39A8
    s32 flip; ///< 0x39AC
    s32 stateFlags; ///< 0x39B0
    f32 fade; ///< 0x39B4
    u8 slidePos[8]; ///< 0x39B8
    f32 alpha; ///< 0x39C0
    f32 angle; ///< 0x39C4
    f32 posX; ///< 0x39C8
    f32 zoom; ///< 0x39CC
    f32 delayT; ///< 0x39D0
    f32 easeT; ///< 0x39D4
    f32 easeTime; ///< 0x39D8
    s32 blendAmt; ///< 0x39DC
    f32 shardX; ///< 0x39E0
    f32 shardY; ///< 0x39E4
    f32 shardZ; ///< 0x39E8
    s32 shardLife; ///< 0x39EC
    f32 chipX; ///< 0x39F0
    f32 chipY; ///< 0x39F4
    f32 chipZ; ///< 0x39F8
    s32 chipLife; ///< 0x39FC
    f32 rateT; ///< 0x3A00
    f32 rateDur; ///< 0x3A04
    f32 scale; ///< 0x3A08
    u8 unk3a0c[4]; ///< 0x3A0C
    s8 dirState; ///< 0x3A10
    s8 pieceNum; ///< 0x3A11
    u8 unk3a12[2]; ///< 0x3A12
    s32 trailTime; ///< 0x3A14
    f32 trailDelay; ///< 0x3A18
    s8 isSlide; ///< 0x3A1C
    u8 unk3a1d[3]; ///< 0x3A1D
    f32 slideT; ///< 0x3A20
    f32 slideDur; ///< 0x3A24
    f32 slideX; ///< 0x3A28
    s8 isScroll; ///< 0x3A2C
    u8 unk3a2d[3]; ///< 0x3A2D
    f32 scrollT; ///< 0x3A30
    f32 scrollDur; ///< 0x3A34
    f32 scrollX; ///< 0x3A38
    s8 isPan; ///< 0x3A3C
    u8 unk3a3d[3]; ///< 0x3A3D
    f32 panT; ///< 0x3A40
    f32 panDur; ///< 0x3A44
    f32 panX; ///< 0x3A48
    s8 isPulse; ///< 0x3A4C
    u8 unk3a4d[3]; ///< 0x3A4D
    f32 pulseT; ///< 0x3A50
    f32 pulseDur; ///< 0x3A54
    f32 pulseX; ///< 0x3A58
    s8 isTilt; ///< 0x3A5C
    u8 unk3a5d[3]; ///< 0x3A5D
    f32 tiltT; ///< 0x3A60
    f32 tiltDur; ///< 0x3A64
    f32 tiltX; ///< 0x3A68
    s8 isShake; ///< 0x3A6C
    u8 unk3a6d[3]; ///< 0x3A6D
    f32 shakeT; ///< 0x3A70
    f32 shakeDur; ///< 0x3A74
    f32 shakeX; ///< 0x3A78
    f32 dropY; ///< 0x3A7C
    f32 dropDelay; ///< 0x3A80
    u8 unk3a84[4]; ///< 0x3A84
    f32 driftT; ///< 0x3A88
    f32 driftDur; ///< 0x3A8C
    f32 driftX; ///< 0x3A90
    u8 unk3a94[4]; ///< 0x3A94
    f32 waveT; ///< 0x3A98
    f32 waveDur; ///< 0x3A9C
    f32 waveX; ///< 0x3AA0
    u8 unk3aa4[4]; ///< 0x3AA4
    f32 swayT; ///< 0x3AA8
    f32 swayDur; ///< 0x3AAC
    f32 swayX; ///< 0x3AB0
    u8 unk3ab4[4]; ///< 0x3AB4
    f32 bobT; ///< 0x3AB8
    f32 bobDur; ///< 0x3ABC
    f32 bobX; ///< 0x3AC0
    u8 unk3ac4[4]; ///< 0x3AC4
    f32 flutterT; ///< 0x3AC8
    f32 flutterDur; ///< 0x3ACC
    f32 flutterX; ///< 0x3AD0
    u8 unk3ad4[4]; ///< 0x3AD4
    f32 spinT; ///< 0x3AD8
    f32 spinDur; ///< 0x3ADC
    f32 spinX; ///< 0x3AE0
    u8 unk3ae4[1044]; ///< 0x3AE4
    s16 randChoice; ///< 0x3EF8
    u8 unk3efa[2]; ///< 0x3EFA
    s32 glowLevel; ///< 0x3EFC
    f32 glowDur; ///< 0x3F00
    s32 glowAmt; ///< 0x3F04
    s32 glowFlags; ///< 0x3F08
    f32 inT; ///< 0x3F0C
    f32 inDur; ///< 0x3F10
    f32 inX; ///< 0x3F14
    f32 blendT; ///< 0x3F18
    f32 blendDur; ///< 0x3F1C
    f32 blendPrev; ///< 0x3F20
    f32 blendVal; ///< 0x3F24
    s8 isActive; ///< 0x3F28
    u8 unk3f29[7]; ///< 0x3F29
    s64 pData; ///< 0x3F30
    s32 loopCount; ///< 0x3F38
    s32 sinT; ///< 0x3F3C
    f32 sinDur; ///< 0x3F40
    f32 sinAmp; ///< 0x3F44
    f32 sinSign; ///< 0x3F48
    f32 jitterX; ///< 0x3F4C
    f32 jitterY; ///< 0x3F50
    f32 jitterZ; ///< 0x3F54
    f32 jitterW; ///< 0x3F58
    u8 unk3f5c[28]; ///< 0x3F5C
    fldRainColorScale rainColorScale; ///< 0x3F78
    u8 unk3f80[104]; ///< 0x3F80
    f32 curTime; ///< 0x3FE8
    f32 frameAcc; ///< 0x3FEC
    f32 tick; ///< 0x3FF0
    f32 tickPrev; ///< 0x3FF4
    f32 fadeSrc; ///< 0x3FF8
    f32 fadeT; ///< 0x3FFC
    f32 outAlpha; ///< 0x4000
    u8 unk4004[4]; ///< 0x4004
    s64 pBytes; ///< 0x4008
    s64 pTexture; ///< 0x4010
} fldAnimState;
SIZE_ASSERT(fldAnimState, 16408);
OFFSET_ASSERT(fldAnimState, field_0, 0);
OFFSET_ASSERT(fldAnimState, mode, 4);
OFFSET_ASSERT(fldAnimState, subState, 6);
OFFSET_ASSERT(fldAnimState, variant, 7);
OFFSET_ASSERT(fldAnimState, unk8, 8);
OFFSET_ASSERT(fldAnimState, curState, 12);
OFFSET_ASSERT(fldAnimState, nextState, 14);
OFFSET_ASSERT(fldAnimState, weatherType, 16);
OFFSET_ASSERT(fldAnimState, weatherNew, 17);
OFFSET_ASSERT(fldAnimState, wipeIndex, 18);
OFFSET_ASSERT(fldAnimState, wipeKind, 20);
OFFSET_ASSERT(fldAnimState, unk16, 22);
OFFSET_ASSERT(fldAnimState, swingX, 28);
OFFSET_ASSERT(fldAnimState, dstX, 32);
OFFSET_ASSERT(fldAnimState, dstY, 36);
OFFSET_ASSERT(fldAnimState, startX, 40);
OFFSET_ASSERT(fldAnimState, curX, 44);
OFFSET_ASSERT(fldAnimState, timer, 48);
OFFSET_ASSERT(fldAnimState, flags, 52);
OFFSET_ASSERT(fldAnimState, unk38, 56);
OFFSET_ASSERT(fldAnimState, pRes, 64);
OFFSET_ASSERT(fldAnimState, resId, 72);
OFFSET_ASSERT(fldAnimState, unk4c, 76);
OFFSET_ASSERT(fldAnimState, pObj, 88);
OFFSET_ASSERT(fldAnimState, objId, 96);
OFFSET_ASSERT(fldAnimState, isReady, 100);
OFFSET_ASSERT(fldAnimState, unk65, 101);
OFFSET_ASSERT(fldAnimState, windTimeA, 744);
OFFSET_ASSERT(fldAnimState, windTimeB, 748);
OFFSET_ASSERT(fldAnimState, windTimeC, 752);
OFFSET_ASSERT(fldAnimState, windValueA, 756);
OFFSET_ASSERT(fldAnimState, windValueB, 760);
OFFSET_ASSERT(fldAnimState, windTimeD, 764);
OFFSET_ASSERT(fldAnimState, unk300, 768);
OFFSET_ASSERT(fldAnimState, loopTimeA, 772);
OFFSET_ASSERT(fldAnimState, loopTimeB, 776);
OFFSET_ASSERT(fldAnimState, phaseTimeA, 780);
OFFSET_ASSERT(fldAnimState, phaseTimeB, 784);
OFFSET_ASSERT(fldAnimState, unk314, 788);
OFFSET_ASSERT(fldAnimState, swingA, 812);
OFFSET_ASSERT(fldAnimState, swingB, 816);
OFFSET_ASSERT(fldAnimState, swingC, 820);
OFFSET_ASSERT(fldAnimState, swingD, 824);
OFFSET_ASSERT(fldAnimState, swingE, 828);
OFFSET_ASSERT(fldAnimState, swingF, 832);
OFFSET_ASSERT(fldAnimState, swingMaxA, 836);
OFFSET_ASSERT(fldAnimState, swingMaxB, 840);
OFFSET_ASSERT(fldAnimState, swingMaxC, 844);
OFFSET_ASSERT(fldAnimState, swingMaxD, 848);
OFFSET_ASSERT(fldAnimState, swingMaxE, 852);
OFFSET_ASSERT(fldAnimState, swingMaxF, 856);
OFFSET_ASSERT(fldAnimState, swingTimerA, 860);
OFFSET_ASSERT(fldAnimState, swingTimerB, 864);
OFFSET_ASSERT(fldAnimState, swingTimerC, 868);
OFFSET_ASSERT(fldAnimState, swingTimerD, 872);
OFFSET_ASSERT(fldAnimState, swingTimerE, 876);
OFFSET_ASSERT(fldAnimState, swingTimerF, 880);
OFFSET_ASSERT(fldAnimState, swingTargetA, 884);
OFFSET_ASSERT(fldAnimState, swingTargetB, 888);
OFFSET_ASSERT(fldAnimState, swingTargetC, 892);
OFFSET_ASSERT(fldAnimState, swingTargetD, 896);
OFFSET_ASSERT(fldAnimState, swingTargetE, 900);
OFFSET_ASSERT(fldAnimState, swingTargetF, 904);
OFFSET_ASSERT(fldAnimState, unk38c, 908);
OFFSET_ASSERT(fldAnimState, swayMaxA, 912);
OFFSET_ASSERT(fldAnimState, swayMaxB, 916);
OFFSET_ASSERT(fldAnimState, swayMaxC, 920);
OFFSET_ASSERT(fldAnimState, swayMaxD, 924);
OFFSET_ASSERT(fldAnimState, swayMaxE, 928);
OFFSET_ASSERT(fldAnimState, unk3a4, 932);
OFFSET_ASSERT(fldAnimState, swayTimerA, 936);
OFFSET_ASSERT(fldAnimState, swayTimerB, 940);
OFFSET_ASSERT(fldAnimState, swayTimerC, 944);
OFFSET_ASSERT(fldAnimState, swayTimerD, 948);
OFFSET_ASSERT(fldAnimState, swayTimerE, 952);
OFFSET_ASSERT(fldAnimState, timerDur0, 956);
OFFSET_ASSERT(fldAnimState, timerDur1, 960);
OFFSET_ASSERT(fldAnimState, timerDur2, 964);
OFFSET_ASSERT(fldAnimState, timerDur3, 968);
OFFSET_ASSERT(fldAnimState, timerDur4, 972);
OFFSET_ASSERT(fldAnimState, timerDur5, 976);
OFFSET_ASSERT(fldAnimState, unk3d4, 980);
OFFSET_ASSERT(fldAnimState, done0, 1148);
OFFSET_ASSERT(fldAnimState, done1, 1149);
OFFSET_ASSERT(fldAnimState, done2, 1150);
OFFSET_ASSERT(fldAnimState, done3, 1151);
OFFSET_ASSERT(fldAnimState, done4, 1152);
OFFSET_ASSERT(fldAnimState, done5, 1153);
OFFSET_ASSERT(fldAnimState, done6, 1154);
OFFSET_ASSERT(fldAnimState, start0, 1155);
OFFSET_ASSERT(fldAnimState, start1, 1156);
OFFSET_ASSERT(fldAnimState, start2, 1157);
OFFSET_ASSERT(fldAnimState, start3, 1158);
OFFSET_ASSERT(fldAnimState, start4, 1159);
OFFSET_ASSERT(fldAnimState, needUpdate, 1160);
OFFSET_ASSERT(fldAnimState, unk489, 1161);
OFFSET_ASSERT(fldAnimState, fadeDone, 1166);
OFFSET_ASSERT(fldAnimState, unk48f, 1167);
OFFSET_ASSERT(fldAnimState, intervalTimer, 1168);
OFFSET_ASSERT(fldAnimState, unk494, 1172);
OFFSET_ASSERT(fldAnimState, timer0, 1200);
OFFSET_ASSERT(fldAnimState, timer1, 1204);
OFFSET_ASSERT(fldAnimState, timer2, 1208);
OFFSET_ASSERT(fldAnimState, timer3, 1212);
OFFSET_ASSERT(fldAnimState, timer4, 1216);
OFFSET_ASSERT(fldAnimState, unk4c4, 1220);
OFFSET_ASSERT(fldAnimState, enable0, 1440);
OFFSET_ASSERT(fldAnimState, enable1, 1441);
OFFSET_ASSERT(fldAnimState, unk5a2, 1442);
OFFSET_ASSERT(fldAnimState, timer5, 1460);
OFFSET_ASSERT(fldAnimState, timer6, 1464);
OFFSET_ASSERT(fldAnimState, field_5bc, 1468);
OFFSET_ASSERT(fldAnimState, timerDur6, 1472);
OFFSET_ASSERT(fldAnimState, unk5c4, 1476);
OFFSET_ASSERT(fldAnimState, timer7, 1484);
OFFSET_ASSERT(fldAnimState, timer8, 1488);
OFFSET_ASSERT(fldAnimState, timerDur7, 1492);
OFFSET_ASSERT(fldAnimState, timerDur8, 1496);
OFFSET_ASSERT(fldAnimState, unk5dc, 1500);
OFFSET_ASSERT(fldAnimState, isPlaying, 6780);
OFFSET_ASSERT(fldAnimState, needRestart, 6781);
OFFSET_ASSERT(fldAnimState, restarting, 6782);
OFFSET_ASSERT(fldAnimState, unk1a7f, 6783);
OFFSET_ASSERT(fldAnimState, loadFlags, 14336);
OFFSET_ASSERT(fldAnimState, unk3804, 14340);
OFFSET_ASSERT(fldAnimState, wipeState, 14376);
OFFSET_ASSERT(fldAnimState, wipeFrame, 14380);
OFFSET_ASSERT(fldAnimState, wipeTime, 14384);
OFFSET_ASSERT(fldAnimState, wipeLoops, 14388);
OFFSET_ASSERT(fldAnimState, wipeFlags, 14392);
OFFSET_ASSERT(fldAnimState, unk383c, 14396);
OFFSET_ASSERT(fldAnimState, layerMode, 14432);
OFFSET_ASSERT(fldAnimState, layerStart, 14436);
OFFSET_ASSERT(fldAnimState, layerEnd, 14440);
OFFSET_ASSERT(fldAnimState, layerCount, 14444);
OFFSET_ASSERT(fldAnimState, layerFlags, 14448);
OFFSET_ASSERT(fldAnimState, unk3874, 14452);
OFFSET_ASSERT(fldAnimState, tileMode, 14488);
OFFSET_ASSERT(fldAnimState, tileStart, 14492);
OFFSET_ASSERT(fldAnimState, tileEnd, 14496);
OFFSET_ASSERT(fldAnimState, tileCount, 14500);
OFFSET_ASSERT(fldAnimState, tileFlags, 14504);
OFFSET_ASSERT(fldAnimState, unk38ac, 14508);
OFFSET_ASSERT(fldAnimState, barMode, 14544);
OFFSET_ASSERT(fldAnimState, barStart, 14548);
OFFSET_ASSERT(fldAnimState, barEnd, 14552);
OFFSET_ASSERT(fldAnimState, barCount, 14556);
OFFSET_ASSERT(fldAnimState, barFlags, 14560);
OFFSET_ASSERT(fldAnimState, unk38e4, 14564);
OFFSET_ASSERT(fldAnimState, panelMode, 14600);
OFFSET_ASSERT(fldAnimState, panelStart, 14604);
OFFSET_ASSERT(fldAnimState, panelEnd, 14608);
OFFSET_ASSERT(fldAnimState, panelCount, 14612);
OFFSET_ASSERT(fldAnimState, panelFlags, 14616);
OFFSET_ASSERT(fldAnimState, unk391c, 14620);
OFFSET_ASSERT(fldAnimState, spriteMode, 14656);
OFFSET_ASSERT(fldAnimState, spriteStart, 14660);
OFFSET_ASSERT(fldAnimState, spriteEnd, 14664);
OFFSET_ASSERT(fldAnimState, spriteCount, 14668);
OFFSET_ASSERT(fldAnimState, spriteFlags, 14672);
OFFSET_ASSERT(fldAnimState, unk3954, 14676);
OFFSET_ASSERT(fldAnimState, ringMode, 14712);
OFFSET_ASSERT(fldAnimState, ringStart, 14716);
OFFSET_ASSERT(fldAnimState, ringEnd, 14720);
OFFSET_ASSERT(fldAnimState, ringCount, 14724);
OFFSET_ASSERT(fldAnimState, startY, 14728);
OFFSET_ASSERT(fldAnimState, unk398c, 14732);
OFFSET_ASSERT(fldAnimState, ringRate, 14736);
OFFSET_ASSERT(fldAnimState, duration, 14740);
OFFSET_ASSERT(fldAnimState, elapsed, 14744);
OFFSET_ASSERT(fldAnimState, countdown, 14748);
OFFSET_ASSERT(fldAnimState, period, 14752);
OFFSET_ASSERT(fldAnimState, phase, 14756);
OFFSET_ASSERT(fldAnimState, step, 14760);
OFFSET_ASSERT(fldAnimState, flip, 14764);
OFFSET_ASSERT(fldAnimState, stateFlags, 14768);
OFFSET_ASSERT(fldAnimState, fade, 14772);
OFFSET_ASSERT(fldAnimState, slidePos, 14776);
OFFSET_ASSERT(fldAnimState, alpha, 14784);
OFFSET_ASSERT(fldAnimState, angle, 14788);
OFFSET_ASSERT(fldAnimState, posX, 14792);
OFFSET_ASSERT(fldAnimState, zoom, 14796);
OFFSET_ASSERT(fldAnimState, delayT, 14800);
OFFSET_ASSERT(fldAnimState, easeT, 14804);
OFFSET_ASSERT(fldAnimState, easeTime, 14808);
OFFSET_ASSERT(fldAnimState, blendAmt, 14812);
OFFSET_ASSERT(fldAnimState, shardX, 14816);
OFFSET_ASSERT(fldAnimState, shardY, 14820);
OFFSET_ASSERT(fldAnimState, shardZ, 14824);
OFFSET_ASSERT(fldAnimState, shardLife, 14828);
OFFSET_ASSERT(fldAnimState, chipX, 14832);
OFFSET_ASSERT(fldAnimState, chipY, 14836);
OFFSET_ASSERT(fldAnimState, chipZ, 14840);
OFFSET_ASSERT(fldAnimState, chipLife, 14844);
OFFSET_ASSERT(fldAnimState, rateT, 14848);
OFFSET_ASSERT(fldAnimState, rateDur, 14852);
OFFSET_ASSERT(fldAnimState, scale, 14856);
OFFSET_ASSERT(fldAnimState, unk3a0c, 14860);
OFFSET_ASSERT(fldAnimState, dirState, 14864);
OFFSET_ASSERT(fldAnimState, pieceNum, 14865);
OFFSET_ASSERT(fldAnimState, unk3a12, 14866);
OFFSET_ASSERT(fldAnimState, trailTime, 14868);
OFFSET_ASSERT(fldAnimState, trailDelay, 14872);
OFFSET_ASSERT(fldAnimState, isSlide, 14876);
OFFSET_ASSERT(fldAnimState, unk3a1d, 14877);
OFFSET_ASSERT(fldAnimState, slideT, 14880);
OFFSET_ASSERT(fldAnimState, slideDur, 14884);
OFFSET_ASSERT(fldAnimState, slideX, 14888);
OFFSET_ASSERT(fldAnimState, isScroll, 14892);
OFFSET_ASSERT(fldAnimState, unk3a2d, 14893);
OFFSET_ASSERT(fldAnimState, scrollT, 14896);
OFFSET_ASSERT(fldAnimState, scrollDur, 14900);
OFFSET_ASSERT(fldAnimState, scrollX, 14904);
OFFSET_ASSERT(fldAnimState, isPan, 14908);
OFFSET_ASSERT(fldAnimState, unk3a3d, 14909);
OFFSET_ASSERT(fldAnimState, panT, 14912);
OFFSET_ASSERT(fldAnimState, panDur, 14916);
OFFSET_ASSERT(fldAnimState, panX, 14920);
OFFSET_ASSERT(fldAnimState, isPulse, 14924);
OFFSET_ASSERT(fldAnimState, unk3a4d, 14925);
OFFSET_ASSERT(fldAnimState, pulseT, 14928);
OFFSET_ASSERT(fldAnimState, pulseDur, 14932);
OFFSET_ASSERT(fldAnimState, pulseX, 14936);
OFFSET_ASSERT(fldAnimState, isTilt, 14940);
OFFSET_ASSERT(fldAnimState, unk3a5d, 14941);
OFFSET_ASSERT(fldAnimState, tiltT, 14944);
OFFSET_ASSERT(fldAnimState, tiltDur, 14948);
OFFSET_ASSERT(fldAnimState, tiltX, 14952);
OFFSET_ASSERT(fldAnimState, isShake, 14956);
OFFSET_ASSERT(fldAnimState, unk3a6d, 14957);
OFFSET_ASSERT(fldAnimState, shakeT, 14960);
OFFSET_ASSERT(fldAnimState, shakeDur, 14964);
OFFSET_ASSERT(fldAnimState, shakeX, 14968);
OFFSET_ASSERT(fldAnimState, dropY, 14972);
OFFSET_ASSERT(fldAnimState, dropDelay, 14976);
OFFSET_ASSERT(fldAnimState, unk3a84, 14980);
OFFSET_ASSERT(fldAnimState, driftT, 14984);
OFFSET_ASSERT(fldAnimState, driftDur, 14988);
OFFSET_ASSERT(fldAnimState, driftX, 14992);
OFFSET_ASSERT(fldAnimState, unk3a94, 14996);
OFFSET_ASSERT(fldAnimState, waveT, 15000);
OFFSET_ASSERT(fldAnimState, waveDur, 15004);
OFFSET_ASSERT(fldAnimState, waveX, 15008);
OFFSET_ASSERT(fldAnimState, unk3aa4, 15012);
OFFSET_ASSERT(fldAnimState, swayT, 15016);
OFFSET_ASSERT(fldAnimState, swayDur, 15020);
OFFSET_ASSERT(fldAnimState, swayX, 15024);
OFFSET_ASSERT(fldAnimState, unk3ab4, 15028);
OFFSET_ASSERT(fldAnimState, bobT, 15032);
OFFSET_ASSERT(fldAnimState, bobDur, 15036);
OFFSET_ASSERT(fldAnimState, bobX, 15040);
OFFSET_ASSERT(fldAnimState, unk3ac4, 15044);
OFFSET_ASSERT(fldAnimState, flutterT, 15048);
OFFSET_ASSERT(fldAnimState, flutterDur, 15052);
OFFSET_ASSERT(fldAnimState, flutterX, 15056);
OFFSET_ASSERT(fldAnimState, unk3ad4, 15060);
OFFSET_ASSERT(fldAnimState, spinT, 15064);
OFFSET_ASSERT(fldAnimState, spinDur, 15068);
OFFSET_ASSERT(fldAnimState, spinX, 15072);
OFFSET_ASSERT(fldAnimState, unk3ae4, 15076);
OFFSET_ASSERT(fldAnimState, randChoice, 16120);
OFFSET_ASSERT(fldAnimState, unk3efa, 16122);
OFFSET_ASSERT(fldAnimState, glowLevel, 16124);
OFFSET_ASSERT(fldAnimState, glowDur, 16128);
OFFSET_ASSERT(fldAnimState, glowAmt, 16132);
OFFSET_ASSERT(fldAnimState, glowFlags, 16136);
OFFSET_ASSERT(fldAnimState, inT, 16140);
OFFSET_ASSERT(fldAnimState, inDur, 16144);
OFFSET_ASSERT(fldAnimState, inX, 16148);
OFFSET_ASSERT(fldAnimState, blendT, 16152);
OFFSET_ASSERT(fldAnimState, blendDur, 16156);
OFFSET_ASSERT(fldAnimState, blendPrev, 16160);
OFFSET_ASSERT(fldAnimState, blendVal, 16164);
OFFSET_ASSERT(fldAnimState, isActive, 16168);
OFFSET_ASSERT(fldAnimState, unk3f29, 16169);
OFFSET_ASSERT(fldAnimState, pData, 16176);
OFFSET_ASSERT(fldAnimState, loopCount, 16184);
OFFSET_ASSERT(fldAnimState, sinT, 16188);
OFFSET_ASSERT(fldAnimState, sinDur, 16192);
OFFSET_ASSERT(fldAnimState, sinAmp, 16196);
OFFSET_ASSERT(fldAnimState, sinSign, 16200);
OFFSET_ASSERT(fldAnimState, jitterX, 16204);
OFFSET_ASSERT(fldAnimState, jitterY, 16208);
OFFSET_ASSERT(fldAnimState, jitterZ, 16212);
OFFSET_ASSERT(fldAnimState, jitterW, 16216);
OFFSET_ASSERT(fldAnimState, unk3f5c, 16220);
OFFSET_ASSERT(fldAnimState, rainColorScale, 16248);
OFFSET_ASSERT(fldAnimState, unk3f80, 16256);
OFFSET_ASSERT(fldAnimState, curTime, 16360);
OFFSET_ASSERT(fldAnimState, frameAcc, 16364);
OFFSET_ASSERT(fldAnimState, tick, 16368);
OFFSET_ASSERT(fldAnimState, tickPrev, 16372);
OFFSET_ASSERT(fldAnimState, fadeSrc, 16376);
OFFSET_ASSERT(fldAnimState, fadeT, 16380);
OFFSET_ASSERT(fldAnimState, outAlpha, 16384);
OFFSET_ASSERT(fldAnimState, unk4004, 16388);
OFFSET_ASSERT(fldAnimState, pBytes, 16392);
OFFSET_ASSERT(fldAnimState, pTexture, 16400);

/// Size 0x50.
typedef struct fldCaptureBuffers_tag
{
    u8 bufFlags; ///< 0x0
    u8 unk1[31]; ///< 0x1
    fldPanelMeshSlot meshSlot; ///< 0x20
    u8 unk38[8]; ///< 0x38
    gfdTexture *pCaptureTexture; ///< 0x40
    gfdTexture *pCaptureTextureAlt; ///< 0x48
} fldCaptureBuffers;
SIZE_ASSERT(fldCaptureBuffers, 80);
OFFSET_ASSERT(fldCaptureBuffers, bufFlags, 0);
OFFSET_ASSERT(fldCaptureBuffers, unk1, 1);
OFFSET_ASSERT(fldCaptureBuffers, meshSlot, 32);
OFFSET_ASSERT(fldCaptureBuffers, unk38, 56);
OFFSET_ASSERT(fldCaptureBuffers, pCaptureTexture, 64);
OFFSET_ASSERT(fldCaptureBuffers, pCaptureTextureAlt, 72);

/// Size 0x48.
typedef struct fldCaptureDrawArg_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pCaptureTexture; ///< 0x40
} fldCaptureDrawArg;
SIZE_ASSERT(fldCaptureDrawArg, 72);
OFFSET_ASSERT(fldCaptureDrawArg, unk0, 0);
OFFSET_ASSERT(fldCaptureDrawArg, pCaptureTexture, 64);

/// Size 0xC.
typedef struct fldCaptureQueue_tag
{
    u8 unk0[8]; ///< 0x0
    f32 alpha; ///< 0x8
} fldCaptureQueue_t;
SIZE_ASSERT(fldCaptureQueue_t, 12);
OFFSET_ASSERT(fldCaptureQueue_t, unk0, 0);
OFFSET_ASSERT(fldCaptureQueue_t, alpha, 8);

/// Size 0x30.
typedef struct fldMeshProbe_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pMesh; ///< 0x28
} fldMeshProbe;
SIZE_ASSERT(fldMeshProbe, 48);
OFFSET_ASSERT(fldMeshProbe, unk0, 0);
OFFSET_ASSERT(fldMeshProbe, pMesh, 40);

/// Size 0x40.
typedef struct fldSceneObj_tag
{
    s16 flags; ///< 0x0
    s16 mode; ///< 0x2
    u8 unk4[8]; ///< 0x4
    s32 timer; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 animNo; ///< 0x14
    s16 calTimeState; ///< 0x18
    s16 slotIdx; ///< 0x1A
    u8 hidden; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
    u8 ready; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pMesh; ///< 0x28
    s64 pNode; ///< 0x30
    s32 lifeTime; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} fldSceneObj;
SIZE_ASSERT(fldSceneObj, 64);
OFFSET_ASSERT(fldSceneObj, flags, 0);
OFFSET_ASSERT(fldSceneObj, mode, 2);
OFFSET_ASSERT(fldSceneObj, unk4, 4);
OFFSET_ASSERT(fldSceneObj, timer, 12);
OFFSET_ASSERT(fldSceneObj, unk10, 16);
OFFSET_ASSERT(fldSceneObj, animNo, 20);
OFFSET_ASSERT(fldSceneObj, calTimeState, 24);
OFFSET_ASSERT(fldSceneObj, slotIdx, 26);
OFFSET_ASSERT(fldSceneObj, hidden, 28);
OFFSET_ASSERT(fldSceneObj, unk1d, 29);
OFFSET_ASSERT(fldSceneObj, ready, 32);
OFFSET_ASSERT(fldSceneObj, unk21, 33);
OFFSET_ASSERT(fldSceneObj, pMesh, 40);
OFFSET_ASSERT(fldSceneObj, pNode, 48);
OFFSET_ASSERT(fldSceneObj, lifeTime, 56);

/// Size 0x3FF0.
typedef struct fldScnChangeEffect_tag
{
    s32 flags; ///< 0x0
    u8 unk4[2]; ///< 0x4
    u8 effectMode; ///< 0x6
    u8 unk7[25]; ///< 0x7
    s32 fadeFrom; ///< 0x20
    s32 fadeCur; ///< 0x24
    s32 fadeTo; ///< 0x28
    s32 fadePrev; ///< 0x2C
    u8 unk30[4136]; ///< 0x30
    f32 layerAlphaA; ///< 0x1058
    u8 unk105c[2036]; ///< 0x105C
    f32 layerAlphaB; ///< 0x1850
    u8 unk1854[2036]; ///< 0x1854
    f32 layerAlphaC; ///< 0x2048
    u8 unk204c[2036]; ///< 0x204C
    f32 layerAlphaD; ///< 0x2840
    u8 unk2844[2036]; ///< 0x2844
    f32 layerAlphaE; ///< 0x3038
    u8 unk303c[3788]; ///< 0x303C
    s32 stateBits; ///< 0x3F08
    u8 unk3f0c[12]; ///< 0x3F0C
    s64 startAlpha; ///< 0x3F18
    s64 endAlpha; ///< 0x3F20
    s8 effectFlags; ///< 0x3F28
    u8 unk3f29[19]; ///< 0x3F29
    s32 frameCount; ///< 0x3F3C
    f32 lifeTime; ///< 0x3F40
    s32 spawnCount; ///< 0x3F44
    s32 spawnLimit; ///< 0x3F48
    u8 unk3f4c[160]; ///< 0x3F4C
    s32 lastFrame; ///< 0x3FEC
} fldScnChangeEffect;
SIZE_ASSERT(fldScnChangeEffect, 16368);
OFFSET_ASSERT(fldScnChangeEffect, flags, 0);
OFFSET_ASSERT(fldScnChangeEffect, unk4, 4);
OFFSET_ASSERT(fldScnChangeEffect, effectMode, 6);
OFFSET_ASSERT(fldScnChangeEffect, unk7, 7);
OFFSET_ASSERT(fldScnChangeEffect, fadeFrom, 32);
OFFSET_ASSERT(fldScnChangeEffect, fadeCur, 36);
OFFSET_ASSERT(fldScnChangeEffect, fadeTo, 40);
OFFSET_ASSERT(fldScnChangeEffect, fadePrev, 44);
OFFSET_ASSERT(fldScnChangeEffect, unk30, 48);
OFFSET_ASSERT(fldScnChangeEffect, layerAlphaA, 4184);
OFFSET_ASSERT(fldScnChangeEffect, unk105c, 4188);
OFFSET_ASSERT(fldScnChangeEffect, layerAlphaB, 6224);
OFFSET_ASSERT(fldScnChangeEffect, unk1854, 6228);
OFFSET_ASSERT(fldScnChangeEffect, layerAlphaC, 8264);
OFFSET_ASSERT(fldScnChangeEffect, unk204c, 8268);
OFFSET_ASSERT(fldScnChangeEffect, layerAlphaD, 10304);
OFFSET_ASSERT(fldScnChangeEffect, unk2844, 10308);
OFFSET_ASSERT(fldScnChangeEffect, layerAlphaE, 12344);
OFFSET_ASSERT(fldScnChangeEffect, unk303c, 12348);
OFFSET_ASSERT(fldScnChangeEffect, stateBits, 16136);
OFFSET_ASSERT(fldScnChangeEffect, unk3f0c, 16140);
OFFSET_ASSERT(fldScnChangeEffect, startAlpha, 16152);
OFFSET_ASSERT(fldScnChangeEffect, endAlpha, 16160);
OFFSET_ASSERT(fldScnChangeEffect, effectFlags, 16168);
OFFSET_ASSERT(fldScnChangeEffect, unk3f29, 16169);
OFFSET_ASSERT(fldScnChangeEffect, frameCount, 16188);
OFFSET_ASSERT(fldScnChangeEffect, lifeTime, 16192);
OFFSET_ASSERT(fldScnChangeEffect, spawnCount, 16196);
OFFSET_ASSERT(fldScnChangeEffect, spawnLimit, 16200);
OFFSET_ASSERT(fldScnChangeEffect, unk3f4c, 16204);
OFFSET_ASSERT(fldScnChangeEffect, lastFrame, 16364);

/// Size 0x28.
typedef struct fldWipeData_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSpdFile; ///< 0x8
    s64 pPlgFile; ///< 0x10
    s64 pSprHandle; ///< 0x18
    s64 pMem; ///< 0x20
} fldWipeData_t;
SIZE_ASSERT(fldWipeData_t, 40);
OFFSET_ASSERT(fldWipeData_t, flags, 0);
OFFSET_ASSERT(fldWipeData_t, unk4, 4);
OFFSET_ASSERT(fldWipeData_t, pSpdFile, 8);
OFFSET_ASSERT(fldWipeData_t, pPlgFile, 16);
OFFSET_ASSERT(fldWipeData_t, pSprHandle, 24);
OFFSET_ASSERT(fldWipeData_t, pMem, 32);

/// Size 0x4010.
typedef struct fldWipeDone_tag
{
    u8 flags; ///< 0x0
    u8 unk1[16391]; ///< 0x1
    fldWipeData_t *pOwner; ///< 0x4008
} fldWipeDone;
SIZE_ASSERT(fldWipeDone, 16400);
OFFSET_ASSERT(fldWipeDone, flags, 0);
OFFSET_ASSERT(fldWipeDone, unk1, 1);
OFFSET_ASSERT(fldWipeDone, pOwner, 16392);

/// Size 0x4008.
typedef struct fldWipeInit_tag
{
    u8 unk0[16388]; ///< 0x0
    s32 color; ///< 0x4004
} fldWipeInit_t;
SIZE_ASSERT(fldWipeInit_t, 16392);
OFFSET_ASSERT(fldWipeInit_t, unk0, 0);
OFFSET_ASSERT(fldWipeInit_t, color, 16388);

/// Size 0x48.
typedef struct fldWipeLayerParam_tag
{
    u8 unk0[4]; ///< 0x0
    f32 scrollX; ///< 0x4
    u8 unk8[60]; ///< 0x8
    f32 alpha; ///< 0x44
} fldWipeLayerParam;
SIZE_ASSERT(fldWipeLayerParam, 72);
OFFSET_ASSERT(fldWipeLayerParam, unk0, 0);
OFFSET_ASSERT(fldWipeLayerParam, scrollX, 4);
OFFSET_ASSERT(fldWipeLayerParam, unk8, 8);
OFFSET_ASSERT(fldWipeLayerParam, alpha, 68);

/// Size 0x90.
typedef struct fldWipeLoadWork_tag
{
    s32 flags; ///< 0x0
    u8 mode[4]; ///< 0x4
    s64 pPakFile; ///< 0x8
    s64 pOptPakFile; ///< 0x10
    s64 pSprWork; ///< 0x18
    s64 pTextures; ///< 0x20
    s64 texture1; ///< 0x28
    s64 pTexBase; ///< 0x30
    s64 pTexOverlay; ///< 0x38
    s64 pTexNoise; ///< 0x40
    s64 pTexMask; ///< 0x48
    s64 pTexLine; ///< 0x50
    s64 pTexBlur; ///< 0x58
    s64 pTexGlow; ///< 0x60
    s64 pTexGrain; ///< 0x68
    s64 pTexFade; ///< 0x70
    s64 pTexEdge; ///< 0x78
    s64 pTexShade; ///< 0x80
    s64 pTexTint; ///< 0x88
} fldWipeLoadWork;
SIZE_ASSERT(fldWipeLoadWork, 144);
OFFSET_ASSERT(fldWipeLoadWork, flags, 0);
OFFSET_ASSERT(fldWipeLoadWork, mode, 4);
OFFSET_ASSERT(fldWipeLoadWork, pPakFile, 8);
OFFSET_ASSERT(fldWipeLoadWork, pOptPakFile, 16);
OFFSET_ASSERT(fldWipeLoadWork, pSprWork, 24);
OFFSET_ASSERT(fldWipeLoadWork, pTextures, 32);
OFFSET_ASSERT(fldWipeLoadWork, texture1, 40);
OFFSET_ASSERT(fldWipeLoadWork, pTexBase, 48);
OFFSET_ASSERT(fldWipeLoadWork, pTexOverlay, 56);
OFFSET_ASSERT(fldWipeLoadWork, pTexNoise, 64);
OFFSET_ASSERT(fldWipeLoadWork, pTexMask, 72);
OFFSET_ASSERT(fldWipeLoadWork, pTexLine, 80);
OFFSET_ASSERT(fldWipeLoadWork, pTexBlur, 88);
OFFSET_ASSERT(fldWipeLoadWork, pTexGlow, 96);
OFFSET_ASSERT(fldWipeLoadWork, pTexGrain, 104);
OFFSET_ASSERT(fldWipeLoadWork, pTexFade, 112);
OFFSET_ASSERT(fldWipeLoadWork, pTexEdge, 120);
OFFSET_ASSERT(fldWipeLoadWork, pTexShade, 128);
OFFSET_ASSERT(fldWipeLoadWork, pTexTint, 136);

/// Size 0x10.
typedef struct fldWipeMaskEntry_tag
{
    u8 flags[1]; ///< 0x0
    u8 tintIndex; ///< 0x1
    s16 spriteIndex; ///< 0x2
    f32 posY; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 posX; ///< 0xC
} fldWipeMaskEntry;
SIZE_ASSERT(fldWipeMaskEntry, 16);
OFFSET_ASSERT(fldWipeMaskEntry, flags, 0);
OFFSET_ASSERT(fldWipeMaskEntry, tintIndex, 1);
OFFSET_ASSERT(fldWipeMaskEntry, spriteIndex, 2);
OFFSET_ASSERT(fldWipeMaskEntry, posY, 4);
OFFSET_ASSERT(fldWipeMaskEntry, unk8, 8);
OFFSET_ASSERT(fldWipeMaskEntry, posX, 12);

/// Size 0x4010.
typedef struct fldWipeSceneState_tag
{
    s32 flags; ///< 0x0
    u8 unk4[16388]; ///< 0x4
    fldWipeData_t *pWipe; ///< 0x4008
} fldWipeSceneState;
SIZE_ASSERT(fldWipeSceneState, 16400);
OFFSET_ASSERT(fldWipeSceneState, flags, 0);
OFFSET_ASSERT(fldWipeSceneState, unk4, 4);
OFFSET_ASSERT(fldWipeSceneState, pWipe, 16392);

/// Size 0x4018.
typedef struct fldWipeScene_tag
{
    u8 unk0[16392]; ///< 0x0
    fldWipeData_t *pWipe; ///< 0x4008
    gfdName *pName; ///< 0x4010
} fldWipeScene;
SIZE_ASSERT(fldWipeScene, 16408);
OFFSET_ASSERT(fldWipeScene, unk0, 0);
OFFSET_ASSERT(fldWipeScene, pWipe, 16392);
OFFSET_ASSERT(fldWipeScene, pName, 16400);

/// Size 0x4018.
typedef struct fldWipeScreenState_tag
{
    s32 flags; ///< 0x0
    s16 drawMode; ///< 0x4
    u8 unk6[16394]; ///< 0x6
    s64 pBackTexture; ///< 0x4010
} fldWipeScreenState;
SIZE_ASSERT(fldWipeScreenState, 16408);
OFFSET_ASSERT(fldWipeScreenState, flags, 0);
OFFSET_ASSERT(fldWipeScreenState, drawMode, 4);
OFFSET_ASSERT(fldWipeScreenState, unk6, 6);
OFFSET_ASSERT(fldWipeScreenState, pBackTexture, 16400);

/// Size 0xCC.
typedef struct fldWipeSpawnSlots_tag
{
    s16 initFlags; ///< 0x0
    s16 seed; ///< 0x2
    s8 cycleCur; ///< 0x4
    s8 cycleMax; ///< 0x5
    u8 unk6[2]; ///< 0x6
    s32 count; ///< 0x8
    f32 delay; ///< 0xC
    u8 flagA; ///< 0x10
    u8 unk11[15]; ///< 0x11
    u8 flagB; ///< 0x20
    u8 unk21[15]; ///< 0x21
    u8 flagC; ///< 0x30
    u8 unk31[15]; ///< 0x31
    u8 flagD; ///< 0x40
    u8 unk41[15]; ///< 0x41
    u8 flagE; ///< 0x50
    u8 unk51[15]; ///< 0x51
    u8 flagF; ///< 0x60
    u8 unk61[15]; ///< 0x61
    s32 frame; ///< 0x70
    f32 lifeTime; ///< 0x74
    u8 flagG; ///< 0x78
    u8 unk79[15]; ///< 0x79
    u8 flagH; ///< 0x88
    u8 unk89[15]; ///< 0x89
    u8 flagI; ///< 0x98
    u8 unk99[15]; ///< 0x99
    u8 flagJ; ///< 0xA8
    u8 unka9[15]; ///< 0xA9
    u8 flagK; ///< 0xB8
    u8 unkb9[15]; ///< 0xB9
    u8 flagL; ///< 0xC8
    u8 pad_c9[3]; ///< 0xC9
} fldWipeSpawnSlots;
SIZE_ASSERT(fldWipeSpawnSlots, 204);
OFFSET_ASSERT(fldWipeSpawnSlots, initFlags, 0);
OFFSET_ASSERT(fldWipeSpawnSlots, seed, 2);
OFFSET_ASSERT(fldWipeSpawnSlots, cycleCur, 4);
OFFSET_ASSERT(fldWipeSpawnSlots, cycleMax, 5);
OFFSET_ASSERT(fldWipeSpawnSlots, unk6, 6);
OFFSET_ASSERT(fldWipeSpawnSlots, count, 8);
OFFSET_ASSERT(fldWipeSpawnSlots, delay, 12);
OFFSET_ASSERT(fldWipeSpawnSlots, flagA, 16);
OFFSET_ASSERT(fldWipeSpawnSlots, unk11, 17);
OFFSET_ASSERT(fldWipeSpawnSlots, flagB, 32);
OFFSET_ASSERT(fldWipeSpawnSlots, unk21, 33);
OFFSET_ASSERT(fldWipeSpawnSlots, flagC, 48);
OFFSET_ASSERT(fldWipeSpawnSlots, unk31, 49);
OFFSET_ASSERT(fldWipeSpawnSlots, flagD, 64);
OFFSET_ASSERT(fldWipeSpawnSlots, unk41, 65);
OFFSET_ASSERT(fldWipeSpawnSlots, flagE, 80);
OFFSET_ASSERT(fldWipeSpawnSlots, unk51, 81);
OFFSET_ASSERT(fldWipeSpawnSlots, flagF, 96);
OFFSET_ASSERT(fldWipeSpawnSlots, unk61, 97);
OFFSET_ASSERT(fldWipeSpawnSlots, frame, 112);
OFFSET_ASSERT(fldWipeSpawnSlots, lifeTime, 116);
OFFSET_ASSERT(fldWipeSpawnSlots, flagG, 120);
OFFSET_ASSERT(fldWipeSpawnSlots, unk79, 121);
OFFSET_ASSERT(fldWipeSpawnSlots, flagH, 136);
OFFSET_ASSERT(fldWipeSpawnSlots, unk89, 137);
OFFSET_ASSERT(fldWipeSpawnSlots, flagI, 152);
OFFSET_ASSERT(fldWipeSpawnSlots, unk99, 153);
OFFSET_ASSERT(fldWipeSpawnSlots, flagJ, 168);
OFFSET_ASSERT(fldWipeSpawnSlots, unka9, 169);
OFFSET_ASSERT(fldWipeSpawnSlots, flagK, 184);
OFFSET_ASSERT(fldWipeSpawnSlots, unkb9, 185);
OFFSET_ASSERT(fldWipeSpawnSlots, flagL, 200);

/// Size 0x20.
typedef struct fldWipeSpriteSrc_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 pSprite; ///< 0x18
} fldWipeSpriteSrc;
SIZE_ASSERT(fldWipeSpriteSrc, 32);
OFFSET_ASSERT(fldWipeSpriteSrc, flags, 0);
OFFSET_ASSERT(fldWipeSpriteSrc, unk1, 1);
OFFSET_ASSERT(fldWipeSpriteSrc, pSprite, 24);

/// Size 0x3FF8.
typedef struct fldWipeState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s32 frame; ///< 0x8
    s16 fromKind; ///< 0xC
    s16 toKind; ///< 0xE
    f32 spriteData[4088]; ///< 0x10
    f32 progressEnd; ///< 0x3FF0
    f32 progressStart; ///< 0x3FF4
} fldWipeState;
SIZE_ASSERT(fldWipeState, 16376);
OFFSET_ASSERT(fldWipeState, flags, 0);
OFFSET_ASSERT(fldWipeState, unk1, 1);
OFFSET_ASSERT(fldWipeState, frame, 8);
OFFSET_ASSERT(fldWipeState, fromKind, 12);
OFFSET_ASSERT(fldWipeState, toKind, 14);
OFFSET_ASSERT(fldWipeState, spriteData, 16);
OFFSET_ASSERT(fldWipeState, progressEnd, 16368);
OFFSET_ASSERT(fldWipeState, progressStart, 16372);

/// Size 0x18.
typedef struct fldWipeTableHeader_tag
{
    s32 version; ///< 0x0
    s32 magic; ///< 0x4
    s32 listOfs; ///< 0x8
    s32 entryCount; ///< 0xC
    s32 dataOfs; ///< 0x10
    s32 fileSize; ///< 0x14
} fldWipeTableHeader;
SIZE_ASSERT(fldWipeTableHeader, 24);
OFFSET_ASSERT(fldWipeTableHeader, version, 0);
OFFSET_ASSERT(fldWipeTableHeader, magic, 4);
OFFSET_ASSERT(fldWipeTableHeader, listOfs, 8);
OFFSET_ASSERT(fldWipeTableHeader, entryCount, 12);
OFFSET_ASSERT(fldWipeTableHeader, dataOfs, 16);
OFFSET_ASSERT(fldWipeTableHeader, fileSize, 20);

/// Size 0x20.
typedef struct fldWipeTileSrc_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s64 pSprite; ///< 0x18
} fldWipeTileSrc;
SIZE_ASSERT(fldWipeTileSrc, 32);
OFFSET_ASSERT(fldWipeTileSrc, flags, 0);
OFFSET_ASSERT(fldWipeTileSrc, unk1, 1);
OFFSET_ASSERT(fldWipeTileSrc, pSprite, 24);

/// Size 0x30.
typedef struct fldWipeTrainData_tag
{
    u8 flags[16]; ///< 0x0
    s64 pSprite; ///< 0x10
    s64 pBuf; ///< 0x18
    fldWipeTableHeader *pHeader; ///< 0x20
    s16 seqNum; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
} fldWipeTrainData_t;
SIZE_ASSERT(fldWipeTrainData_t, 48);
OFFSET_ASSERT(fldWipeTrainData_t, flags, 0);
OFFSET_ASSERT(fldWipeTrainData_t, pSprite, 16);
OFFSET_ASSERT(fldWipeTrainData_t, pBuf, 24);
OFFSET_ASSERT(fldWipeTrainData_t, pHeader, 32);
OFFSET_ASSERT(fldWipeTrainData_t, seqNum, 40);
OFFSET_ASSERT(fldWipeTrainData_t, unk2a, 42);

/// Size 0x4018.
typedef struct fldWipeWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 index; ///< 0x8
    u8 unkc[16380]; ///< 0xC
    s64 pBuffer; ///< 0x4008
    s64 pBlank; ///< 0x4010
} fldWipeWork;
SIZE_ASSERT(fldWipeWork, 16408);
OFFSET_ASSERT(fldWipeWork, flags, 0);
OFFSET_ASSERT(fldWipeWork, unk4, 4);
OFFSET_ASSERT(fldWipeWork, index, 8);
OFFSET_ASSERT(fldWipeWork, unkc, 12);
OFFSET_ASSERT(fldWipeWork, pBuffer, 16392);
OFFSET_ASSERT(fldWipeWork, pBlank, 16400);
