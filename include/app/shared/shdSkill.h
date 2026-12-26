#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/debug/fldPrimitive.h"

/// Size 0x54D.
typedef struct shdPersonaCheckFlagHolder_tag
{
    u8 unk0[1356]; ///< 0x0
    u8 flags; ///< 0x54C
} shdPersonaCheckFlagHolder;
SIZE_ASSERT(shdPersonaCheckFlagHolder, 1357);
OFFSET_ASSERT(shdPersonaCheckFlagHolder, unk0, 0);
OFFSET_ASSERT(shdPersonaCheckFlagHolder, flags, 1356);

/// Size 0x6E.
typedef struct shdPersonaEffectList_tag
{
    u8 unk0[108]; ///< 0x0
    s16 entryCount; ///< 0x6C
} shdPersonaEffectList;
SIZE_ASSERT(shdPersonaEffectList, 110);
OFFSET_ASSERT(shdPersonaEffectList, unk0, 0);
OFFSET_ASSERT(shdPersonaEffectList, entryCount, 108);

/// Size 0x8.
typedef struct shdPersonaPanelEntry_tag
{
    s16 id; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 nextId; ///< 0x6
} shdPersonaPanelEntry;
SIZE_ASSERT(shdPersonaPanelEntry, 8);
OFFSET_ASSERT(shdPersonaPanelEntry, id, 0);
OFFSET_ASSERT(shdPersonaPanelEntry, unk2, 2);
OFFSET_ASSERT(shdPersonaPanelEntry, nextId, 6);

/// Size 0x232.
typedef struct shdPersonaPanelWorkEx_tag
{
    u16 state; ///< 0x0
    u8 unk2[106]; ///< 0x2
    s16 count; ///< 0x6C
    u8 unk6e[4]; ///< 0x6E
    s16 index; ///< 0x72
    u8 unk74[380]; ///< 0x74
    s16 idList[32]; ///< 0x1F0
    s16 frames; ///< 0x230
} shdPersonaPanelWorkEx;
SIZE_ASSERT(shdPersonaPanelWorkEx, 562);
OFFSET_ASSERT(shdPersonaPanelWorkEx, state, 0);
OFFSET_ASSERT(shdPersonaPanelWorkEx, unk2, 2);
OFFSET_ASSERT(shdPersonaPanelWorkEx, count, 108);
OFFSET_ASSERT(shdPersonaPanelWorkEx, unk6e, 110);
OFFSET_ASSERT(shdPersonaPanelWorkEx, index, 114);
OFFSET_ASSERT(shdPersonaPanelWorkEx, unk74, 116);
OFFSET_ASSERT(shdPersonaPanelWorkEx, idList, 496);
OFFSET_ASSERT(shdPersonaPanelWorkEx, frames, 560);

/// Size 0x54E.
typedef struct shdPersonaPanelWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 index; ///< 0x4
    u8 unk6[102]; ///< 0x6
    s16 count; ///< 0x6C
    u8 unk6e[4]; ///< 0x6E
    shdPersonaPanelEntry entry; ///< 0x72
    u8 unk7a[448]; ///< 0x7A
    shdPersonaPanelEntry subEntry; ///< 0x23A
    u8 unk242[779]; ///< 0x242
    u8 pad_54d[1]; ///< 0x54D
} shdPersonaPanelWork;
SIZE_ASSERT(shdPersonaPanelWork, 1358);
OFFSET_ASSERT(shdPersonaPanelWork, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelWork, index, 4);
OFFSET_ASSERT(shdPersonaPanelWork, unk6, 6);
OFFSET_ASSERT(shdPersonaPanelWork, count, 108);
OFFSET_ASSERT(shdPersonaPanelWork, unk6e, 110);
OFFSET_ASSERT(shdPersonaPanelWork, entry, 114);
OFFSET_ASSERT(shdPersonaPanelWork, unk7a, 122);
OFFSET_ASSERT(shdPersonaPanelWork, subEntry, 570);
OFFSET_ASSERT(shdPersonaPanelWork, unk242, 578);

/// Size 0x650.
typedef struct shdPersonaParamPanel_tag
{
    u8 unk0[1548]; ///< 0x0
    f32 labelX; ///< 0x60C
    f32 labelY; ///< 0x610
    f32 iconX; ///< 0x614
    f32 iconY; ///< 0x618
    f32 valueX; ///< 0x61C
    f32 valueY; ///< 0x620
    f32 subX; ///< 0x624
    f32 subY; ///< 0x628
    f32 labelBaseX; ///< 0x62C
    f32 labelBaseY; ///< 0x630
    f32 iconBaseX; ///< 0x634
    f32 iconBaseY; ///< 0x638
    f32 valueBaseX; ///< 0x63C
    f32 valueBaseY; ///< 0x640
    f32 subBaseX; ///< 0x644
    f32 subBaseY; ///< 0x648
    u8 unk64c[4]; ///< 0x64C
} shdPersonaParamPanel;
SIZE_ASSERT(shdPersonaParamPanel, 1616);
OFFSET_ASSERT(shdPersonaParamPanel, unk0, 0);
OFFSET_ASSERT(shdPersonaParamPanel, labelX, 1548);
OFFSET_ASSERT(shdPersonaParamPanel, labelY, 1552);
OFFSET_ASSERT(shdPersonaParamPanel, iconX, 1556);
OFFSET_ASSERT(shdPersonaParamPanel, iconY, 1560);
OFFSET_ASSERT(shdPersonaParamPanel, valueX, 1564);
OFFSET_ASSERT(shdPersonaParamPanel, valueY, 1568);
OFFSET_ASSERT(shdPersonaParamPanel, subX, 1572);
OFFSET_ASSERT(shdPersonaParamPanel, subY, 1576);
OFFSET_ASSERT(shdPersonaParamPanel, labelBaseX, 1580);
OFFSET_ASSERT(shdPersonaParamPanel, labelBaseY, 1584);
OFFSET_ASSERT(shdPersonaParamPanel, iconBaseX, 1588);
OFFSET_ASSERT(shdPersonaParamPanel, iconBaseY, 1592);
OFFSET_ASSERT(shdPersonaParamPanel, valueBaseX, 1596);
OFFSET_ASSERT(shdPersonaParamPanel, valueBaseY, 1600);
OFFSET_ASSERT(shdPersonaParamPanel, subBaseX, 1604);
OFFSET_ASSERT(shdPersonaParamPanel, subBaseY, 1608);
OFFSET_ASSERT(shdPersonaParamPanel, unk64c, 1612);

/// Size 0x6E.
typedef struct shdPersonaSkillList2_tag
{
    u8 unk0[108]; ///< 0x0
    s16 listNum; ///< 0x6C
} shdPersonaSkillList2;
SIZE_ASSERT(shdPersonaSkillList2, 110);
OFFSET_ASSERT(shdPersonaSkillList2, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillList2, listNum, 108);

/// Size 0x232.
typedef struct shdPersonaSkillList_tag
{
    u8 unk0[114]; ///< 0x0
    shdPersonaPanelEntry entries; ///< 0x72
    u8 unk7a[374]; ///< 0x7A
    s16 slots[32]; ///< 0x1F0
    s16 skillCount; ///< 0x230
} shdPersonaSkillList;
SIZE_ASSERT(shdPersonaSkillList, 562);
OFFSET_ASSERT(shdPersonaSkillList, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillList, entries, 114);
OFFSET_ASSERT(shdPersonaSkillList, unk7a, 122);
OFFSET_ASSERT(shdPersonaSkillList, slots, 496);
OFFSET_ASSERT(shdPersonaSkillList, skillCount, 560);

/// Size 0x96B8.
typedef struct shdPersonaSkillWindow_tag
{
    u8 unk0[1348]; ///< 0x0
    f32 fadeTime; ///< 0x544
    s32 fadeState; ///< 0x548
    u8 unk54c[1948]; ///< 0x54C
    s32 slideIdx; ///< 0xCE8
    u8 unkcec[4]; ///< 0xCEC
    s32 slideOfs; ///< 0xCF0
    u8 unkcf4[692]; ///< 0xCF4
    s64 pTextRes; ///< 0xFA8
    s64 pIconRes; ///< 0xFB0
    s64 pFrameRes; ///< 0xFB8
    s64 pListRes; ///< 0xFC0
    s32 listCount; ///< 0xFC8
    f32 baseScaleX; ///< 0xFCC
    f32 field_fd0; ///< 0xFD0
    s32 scale; ///< 0xFD4
    s64 selId; ///< 0xFD8
    u8 unkfe0[8]; ///< 0xFE0
    s64 pBgTex; ///< 0xFE8
    s64 pFontRes; ///< 0xFF0
    s64 pSoundRes; ///< 0xFF8
    s64 pCallback; ///< 0x1000
    s32 frameNo; ///< 0x1008
    f32 frameScaleX; ///< 0x100C
    f32 field_1010; ///< 0x1010
    s32 alpha; ///< 0x1014
    s64 pOwner; ///< 0x1018
    u8 unk1020[8]; ///< 0x1020
    s64 pAnimSet; ///< 0x1028
    s64 pAnimTrack; ///< 0x1030
    s64 pEffect; ///< 0x1038
    s64 pParticle; ///< 0x1040
    s32 animState; ///< 0x1048
    s32 zoom; ///< 0x104C
    s64 scaleXY; ///< 0x1050
    s64 pTween; ///< 0x1058
    u8 unk1060[8]; ///< 0x1060
    s32 hideFlag; ///< 0x1068
    u8 unk106c[16]; ///< 0x106C
    s32 colorMask; ///< 0x107C
    s16 selIdx; ///< 0x1080
    u8 unk1082[34]; ///< 0x1082
    f32 anchorX; ///< 0x10A4
    f32 field_10a8; ///< 0x10A8
    f32 anchorY; ///< 0x10AC
    f32 field_10b0; ///< 0x10B0
    u8 unk10b4[48]; ///< 0x10B4
    s32 cursorRow; ///< 0x10E4
    s64 offsetXY; ///< 0x10E8
    s32 depth; ///< 0x10F0
    u8 unk10f4[56]; ///< 0x10F4
    s32 pageNo; ///< 0x112C
    u8 unk1130[8]; ///< 0x1130
    s64 pPanel; ///< 0x1138
    s64 pLabel; ///< 0x1140
    s64 pButton; ///< 0x1148
    s32 buttonState; ///< 0x1150
    u8 unk1154[24]; ///< 0x1154
    s32 lockState; ///< 0x116C
    u8 unk1170[18]; ///< 0x1170
    s16 rowNo; ///< 0x1182
    s16 prevRow; ///< 0x1184
    u8 unk1186[10]; ///< 0x1186
    s64 pSkillInfo; ///< 0x1190
    s32 targetId; ///< 0x1198
    s16 colNo; ///< 0x119C
    u8 unk119e[2]; ///< 0x119E
    s64 pCurSlot; ///< 0x11A0
    s64 pPrevSlot; ///< 0x11A8
    s64 pHighlight; ///< 0x11B0
    s64 pFocus; ///< 0x11B8
    s32 focusState; ///< 0x11C0
    s32 scaleX; ///< 0x11C4
    s32 scaleY; ///< 0x11C8
    s32 scaleZ; ///< 0x11CC
    s64 pSpark; ///< 0x11D0
    u8 unk11d8[8]; ///< 0x11D8
    s64 pSparkTex; ///< 0x11E0
    s64 pSparkAnim; ///< 0x11E8
    s64 pSparkFx; ///< 0x11F0
    s64 pSparkSnd; ///< 0x11F8
    s32 sparkCount; ///< 0x1200
    s32 sparkRate; ///< 0x1204
    s32 sparkAlpha; ///< 0x1208
    s32 sparkDepth; ///< 0x120C
    s64 pSlideRoot; ///< 0x1210
    u8 unk1218[8]; ///< 0x1218
    s64 pSlideTex; ///< 0x1220
    s64 pSlideAnim; ///< 0x1228
    s64 pSlideFx; ///< 0x1230
    s64 pSlideSnd; ///< 0x1238
    s32 slideNo; ///< 0x1240
    s32 slideRate; ///< 0x1244
    s32 slideAlpha; ///< 0x1248
    s32 slideDepth; ///< 0x124C
    s64 pLineRoot; ///< 0x1250
    u8 unk1258[8]; ///< 0x1258
    s64 pLineTex; ///< 0x1260
    s64 pLineAnim; ///< 0x1268
    s64 pLineFx; ///< 0x1270
    s64 pLineSnd; ///< 0x1278
    s32 lineNo; ///< 0x1280
    s32 lineRate; ///< 0x1284
    s32 lineAlpha; ///< 0x1288
    s32 lineDepth; ///< 0x128C
    s64 pBarRoot; ///< 0x1290
    u8 unk1298[8]; ///< 0x1298
    s64 pBarTex; ///< 0x12A0
    s64 pBarAnim; ///< 0x12A8
    s64 pBarFx; ///< 0x12B0
    s64 pBarSnd; ///< 0x12B8
    s32 barNo; ///< 0x12C0
    s32 barRate; ///< 0x12C4
    s32 barAlpha; ///< 0x12C8
    s32 barDepth; ///< 0x12CC
    s64 pIconRoot; ///< 0x12D0
    u8 unk12d8[8]; ///< 0x12D8
    s64 pIconTex; ///< 0x12E0
    s64 pIconAnim; ///< 0x12E8
    s64 pIconFx; ///< 0x12F0
    s64 pIconSnd; ///< 0x12F8
    s32 iconNo; ///< 0x1300
    s32 iconRate; ///< 0x1304
    s32 iconAlpha; ///< 0x1308
    s32 iconDepth; ///< 0x130C
    s64 pTextRoot; ///< 0x1310
    s64 pTextTex; ///< 0x1318
    s64 pTextAnim; ///< 0x1320
    u8 unk1328[8]; ///< 0x1328
    s64 pTextFx; ///< 0x1330
    s64 pTextSnd; ///< 0x1338
    u8 workBuf[1216]; ///< 0x1340
    u8 unk1800[26208]; ///< 0x1800
    s64 unk7e60; ///< 0x7E60
    u8 unk7e68[136]; ///< 0x7E68
    s64 unk7ef0; ///< 0x7EF0
    u8 unk7ef8[360]; ///< 0x7EF8
    s64 unk8060; ///< 0x8060
    u8 unk8068[136]; ///< 0x8068
    s64 unk80f0; ///< 0x80F0
    u8 unk80f8[504]; ///< 0x80F8
    s64 unk82f0; ///< 0x82F0
    u8 unk82f8[104]; ///< 0x82F8
    s64 unk8360; ///< 0x8360
    u8 unk8368[56]; ///< 0x8368
    s64 unk83a0; ///< 0x83A0
    u8 unk83a8[120]; ///< 0x83A8
    s64 unk8420; ///< 0x8420
    u8 unk8428[56]; ///< 0x8428
    s64 unk8460; ///< 0x8460
    u8 unk8468[56]; ///< 0x8468
    s64 unk84a0; ///< 0x84A0
    u8 unk84a8[56]; ///< 0x84A8
    s64 unk84e0; ///< 0x84E0
    u8 unk84e8[56]; ///< 0x84E8
    s64 unk8520; ///< 0x8520
    u8 unk8528[56]; ///< 0x8528
    s64 unk8560; ///< 0x8560
    u8 unk8568[56]; ///< 0x8568
    s64 unk85a0; ///< 0x85A0
    u8 unk85a8[40]; ///< 0x85A8
    s64 unk85d0; ///< 0x85D0
    u8 unk85d8[72]; ///< 0x85D8
    s64 unk8620; ///< 0x8620
    u8 unk8628[56]; ///< 0x8628
    s64 unk8660; ///< 0x8660
    u8 unk8668[56]; ///< 0x8668
    s64 unk86a0; ///< 0x86A0
    u8 unk86a8[56]; ///< 0x86A8
    s64 unk86e0; ///< 0x86E0
    u8 unk86e8[184]; ///< 0x86E8
    s64 unk87a0; ///< 0x87A0
    u8 unk87a8[56]; ///< 0x87A8
    s64 unk87e0; ///< 0x87E0
    u8 unk87e8[56]; ///< 0x87E8
    s64 unk8820; ///< 0x8820
    u8 unk8828[120]; ///< 0x8828
    s64 unk88a0; ///< 0x88A0
    u8 unk88a8[56]; ///< 0x88A8
    s64 unk88e0; ///< 0x88E0
    u8 unk88e8[56]; ///< 0x88E8
    s64 unk8920; ///< 0x8920
    u8 unk8928[440]; ///< 0x8928
    s64 unk8ae0; ///< 0x8AE0
    u8 unk8ae8[56]; ///< 0x8AE8
    s64 unk8b20; ///< 0x8B20
    u8 unk8b28[264]; ///< 0x8B28
    s64 unk8c30; ///< 0x8C30
    u8 unk8c38[632]; ///< 0x8C38
    s64 unk8eb0; ///< 0x8EB0
    u8 unk8eb8[504]; ///< 0x8EB8
    s64 unk90b0; ///< 0x90B0
    u8 unk90b8[504]; ///< 0x90B8
    s64 unk92b0; ///< 0x92B0
    u8 unk92b8[504]; ///< 0x92B8
    s64 unk94b0; ///< 0x94B0
    u8 unk94b8[504]; ///< 0x94B8
    s64 unk96b0; ///< 0x96B0
} shdPersonaSkillWindow;
SIZE_ASSERT(shdPersonaSkillWindow, 38584);
OFFSET_ASSERT(shdPersonaSkillWindow, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillWindow, fadeTime, 1348);
OFFSET_ASSERT(shdPersonaSkillWindow, fadeState, 1352);
OFFSET_ASSERT(shdPersonaSkillWindow, unk54c, 1356);
OFFSET_ASSERT(shdPersonaSkillWindow, slideIdx, 3304);
OFFSET_ASSERT(shdPersonaSkillWindow, unkcec, 3308);
OFFSET_ASSERT(shdPersonaSkillWindow, slideOfs, 3312);
OFFSET_ASSERT(shdPersonaSkillWindow, unkcf4, 3316);
OFFSET_ASSERT(shdPersonaSkillWindow, pTextRes, 4008);
OFFSET_ASSERT(shdPersonaSkillWindow, pIconRes, 4016);
OFFSET_ASSERT(shdPersonaSkillWindow, pFrameRes, 4024);
OFFSET_ASSERT(shdPersonaSkillWindow, pListRes, 4032);
OFFSET_ASSERT(shdPersonaSkillWindow, listCount, 4040);
OFFSET_ASSERT(shdPersonaSkillWindow, baseScaleX, 4044);
OFFSET_ASSERT(shdPersonaSkillWindow, field_fd0, 4048);
OFFSET_ASSERT(shdPersonaSkillWindow, scale, 4052);
OFFSET_ASSERT(shdPersonaSkillWindow, selId, 4056);
OFFSET_ASSERT(shdPersonaSkillWindow, unkfe0, 4064);
OFFSET_ASSERT(shdPersonaSkillWindow, pBgTex, 4072);
OFFSET_ASSERT(shdPersonaSkillWindow, pFontRes, 4080);
OFFSET_ASSERT(shdPersonaSkillWindow, pSoundRes, 4088);
OFFSET_ASSERT(shdPersonaSkillWindow, pCallback, 4096);
OFFSET_ASSERT(shdPersonaSkillWindow, frameNo, 4104);
OFFSET_ASSERT(shdPersonaSkillWindow, frameScaleX, 4108);
OFFSET_ASSERT(shdPersonaSkillWindow, field_1010, 4112);
OFFSET_ASSERT(shdPersonaSkillWindow, alpha, 4116);
OFFSET_ASSERT(shdPersonaSkillWindow, pOwner, 4120);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1020, 4128);
OFFSET_ASSERT(shdPersonaSkillWindow, pAnimSet, 4136);
OFFSET_ASSERT(shdPersonaSkillWindow, pAnimTrack, 4144);
OFFSET_ASSERT(shdPersonaSkillWindow, pEffect, 4152);
OFFSET_ASSERT(shdPersonaSkillWindow, pParticle, 4160);
OFFSET_ASSERT(shdPersonaSkillWindow, animState, 4168);
OFFSET_ASSERT(shdPersonaSkillWindow, zoom, 4172);
OFFSET_ASSERT(shdPersonaSkillWindow, scaleXY, 4176);
OFFSET_ASSERT(shdPersonaSkillWindow, pTween, 4184);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1060, 4192);
OFFSET_ASSERT(shdPersonaSkillWindow, hideFlag, 4200);
OFFSET_ASSERT(shdPersonaSkillWindow, unk106c, 4204);
OFFSET_ASSERT(shdPersonaSkillWindow, colorMask, 4220);
OFFSET_ASSERT(shdPersonaSkillWindow, selIdx, 4224);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1082, 4226);
OFFSET_ASSERT(shdPersonaSkillWindow, anchorX, 4260);
OFFSET_ASSERT(shdPersonaSkillWindow, field_10a8, 4264);
OFFSET_ASSERT(shdPersonaSkillWindow, anchorY, 4268);
OFFSET_ASSERT(shdPersonaSkillWindow, field_10b0, 4272);
OFFSET_ASSERT(shdPersonaSkillWindow, unk10b4, 4276);
OFFSET_ASSERT(shdPersonaSkillWindow, cursorRow, 4324);
OFFSET_ASSERT(shdPersonaSkillWindow, offsetXY, 4328);
OFFSET_ASSERT(shdPersonaSkillWindow, depth, 4336);
OFFSET_ASSERT(shdPersonaSkillWindow, unk10f4, 4340);
OFFSET_ASSERT(shdPersonaSkillWindow, pageNo, 4396);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1130, 4400);
OFFSET_ASSERT(shdPersonaSkillWindow, pPanel, 4408);
OFFSET_ASSERT(shdPersonaSkillWindow, pLabel, 4416);
OFFSET_ASSERT(shdPersonaSkillWindow, pButton, 4424);
OFFSET_ASSERT(shdPersonaSkillWindow, buttonState, 4432);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1154, 4436);
OFFSET_ASSERT(shdPersonaSkillWindow, lockState, 4460);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1170, 4464);
OFFSET_ASSERT(shdPersonaSkillWindow, rowNo, 4482);
OFFSET_ASSERT(shdPersonaSkillWindow, prevRow, 4484);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1186, 4486);
OFFSET_ASSERT(shdPersonaSkillWindow, pSkillInfo, 4496);
OFFSET_ASSERT(shdPersonaSkillWindow, targetId, 4504);
OFFSET_ASSERT(shdPersonaSkillWindow, colNo, 4508);
OFFSET_ASSERT(shdPersonaSkillWindow, unk119e, 4510);
OFFSET_ASSERT(shdPersonaSkillWindow, pCurSlot, 4512);
OFFSET_ASSERT(shdPersonaSkillWindow, pPrevSlot, 4520);
OFFSET_ASSERT(shdPersonaSkillWindow, pHighlight, 4528);
OFFSET_ASSERT(shdPersonaSkillWindow, pFocus, 4536);
OFFSET_ASSERT(shdPersonaSkillWindow, focusState, 4544);
OFFSET_ASSERT(shdPersonaSkillWindow, scaleX, 4548);
OFFSET_ASSERT(shdPersonaSkillWindow, scaleY, 4552);
OFFSET_ASSERT(shdPersonaSkillWindow, scaleZ, 4556);
OFFSET_ASSERT(shdPersonaSkillWindow, pSpark, 4560);
OFFSET_ASSERT(shdPersonaSkillWindow, unk11d8, 4568);
OFFSET_ASSERT(shdPersonaSkillWindow, pSparkTex, 4576);
OFFSET_ASSERT(shdPersonaSkillWindow, pSparkAnim, 4584);
OFFSET_ASSERT(shdPersonaSkillWindow, pSparkFx, 4592);
OFFSET_ASSERT(shdPersonaSkillWindow, pSparkSnd, 4600);
OFFSET_ASSERT(shdPersonaSkillWindow, sparkCount, 4608);
OFFSET_ASSERT(shdPersonaSkillWindow, sparkRate, 4612);
OFFSET_ASSERT(shdPersonaSkillWindow, sparkAlpha, 4616);
OFFSET_ASSERT(shdPersonaSkillWindow, sparkDepth, 4620);
OFFSET_ASSERT(shdPersonaSkillWindow, pSlideRoot, 4624);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1218, 4632);
OFFSET_ASSERT(shdPersonaSkillWindow, pSlideTex, 4640);
OFFSET_ASSERT(shdPersonaSkillWindow, pSlideAnim, 4648);
OFFSET_ASSERT(shdPersonaSkillWindow, pSlideFx, 4656);
OFFSET_ASSERT(shdPersonaSkillWindow, pSlideSnd, 4664);
OFFSET_ASSERT(shdPersonaSkillWindow, slideNo, 4672);
OFFSET_ASSERT(shdPersonaSkillWindow, slideRate, 4676);
OFFSET_ASSERT(shdPersonaSkillWindow, slideAlpha, 4680);
OFFSET_ASSERT(shdPersonaSkillWindow, slideDepth, 4684);
OFFSET_ASSERT(shdPersonaSkillWindow, pLineRoot, 4688);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1258, 4696);
OFFSET_ASSERT(shdPersonaSkillWindow, pLineTex, 4704);
OFFSET_ASSERT(shdPersonaSkillWindow, pLineAnim, 4712);
OFFSET_ASSERT(shdPersonaSkillWindow, pLineFx, 4720);
OFFSET_ASSERT(shdPersonaSkillWindow, pLineSnd, 4728);
OFFSET_ASSERT(shdPersonaSkillWindow, lineNo, 4736);
OFFSET_ASSERT(shdPersonaSkillWindow, lineRate, 4740);
OFFSET_ASSERT(shdPersonaSkillWindow, lineAlpha, 4744);
OFFSET_ASSERT(shdPersonaSkillWindow, lineDepth, 4748);
OFFSET_ASSERT(shdPersonaSkillWindow, pBarRoot, 4752);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1298, 4760);
OFFSET_ASSERT(shdPersonaSkillWindow, pBarTex, 4768);
OFFSET_ASSERT(shdPersonaSkillWindow, pBarAnim, 4776);
OFFSET_ASSERT(shdPersonaSkillWindow, pBarFx, 4784);
OFFSET_ASSERT(shdPersonaSkillWindow, pBarSnd, 4792);
OFFSET_ASSERT(shdPersonaSkillWindow, barNo, 4800);
OFFSET_ASSERT(shdPersonaSkillWindow, barRate, 4804);
OFFSET_ASSERT(shdPersonaSkillWindow, barAlpha, 4808);
OFFSET_ASSERT(shdPersonaSkillWindow, barDepth, 4812);
OFFSET_ASSERT(shdPersonaSkillWindow, pIconRoot, 4816);
OFFSET_ASSERT(shdPersonaSkillWindow, unk12d8, 4824);
OFFSET_ASSERT(shdPersonaSkillWindow, pIconTex, 4832);
OFFSET_ASSERT(shdPersonaSkillWindow, pIconAnim, 4840);
OFFSET_ASSERT(shdPersonaSkillWindow, pIconFx, 4848);
OFFSET_ASSERT(shdPersonaSkillWindow, pIconSnd, 4856);
OFFSET_ASSERT(shdPersonaSkillWindow, iconNo, 4864);
OFFSET_ASSERT(shdPersonaSkillWindow, iconRate, 4868);
OFFSET_ASSERT(shdPersonaSkillWindow, iconAlpha, 4872);
OFFSET_ASSERT(shdPersonaSkillWindow, iconDepth, 4876);
OFFSET_ASSERT(shdPersonaSkillWindow, pTextRoot, 4880);
OFFSET_ASSERT(shdPersonaSkillWindow, pTextTex, 4888);
OFFSET_ASSERT(shdPersonaSkillWindow, pTextAnim, 4896);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1328, 4904);
OFFSET_ASSERT(shdPersonaSkillWindow, pTextFx, 4912);
OFFSET_ASSERT(shdPersonaSkillWindow, pTextSnd, 4920);
OFFSET_ASSERT(shdPersonaSkillWindow, workBuf, 4928);
OFFSET_ASSERT(shdPersonaSkillWindow, unk1800, 6144);
OFFSET_ASSERT(shdPersonaSkillWindow, unk7e60, 32352);
OFFSET_ASSERT(shdPersonaSkillWindow, unk7e68, 32360);
OFFSET_ASSERT(shdPersonaSkillWindow, unk7ef0, 32496);
OFFSET_ASSERT(shdPersonaSkillWindow, unk7ef8, 32504);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8060, 32864);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8068, 32872);
OFFSET_ASSERT(shdPersonaSkillWindow, unk80f0, 33008);
OFFSET_ASSERT(shdPersonaSkillWindow, unk80f8, 33016);
OFFSET_ASSERT(shdPersonaSkillWindow, unk82f0, 33520);
OFFSET_ASSERT(shdPersonaSkillWindow, unk82f8, 33528);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8360, 33632);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8368, 33640);
OFFSET_ASSERT(shdPersonaSkillWindow, unk83a0, 33696);
OFFSET_ASSERT(shdPersonaSkillWindow, unk83a8, 33704);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8420, 33824);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8428, 33832);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8460, 33888);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8468, 33896);
OFFSET_ASSERT(shdPersonaSkillWindow, unk84a0, 33952);
OFFSET_ASSERT(shdPersonaSkillWindow, unk84a8, 33960);
OFFSET_ASSERT(shdPersonaSkillWindow, unk84e0, 34016);
OFFSET_ASSERT(shdPersonaSkillWindow, unk84e8, 34024);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8520, 34080);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8528, 34088);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8560, 34144);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8568, 34152);
OFFSET_ASSERT(shdPersonaSkillWindow, unk85a0, 34208);
OFFSET_ASSERT(shdPersonaSkillWindow, unk85a8, 34216);
OFFSET_ASSERT(shdPersonaSkillWindow, unk85d0, 34256);
OFFSET_ASSERT(shdPersonaSkillWindow, unk85d8, 34264);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8620, 34336);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8628, 34344);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8660, 34400);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8668, 34408);
OFFSET_ASSERT(shdPersonaSkillWindow, unk86a0, 34464);
OFFSET_ASSERT(shdPersonaSkillWindow, unk86a8, 34472);
OFFSET_ASSERT(shdPersonaSkillWindow, unk86e0, 34528);
OFFSET_ASSERT(shdPersonaSkillWindow, unk86e8, 34536);
OFFSET_ASSERT(shdPersonaSkillWindow, unk87a0, 34720);
OFFSET_ASSERT(shdPersonaSkillWindow, unk87a8, 34728);
OFFSET_ASSERT(shdPersonaSkillWindow, unk87e0, 34784);
OFFSET_ASSERT(shdPersonaSkillWindow, unk87e8, 34792);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8820, 34848);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8828, 34856);
OFFSET_ASSERT(shdPersonaSkillWindow, unk88a0, 34976);
OFFSET_ASSERT(shdPersonaSkillWindow, unk88a8, 34984);
OFFSET_ASSERT(shdPersonaSkillWindow, unk88e0, 35040);
OFFSET_ASSERT(shdPersonaSkillWindow, unk88e8, 35048);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8920, 35104);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8928, 35112);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8ae0, 35552);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8ae8, 35560);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8b20, 35616);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8b28, 35624);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8c30, 35888);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8c38, 35896);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8eb0, 36528);
OFFSET_ASSERT(shdPersonaSkillWindow, unk8eb8, 36536);
OFFSET_ASSERT(shdPersonaSkillWindow, unk90b0, 37040);
OFFSET_ASSERT(shdPersonaSkillWindow, unk90b8, 37048);
OFFSET_ASSERT(shdPersonaSkillWindow, unk92b0, 37552);
OFFSET_ASSERT(shdPersonaSkillWindow, unk92b8, 37560);
OFFSET_ASSERT(shdPersonaSkillWindow, unk94b0, 38064);
OFFSET_ASSERT(shdPersonaSkillWindow, unk94b8, 38072);
OFFSET_ASSERT(shdPersonaSkillWindow, unk96b0, 38576);

/// Size 0x68.
typedef struct shdSkillCursorList_tag
{
    u8 unk0[96]; ///< 0x0
    s16 num; ///< 0x60
    u8 unk62[4]; ///< 0x62
    s16 skillId; ///< 0x66
} shdSkillCursorList;
SIZE_ASSERT(shdSkillCursorList, 104);
OFFSET_ASSERT(shdSkillCursorList, unk0, 0);
OFFSET_ASSERT(shdSkillCursorList, num, 96);
OFFSET_ASSERT(shdSkillCursorList, unk62, 98);
OFFSET_ASSERT(shdSkillCursorList, skillId, 102);

/// Size 0x68.
typedef struct shdSkillDispEntry_tag
{
    u8 unk0[102]; ///< 0x0
    s16 skillId; ///< 0x66
} shdSkillDispEntry;
SIZE_ASSERT(shdSkillDispEntry, 104);
OFFSET_ASSERT(shdSkillDispEntry, unk0, 0);
OFFSET_ASSERT(shdSkillDispEntry, skillId, 102);

/// Size 0x1188.
typedef struct shdSkillDispListWork_tag
{
    u8 unk0[108]; ///< 0x0
    s16 curIndex; ///< 0x6C
    u8 unk6e[4350]; ///< 0x6E
    s16 dirtyFlags; ///< 0x116C
    s16 state; ///< 0x116E
    u8 unk1170[20]; ///< 0x1170
    s16 prevIndex; ///< 0x1184
    u8 unk1186[2]; ///< 0x1186
} shdSkillDispListWork;
SIZE_ASSERT(shdSkillDispListWork, 4488);
OFFSET_ASSERT(shdSkillDispListWork, unk0, 0);
OFFSET_ASSERT(shdSkillDispListWork, curIndex, 108);
OFFSET_ASSERT(shdSkillDispListWork, unk6e, 110);
OFFSET_ASSERT(shdSkillDispListWork, dirtyFlags, 4460);
OFFSET_ASSERT(shdSkillDispListWork, state, 4462);
OFFSET_ASSERT(shdSkillDispListWork, unk1170, 4464);
OFFSET_ASSERT(shdSkillDispListWork, prevIndex, 4484);
OFFSET_ASSERT(shdSkillDispListWork, unk1186, 4486);

/// Size 0xCF8.
typedef struct shdSkillDispWork_tag
{
    u8 unk0[3304]; ///< 0x0
    s16 flags; ///< 0xCE8
    s16 state; ///< 0xCEA
    u8 unkcec[6]; ///< 0xCEC
    s16 mode; ///< 0xCF2
    u8 unkcf4[4]; ///< 0xCF4
} shdSkillDispWork;
SIZE_ASSERT(shdSkillDispWork, 3320);
OFFSET_ASSERT(shdSkillDispWork, unk0, 0);
OFFSET_ASSERT(shdSkillDispWork, flags, 3304);
OFFSET_ASSERT(shdSkillDispWork, state, 3306);
OFFSET_ASSERT(shdSkillDispWork, unkcec, 3308);
OFFSET_ASSERT(shdSkillDispWork, mode, 3314);
OFFSET_ASSERT(shdSkillDispWork, unkcf4, 3316);

/// Size 0x11A8.
typedef struct shdSkillEffect2_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 unk6[102]; ///< 0x6
    s16 baseW; ///< 0x6C
    u8 unk6e[16]; ///< 0x6E
    s16 baseH; ///< 0x7E
    u8 unk80[432]; ///< 0x80
    s16 state; ///< 0x230
    u8 unk232[2742]; ///< 0x232
    s16 flags; ///< 0xCE8
    s16 kind; ///< 0xCEA
    u8 unkcec[4]; ///< 0xCEC
    s16 curH; ///< 0xCF0
    s16 curW; ///< 0xCF2
    u8 unkcf4[8]; ///< 0xCF4
    s32 statusFlags; ///< 0xCFC
    s64 pParent; ///< 0xD00
    s32 scale; ///< 0xD08
    u8 pad_d0c[4]; ///< 0xD0C
    s64 anchor; ///< 0xD10
    s64 pivot; ///< 0xD18
    s64 pos; ///< 0xD20
    s32 posX; ///< 0xD28
    s32 posY; ///< 0xD2C
    s32 posZ; ///< 0xD30
    s32 rotX; ///< 0xD34
    s32 rotY; ///< 0xD38
    s32 rotZ; ///< 0xD3C
    s32 alpha; ///< 0xD40
    s32 screenOffX; ///< 0xD44
    s32 baseX; ///< 0xD48
    s32 sprId; ///< 0xD4C
    s32 sizeX; ///< 0xD50
    s32 sprIdFrame; ///< 0xD54
    s32 sprIdIcon; ///< 0xD58
    s32 sprIdText; ///< 0xD5C
    s32 sizeY; ///< 0xD60
    s32 speedX; ///< 0xD64
    s32 speedY; ///< 0xD68
    s32 timer; ///< 0xD6C
    s32 delay; ///< 0xD70
    s32 startX; ///< 0xD74
    s64 startY; ///< 0xD78
    s32 endX; ///< 0xD80
    s32 drawFlags; ///< 0xD84
    s32 opacity; ///< 0xD88
    u8 pad_d8c[4]; ///< 0xD8C
    s64 fadeTime; ///< 0xD90
    s32 fadeMode; ///< 0xD98
    u8 pad_d9c[4]; ///< 0xD9C
    s64 fadeOffset; ///< 0xDA0
    s64 pivotX; ///< 0xDA8
    s64 pivotY; ///< 0xDB0
    s64 scrollX; ///< 0xDB8
    s32 scrollY; ///< 0xDC0
    s32 scaleX; ///< 0xDC4
    s32 scaleY; ///< 0xDC8
    s32 skew; ///< 0xDCC
    s32 dirX; ///< 0xDD0
    s32 unkdc8; ///< 0xDD4
    s32 dirY; ///< 0xDD8
    u8 pad_ddc[4]; ///< 0xDDC
    s64 dirZ; ///< 0xDE0
    s32 lifeTime; ///< 0xDE8
    s32 lifeLeft; ///< 0xDEC
    s32 gravity; ///< 0xDF0
    s32 drag; ///< 0xDF4
    s32 unkde8; ///< 0xDF8
    s32 bounce; ///< 0xDFC
    s32 wait; ///< 0xE00
    u8 pad_e04[4]; ///< 0xE04
    s64 waitFlags; ///< 0xE08
    s32 loopCount; ///< 0xE10
    s32 unke00; ///< 0xE14
    s32 frame; ///< 0xE18
    s32 pTrack; ///< 0xE1C
    s32 pTrackEnd; ///< 0xE20
    u8 pad_e24[4]; ///< 0xE24
    s64 trackTime; ///< 0xE28
    s32 screenOffY; ///< 0xE30
    u8 pad_e34[4]; ///< 0xE34
    s64 hitX; ///< 0xE38
    s64 hitY; ///< 0xE40
    s64 hitZ; ///< 0xE48
    s32 hitR; ///< 0xE50
    s32 hitW; ///< 0xE54
    s32 hitH; ///< 0xE58
    s32 sprIdHit; ///< 0xE5C
    s32 hitD; ///< 0xE60
    s32 sprIdBar; ///< 0xE64
    s32 sprIdBarEnd; ///< 0xE68
    s32 sprIdGlow; ///< 0xE6C
    s32 hitT; ///< 0xE70
    s32 accelX; ///< 0xE74
    s32 accelY; ///< 0xE78
    s32 accelZ; ///< 0xE7C
    s32 jitter; ///< 0xE80
    s32 shakeX; ///< 0xE84
    s32 unke6c; ///< 0xE88
    s32 shakeY; ///< 0xE8C
    s32 shakeTime; ///< 0xE90
    s32 shakeFlags; ///< 0xE94
    s32 reboundStep; ///< 0xE98
    s32 unke80; ///< 0xE9C
    s64 reboundX; ///< 0xEA0
    s32 unke8c; ///< 0xEA8
    s32 reboundTime; ///< 0xEAC
    s32 reboundDir; ///< 0xEB0
    u8 pad_eb4[4]; ///< 0xEB4
    s64 gridX; ///< 0xEB8
    s32 gridY; ///< 0xEC0
    u8 pad_ec4[4]; ///< 0xEC4
    s64 gridW; ///< 0xEC8
    s64 gridH; ///< 0xED0
    s64 gridSpeed; ///< 0xED8
    s32 tileX; ///< 0xEE0
    s32 sprIdTile; ///< 0xEE4
    s32 tileY; ///< 0xEE8
    s32 sprIdTileAlt; ///< 0xEEC
    s32 tileW; ///< 0xEF0
    s32 sprIdTileBg; ///< 0xEF4
    s32 tileH; ///< 0xEF8
    s32 ofsX; ///< 0xEFC
    s32 ofsY; ///< 0xF00
    s32 ofsZ; ///< 0xF04
    s32 ofsW; ///< 0xF08
    s32 ofsH; ///< 0xF0C
    s32 ofsD; ///< 0xF10
    s32 ofsT; ///< 0xF14
    s32 ofsU; ///< 0xF18
    s32 ofsFlags; ///< 0xF1C
    s32 ofsTime; ///< 0xF20
    s32 unkf00; ///< 0xF24
    s32 ofsSpeed; ///< 0xF28
    s32 ofsDirX; ///< 0xF2C
    s32 unkf0c; ///< 0xF30
    s32 ofsDirY; ///< 0xF34
    s32 unkf14; ///< 0xF38
    s32 ofsDirZ; ///< 0xF3C
    s32 inX; ///< 0xF40
    u8 pad_f44[4]; ///< 0xF44
    s64 inY; ///< 0xF48
    s32 inZ; ///< 0xF50
    u8 pad_f54[4]; ///< 0xF54
    s64 inW; ///< 0xF58
    s64 inH; ///< 0xF60
    s64 inD; ///< 0xF68
    s64 outX; ///< 0xF70
    s64 outY; ///< 0xF78
    s32 outZ; ///< 0xF80
    s32 outW; ///< 0xF84
    s32 outH; ///< 0xF88
    s32 outD; ///< 0xF8C
    s32 outT; ///< 0xF90
    u8 pad_f94[4]; ///< 0xF94
    s64 outU; ///< 0xF98
    s32 unkf70; ///< 0xFA0
    s32 clipFlags; ///< 0xFA4
    s32 clipX; ///< 0xFA8
    s32 unkf7c; ///< 0xFAC
    s32 clipY; ///< 0xFB0
    s32 clipW; ///< 0xFB4
    s32 clipH; ///< 0xFB8
    s32 clipOn; ///< 0xFBC
    s32 clipD; ///< 0xFC0
    u8 pad_fc4[4]; ///< 0xFC4
    s64 clipOrigin; ///< 0xFC8
    s64 clipSize; ///< 0xFD0
    s16 layer; ///< 0xFD8
    s16 unkfa6; ///< 0xFDA
    u8 pad_fdc[4]; ///< 0xFDC
    s64 layerFlags; ///< 0xFE0
    s32 layerOrder; ///< 0xFE8
    s32 unkfb4; ///< 0xFEC
    s32 alphaMax; ///< 0xFF0
    s32 alphaMin; ///< 0xFF4
    s32 alphaStep; ///< 0xFF8
    s32 alphaSpeed; ///< 0xFFC
    s32 blendMode; ///< 0x1000
    s32 unkfcc; ///< 0x1004
    s32 fogNear; ///< 0x1008
    s32 fogFar; ///< 0x100C
    s64 fogPos; ///< 0x1010
    s32 fogLen; ///< 0x1018
    s16 unkfe4; ///< 0x101C
    s16 unkfe6; ///< 0x101E
    s64 fogFlags; ///< 0x1020
    s32 dataFlags; ///< 0x1028
    s32 unkff4; ///< 0x102C
    s32 dataScale; ///< 0x1030
    s32 dataCount; ///< 0x1034
    s64 dataRate; ///< 0x1038
    s32 countA; ///< 0x1040
    s32 unk100c; ///< 0x1044
    s32 countB; ///< 0x1048
    s32 scaleZ; ///< 0x104C
    s64 scaleXY; ///< 0x1050
    s32 dataLink; ///< 0x1058
    s16 unk1024; ///< 0x105C
    s16 unk1026; ///< 0x105E
    s64 stateBits; ///< 0x1060
    s32 dataMode; ///< 0x1068
    s32 sizeW; ///< 0x106C
    s32 unk1038; ///< 0x1070
    s32 flagsA; ///< 0x1074
    s64 colorB; ///< 0x1078
    s32 tagA; ///< 0x1080
    s32 tagB; ///< 0x1084
    s32 unk1050; ///< 0x1088
    s32 tagC; ///< 0x108C
    s64 timerA; ///< 0x1090
    s32 unk1060; ///< 0x1098
    s16 countC; ///< 0x109C
    u8 unk1066[2]; ///< 0x109E
    s32 unk1068; ///< 0x10A0
    s32 phase; ///< 0x10A4
    f32 field_10a8; ///< 0x10A8
    s32 unk1074; ///< 0x10AC
    s64 fadeIn; ///< 0x10B0
    s16 unk1080; ///< 0x10B8
    u8 unk1082[34]; ///< 0x10BA
    s32 fadeOut; ///< 0x10DC
    s64 dataWeight; ///< 0x10E0
    s32 unk10b0; ///< 0x10E8
    f32 field_10ec; ///< 0x10EC
    f32 field_10f0; ///< 0x10F0
    u8 unk10f4[48]; ///< 0x10F4
    s32 rangeIdx; ///< 0x1124
    s64 rangeVec; ///< 0x1128
    f32 lerpFrom; ///< 0x1130
    f32 lerpTo; ///< 0x1134
    s64 pTarget; ///< 0x1138
    f32 speedA; ///< 0x1140
    f32 speedB; ///< 0x1144
    s32 frameIndex; ///< 0x1148
    u8 unk114c_[8]; ///< 0x114C
    f32 lerpStart; ///< 0x1154
    f32 lerpEnd; ///< 0x1158
    s32 loopNum; ///< 0x115C
    s64 speed; ///< 0x1160
    f32 rate; ///< 0x1168
    u8 unk116c[4]; ///< 0x116C
    s64 unk1138; ///< 0x1170
    f32 unk1140; ///< 0x1178
    f32 unk1144; ///< 0x117C
    s32 unk1148; ///< 0x1180
    u8 unk114c[8]; ///< 0x1184
    f32 unk1154; ///< 0x118C
    f32 unk1158; ///< 0x1190
    u8 unk115c[8]; ///< 0x1194
    f32 unk1164; ///< 0x119C
    f32 unk1168; ///< 0x11A0
    u8 pad_11a4[4]; ///< 0x11A4
} shdSkillEffect2;
SIZE_ASSERT(shdSkillEffect2, 4520);
OFFSET_ASSERT(shdSkillEffect2, unk0, 0);
OFFSET_ASSERT(shdSkillEffect2, mode, 4);
OFFSET_ASSERT(shdSkillEffect2, unk6, 6);
OFFSET_ASSERT(shdSkillEffect2, baseW, 108);
OFFSET_ASSERT(shdSkillEffect2, unk6e, 110);
OFFSET_ASSERT(shdSkillEffect2, baseH, 126);
OFFSET_ASSERT(shdSkillEffect2, unk80, 128);
OFFSET_ASSERT(shdSkillEffect2, state, 560);
OFFSET_ASSERT(shdSkillEffect2, unk232, 562);
OFFSET_ASSERT(shdSkillEffect2, flags, 3304);
OFFSET_ASSERT(shdSkillEffect2, kind, 3306);
OFFSET_ASSERT(shdSkillEffect2, unkcec, 3308);
OFFSET_ASSERT(shdSkillEffect2, curH, 3312);
OFFSET_ASSERT(shdSkillEffect2, curW, 3314);
OFFSET_ASSERT(shdSkillEffect2, unkcf4, 3316);
OFFSET_ASSERT(shdSkillEffect2, statusFlags, 3324);
OFFSET_ASSERT(shdSkillEffect2, pParent, 3328);
OFFSET_ASSERT(shdSkillEffect2, scale, 3336);
OFFSET_ASSERT(shdSkillEffect2, anchor, 3344);
OFFSET_ASSERT(shdSkillEffect2, pivot, 3352);
OFFSET_ASSERT(shdSkillEffect2, pos, 3360);
OFFSET_ASSERT(shdSkillEffect2, posX, 3368);
OFFSET_ASSERT(shdSkillEffect2, posY, 3372);
OFFSET_ASSERT(shdSkillEffect2, posZ, 3376);
OFFSET_ASSERT(shdSkillEffect2, rotX, 3380);
OFFSET_ASSERT(shdSkillEffect2, rotY, 3384);
OFFSET_ASSERT(shdSkillEffect2, rotZ, 3388);
OFFSET_ASSERT(shdSkillEffect2, alpha, 3392);
OFFSET_ASSERT(shdSkillEffect2, screenOffX, 3396);
OFFSET_ASSERT(shdSkillEffect2, baseX, 3400);
OFFSET_ASSERT(shdSkillEffect2, sprId, 3404);
OFFSET_ASSERT(shdSkillEffect2, sizeX, 3408);
OFFSET_ASSERT(shdSkillEffect2, sprIdFrame, 3412);
OFFSET_ASSERT(shdSkillEffect2, sprIdIcon, 3416);
OFFSET_ASSERT(shdSkillEffect2, sprIdText, 3420);
OFFSET_ASSERT(shdSkillEffect2, sizeY, 3424);
OFFSET_ASSERT(shdSkillEffect2, speedX, 3428);
OFFSET_ASSERT(shdSkillEffect2, speedY, 3432);
OFFSET_ASSERT(shdSkillEffect2, timer, 3436);
OFFSET_ASSERT(shdSkillEffect2, delay, 3440);
OFFSET_ASSERT(shdSkillEffect2, startX, 3444);
OFFSET_ASSERT(shdSkillEffect2, startY, 3448);
OFFSET_ASSERT(shdSkillEffect2, endX, 3456);
OFFSET_ASSERT(shdSkillEffect2, drawFlags, 3460);
OFFSET_ASSERT(shdSkillEffect2, opacity, 3464);
OFFSET_ASSERT(shdSkillEffect2, fadeTime, 3472);
OFFSET_ASSERT(shdSkillEffect2, fadeMode, 3480);
OFFSET_ASSERT(shdSkillEffect2, fadeOffset, 3488);
OFFSET_ASSERT(shdSkillEffect2, pivotX, 3496);
OFFSET_ASSERT(shdSkillEffect2, pivotY, 3504);
OFFSET_ASSERT(shdSkillEffect2, scrollX, 3512);
OFFSET_ASSERT(shdSkillEffect2, scrollY, 3520);
OFFSET_ASSERT(shdSkillEffect2, scaleX, 3524);
OFFSET_ASSERT(shdSkillEffect2, scaleY, 3528);
OFFSET_ASSERT(shdSkillEffect2, skew, 3532);
OFFSET_ASSERT(shdSkillEffect2, dirX, 3536);
OFFSET_ASSERT(shdSkillEffect2, unkdc8, 3540);
OFFSET_ASSERT(shdSkillEffect2, dirY, 3544);
OFFSET_ASSERT(shdSkillEffect2, dirZ, 3552);
OFFSET_ASSERT(shdSkillEffect2, lifeTime, 3560);
OFFSET_ASSERT(shdSkillEffect2, lifeLeft, 3564);
OFFSET_ASSERT(shdSkillEffect2, gravity, 3568);
OFFSET_ASSERT(shdSkillEffect2, drag, 3572);
OFFSET_ASSERT(shdSkillEffect2, unkde8, 3576);
OFFSET_ASSERT(shdSkillEffect2, bounce, 3580);
OFFSET_ASSERT(shdSkillEffect2, wait, 3584);
OFFSET_ASSERT(shdSkillEffect2, waitFlags, 3592);
OFFSET_ASSERT(shdSkillEffect2, loopCount, 3600);
OFFSET_ASSERT(shdSkillEffect2, unke00, 3604);
OFFSET_ASSERT(shdSkillEffect2, frame, 3608);
OFFSET_ASSERT(shdSkillEffect2, pTrack, 3612);
OFFSET_ASSERT(shdSkillEffect2, pTrackEnd, 3616);
OFFSET_ASSERT(shdSkillEffect2, trackTime, 3624);
OFFSET_ASSERT(shdSkillEffect2, screenOffY, 3632);
OFFSET_ASSERT(shdSkillEffect2, hitX, 3640);
OFFSET_ASSERT(shdSkillEffect2, hitY, 3648);
OFFSET_ASSERT(shdSkillEffect2, hitZ, 3656);
OFFSET_ASSERT(shdSkillEffect2, hitR, 3664);
OFFSET_ASSERT(shdSkillEffect2, hitW, 3668);
OFFSET_ASSERT(shdSkillEffect2, hitH, 3672);
OFFSET_ASSERT(shdSkillEffect2, sprIdHit, 3676);
OFFSET_ASSERT(shdSkillEffect2, hitD, 3680);
OFFSET_ASSERT(shdSkillEffect2, sprIdBar, 3684);
OFFSET_ASSERT(shdSkillEffect2, sprIdBarEnd, 3688);
OFFSET_ASSERT(shdSkillEffect2, sprIdGlow, 3692);
OFFSET_ASSERT(shdSkillEffect2, hitT, 3696);
OFFSET_ASSERT(shdSkillEffect2, accelX, 3700);
OFFSET_ASSERT(shdSkillEffect2, accelY, 3704);
OFFSET_ASSERT(shdSkillEffect2, accelZ, 3708);
OFFSET_ASSERT(shdSkillEffect2, jitter, 3712);
OFFSET_ASSERT(shdSkillEffect2, shakeX, 3716);
OFFSET_ASSERT(shdSkillEffect2, unke6c, 3720);
OFFSET_ASSERT(shdSkillEffect2, shakeY, 3724);
OFFSET_ASSERT(shdSkillEffect2, shakeTime, 3728);
OFFSET_ASSERT(shdSkillEffect2, shakeFlags, 3732);
OFFSET_ASSERT(shdSkillEffect2, reboundStep, 3736);
OFFSET_ASSERT(shdSkillEffect2, unke80, 3740);
OFFSET_ASSERT(shdSkillEffect2, reboundX, 3744);
OFFSET_ASSERT(shdSkillEffect2, unke8c, 3752);
OFFSET_ASSERT(shdSkillEffect2, reboundTime, 3756);
OFFSET_ASSERT(shdSkillEffect2, reboundDir, 3760);
OFFSET_ASSERT(shdSkillEffect2, gridX, 3768);
OFFSET_ASSERT(shdSkillEffect2, gridY, 3776);
OFFSET_ASSERT(shdSkillEffect2, gridW, 3784);
OFFSET_ASSERT(shdSkillEffect2, gridH, 3792);
OFFSET_ASSERT(shdSkillEffect2, gridSpeed, 3800);
OFFSET_ASSERT(shdSkillEffect2, tileX, 3808);
OFFSET_ASSERT(shdSkillEffect2, sprIdTile, 3812);
OFFSET_ASSERT(shdSkillEffect2, tileY, 3816);
OFFSET_ASSERT(shdSkillEffect2, sprIdTileAlt, 3820);
OFFSET_ASSERT(shdSkillEffect2, tileW, 3824);
OFFSET_ASSERT(shdSkillEffect2, sprIdTileBg, 3828);
OFFSET_ASSERT(shdSkillEffect2, tileH, 3832);
OFFSET_ASSERT(shdSkillEffect2, ofsX, 3836);
OFFSET_ASSERT(shdSkillEffect2, ofsY, 3840);
OFFSET_ASSERT(shdSkillEffect2, ofsZ, 3844);
OFFSET_ASSERT(shdSkillEffect2, ofsW, 3848);
OFFSET_ASSERT(shdSkillEffect2, ofsH, 3852);
OFFSET_ASSERT(shdSkillEffect2, ofsD, 3856);
OFFSET_ASSERT(shdSkillEffect2, ofsT, 3860);
OFFSET_ASSERT(shdSkillEffect2, ofsU, 3864);
OFFSET_ASSERT(shdSkillEffect2, ofsFlags, 3868);
OFFSET_ASSERT(shdSkillEffect2, ofsTime, 3872);
OFFSET_ASSERT(shdSkillEffect2, unkf00, 3876);
OFFSET_ASSERT(shdSkillEffect2, ofsSpeed, 3880);
OFFSET_ASSERT(shdSkillEffect2, ofsDirX, 3884);
OFFSET_ASSERT(shdSkillEffect2, unkf0c, 3888);
OFFSET_ASSERT(shdSkillEffect2, ofsDirY, 3892);
OFFSET_ASSERT(shdSkillEffect2, unkf14, 3896);
OFFSET_ASSERT(shdSkillEffect2, ofsDirZ, 3900);
OFFSET_ASSERT(shdSkillEffect2, inX, 3904);
OFFSET_ASSERT(shdSkillEffect2, inY, 3912);
OFFSET_ASSERT(shdSkillEffect2, inZ, 3920);
OFFSET_ASSERT(shdSkillEffect2, inW, 3928);
OFFSET_ASSERT(shdSkillEffect2, inH, 3936);
OFFSET_ASSERT(shdSkillEffect2, inD, 3944);
OFFSET_ASSERT(shdSkillEffect2, outX, 3952);
OFFSET_ASSERT(shdSkillEffect2, outY, 3960);
OFFSET_ASSERT(shdSkillEffect2, outZ, 3968);
OFFSET_ASSERT(shdSkillEffect2, outW, 3972);
OFFSET_ASSERT(shdSkillEffect2, outH, 3976);
OFFSET_ASSERT(shdSkillEffect2, outD, 3980);
OFFSET_ASSERT(shdSkillEffect2, outT, 3984);
OFFSET_ASSERT(shdSkillEffect2, outU, 3992);
OFFSET_ASSERT(shdSkillEffect2, unkf70, 4000);
OFFSET_ASSERT(shdSkillEffect2, clipFlags, 4004);
OFFSET_ASSERT(shdSkillEffect2, clipX, 4008);
OFFSET_ASSERT(shdSkillEffect2, unkf7c, 4012);
OFFSET_ASSERT(shdSkillEffect2, clipY, 4016);
OFFSET_ASSERT(shdSkillEffect2, clipW, 4020);
OFFSET_ASSERT(shdSkillEffect2, clipH, 4024);
OFFSET_ASSERT(shdSkillEffect2, clipOn, 4028);
OFFSET_ASSERT(shdSkillEffect2, clipD, 4032);
OFFSET_ASSERT(shdSkillEffect2, clipOrigin, 4040);
OFFSET_ASSERT(shdSkillEffect2, clipSize, 4048);
OFFSET_ASSERT(shdSkillEffect2, layer, 4056);
OFFSET_ASSERT(shdSkillEffect2, unkfa6, 4058);
OFFSET_ASSERT(shdSkillEffect2, layerFlags, 4064);
OFFSET_ASSERT(shdSkillEffect2, layerOrder, 4072);
OFFSET_ASSERT(shdSkillEffect2, unkfb4, 4076);
OFFSET_ASSERT(shdSkillEffect2, alphaMax, 4080);
OFFSET_ASSERT(shdSkillEffect2, alphaMin, 4084);
OFFSET_ASSERT(shdSkillEffect2, alphaStep, 4088);
OFFSET_ASSERT(shdSkillEffect2, alphaSpeed, 4092);
OFFSET_ASSERT(shdSkillEffect2, blendMode, 4096);
OFFSET_ASSERT(shdSkillEffect2, unkfcc, 4100);
OFFSET_ASSERT(shdSkillEffect2, fogNear, 4104);
OFFSET_ASSERT(shdSkillEffect2, fogFar, 4108);
OFFSET_ASSERT(shdSkillEffect2, fogPos, 4112);
OFFSET_ASSERT(shdSkillEffect2, fogLen, 4120);
OFFSET_ASSERT(shdSkillEffect2, unkfe4, 4124);
OFFSET_ASSERT(shdSkillEffect2, unkfe6, 4126);
OFFSET_ASSERT(shdSkillEffect2, fogFlags, 4128);
OFFSET_ASSERT(shdSkillEffect2, dataFlags, 4136);
OFFSET_ASSERT(shdSkillEffect2, unkff4, 4140);
OFFSET_ASSERT(shdSkillEffect2, dataScale, 4144);
OFFSET_ASSERT(shdSkillEffect2, dataCount, 4148);
OFFSET_ASSERT(shdSkillEffect2, dataRate, 4152);
OFFSET_ASSERT(shdSkillEffect2, countA, 4160);
OFFSET_ASSERT(shdSkillEffect2, unk100c, 4164);
OFFSET_ASSERT(shdSkillEffect2, countB, 4168);
OFFSET_ASSERT(shdSkillEffect2, scaleZ, 4172);
OFFSET_ASSERT(shdSkillEffect2, scaleXY, 4176);
OFFSET_ASSERT(shdSkillEffect2, dataLink, 4184);
OFFSET_ASSERT(shdSkillEffect2, unk1024, 4188);
OFFSET_ASSERT(shdSkillEffect2, unk1026, 4190);
OFFSET_ASSERT(shdSkillEffect2, stateBits, 4192);
OFFSET_ASSERT(shdSkillEffect2, dataMode, 4200);
OFFSET_ASSERT(shdSkillEffect2, sizeW, 4204);
OFFSET_ASSERT(shdSkillEffect2, unk1038, 4208);
OFFSET_ASSERT(shdSkillEffect2, flagsA, 4212);
OFFSET_ASSERT(shdSkillEffect2, colorB, 4216);
OFFSET_ASSERT(shdSkillEffect2, tagA, 4224);
OFFSET_ASSERT(shdSkillEffect2, tagB, 4228);
OFFSET_ASSERT(shdSkillEffect2, unk1050, 4232);
OFFSET_ASSERT(shdSkillEffect2, tagC, 4236);
OFFSET_ASSERT(shdSkillEffect2, timerA, 4240);
OFFSET_ASSERT(shdSkillEffect2, unk1060, 4248);
OFFSET_ASSERT(shdSkillEffect2, countC, 4252);
OFFSET_ASSERT(shdSkillEffect2, unk1066, 4254);
OFFSET_ASSERT(shdSkillEffect2, unk1068, 4256);
OFFSET_ASSERT(shdSkillEffect2, phase, 4260);
OFFSET_ASSERT(shdSkillEffect2, field_10a8, 4264);
OFFSET_ASSERT(shdSkillEffect2, unk1074, 4268);
OFFSET_ASSERT(shdSkillEffect2, fadeIn, 4272);
OFFSET_ASSERT(shdSkillEffect2, unk1080, 4280);
OFFSET_ASSERT(shdSkillEffect2, unk1082, 4282);
OFFSET_ASSERT(shdSkillEffect2, fadeOut, 4316);
OFFSET_ASSERT(shdSkillEffect2, dataWeight, 4320);
OFFSET_ASSERT(shdSkillEffect2, unk10b0, 4328);
OFFSET_ASSERT(shdSkillEffect2, field_10ec, 4332);
OFFSET_ASSERT(shdSkillEffect2, field_10f0, 4336);
OFFSET_ASSERT(shdSkillEffect2, unk10f4, 4340);
OFFSET_ASSERT(shdSkillEffect2, rangeIdx, 4388);
OFFSET_ASSERT(shdSkillEffect2, rangeVec, 4392);
OFFSET_ASSERT(shdSkillEffect2, lerpFrom, 4400);
OFFSET_ASSERT(shdSkillEffect2, lerpTo, 4404);
OFFSET_ASSERT(shdSkillEffect2, pTarget, 4408);
OFFSET_ASSERT(shdSkillEffect2, speedA, 4416);
OFFSET_ASSERT(shdSkillEffect2, speedB, 4420);
OFFSET_ASSERT(shdSkillEffect2, frameIndex, 4424);
OFFSET_ASSERT(shdSkillEffect2, unk114c_, 4428);
OFFSET_ASSERT(shdSkillEffect2, lerpStart, 4436);
OFFSET_ASSERT(shdSkillEffect2, lerpEnd, 4440);
OFFSET_ASSERT(shdSkillEffect2, loopNum, 4444);
OFFSET_ASSERT(shdSkillEffect2, speed, 4448);
OFFSET_ASSERT(shdSkillEffect2, rate, 4456);
OFFSET_ASSERT(shdSkillEffect2, unk116c, 4460);
OFFSET_ASSERT(shdSkillEffect2, unk1138, 4464);
OFFSET_ASSERT(shdSkillEffect2, unk1140, 4472);
OFFSET_ASSERT(shdSkillEffect2, unk1144, 4476);
OFFSET_ASSERT(shdSkillEffect2, unk1148, 4480);
OFFSET_ASSERT(shdSkillEffect2, unk114c, 4484);
OFFSET_ASSERT(shdSkillEffect2, unk1154, 4492);
OFFSET_ASSERT(shdSkillEffect2, unk1158, 4496);
OFFSET_ASSERT(shdSkillEffect2, unk115c, 4500);
OFFSET_ASSERT(shdSkillEffect2, unk1164, 4508);
OFFSET_ASSERT(shdSkillEffect2, unk1168, 4512);

/// Size 0x1160.
typedef struct shdSkillEffectState_tag
{
    u8 unk0[3304]; ///< 0x0
    s32 frameCount; ///< 0xCE8
    u8 unkcec[4]; ///< 0xCEC
    s32 fixedScale; ///< 0xCF0
    u8 unkcf4[692]; ///< 0xCF4
    s64 pEffect; ///< 0xFA8
    s64 pTarget; ///< 0xFB0
    s64 pOwner; ///< 0xFB8
    s64 pNext; ///< 0xFC0
    s32 flags; ///< 0xFC8
    u8 pad_fcc[4]; ///< 0xFCC
    s64 scaleX; ///< 0xFD0
    s32 offset; ///< 0xFD8
    u8 unkfd8[16]; ///< 0xFDC
    u8 pad_fec[4]; ///< 0xFEC
    s64 pChild; ///< 0xFF0
    s64 pSibling; ///< 0xFF8
    s64 pTail; ///< 0x1000
    s64 alpha; ///< 0x1008
    s32 unk1008; ///< 0x1010
    s32 scale; ///< 0x1014
    u8 unk1018_[4]; ///< 0x1018
    s32 rotation; ///< 0x101C
    s64 unk1018; ///< 0x1020
    s64 pLink; ///< 0x1028
    s64 pAnim; ///< 0x1030
    s64 pSprite; ///< 0x1038
    s64 pTexture; ///< 0x1040
    s64 fadeAlpha; ///< 0x1048
    s32 sizeX; ///< 0x1050
    s32 unk104c; ///< 0x1054
    s64 pLinked; ///< 0x1058
    s64 unk1058; ///< 0x1060
    s32 fadeMode; ///< 0x1068
    u8 unk106c_[4]; ///< 0x106C
    s32 unk1068; ///< 0x1070
    u8 unk106c[8]; ///< 0x1074
    s32 unsetId; ///< 0x107C
    s16 phase; ///< 0x1080
    u8 unk1082_[2]; ///< 0x1082
    s32 timer; ///< 0x1084
    s16 unk1080; ///< 0x1088
    u8 unk1082[26]; ///< 0x108A
    f32 fadeStart; ///< 0x10A4
    f32 field_10a8; ///< 0x10A8
    f32 fadeEnd; ///< 0x10AC
    f32 field_10b0; ///< 0x10B0
    u8 unk10b4[48]; ///< 0x10B4
    s32 tick; ///< 0x10E4
    f32 weight; ///< 0x10E8
    s32 unk10e4; ///< 0x10EC
    s64 speed; ///< 0x10F0
    s32 unk10f0; ///< 0x10F8
    u8 unk10f4[48]; ///< 0x10FC
    s32 mode; ///< 0x112C
    u8 unk1130_[4]; ///< 0x1130
    s32 unk112c; ///< 0x1134
    s64 pEntry; ///< 0x1138
    s64 pUser; ///< 0x1140
    s64 pPayload; ///< 0x1148
    s64 pNode; ///< 0x1150
    s32 lifeTime; ///< 0x1158
    u8 pad_115c[4]; ///< 0x115C
} shdSkillEffectState;
SIZE_ASSERT(shdSkillEffectState, 4448);
OFFSET_ASSERT(shdSkillEffectState, unk0, 0);
OFFSET_ASSERT(shdSkillEffectState, frameCount, 3304);
OFFSET_ASSERT(shdSkillEffectState, unkcec, 3308);
OFFSET_ASSERT(shdSkillEffectState, fixedScale, 3312);
OFFSET_ASSERT(shdSkillEffectState, unkcf4, 3316);
OFFSET_ASSERT(shdSkillEffectState, pEffect, 4008);
OFFSET_ASSERT(shdSkillEffectState, pTarget, 4016);
OFFSET_ASSERT(shdSkillEffectState, pOwner, 4024);
OFFSET_ASSERT(shdSkillEffectState, pNext, 4032);
OFFSET_ASSERT(shdSkillEffectState, flags, 4040);
OFFSET_ASSERT(shdSkillEffectState, scaleX, 4048);
OFFSET_ASSERT(shdSkillEffectState, offset, 4056);
OFFSET_ASSERT(shdSkillEffectState, unkfd8, 4060);
OFFSET_ASSERT(shdSkillEffectState, pChild, 4080);
OFFSET_ASSERT(shdSkillEffectState, pSibling, 4088);
OFFSET_ASSERT(shdSkillEffectState, pTail, 4096);
OFFSET_ASSERT(shdSkillEffectState, alpha, 4104);
OFFSET_ASSERT(shdSkillEffectState, unk1008, 4112);
OFFSET_ASSERT(shdSkillEffectState, scale, 4116);
OFFSET_ASSERT(shdSkillEffectState, unk1018_, 4120);
OFFSET_ASSERT(shdSkillEffectState, rotation, 4124);
OFFSET_ASSERT(shdSkillEffectState, unk1018, 4128);
OFFSET_ASSERT(shdSkillEffectState, pLink, 4136);
OFFSET_ASSERT(shdSkillEffectState, pAnim, 4144);
OFFSET_ASSERT(shdSkillEffectState, pSprite, 4152);
OFFSET_ASSERT(shdSkillEffectState, pTexture, 4160);
OFFSET_ASSERT(shdSkillEffectState, fadeAlpha, 4168);
OFFSET_ASSERT(shdSkillEffectState, sizeX, 4176);
OFFSET_ASSERT(shdSkillEffectState, unk104c, 4180);
OFFSET_ASSERT(shdSkillEffectState, pLinked, 4184);
OFFSET_ASSERT(shdSkillEffectState, unk1058, 4192);
OFFSET_ASSERT(shdSkillEffectState, fadeMode, 4200);
OFFSET_ASSERT(shdSkillEffectState, unk106c_, 4204);
OFFSET_ASSERT(shdSkillEffectState, unk1068, 4208);
OFFSET_ASSERT(shdSkillEffectState, unk106c, 4212);
OFFSET_ASSERT(shdSkillEffectState, unsetId, 4220);
OFFSET_ASSERT(shdSkillEffectState, phase, 4224);
OFFSET_ASSERT(shdSkillEffectState, unk1082_, 4226);
OFFSET_ASSERT(shdSkillEffectState, timer, 4228);
OFFSET_ASSERT(shdSkillEffectState, unk1080, 4232);
OFFSET_ASSERT(shdSkillEffectState, unk1082, 4234);
OFFSET_ASSERT(shdSkillEffectState, fadeStart, 4260);
OFFSET_ASSERT(shdSkillEffectState, field_10a8, 4264);
OFFSET_ASSERT(shdSkillEffectState, fadeEnd, 4268);
OFFSET_ASSERT(shdSkillEffectState, field_10b0, 4272);
OFFSET_ASSERT(shdSkillEffectState, unk10b4, 4276);
OFFSET_ASSERT(shdSkillEffectState, tick, 4324);
OFFSET_ASSERT(shdSkillEffectState, weight, 4328);
OFFSET_ASSERT(shdSkillEffectState, unk10e4, 4332);
OFFSET_ASSERT(shdSkillEffectState, speed, 4336);
OFFSET_ASSERT(shdSkillEffectState, unk10f0, 4344);
OFFSET_ASSERT(shdSkillEffectState, unk10f4, 4348);
OFFSET_ASSERT(shdSkillEffectState, mode, 4396);
OFFSET_ASSERT(shdSkillEffectState, unk1130_, 4400);
OFFSET_ASSERT(shdSkillEffectState, unk112c, 4404);
OFFSET_ASSERT(shdSkillEffectState, pEntry, 4408);
OFFSET_ASSERT(shdSkillEffectState, pUser, 4416);
OFFSET_ASSERT(shdSkillEffectState, pPayload, 4424);
OFFSET_ASSERT(shdSkillEffectState, pNode, 4432);
OFFSET_ASSERT(shdSkillEffectState, lifeTime, 4440);

/// Size 0x1340.
typedef struct shdSkillEffect_tag
{
    u8 unk0[108]; ///< 0x0
    s16 index; ///< 0x6C
    u8 unk6e[4350]; ///< 0x6E
    s16 flags; ///< 0x116C
    s16 step; ///< 0x116E
    u8 unk1170[16]; ///< 0x1170
    s16 originX; ///< 0x1180
    s16 originY; ///< 0x1182
    s16 originIndex; ///< 0x1184
    u8 unk1186[10]; ///< 0x1186
    s32 mode; ///< 0x1190
    f32 duration; ///< 0x1194
    s32 effectId; ///< 0x1198
    s16 modeFlags; ///< 0x119C
    s16 timer; ///< 0x119E
    s32 frame; ///< 0x11A0
    f32 dispX; ///< 0x11A4
    f32 dispY; ///< 0x11A8
    f32 boundX; ///< 0x11AC
    f32 field_11b0; ///< 0x11B0
    f32 boundY; ///< 0x11B4
    f32 field_11b8; ///< 0x11B8
    s32 loopNum; ///< 0x11BC
    s64 scale; ///< 0x11C0
    s32 alpha; ///< 0x11C8
    f32 scaleX; ///< 0x11CC
    f32 field_11d0; ///< 0x11D0
    u8 unk11d4[8]; ///< 0x11D4
    s16 visible; ///< 0x11DC
    u8 unk11de[2]; ///< 0x11DE
    s64 pOwner; ///< 0x11E0
    s64 pParent; ///< 0x11E8
    s64 pChild; ///< 0x11F0
    s64 pSibling; ///< 0x11F8
    s32 life; ///< 0x1200
    s32 gain; ///< 0x1204
    s64 scaleXY; ///< 0x1208
    s64 pLink; ///< 0x1210
    u8 unk1218[8]; ///< 0x1218
    s64 pRoot; ///< 0x1220
    s64 pSpawnNext; ///< 0x1228
    s64 pDraw; ///< 0x1230
    s64 pTexture; ///< 0x1238
    s64 fadeScale; ///< 0x1240
    s64 sizeXY; ///< 0x1248
    s64 pTail; ///< 0x1250
    u8 unk1258[8]; ///< 0x1258
    s64 pUserData; ///< 0x1260
    s64 pPalette; ///< 0x1268
    s64 pMaterial; ///< 0x1270
    s64 pMesh; ///< 0x1278
    s32 kind; ///< 0x1280
    f32 zoomX; ///< 0x1284
    f32 field_1288; ///< 0x1288
    s32 alphaMul; ///< 0x128C
    s64 pStack; ///< 0x1290
    u8 unk1298[8]; ///< 0x1298
    s64 pState; ///< 0x12A0
    s64 pEvent; ///< 0x12A8
    s64 pCallback; ///< 0x12B0
    s64 pContext; ///< 0x12B8
    s32 phase; ///< 0x12C0
    f32 zoomY; ///< 0x12C4
    f32 field_12c8; ///< 0x12C8
    s32 rate; ///< 0x12CC
    s64 pExtra; ///< 0x12D0
    u8 unk12d8[8]; ///< 0x12D8
    s64 pBlend; ///< 0x12E0
    s64 pDepth; ///< 0x12E8
    s64 pStencil; ///< 0x12F0
    s64 pSort; ///< 0x12F8
    s32 priority; ///< 0x1300
    s32 colorR; ///< 0x1304
    s32 colorG; ///< 0x1308
    s32 colorB; ///< 0x130C
    s64 pSource; ///< 0x1310
    s64 pDest; ///< 0x1318
    s64 pMask; ///< 0x1320
    u8 unk1328[8]; ///< 0x1328
    s64 pSound; ///< 0x1330
    s64 pTrail; ///< 0x1338
} shdSkillEffect;
SIZE_ASSERT(shdSkillEffect, 4928);
OFFSET_ASSERT(shdSkillEffect, unk0, 0);
OFFSET_ASSERT(shdSkillEffect, index, 108);
OFFSET_ASSERT(shdSkillEffect, unk6e, 110);
OFFSET_ASSERT(shdSkillEffect, flags, 4460);
OFFSET_ASSERT(shdSkillEffect, step, 4462);
OFFSET_ASSERT(shdSkillEffect, unk1170, 4464);
OFFSET_ASSERT(shdSkillEffect, originX, 4480);
OFFSET_ASSERT(shdSkillEffect, originY, 4482);
OFFSET_ASSERT(shdSkillEffect, originIndex, 4484);
OFFSET_ASSERT(shdSkillEffect, unk1186, 4486);
OFFSET_ASSERT(shdSkillEffect, mode, 4496);
OFFSET_ASSERT(shdSkillEffect, duration, 4500);
OFFSET_ASSERT(shdSkillEffect, effectId, 4504);
OFFSET_ASSERT(shdSkillEffect, modeFlags, 4508);
OFFSET_ASSERT(shdSkillEffect, timer, 4510);
OFFSET_ASSERT(shdSkillEffect, frame, 4512);
OFFSET_ASSERT(shdSkillEffect, dispX, 4516);
OFFSET_ASSERT(shdSkillEffect, dispY, 4520);
OFFSET_ASSERT(shdSkillEffect, boundX, 4524);
OFFSET_ASSERT(shdSkillEffect, field_11b0, 4528);
OFFSET_ASSERT(shdSkillEffect, boundY, 4532);
OFFSET_ASSERT(shdSkillEffect, field_11b8, 4536);
OFFSET_ASSERT(shdSkillEffect, loopNum, 4540);
OFFSET_ASSERT(shdSkillEffect, scale, 4544);
OFFSET_ASSERT(shdSkillEffect, alpha, 4552);
OFFSET_ASSERT(shdSkillEffect, scaleX, 4556);
OFFSET_ASSERT(shdSkillEffect, field_11d0, 4560);
OFFSET_ASSERT(shdSkillEffect, unk11d4, 4564);
OFFSET_ASSERT(shdSkillEffect, visible, 4572);
OFFSET_ASSERT(shdSkillEffect, unk11de, 4574);
OFFSET_ASSERT(shdSkillEffect, pOwner, 4576);
OFFSET_ASSERT(shdSkillEffect, pParent, 4584);
OFFSET_ASSERT(shdSkillEffect, pChild, 4592);
OFFSET_ASSERT(shdSkillEffect, pSibling, 4600);
OFFSET_ASSERT(shdSkillEffect, life, 4608);
OFFSET_ASSERT(shdSkillEffect, gain, 4612);
OFFSET_ASSERT(shdSkillEffect, scaleXY, 4616);
OFFSET_ASSERT(shdSkillEffect, pLink, 4624);
OFFSET_ASSERT(shdSkillEffect, unk1218, 4632);
OFFSET_ASSERT(shdSkillEffect, pRoot, 4640);
OFFSET_ASSERT(shdSkillEffect, pSpawnNext, 4648);
OFFSET_ASSERT(shdSkillEffect, pDraw, 4656);
OFFSET_ASSERT(shdSkillEffect, pTexture, 4664);
OFFSET_ASSERT(shdSkillEffect, fadeScale, 4672);
OFFSET_ASSERT(shdSkillEffect, sizeXY, 4680);
OFFSET_ASSERT(shdSkillEffect, pTail, 4688);
OFFSET_ASSERT(shdSkillEffect, unk1258, 4696);
OFFSET_ASSERT(shdSkillEffect, pUserData, 4704);
OFFSET_ASSERT(shdSkillEffect, pPalette, 4712);
OFFSET_ASSERT(shdSkillEffect, pMaterial, 4720);
OFFSET_ASSERT(shdSkillEffect, pMesh, 4728);
OFFSET_ASSERT(shdSkillEffect, kind, 4736);
OFFSET_ASSERT(shdSkillEffect, zoomX, 4740);
OFFSET_ASSERT(shdSkillEffect, field_1288, 4744);
OFFSET_ASSERT(shdSkillEffect, alphaMul, 4748);
OFFSET_ASSERT(shdSkillEffect, pStack, 4752);
OFFSET_ASSERT(shdSkillEffect, unk1298, 4760);
OFFSET_ASSERT(shdSkillEffect, pState, 4768);
OFFSET_ASSERT(shdSkillEffect, pEvent, 4776);
OFFSET_ASSERT(shdSkillEffect, pCallback, 4784);
OFFSET_ASSERT(shdSkillEffect, pContext, 4792);
OFFSET_ASSERT(shdSkillEffect, phase, 4800);
OFFSET_ASSERT(shdSkillEffect, zoomY, 4804);
OFFSET_ASSERT(shdSkillEffect, field_12c8, 4808);
OFFSET_ASSERT(shdSkillEffect, rate, 4812);
OFFSET_ASSERT(shdSkillEffect, pExtra, 4816);
OFFSET_ASSERT(shdSkillEffect, unk12d8, 4824);
OFFSET_ASSERT(shdSkillEffect, pBlend, 4832);
OFFSET_ASSERT(shdSkillEffect, pDepth, 4840);
OFFSET_ASSERT(shdSkillEffect, pStencil, 4848);
OFFSET_ASSERT(shdSkillEffect, pSort, 4856);
OFFSET_ASSERT(shdSkillEffect, priority, 4864);
OFFSET_ASSERT(shdSkillEffect, colorR, 4868);
OFFSET_ASSERT(shdSkillEffect, colorG, 4872);
OFFSET_ASSERT(shdSkillEffect, colorB, 4876);
OFFSET_ASSERT(shdSkillEffect, pSource, 4880);
OFFSET_ASSERT(shdSkillEffect, pDest, 4888);
OFFSET_ASSERT(shdSkillEffect, pMask, 4896);
OFFSET_ASSERT(shdSkillEffect, unk1328, 4904);
OFFSET_ASSERT(shdSkillEffect, pSound, 4912);
OFFSET_ASSERT(shdSkillEffect, pTrail, 4920);

/// Size 0x20.
typedef struct shdSkillIconDraw_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 scaleX; ///< 0x8
    s32 color; ///< 0xC
    f32 scaleY; ///< 0x10
    f32 depth; ///< 0x14
    s16 skillId; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
} shdSkillIconDraw;
SIZE_ASSERT(shdSkillIconDraw, 32);
OFFSET_ASSERT(shdSkillIconDraw, posX, 0);
OFFSET_ASSERT(shdSkillIconDraw, posY, 4);
OFFSET_ASSERT(shdSkillIconDraw, scaleX, 8);
OFFSET_ASSERT(shdSkillIconDraw, color, 12);
OFFSET_ASSERT(shdSkillIconDraw, scaleY, 16);
OFFSET_ASSERT(shdSkillIconDraw, depth, 20);
OFFSET_ASSERT(shdSkillIconDraw, skillId, 24);
OFFSET_ASSERT(shdSkillIconDraw, unk1a, 26);

/// Size 0x23C.
typedef struct shdSkillIconSpriteDrawParam3_tag
{
    u8 unk0[570]; ///< 0x0
    s16 showIcon; ///< 0x23A
} shdSkillIconSpriteDrawParam3;
SIZE_ASSERT(shdSkillIconSpriteDrawParam3, 572);
OFFSET_ASSERT(shdSkillIconSpriteDrawParam3, unk0, 0);
OFFSET_ASSERT(shdSkillIconSpriteDrawParam3, showIcon, 570);

/// Size 0x1140.
typedef struct shdSkillListDrawDispDataParam10_tag
{
    u8 unk0[111]; ///< 0x0
    u8 isVisible; ///< 0x6F
    u8 unk70[448]; ///< 0x70
    s16 mode; ///< 0x230
    u8 unk232[22]; ///< 0x232
    f32 rowPosX; ///< 0x248
    u8 unk24c[28]; ///< 0x24C
    f32 rowPosY; ///< 0x268
    u8 unk26c[728]; ///< 0x26C
    f32 offsetX; ///< 0x544
    f32 offsetY; ///< 0x548
    u8 particleEnable; ///< 0x54C
    u8 unk54d[3]; ///< 0x54D
    shdSpriteQuadDrawParam0 spriteQuad; ///< 0x550
    u8 unk5e4[292]; ///< 0x5E4
    shdSpriteQuadDrawParam0 altSpriteQuad; ///< 0x708
    u8 unk79c[1356]; ///< 0x79C
    s16 flags; ///< 0xCE8
    u8 unkcea[34]; ///< 0xCEA
    f32 marginX; ///< 0xD0C
    u8 unkd10[8]; ///< 0xD10
    f32 marginY; ///< 0xD18
    u8 unkd1c[8]; ///< 0xD1C
    gfdCommonVec2 marginVec; ///< 0xD24
    u8 unkd2c[240]; ///< 0xD2C
    f32 iconX; ///< 0xE1C
    u8 unke20[8]; ///< 0xE20
    f32 iconY; ///< 0xE28
    u8 unke2c[8]; ///< 0xE2C
    gfdCommonVec2 basePos; ///< 0xE34
    u8 unke3c[764]; ///< 0xE3C
    f32 baseX; ///< 0x1138
    f32 baseY; ///< 0x113C
} shdSkillListDrawDispDataParam10;
SIZE_ASSERT(shdSkillListDrawDispDataParam10, 4416);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk0, 0);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, isVisible, 111);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk70, 112);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, mode, 560);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk232, 562);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, rowPosX, 584);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk24c, 588);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, rowPosY, 616);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk26c, 620);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, offsetX, 1348);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, offsetY, 1352);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, particleEnable, 1356);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk54d, 1357);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, spriteQuad, 1360);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk5e4, 1508);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, altSpriteQuad, 1800);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unk79c, 1948);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, flags, 3304);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unkcea, 3306);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, marginX, 3340);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unkd10, 3344);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, marginY, 3352);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unkd1c, 3356);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, marginVec, 3364);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unkd2c, 3372);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, iconX, 3612);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unke20, 3616);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, iconY, 3624);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unke2c, 3628);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, basePos, 3636);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, unke3c, 3644);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, baseX, 4408);
OFFSET_ASSERT(shdSkillListDrawDispDataParam10, baseY, 4412);

/// Size 0x8.
typedef struct shdSkillListDrawDispDataParam15_tag
{
    u8 unk0[2]; ///< 0x0
    s16 count; ///< 0x2
    u8 unk4[4]; ///< 0x4
} shdSkillListDrawDispDataParam15;
SIZE_ASSERT(shdSkillListDrawDispDataParam15, 8);
OFFSET_ASSERT(shdSkillListDrawDispDataParam15, unk0, 0);
OFFSET_ASSERT(shdSkillListDrawDispDataParam15, count, 2);
OFFSET_ASSERT(shdSkillListDrawDispDataParam15, unk4, 4);

/// Size 0x8.
typedef struct shdSkillListDrawDispDataWork374_tag
{
    s16 id; ///< 0x0
    u8 unk2[6]; ///< 0x2
} shdSkillListDrawDispDataWork374;
SIZE_ASSERT(shdSkillListDrawDispDataWork374, 8);
OFFSET_ASSERT(shdSkillListDrawDispDataWork374, id, 0);
OFFSET_ASSERT(shdSkillListDrawDispDataWork374, unk2, 2);

/// Size 0x80.
typedef struct shdSkillListInfo_tag
{
    u8 unk0[2]; ///< 0x0
    s16 fontId; ///< 0x2
    u8 pad_4[4]; ///< 0x4
    s64 fontBlock; ///< 0x8
    u8 unkc[2]; ///< 0x10
    s16 unke; ///< 0x12
    u8 pad_14[4]; ///< 0x14
    s64 textBlock; ///< 0x18
    u8 unk18[2]; ///< 0x20
    s16 iconId; ///< 0x22
    u8 pad_24[4]; ///< 0x24
    s64 posBlock; ///< 0x28
    u8 unk24[2]; ///< 0x30
    s16 colorId; ///< 0x32
    u8 pad_34[4]; ///< 0x34
    s64 frameBlock; ///< 0x38
    u8 unk30[2]; ///< 0x40
    s16 unk32; ///< 0x42
    u8 pad_44[4]; ///< 0x44
    s64 shadowBlock; ///< 0x48
    u8 unk3c[2]; ///< 0x50
    s16 posId; ///< 0x52
    u8 pad_54[4]; ///< 0x54
    s64 tailBlock; ///< 0x58
    s16 entryIndex; ///< 0x60
    s16 entryNum; ///< 0x62
    u8 pad_64[4]; ///< 0x64
    s64 unk4c; ///< 0x68
    u8 unk54[2]; ///< 0x70
    s16 unk56; ///< 0x72
    u8 pad_74[4]; ///< 0x74
    s64 unk58; ///< 0x78
} shdSkillListInfo;
SIZE_ASSERT(shdSkillListInfo, 128);
OFFSET_ASSERT(shdSkillListInfo, unk0, 0);
OFFSET_ASSERT(shdSkillListInfo, fontId, 2);
OFFSET_ASSERT(shdSkillListInfo, fontBlock, 8);
OFFSET_ASSERT(shdSkillListInfo, unkc, 16);
OFFSET_ASSERT(shdSkillListInfo, unke, 18);
OFFSET_ASSERT(shdSkillListInfo, textBlock, 24);
OFFSET_ASSERT(shdSkillListInfo, unk18, 32);
OFFSET_ASSERT(shdSkillListInfo, iconId, 34);
OFFSET_ASSERT(shdSkillListInfo, posBlock, 40);
OFFSET_ASSERT(shdSkillListInfo, unk24, 48);
OFFSET_ASSERT(shdSkillListInfo, colorId, 50);
OFFSET_ASSERT(shdSkillListInfo, frameBlock, 56);
OFFSET_ASSERT(shdSkillListInfo, unk30, 64);
OFFSET_ASSERT(shdSkillListInfo, unk32, 66);
OFFSET_ASSERT(shdSkillListInfo, shadowBlock, 72);
OFFSET_ASSERT(shdSkillListInfo, unk3c, 80);
OFFSET_ASSERT(shdSkillListInfo, posId, 82);
OFFSET_ASSERT(shdSkillListInfo, tailBlock, 88);
OFFSET_ASSERT(shdSkillListInfo, entryIndex, 96);
OFFSET_ASSERT(shdSkillListInfo, entryNum, 98);
OFFSET_ASSERT(shdSkillListInfo, unk4c, 104);
OFFSET_ASSERT(shdSkillListInfo, unk54, 112);
OFFSET_ASSERT(shdSkillListInfo, unk56, 114);
OFFSET_ASSERT(shdSkillListInfo, unk58, 120);

/// Size 0x70.
typedef struct shdSkillListSlots_tag
{
    u8 data[111]; ///< 0x0
    u8 slotEnableMask; ///< 0x6F
} shdSkillListSlots;
SIZE_ASSERT(shdSkillListSlots, 112);
OFFSET_ASSERT(shdSkillListSlots, data, 0);
OFFSET_ASSERT(shdSkillListSlots, slotEnableMask, 111);

/// Size 0x232.
typedef struct shdSkillList_tag
{
    u16 listId; ///< 0x0
    u8 unk2[106]; ///< 0x2
    s16 flags; ///< 0x6C
    u8 unk6e[4]; ///< 0x6E
    shdPersonaPanelEntry panelEntry; ///< 0x72
    u8 unk7a[374]; ///< 0x7A
    s16 slotIds[32]; ///< 0x1F0
    s16 remaining; ///< 0x230
} shdSkillList;
SIZE_ASSERT(shdSkillList, 562);
OFFSET_ASSERT(shdSkillList, listId, 0);
OFFSET_ASSERT(shdSkillList, unk2, 2);
OFFSET_ASSERT(shdSkillList, flags, 108);
OFFSET_ASSERT(shdSkillList, unk6e, 110);
OFFSET_ASSERT(shdSkillList, panelEntry, 114);
OFFSET_ASSERT(shdSkillList, unk7a, 122);
OFFSET_ASSERT(shdSkillList, slotIds, 496);
OFFSET_ASSERT(shdSkillList, remaining, 560);

/// Size 0x1148.
typedef struct shdSkillMenuWork_tag
{
    u8 unk0[1348]; ///< 0x0
    f32 posX; ///< 0x544
    f32 posY; ///< 0x548
    u8 unk54c[1948]; ///< 0x54C
    s16 flags; ///< 0xCE8
    s16 mode; ///< 0xCEA
    s32 frameTimer; ///< 0xCEC
    u8 unkcf0[2]; ///< 0xCF0
    s16 cellIdx; ///< 0xCF2
    u8 unkcf4[8]; ///< 0xCF4
    s32 tweenFlags; ///< 0xCFC
    s64 scrollX; ///< 0xD00
    s32 scaleX; ///< 0xD08
    u8 pad_d0c[4]; ///< 0xD0C
    s64 scaleY; ///< 0xD10
    s64 alphaFade; ///< 0xD18
    s64 iconX; ///< 0xD20
    s32 iconY; ///< 0xD28
    s32 iconW; ///< 0xD2C
    s32 iconH; ///< 0xD30
    s32 labelX; ///< 0xD34
    s64 labelY; ///< 0xD38
    s32 labelW; ///< 0xD40
    s32 labelOffX; ///< 0xD44
    s32 labelOffY; ///< 0xD48
    s32 labelScaleX; ///< 0xD4C
    s32 labelScaleY; ///< 0xD50
    s32 labelAlpha; ///< 0xD54
    s64 labelHoverX; ///< 0xD58
    s32 labelHoverY; ///< 0xD60
    s32 screenOffX; ///< 0xD64
    s32 entryPosX; ///< 0xD68
    s32 sprFrame; ///< 0xD6C
    s32 sprBorder; ///< 0xD70
    s32 sprGlow; ///< 0xD74
    s32 entryPosY; ///< 0xD78
    s32 sprTitle; ///< 0xD7C
    s32 entryScaleX; ///< 0xD80
    s32 entryScaleY; ///< 0xD84
    s64 entryFade; ///< 0xD88
    s32 entryDur; ///< 0xD90
    u8 unkd94[4]; ///< 0xD94
    s64 hoverTimer; ///< 0xD98
    s64 pressTimer; ///< 0xDA0
    s64 slideX; ///< 0xDA8
    s32 slideOffX; ///< 0xDB0
    u8 unkdb4[4]; ///< 0xDB4
    s64 slideY; ///< 0xDB8
    s32 shakeDistX; ///< 0xDC0
    s32 shakeTimeX; ///< 0xDC4
    s32 shakeDecayX; ///< 0xDC8
    s32 shakeAmpX; ///< 0xDCC
    s32 shakeOffX; ///< 0xDD0
    u8 unkdd4[4]; ///< 0xDD4
    s64 shakeX; ///< 0xDD8
    s32 shakeDistY; ///< 0xDE0
    s32 shakeTimeY; ///< 0xDE4
    s32 shakeDecayY; ///< 0xDE8
    s32 shakeAmpY; ///< 0xDEC
    s32 shakeOffY; ///< 0xDF0
    s32 shakeScaleY; ///< 0xDF4
    s32 shakeSpeedY; ///< 0xDF8
    u8 unkdfc[4]; ///< 0xDFC
    s64 shakeY; ///< 0xE00
    s64 zoomX; ///< 0xE08
    s32 curX; ///< 0xE10
    u8 pad_e14[4]; ///< 0xE14
    s64 curY; ///< 0xE18
    s32 curW; ///< 0xE20
    u8 pad_e24[4]; ///< 0xE24
    s64 curH; ///< 0xE28
    s64 curAlpha; ///< 0xE30
    s64 detailX; ///< 0xE38
    s32 detailY; ///< 0xE40
    s32 detailW; ///< 0xE44
    s32 unke3c; ///< 0xE48
    s32 detailH; ///< 0xE4C
    s64 detailAlpha; ///< 0xE50
    s32 unke4c; ///< 0xE58
    s32 detailOffX; ///< 0xE5C
    s64 detailOffY; ///< 0xE60
    s32 unke5c; ///< 0xE68
    s32 detailScaleX; ///< 0xE6C
    s64 detailScaleY; ///< 0xE70
    s32 descX; ///< 0xE78
    s32 sprDesc; ///< 0xE7C
    s32 sprStar; ///< 0xE80
    s32 sprLock; ///< 0xE84
    s32 descMode; ///< 0xE88
    s32 sprCheck; ///< 0xE8C
    s32 descY; ///< 0xE90
    s32 descAlpha; ///< 0xE94
    s32 descTimer; ///< 0xE98
    s32 unke90; ///< 0xE9C
    s32 labelBoxX; ///< 0xEA0
    u8 pad_ea4[4]; ///< 0xEA4
    s64 labelBoxY; ///< 0xEA8
    s32 labelBoxW; ///< 0xEB0
    u8 pad_eb4[4]; ///< 0xEB4
    s64 labelBoxH; ///< 0xEB8
    s64 cursorX; ///< 0xEC0
    s64 cursorY; ///< 0xEC8
    s32 cursorW; ///< 0xED0
    s32 cursorH; ///< 0xED4
    s32 cursorAlpha; ///< 0xED8
    s32 cursorTimer; ///< 0xEDC
    s32 cursorSpeed; ///< 0xEE0
    s32 cursorScale; ///< 0xEE4
    s32 cursorOffX; ///< 0xEE8
    s32 cursorOffY; ///< 0xEEC
    s32 barX; ///< 0xEF0
    s32 barY; ///< 0xEF4
    s32 barW; ///< 0xEF8
    s32 barSpeed; ///< 0xEFC
    s32 barH; ///< 0xF00
    s32 sprBar; ///< 0xF04
    s32 barAlpha; ///< 0xF08
    s32 sprMark; ///< 0xF0C
    s32 barTimer; ///< 0xF10
    s32 sprCursor; ///< 0xF14
    s32 cursorPhase; ///< 0xF18
    s32 tweenState; ///< 0xF1C
    s32 pressX; ///< 0xF20
    s32 pressY; ///< 0xF24
    s32 pressAlpha; ///< 0xF28
    s32 pressScale; ///< 0xF2C
    u8 unkf1c[16]; ///< 0xF30
    s64 pageX; ///< 0xF40
    s64 pageY; ///< 0xF48
    s64 pageW; ///< 0xF50
    u8 unkf44[4]; ///< 0xF58
    f32 pageStartX; ///< 0xF5C
    f32 field_f60; ///< 0xF60
    s32 pageSlideX; ///< 0xF64
    s64 pageH; ///< 0xF68
    s64 pageAlpha; ///< 0xF70
    s64 pageSpeedX; ///< 0xF78
    s32 pageSlideY; ///< 0xF80
    f32 dirX; ///< 0xF84
    f32 field_f88; ///< 0xF88
    f32 dirY; ///< 0xF8C
    f32 field_f90; ///< 0xF90
    f32 dirZ; ///< 0xF94
    s64 listX; ///< 0xF98
    s64 listScroll; ///< 0xFA0
    s64 listCursor; ///< 0xFA8
    s64 listPosX; ///< 0xFB0
    s16 listPosY; ///< 0xFB8
    u8 unkfa6[2]; ///< 0xFBA
    u8 pad_fbc[4]; ///< 0xFBC
    s64 listOffX; ///< 0xFC0
    s32 listScrollDir; ///< 0xFC8
    u8 unkfcc[4]; ///< 0xFCC
    s64 listOffY; ///< 0xFD0
    s64 listSelPrev; ///< 0xFD8
    s32 listScrollFlags; ///< 0xFE0
    u8 pad_fe4[4]; ///< 0xFE4
    s64 listSel; ///< 0xFE8
    s32 headX; ///< 0xFF0
    u8 pad_ff4[4]; ///< 0xFF4
    s64 headY; ///< 0xFF8
    s32 headW; ///< 0x1000
    s16 unkfe4; ///< 0x1004
    s16 unkfe6; ///< 0x1006
    s64 headH; ///< 0x1008
    s64 headScale; ///< 0x1010
    s64 headAlpha; ///< 0x1018
    s32 headFlags; ///< 0x1020
    s16 headScrollState; ///< 0x1024
    s16 headScrollIdx; ///< 0x1026
    s64 footX; ///< 0x1028
    s64 footY; ///< 0x1030
    s64 footW; ///< 0x1038
    s32 unk1020; ///< 0x1040
    s16 footH; ///< 0x1044
    s16 unk1026; ///< 0x1046
    s64 footAlpha; ///< 0x1048
    s64 footScale; ///< 0x1050
    s32 unk1038; ///< 0x1058
    u8 unk103c[8]; ///< 0x105C
    s16 iconCalcFrame; ///< 0x1064
    u8 unk1066_[2]; ///< 0x1066
    f32 iconTimer; ///< 0x1068
    f32 iconTimerEnd; ///< 0x106C
    f32 iconRate; ///< 0x1070
    s32 iconColor; ///< 0x1074
    u8 unk1078_[1]; ///< 0x1078
    s8 iconSubColorG; ///< 0x1079
    s8 iconColorB; ///< 0x107A
    s8 iconColorR; ///< 0x107B
    u8 unk107c[1]; ///< 0x107C
    u8 iconFlags; ///< 0x107D
    s8 iconSubColorR; ///< 0x107E
    s8 iconColorG; ///< 0x107F
    s16 footScrollState; ///< 0x1080
    s16 footScrollIdx; ///< 0x1082
    s16 iconPosX; ///< 0x1084
    u8 unk1066[2]; ///< 0x1086
    f32 unk1068; ///< 0x1088
    f32 iconPosY; ///< 0x108C
    f32 iconScaleX; ///< 0x1090
    s32 iconScaleY; ///< 0x1094
    f32 iconSpeedX; ///< 0x1098
    f32 iconSpeedY; ///< 0x109C
    s16 iconAlpha; ///< 0x10A0
    s16 unk1082; ///< 0x10A2
    f32 iconAngle; ///< 0x10A4
    f32 scaleBaseW; ///< 0x10A8
    s32 unk108c; ///< 0x10AC
    f32 scaleBaseX; ///< 0x10B0
    f32 scaleBaseY; ///< 0x10B4
    f32 scaleBaseZ; ///< 0x10B8
    f32 unk109c; ///< 0x10BC
    f32 scrollFlags; ///< 0x10C0
    f32 scrollOffX; ///< 0x10C4
    s64 scrollAlpha; ///< 0x10C8
    f32 particleStartX; ///< 0x10D0
    f32 particleStartY; ///< 0x10D4
    s64 particleX; ///< 0x10D8
    s16 particleY; ///< 0x10E0
    s16 unk10c2; ///< 0x10E2
    f32 particleScaleStart; ///< 0x10E4
    f32 particleScaleEnd; ///< 0x10E8
    s32 particleTimer; ///< 0x10EC
    f32 particleSpeedX; ///< 0x10F0
    f32 particleSpeedY; ///< 0x10F4
    f32 particleAccX; ///< 0x10F8
    f32 particleAccY; ///< 0x10FC
    f32 particleTime; ///< 0x1100
    f32 particleScale; ///< 0x1104
    s64 particleStart; ///< 0x1108
    s64 particleEnd; ///< 0x1110
    s32 unk10f8; ///< 0x1118
    s32 particleRate; ///< 0x111C
    s32 particleAmp; ///< 0x1120
    u8 unk1104[8]; ///< 0x1124
    f32 unk110c; ///< 0x112C
    f32 unk1110; ///< 0x1130
    u8 unk1114[8]; ///< 0x1134
    f32 unk111c; ///< 0x113C
    f32 unk1120; ///< 0x1140
    u8 pad_1144[4]; ///< 0x1144
} shdSkillMenuWork;
SIZE_ASSERT(shdSkillMenuWork, 4424);
OFFSET_ASSERT(shdSkillMenuWork, unk0, 0);
OFFSET_ASSERT(shdSkillMenuWork, posX, 1348);
OFFSET_ASSERT(shdSkillMenuWork, posY, 1352);
OFFSET_ASSERT(shdSkillMenuWork, unk54c, 1356);
OFFSET_ASSERT(shdSkillMenuWork, flags, 3304);
OFFSET_ASSERT(shdSkillMenuWork, mode, 3306);
OFFSET_ASSERT(shdSkillMenuWork, frameTimer, 3308);
OFFSET_ASSERT(shdSkillMenuWork, unkcf0, 3312);
OFFSET_ASSERT(shdSkillMenuWork, cellIdx, 3314);
OFFSET_ASSERT(shdSkillMenuWork, unkcf4, 3316);
OFFSET_ASSERT(shdSkillMenuWork, tweenFlags, 3324);
OFFSET_ASSERT(shdSkillMenuWork, scrollX, 3328);
OFFSET_ASSERT(shdSkillMenuWork, scaleX, 3336);
OFFSET_ASSERT(shdSkillMenuWork, scaleY, 3344);
OFFSET_ASSERT(shdSkillMenuWork, alphaFade, 3352);
OFFSET_ASSERT(shdSkillMenuWork, iconX, 3360);
OFFSET_ASSERT(shdSkillMenuWork, iconY, 3368);
OFFSET_ASSERT(shdSkillMenuWork, iconW, 3372);
OFFSET_ASSERT(shdSkillMenuWork, iconH, 3376);
OFFSET_ASSERT(shdSkillMenuWork, labelX, 3380);
OFFSET_ASSERT(shdSkillMenuWork, labelY, 3384);
OFFSET_ASSERT(shdSkillMenuWork, labelW, 3392);
OFFSET_ASSERT(shdSkillMenuWork, labelOffX, 3396);
OFFSET_ASSERT(shdSkillMenuWork, labelOffY, 3400);
OFFSET_ASSERT(shdSkillMenuWork, labelScaleX, 3404);
OFFSET_ASSERT(shdSkillMenuWork, labelScaleY, 3408);
OFFSET_ASSERT(shdSkillMenuWork, labelAlpha, 3412);
OFFSET_ASSERT(shdSkillMenuWork, labelHoverX, 3416);
OFFSET_ASSERT(shdSkillMenuWork, labelHoverY, 3424);
OFFSET_ASSERT(shdSkillMenuWork, screenOffX, 3428);
OFFSET_ASSERT(shdSkillMenuWork, entryPosX, 3432);
OFFSET_ASSERT(shdSkillMenuWork, sprFrame, 3436);
OFFSET_ASSERT(shdSkillMenuWork, sprBorder, 3440);
OFFSET_ASSERT(shdSkillMenuWork, sprGlow, 3444);
OFFSET_ASSERT(shdSkillMenuWork, entryPosY, 3448);
OFFSET_ASSERT(shdSkillMenuWork, sprTitle, 3452);
OFFSET_ASSERT(shdSkillMenuWork, entryScaleX, 3456);
OFFSET_ASSERT(shdSkillMenuWork, entryScaleY, 3460);
OFFSET_ASSERT(shdSkillMenuWork, entryFade, 3464);
OFFSET_ASSERT(shdSkillMenuWork, entryDur, 3472);
OFFSET_ASSERT(shdSkillMenuWork, unkd94, 3476);
OFFSET_ASSERT(shdSkillMenuWork, hoverTimer, 3480);
OFFSET_ASSERT(shdSkillMenuWork, pressTimer, 3488);
OFFSET_ASSERT(shdSkillMenuWork, slideX, 3496);
OFFSET_ASSERT(shdSkillMenuWork, slideOffX, 3504);
OFFSET_ASSERT(shdSkillMenuWork, unkdb4, 3508);
OFFSET_ASSERT(shdSkillMenuWork, slideY, 3512);
OFFSET_ASSERT(shdSkillMenuWork, shakeDistX, 3520);
OFFSET_ASSERT(shdSkillMenuWork, shakeTimeX, 3524);
OFFSET_ASSERT(shdSkillMenuWork, shakeDecayX, 3528);
OFFSET_ASSERT(shdSkillMenuWork, shakeAmpX, 3532);
OFFSET_ASSERT(shdSkillMenuWork, shakeOffX, 3536);
OFFSET_ASSERT(shdSkillMenuWork, unkdd4, 3540);
OFFSET_ASSERT(shdSkillMenuWork, shakeX, 3544);
OFFSET_ASSERT(shdSkillMenuWork, shakeDistY, 3552);
OFFSET_ASSERT(shdSkillMenuWork, shakeTimeY, 3556);
OFFSET_ASSERT(shdSkillMenuWork, shakeDecayY, 3560);
OFFSET_ASSERT(shdSkillMenuWork, shakeAmpY, 3564);
OFFSET_ASSERT(shdSkillMenuWork, shakeOffY, 3568);
OFFSET_ASSERT(shdSkillMenuWork, shakeScaleY, 3572);
OFFSET_ASSERT(shdSkillMenuWork, shakeSpeedY, 3576);
OFFSET_ASSERT(shdSkillMenuWork, unkdfc, 3580);
OFFSET_ASSERT(shdSkillMenuWork, shakeY, 3584);
OFFSET_ASSERT(shdSkillMenuWork, zoomX, 3592);
OFFSET_ASSERT(shdSkillMenuWork, curX, 3600);
OFFSET_ASSERT(shdSkillMenuWork, curY, 3608);
OFFSET_ASSERT(shdSkillMenuWork, curW, 3616);
OFFSET_ASSERT(shdSkillMenuWork, curH, 3624);
OFFSET_ASSERT(shdSkillMenuWork, curAlpha, 3632);
OFFSET_ASSERT(shdSkillMenuWork, detailX, 3640);
OFFSET_ASSERT(shdSkillMenuWork, detailY, 3648);
OFFSET_ASSERT(shdSkillMenuWork, detailW, 3652);
OFFSET_ASSERT(shdSkillMenuWork, unke3c, 3656);
OFFSET_ASSERT(shdSkillMenuWork, detailH, 3660);
OFFSET_ASSERT(shdSkillMenuWork, detailAlpha, 3664);
OFFSET_ASSERT(shdSkillMenuWork, unke4c, 3672);
OFFSET_ASSERT(shdSkillMenuWork, detailOffX, 3676);
OFFSET_ASSERT(shdSkillMenuWork, detailOffY, 3680);
OFFSET_ASSERT(shdSkillMenuWork, unke5c, 3688);
OFFSET_ASSERT(shdSkillMenuWork, detailScaleX, 3692);
OFFSET_ASSERT(shdSkillMenuWork, detailScaleY, 3696);
OFFSET_ASSERT(shdSkillMenuWork, descX, 3704);
OFFSET_ASSERT(shdSkillMenuWork, sprDesc, 3708);
OFFSET_ASSERT(shdSkillMenuWork, sprStar, 3712);
OFFSET_ASSERT(shdSkillMenuWork, sprLock, 3716);
OFFSET_ASSERT(shdSkillMenuWork, descMode, 3720);
OFFSET_ASSERT(shdSkillMenuWork, sprCheck, 3724);
OFFSET_ASSERT(shdSkillMenuWork, descY, 3728);
OFFSET_ASSERT(shdSkillMenuWork, descAlpha, 3732);
OFFSET_ASSERT(shdSkillMenuWork, descTimer, 3736);
OFFSET_ASSERT(shdSkillMenuWork, unke90, 3740);
OFFSET_ASSERT(shdSkillMenuWork, labelBoxX, 3744);
OFFSET_ASSERT(shdSkillMenuWork, labelBoxY, 3752);
OFFSET_ASSERT(shdSkillMenuWork, labelBoxW, 3760);
OFFSET_ASSERT(shdSkillMenuWork, labelBoxH, 3768);
OFFSET_ASSERT(shdSkillMenuWork, cursorX, 3776);
OFFSET_ASSERT(shdSkillMenuWork, cursorY, 3784);
OFFSET_ASSERT(shdSkillMenuWork, cursorW, 3792);
OFFSET_ASSERT(shdSkillMenuWork, cursorH, 3796);
OFFSET_ASSERT(shdSkillMenuWork, cursorAlpha, 3800);
OFFSET_ASSERT(shdSkillMenuWork, cursorTimer, 3804);
OFFSET_ASSERT(shdSkillMenuWork, cursorSpeed, 3808);
OFFSET_ASSERT(shdSkillMenuWork, cursorScale, 3812);
OFFSET_ASSERT(shdSkillMenuWork, cursorOffX, 3816);
OFFSET_ASSERT(shdSkillMenuWork, cursorOffY, 3820);
OFFSET_ASSERT(shdSkillMenuWork, barX, 3824);
OFFSET_ASSERT(shdSkillMenuWork, barY, 3828);
OFFSET_ASSERT(shdSkillMenuWork, barW, 3832);
OFFSET_ASSERT(shdSkillMenuWork, barSpeed, 3836);
OFFSET_ASSERT(shdSkillMenuWork, barH, 3840);
OFFSET_ASSERT(shdSkillMenuWork, sprBar, 3844);
OFFSET_ASSERT(shdSkillMenuWork, barAlpha, 3848);
OFFSET_ASSERT(shdSkillMenuWork, sprMark, 3852);
OFFSET_ASSERT(shdSkillMenuWork, barTimer, 3856);
OFFSET_ASSERT(shdSkillMenuWork, sprCursor, 3860);
OFFSET_ASSERT(shdSkillMenuWork, cursorPhase, 3864);
OFFSET_ASSERT(shdSkillMenuWork, tweenState, 3868);
OFFSET_ASSERT(shdSkillMenuWork, pressX, 3872);
OFFSET_ASSERT(shdSkillMenuWork, pressY, 3876);
OFFSET_ASSERT(shdSkillMenuWork, pressAlpha, 3880);
OFFSET_ASSERT(shdSkillMenuWork, pressScale, 3884);
OFFSET_ASSERT(shdSkillMenuWork, unkf1c, 3888);
OFFSET_ASSERT(shdSkillMenuWork, pageX, 3904);
OFFSET_ASSERT(shdSkillMenuWork, pageY, 3912);
OFFSET_ASSERT(shdSkillMenuWork, pageW, 3920);
OFFSET_ASSERT(shdSkillMenuWork, unkf44, 3928);
OFFSET_ASSERT(shdSkillMenuWork, pageStartX, 3932);
OFFSET_ASSERT(shdSkillMenuWork, field_f60, 3936);
OFFSET_ASSERT(shdSkillMenuWork, pageSlideX, 3940);
OFFSET_ASSERT(shdSkillMenuWork, pageH, 3944);
OFFSET_ASSERT(shdSkillMenuWork, pageAlpha, 3952);
OFFSET_ASSERT(shdSkillMenuWork, pageSpeedX, 3960);
OFFSET_ASSERT(shdSkillMenuWork, pageSlideY, 3968);
OFFSET_ASSERT(shdSkillMenuWork, dirX, 3972);
OFFSET_ASSERT(shdSkillMenuWork, field_f88, 3976);
OFFSET_ASSERT(shdSkillMenuWork, dirY, 3980);
OFFSET_ASSERT(shdSkillMenuWork, field_f90, 3984);
OFFSET_ASSERT(shdSkillMenuWork, dirZ, 3988);
OFFSET_ASSERT(shdSkillMenuWork, listX, 3992);
OFFSET_ASSERT(shdSkillMenuWork, listScroll, 4000);
OFFSET_ASSERT(shdSkillMenuWork, listCursor, 4008);
OFFSET_ASSERT(shdSkillMenuWork, listPosX, 4016);
OFFSET_ASSERT(shdSkillMenuWork, listPosY, 4024);
OFFSET_ASSERT(shdSkillMenuWork, unkfa6, 4026);
OFFSET_ASSERT(shdSkillMenuWork, listOffX, 4032);
OFFSET_ASSERT(shdSkillMenuWork, listScrollDir, 4040);
OFFSET_ASSERT(shdSkillMenuWork, unkfcc, 4044);
OFFSET_ASSERT(shdSkillMenuWork, listOffY, 4048);
OFFSET_ASSERT(shdSkillMenuWork, listSelPrev, 4056);
OFFSET_ASSERT(shdSkillMenuWork, listScrollFlags, 4064);
OFFSET_ASSERT(shdSkillMenuWork, listSel, 4072);
OFFSET_ASSERT(shdSkillMenuWork, headX, 4080);
OFFSET_ASSERT(shdSkillMenuWork, headY, 4088);
OFFSET_ASSERT(shdSkillMenuWork, headW, 4096);
OFFSET_ASSERT(shdSkillMenuWork, unkfe4, 4100);
OFFSET_ASSERT(shdSkillMenuWork, unkfe6, 4102);
OFFSET_ASSERT(shdSkillMenuWork, headH, 4104);
OFFSET_ASSERT(shdSkillMenuWork, headScale, 4112);
OFFSET_ASSERT(shdSkillMenuWork, headAlpha, 4120);
OFFSET_ASSERT(shdSkillMenuWork, headFlags, 4128);
OFFSET_ASSERT(shdSkillMenuWork, headScrollState, 4132);
OFFSET_ASSERT(shdSkillMenuWork, headScrollIdx, 4134);
OFFSET_ASSERT(shdSkillMenuWork, footX, 4136);
OFFSET_ASSERT(shdSkillMenuWork, footY, 4144);
OFFSET_ASSERT(shdSkillMenuWork, footW, 4152);
OFFSET_ASSERT(shdSkillMenuWork, unk1020, 4160);
OFFSET_ASSERT(shdSkillMenuWork, footH, 4164);
OFFSET_ASSERT(shdSkillMenuWork, unk1026, 4166);
OFFSET_ASSERT(shdSkillMenuWork, footAlpha, 4168);
OFFSET_ASSERT(shdSkillMenuWork, footScale, 4176);
OFFSET_ASSERT(shdSkillMenuWork, unk1038, 4184);
OFFSET_ASSERT(shdSkillMenuWork, unk103c, 4188);
OFFSET_ASSERT(shdSkillMenuWork, iconCalcFrame, 4196);
OFFSET_ASSERT(shdSkillMenuWork, unk1066_, 4198);
OFFSET_ASSERT(shdSkillMenuWork, iconTimer, 4200);
OFFSET_ASSERT(shdSkillMenuWork, iconTimerEnd, 4204);
OFFSET_ASSERT(shdSkillMenuWork, iconRate, 4208);
OFFSET_ASSERT(shdSkillMenuWork, iconColor, 4212);
OFFSET_ASSERT(shdSkillMenuWork, unk1078_, 4216);
OFFSET_ASSERT(shdSkillMenuWork, iconSubColorG, 4217);
OFFSET_ASSERT(shdSkillMenuWork, iconColorB, 4218);
OFFSET_ASSERT(shdSkillMenuWork, iconColorR, 4219);
OFFSET_ASSERT(shdSkillMenuWork, unk107c, 4220);
OFFSET_ASSERT(shdSkillMenuWork, iconFlags, 4221);
OFFSET_ASSERT(shdSkillMenuWork, iconSubColorR, 4222);
OFFSET_ASSERT(shdSkillMenuWork, iconColorG, 4223);
OFFSET_ASSERT(shdSkillMenuWork, footScrollState, 4224);
OFFSET_ASSERT(shdSkillMenuWork, footScrollIdx, 4226);
OFFSET_ASSERT(shdSkillMenuWork, iconPosX, 4228);
OFFSET_ASSERT(shdSkillMenuWork, unk1066, 4230);
OFFSET_ASSERT(shdSkillMenuWork, unk1068, 4232);
OFFSET_ASSERT(shdSkillMenuWork, iconPosY, 4236);
OFFSET_ASSERT(shdSkillMenuWork, iconScaleX, 4240);
OFFSET_ASSERT(shdSkillMenuWork, iconScaleY, 4244);
OFFSET_ASSERT(shdSkillMenuWork, iconSpeedX, 4248);
OFFSET_ASSERT(shdSkillMenuWork, iconSpeedY, 4252);
OFFSET_ASSERT(shdSkillMenuWork, iconAlpha, 4256);
OFFSET_ASSERT(shdSkillMenuWork, unk1082, 4258);
OFFSET_ASSERT(shdSkillMenuWork, iconAngle, 4260);
OFFSET_ASSERT(shdSkillMenuWork, scaleBaseW, 4264);
OFFSET_ASSERT(shdSkillMenuWork, unk108c, 4268);
OFFSET_ASSERT(shdSkillMenuWork, scaleBaseX, 4272);
OFFSET_ASSERT(shdSkillMenuWork, scaleBaseY, 4276);
OFFSET_ASSERT(shdSkillMenuWork, scaleBaseZ, 4280);
OFFSET_ASSERT(shdSkillMenuWork, unk109c, 4284);
OFFSET_ASSERT(shdSkillMenuWork, scrollFlags, 4288);
OFFSET_ASSERT(shdSkillMenuWork, scrollOffX, 4292);
OFFSET_ASSERT(shdSkillMenuWork, scrollAlpha, 4296);
OFFSET_ASSERT(shdSkillMenuWork, particleStartX, 4304);
OFFSET_ASSERT(shdSkillMenuWork, particleStartY, 4308);
OFFSET_ASSERT(shdSkillMenuWork, particleX, 4312);
OFFSET_ASSERT(shdSkillMenuWork, particleY, 4320);
OFFSET_ASSERT(shdSkillMenuWork, unk10c2, 4322);
OFFSET_ASSERT(shdSkillMenuWork, particleScaleStart, 4324);
OFFSET_ASSERT(shdSkillMenuWork, particleScaleEnd, 4328);
OFFSET_ASSERT(shdSkillMenuWork, particleTimer, 4332);
OFFSET_ASSERT(shdSkillMenuWork, particleSpeedX, 4336);
OFFSET_ASSERT(shdSkillMenuWork, particleSpeedY, 4340);
OFFSET_ASSERT(shdSkillMenuWork, particleAccX, 4344);
OFFSET_ASSERT(shdSkillMenuWork, particleAccY, 4348);
OFFSET_ASSERT(shdSkillMenuWork, particleTime, 4352);
OFFSET_ASSERT(shdSkillMenuWork, particleScale, 4356);
OFFSET_ASSERT(shdSkillMenuWork, particleStart, 4360);
OFFSET_ASSERT(shdSkillMenuWork, particleEnd, 4368);
OFFSET_ASSERT(shdSkillMenuWork, unk10f8, 4376);
OFFSET_ASSERT(shdSkillMenuWork, particleRate, 4380);
OFFSET_ASSERT(shdSkillMenuWork, particleAmp, 4384);
OFFSET_ASSERT(shdSkillMenuWork, unk1104, 4388);
OFFSET_ASSERT(shdSkillMenuWork, unk110c, 4396);
OFFSET_ASSERT(shdSkillMenuWork, unk1110, 4400);
OFFSET_ASSERT(shdSkillMenuWork, unk1114, 4404);
OFFSET_ASSERT(shdSkillMenuWork, unk111c, 4412);
OFFSET_ASSERT(shdSkillMenuWork, unk1120, 4416);

/// Size 0x18.
typedef struct shdSkillNameDrawParam1_tag
{
    u8 unk0[2]; ///< 0x0
    s16 skillId; ///< 0x2
    s32 iconIndex; ///< 0x4
    s32 textId; ///< 0x8
    s16 mode; ///< 0xC
    s16 subId; ///< 0xE
    s16 hasIcon; ///< 0x10
    u8 flags; ///< 0x12
    u8 unk13[1]; ///< 0x13
    f32 scale; ///< 0x14
} shdSkillNameDrawParam1;
SIZE_ASSERT(shdSkillNameDrawParam1, 24);
OFFSET_ASSERT(shdSkillNameDrawParam1, unk0, 0);
OFFSET_ASSERT(shdSkillNameDrawParam1, skillId, 2);
OFFSET_ASSERT(shdSkillNameDrawParam1, iconIndex, 4);
OFFSET_ASSERT(shdSkillNameDrawParam1, textId, 8);
OFFSET_ASSERT(shdSkillNameDrawParam1, mode, 12);
OFFSET_ASSERT(shdSkillNameDrawParam1, subId, 14);
OFFSET_ASSERT(shdSkillNameDrawParam1, hasIcon, 16);
OFFSET_ASSERT(shdSkillNameDrawParam1, flags, 18);
OFFSET_ASSERT(shdSkillNameDrawParam1, unk13, 19);
OFFSET_ASSERT(shdSkillNameDrawParam1, scale, 20);

/// Size 0x226.
typedef struct shdSkillNextList_tag
{
    u8 unk0[548]; ///< 0x0
    s16 num; ///< 0x224
} shdSkillNextList;
SIZE_ASSERT(shdSkillNextList, 550);
OFFSET_ASSERT(shdSkillNextList, unk0, 0);
OFFSET_ASSERT(shdSkillNextList, num, 548);

/// Size 0x1140.
typedef struct shdSkillPanelFrameDrawParam1_tag
{
    u8 unk0[4]; ///< 0x0
    s16 kind; ///< 0x4
    u8 unk6[22]; ///< 0x6
    f32 outerX; ///< 0x1C
    f32 outerY; ///< 0x20
    u8 unk24[8]; ///< 0x24
    u8 stateFlags; ///< 0x2C
    u8 unk2d[19]; ///< 0x2D
    u16 spriteId; ///< 0x40
    s16 rowIdx; ///< 0x42
    s16 angleIdx; ///< 0x44
    u8 unk46[22]; ///< 0x46
    u8 isFocused; ///< 0x5C
    u8 unk5d[15]; ///< 0x5D
    u16 cellNum; ///< 0x6C
    u8 enableMask; ///< 0x6E
    u8 activeMask; ///< 0x6F
    u8 unk70[2]; ///< 0x70
    u16 itemIdx; ///< 0x72
    u8 unk74[4]; ///< 0x74
    f32 dispX; ///< 0x78
    u8 unk7c[2]; ///< 0x7C
    u16 cursorIdx; ///< 0x7E
    u8 unk80[28]; ///< 0x80
    u8 isShown; ///< 0x9C
    u8 unk9d[39]; ///< 0x9D
    f32 sizeX; ///< 0xC4
    u8 unkc8[8]; ///< 0xC8
    f32 sizeY; ///< 0xD0
    u8 unkd4[8]; ///< 0xD4
    u8 isSelectable; ///< 0xDC
    u8 unkdd[15]; ///< 0xDD
    f32 extraX; ///< 0xEC
    u8 unkf0[8]; ///< 0xF0
    f32 extraY; ///< 0xF8
    u8 unkfc[32]; ///< 0xFC
    u8 isHidden; ///< 0x11C
    u8 unk11d[39]; ///< 0x11D
    f32 scale; ///< 0x144
    u8 unk148[20]; ///< 0x148
    u8 isDimmed; ///< 0x15C
    u8 unk15d[15]; ///< 0x15D
    f32 frameX; ///< 0x16C
    u8 unk170[8]; ///< 0x170
    f32 frameY; ///< 0x178
    u8 unk17c[32]; ///< 0x17C
    u8 isBlink; ///< 0x19C
    u8 unk19d[15]; ///< 0x19D
    f32 timer; ///< 0x1AC
    u8 unk1b0[8]; ///< 0x1B0
    f32 delay; ///< 0x1B8
    u8 unk1bc[8]; ///< 0x1BC
    f32 lerpT; ///< 0x1C4
    u8 unk1c8[40]; ///< 0x1C8
    shdSkillListDrawDispDataWork374 dispData; ///< 0x1F0
    u8 unk1f8[56]; ///< 0x1F8
    u16 subNum; ///< 0x230
    u8 unk232[8]; ///< 0x232
    s16 subIdx; ///< 0x23A
    u8 unk23c[44]; ///< 0x23C
    f32 fadeAlpha; ///< 0x268
    u8 unk26c[8]; ///< 0x26C
    f32 curX; ///< 0x274
    u8 unk278[16]; ///< 0x278
    f32 curY; ///< 0x288
    f32 curZ; ///< 0x28C
    u8 unk290[692]; ///< 0x290
    f32 posX; ///< 0x544
    f32 posY; ///< 0x548
    u8 dispMode; ///< 0x54C
    u8 unk54d[371]; ///< 0x54D
    u8 cellFlags[1576]; ///< 0x6C0
    u8 flags; ///< 0xCE8
    u8 listFlags; ///< 0xCE9
    u8 unkcea[8]; ///< 0xCEA
    s16 rotIdx; ///< 0xCF2
    u8 cellOn[24]; ///< 0xCF4
    f32 offsetX; ///< 0xD0C
    u8 unkd10[8]; ///< 0xD10
    f32 offsetY; ///< 0xD18
    u8 unkd1c[8]; ///< 0xD1C
    f32 pos; ///< 0xD24
    f32 unkd28; ///< 0xD28
    f32 unkd2c; ///< 0xD2C
    f32 unkd30; ///< 0xD30
    f32 unkd34; ///< 0xD34
    f32 unkd38; ///< 0xD38
    f32 unkd3c; ///< 0xD3C
    f32 unkd40; ///< 0xD40
    u8 unkd44[64]; ///< 0xD44
    s8 isVisible; ///< 0xD84
    u8 unkd85[15]; ///< 0xD85
    f32 innerX; ///< 0xD94
    u8 unkd98[8]; ///< 0xD98
    f32 innerY; ///< 0xDA0
    u8 unkda4[8]; ///< 0xDA4
    gfdCommonVec2 pivot; ///< 0xDAC
    u8 unkdb4[104]; ///< 0xDB4
    f32 indentX; ///< 0xE1C
    u8 unke20[8]; ///< 0xE20
    f32 indentY; ///< 0xE28
    u8 unke2c[8]; ///< 0xE2C
    gfdCommonVec2 subPos; ///< 0xE34
    u8 unke3c[104]; ///< 0xE3C
    f32 textX; ///< 0xEA4
    u8 unkea8[8]; ///< 0xEA8
    f32 textY; ///< 0xEB0
    u8 unkeb4[8]; ///< 0xEB4
    gfdCommonVec2 gaugePos; ///< 0xEBC
    u8 unkec4[88]; ///< 0xEC4
    s8 isActive; ///< 0xF1C
    u8 unkf1d[15]; ///< 0xF1D
    f32 barX; ///< 0xF2C
    u8 unkf30[8]; ///< 0xF30
    f32 barY; ///< 0xF38
    u8 unkf3c[8]; ///< 0xF3C
    shdSpriteQuadDrawParam1 spriteQuad; ///< 0xF44
    u8 unkf64[64]; ///< 0xF64
    s8 isLocked; ///< 0xFA4
    u8 unkfa5[15]; ///< 0xFA5
    f32 iconX; ///< 0xFB4
    u8 unkfb8[8]; ///< 0xFB8
    f32 iconY; ///< 0xFC0
    u8 unkfc4[48]; ///< 0xFC4
    f32 shiftX; ///< 0xFF4
    u8 unkff8[8]; ///< 0xFF8
    f32 shiftY; ///< 0x1000
    u8 unk1004[48]; ///< 0x1004
    f32 stepX; ///< 0x1034
    u8 unk1038[8]; ///< 0x1038
    f32 stepY; ///< 0x1040
    u8 unk1044[48]; ///< 0x1044
    s32 color; ///< 0x1074
    u8 unk1078[8]; ///< 0x1078
    s8 isHighlight; ///< 0x1080
    u8 unk1081[15]; ///< 0x1081
    f32 cellX; ///< 0x1090
    u8 unk1094[8]; ///< 0x1094
    f32 cellY; ///< 0x109C
    u8 unk10a0[32]; ///< 0x10A0
    s8 isSelected; ///< 0x10C0
    u8 unk10c1[15]; ///< 0x10C1
    f32 lineX; ///< 0x10D0
    u8 unk10d4[8]; ///< 0x10D4
    f32 lineY; ///< 0x10DC
    u8 unk10e0[8]; ///< 0x10E0
    f32 frameW; ///< 0x10E8
    u8 unk10ec[8]; ///< 0x10EC
    f32 frameH; ///< 0x10F4
    u8 unk10f8[28]; ///< 0x10F8
    f32 cellOffX; ///< 0x1114
    f32 cellOffY; ///< 0x1118
    u8 unk111c[28]; ///< 0x111C
    f32 baseX; ///< 0x1138
    f32 baseY; ///< 0x113C
} shdSkillPanelFrameDrawParam1;
SIZE_ASSERT(shdSkillPanelFrameDrawParam1, 4416);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk0, 0);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, kind, 4);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk6, 6);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, outerX, 28);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, outerY, 32);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk24, 36);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, stateFlags, 44);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk2d, 45);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, spriteId, 64);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, rowIdx, 66);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, angleIdx, 68);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk46, 70);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isFocused, 92);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk5d, 93);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellNum, 108);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, enableMask, 110);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, activeMask, 111);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk70, 112);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, itemIdx, 114);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk74, 116);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, dispX, 120);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk7c, 124);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cursorIdx, 126);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk80, 128);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isShown, 156);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk9d, 157);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, sizeX, 196);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkc8, 200);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, sizeY, 208);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd4, 212);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isSelectable, 220);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkdd, 221);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, extraX, 236);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkf0, 240);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, extraY, 248);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkfc, 252);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isHidden, 284);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk11d, 285);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, scale, 324);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk148, 328);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isDimmed, 348);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk15d, 349);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, frameX, 364);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk170, 368);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, frameY, 376);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk17c, 380);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isBlink, 412);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk19d, 413);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, timer, 428);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1b0, 432);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, delay, 440);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1bc, 444);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, lerpT, 452);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1c8, 456);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, dispData, 496);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1f8, 504);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, subNum, 560);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk232, 562);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, subIdx, 570);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk23c, 572);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, fadeAlpha, 616);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk26c, 620);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, curX, 628);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk278, 632);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, curY, 648);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, curZ, 652);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk290, 656);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, posX, 1348);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, posY, 1352);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, dispMode, 1356);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk54d, 1357);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellFlags, 1728);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, flags, 3304);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, listFlags, 3305);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkcea, 3306);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, rotIdx, 3314);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellOn, 3316);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, offsetX, 3340);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd10, 3344);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, offsetY, 3352);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd1c, 3356);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, pos, 3364);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd28, 3368);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd2c, 3372);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd30, 3376);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd34, 3380);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd38, 3384);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd3c, 3388);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd40, 3392);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd44, 3396);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isVisible, 3460);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd85, 3461);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, innerX, 3476);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkd98, 3480);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, innerY, 3488);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkda4, 3492);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, pivot, 3500);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkdb4, 3508);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, indentX, 3612);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unke20, 3616);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, indentY, 3624);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unke2c, 3628);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, subPos, 3636);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unke3c, 3644);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, textX, 3748);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkea8, 3752);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, textY, 3760);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkeb4, 3764);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, gaugePos, 3772);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkec4, 3780);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isActive, 3868);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkf1d, 3869);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, barX, 3884);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkf30, 3888);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, barY, 3896);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkf3c, 3900);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, spriteQuad, 3908);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkf64, 3940);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isLocked, 4004);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkfa5, 4005);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, iconX, 4020);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkfb8, 4024);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, iconY, 4032);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkfc4, 4036);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, shiftX, 4084);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unkff8, 4088);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, shiftY, 4096);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1004, 4100);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, stepX, 4148);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1038, 4152);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, stepY, 4160);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1044, 4164);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, color, 4212);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1078, 4216);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isHighlight, 4224);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1081, 4225);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellX, 4240);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk1094, 4244);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellY, 4252);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk10a0, 4256);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, isSelected, 4288);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk10c1, 4289);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, lineX, 4304);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk10d4, 4308);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, lineY, 4316);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk10e0, 4320);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, frameW, 4328);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk10ec, 4332);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, frameH, 4340);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk10f8, 4344);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellOffX, 4372);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, cellOffY, 4376);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, unk111c, 4380);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, baseX, 4408);
OFFSET_ASSERT(shdSkillPanelFrameDrawParam1, baseY, 4412);

/// Size 0x8.
typedef struct shdSkillPanelFrameParam3_tag
{
    u8 unk0[4]; ///< 0x0
    s16 delay; ///< 0x4
    u8 unk6[2]; ///< 0x6
} shdSkillPanelFrameParam3;
SIZE_ASSERT(shdSkillPanelFrameParam3, 8);
OFFSET_ASSERT(shdSkillPanelFrameParam3, unk0, 0);
OFFSET_ASSERT(shdSkillPanelFrameParam3, delay, 4);
OFFSET_ASSERT(shdSkillPanelFrameParam3, unk6, 6);

/// Size 0x24.
typedef struct shdSkillParticleWork_tag
{
    f32 timer; ///< 0x0
    f32 duration; ///< 0x4
    f32 resetTime; ///< 0x8
    f32 startVal; ///< 0xC
    f32 endVal; ///< 0x10
    s32 curColor; ///< 0x14
    s32 lastFrame; ///< 0x18
    s32 color; ///< 0x1C
    s32 frame; ///< 0x20
} shdSkillParticleWork;
SIZE_ASSERT(shdSkillParticleWork, 36);
OFFSET_ASSERT(shdSkillParticleWork, timer, 0);
OFFSET_ASSERT(shdSkillParticleWork, duration, 4);
OFFSET_ASSERT(shdSkillParticleWork, resetTime, 8);
OFFSET_ASSERT(shdSkillParticleWork, startVal, 12);
OFFSET_ASSERT(shdSkillParticleWork, endVal, 16);
OFFSET_ASSERT(shdSkillParticleWork, curColor, 20);
OFFSET_ASSERT(shdSkillParticleWork, lastFrame, 24);
OFFSET_ASSERT(shdSkillParticleWork, color, 28);
OFFSET_ASSERT(shdSkillParticleWork, frame, 32);

/// Size 0x40.
typedef struct shdSkillScrollWork_tag
{
    s16 flags; ///< 0x0
    s16 easeType; ///< 0x2
    f32 timer; ///< 0x4
    f32 duration; ///< 0x8
    f32 endTime; ///< 0xC
    f32 valueA; ///< 0x10
    f32 fromA; ///< 0x14
    f32 toA; ///< 0x18
    f32 valueB; ///< 0x1C
    f32 fromB; ///< 0x20
    f32 toB; ///< 0x24
    f32 valueC; ///< 0x28
    f32 fromC; ///< 0x2C
    f32 toC; ///< 0x30
    f32 valueD; ///< 0x34
    f32 fromD; ///< 0x38
    f32 toD; ///< 0x3C
} shdSkillScrollWork;
SIZE_ASSERT(shdSkillScrollWork, 64);
OFFSET_ASSERT(shdSkillScrollWork, flags, 0);
OFFSET_ASSERT(shdSkillScrollWork, easeType, 2);
OFFSET_ASSERT(shdSkillScrollWork, timer, 4);
OFFSET_ASSERT(shdSkillScrollWork, duration, 8);
OFFSET_ASSERT(shdSkillScrollWork, endTime, 12);
OFFSET_ASSERT(shdSkillScrollWork, valueA, 16);
OFFSET_ASSERT(shdSkillScrollWork, fromA, 20);
OFFSET_ASSERT(shdSkillScrollWork, toA, 24);
OFFSET_ASSERT(shdSkillScrollWork, valueB, 28);
OFFSET_ASSERT(shdSkillScrollWork, fromB, 32);
OFFSET_ASSERT(shdSkillScrollWork, toB, 36);
OFFSET_ASSERT(shdSkillScrollWork, valueC, 40);
OFFSET_ASSERT(shdSkillScrollWork, fromC, 44);
OFFSET_ASSERT(shdSkillScrollWork, toC, 48);
OFFSET_ASSERT(shdSkillScrollWork, valueD, 52);
OFFSET_ASSERT(shdSkillScrollWork, fromD, 56);
OFFSET_ASSERT(shdSkillScrollWork, toD, 60);

/// Size 0x1340.
typedef struct shdSkillSelectWork_tag
{
    u8 unk0[4460]; ///< 0x0
    s16 flags; ///< 0x116C
    s16 state; ///< 0x116E
    s32 timer; ///< 0x1170
    u8 unk1174[16]; ///< 0x1174
    s16 cellIdx; ///< 0x1184
    u8 unk1186[10]; ///< 0x1186
    f32 progress; ///< 0x1190
    f32 duration; ///< 0x1194
    s32 soundId; ///< 0x1198
    s16 scrollMain; ///< 0x119C
    s16 phase; ///< 0x119E
    s64 cursorPos; ///< 0x11A0
    s64 offsetVec; ///< 0x11A8
    s32 moveSpd; ///< 0x11B0
    f32 slideX; ///< 0x11B4
    f32 slideY; ///< 0x11B8
    s32 moveTime; ///< 0x11BC
    s64 scaleX; ///< 0x11C0
    s32 alpha; ///< 0x11C8
    s32 scaleY; ///< 0x11CC
    s64 lastCell; ///< 0x11D0
    u8 unk11d8[4]; ///< 0x11D8
    s16 scrollSide; ///< 0x11DC
    s16 mode; ///< 0x11DE
    s64 lastCursor; ///< 0x11E0
    s32 zoom; ///< 0x11E8
    u8 unk11ec[4]; ///< 0x11EC
    s64 hold; ///< 0x11F0
    s64 pending; ///< 0x11F8
    f32 scaleVal; ///< 0x1200
    s32 ratioX; ///< 0x1204
    s32 ratioY; ///< 0x1208
    f32 pulseScale; ///< 0x120C
    s32 idle; ///< 0x1210
    f32 fallY; ///< 0x1214
    f32 field_1218; ///< 0x1218
    s16 scrollTitle; ///< 0x121C
    s16 titleMode; ///< 0x121E
    s64 posVec; ///< 0x1220
    s64 sizeVec; ///< 0x1228
    s64 rangeVec; ///< 0x1230
    s64 angleVec; ///< 0x1238
    s64 colorVec; ///< 0x1240
    s64 scaleVec; ///< 0x1248
    s64 shakeVec; ///< 0x1250
    s32 shakeTime; ///< 0x1258
    s16 scrollDesc; ///< 0x125C
    s16 descMode; ///< 0x125E
    s64 descPos; ///< 0x1260
    s32 gap; ///< 0x1268
    u8 unk126c[24]; ///< 0x126C
    f32 dimScale; ///< 0x1284
    f32 field_1288; ///< 0x1288
    u8 unk128c[16]; ///< 0x128C
    s16 scrollIcon; ///< 0x129C
    s16 iconMode; ///< 0x129E
    s64 iconPos; ///< 0x12A0
    s32 lineH; ///< 0x12A8
    f32 clipX; ///< 0x12AC
    f32 clipY; ///< 0x12B0
    f32 clipW; ///< 0x12B4
    f32 clipH; ///< 0x12B8
    f32 clipR; ///< 0x12BC
    f32 clipB; ///< 0x12C0
    u8 unk12c4[4]; ///< 0x12C4
    s64 iconVec; ///< 0x12C8
    s64 iconExtra; ///< 0x12D0
    u8 unk12d8[4]; ///< 0x12D8
    s16 scrollInfo; ///< 0x12DC
    s16 infoMode; ///< 0x12DE
    s64 infoPos; ///< 0x12E0
    s32 infoLineH; ///< 0x12E8
    f32 infoX; ///< 0x12EC
    f32 infoY; ///< 0x12F0
    f32 infoW; ///< 0x12F4
    f32 infoH; ///< 0x12F8
    f32 infoR; ///< 0x12FC
    f32 infoB; ///< 0x1300
    u8 unk1304[4]; ///< 0x1304
    s64 infoVec; ///< 0x1308
    u8 unk1310[4]; ///< 0x1310
    s32 startFlag; ///< 0x1314
    s32 endFrame; ///< 0x1318
    s32 particle; ///< 0x131C
    s64 infoScale; ///< 0x1320
    f32 lerpFrom; ///< 0x1328
    f32 lerpTo; ///< 0x132C
    s64 infoExtra; ///< 0x1330
    f32 outX; ///< 0x1338
    f32 outY; ///< 0x133C
} shdSkillSelectWork;
SIZE_ASSERT(shdSkillSelectWork, 4928);
OFFSET_ASSERT(shdSkillSelectWork, unk0, 0);
OFFSET_ASSERT(shdSkillSelectWork, flags, 4460);
OFFSET_ASSERT(shdSkillSelectWork, state, 4462);
OFFSET_ASSERT(shdSkillSelectWork, timer, 4464);
OFFSET_ASSERT(shdSkillSelectWork, unk1174, 4468);
OFFSET_ASSERT(shdSkillSelectWork, cellIdx, 4484);
OFFSET_ASSERT(shdSkillSelectWork, unk1186, 4486);
OFFSET_ASSERT(shdSkillSelectWork, progress, 4496);
OFFSET_ASSERT(shdSkillSelectWork, duration, 4500);
OFFSET_ASSERT(shdSkillSelectWork, soundId, 4504);
OFFSET_ASSERT(shdSkillSelectWork, scrollMain, 4508);
OFFSET_ASSERT(shdSkillSelectWork, phase, 4510);
OFFSET_ASSERT(shdSkillSelectWork, cursorPos, 4512);
OFFSET_ASSERT(shdSkillSelectWork, offsetVec, 4520);
OFFSET_ASSERT(shdSkillSelectWork, moveSpd, 4528);
OFFSET_ASSERT(shdSkillSelectWork, slideX, 4532);
OFFSET_ASSERT(shdSkillSelectWork, slideY, 4536);
OFFSET_ASSERT(shdSkillSelectWork, moveTime, 4540);
OFFSET_ASSERT(shdSkillSelectWork, scaleX, 4544);
OFFSET_ASSERT(shdSkillSelectWork, alpha, 4552);
OFFSET_ASSERT(shdSkillSelectWork, scaleY, 4556);
OFFSET_ASSERT(shdSkillSelectWork, lastCell, 4560);
OFFSET_ASSERT(shdSkillSelectWork, unk11d8, 4568);
OFFSET_ASSERT(shdSkillSelectWork, scrollSide, 4572);
OFFSET_ASSERT(shdSkillSelectWork, mode, 4574);
OFFSET_ASSERT(shdSkillSelectWork, lastCursor, 4576);
OFFSET_ASSERT(shdSkillSelectWork, zoom, 4584);
OFFSET_ASSERT(shdSkillSelectWork, unk11ec, 4588);
OFFSET_ASSERT(shdSkillSelectWork, hold, 4592);
OFFSET_ASSERT(shdSkillSelectWork, pending, 4600);
OFFSET_ASSERT(shdSkillSelectWork, scaleVal, 4608);
OFFSET_ASSERT(shdSkillSelectWork, ratioX, 4612);
OFFSET_ASSERT(shdSkillSelectWork, ratioY, 4616);
OFFSET_ASSERT(shdSkillSelectWork, pulseScale, 4620);
OFFSET_ASSERT(shdSkillSelectWork, idle, 4624);
OFFSET_ASSERT(shdSkillSelectWork, fallY, 4628);
OFFSET_ASSERT(shdSkillSelectWork, field_1218, 4632);
OFFSET_ASSERT(shdSkillSelectWork, scrollTitle, 4636);
OFFSET_ASSERT(shdSkillSelectWork, titleMode, 4638);
OFFSET_ASSERT(shdSkillSelectWork, posVec, 4640);
OFFSET_ASSERT(shdSkillSelectWork, sizeVec, 4648);
OFFSET_ASSERT(shdSkillSelectWork, rangeVec, 4656);
OFFSET_ASSERT(shdSkillSelectWork, angleVec, 4664);
OFFSET_ASSERT(shdSkillSelectWork, colorVec, 4672);
OFFSET_ASSERT(shdSkillSelectWork, scaleVec, 4680);
OFFSET_ASSERT(shdSkillSelectWork, shakeVec, 4688);
OFFSET_ASSERT(shdSkillSelectWork, shakeTime, 4696);
OFFSET_ASSERT(shdSkillSelectWork, scrollDesc, 4700);
OFFSET_ASSERT(shdSkillSelectWork, descMode, 4702);
OFFSET_ASSERT(shdSkillSelectWork, descPos, 4704);
OFFSET_ASSERT(shdSkillSelectWork, gap, 4712);
OFFSET_ASSERT(shdSkillSelectWork, unk126c, 4716);
OFFSET_ASSERT(shdSkillSelectWork, dimScale, 4740);
OFFSET_ASSERT(shdSkillSelectWork, field_1288, 4744);
OFFSET_ASSERT(shdSkillSelectWork, unk128c, 4748);
OFFSET_ASSERT(shdSkillSelectWork, scrollIcon, 4764);
OFFSET_ASSERT(shdSkillSelectWork, iconMode, 4766);
OFFSET_ASSERT(shdSkillSelectWork, iconPos, 4768);
OFFSET_ASSERT(shdSkillSelectWork, lineH, 4776);
OFFSET_ASSERT(shdSkillSelectWork, clipX, 4780);
OFFSET_ASSERT(shdSkillSelectWork, clipY, 4784);
OFFSET_ASSERT(shdSkillSelectWork, clipW, 4788);
OFFSET_ASSERT(shdSkillSelectWork, clipH, 4792);
OFFSET_ASSERT(shdSkillSelectWork, clipR, 4796);
OFFSET_ASSERT(shdSkillSelectWork, clipB, 4800);
OFFSET_ASSERT(shdSkillSelectWork, unk12c4, 4804);
OFFSET_ASSERT(shdSkillSelectWork, iconVec, 4808);
OFFSET_ASSERT(shdSkillSelectWork, iconExtra, 4816);
OFFSET_ASSERT(shdSkillSelectWork, unk12d8, 4824);
OFFSET_ASSERT(shdSkillSelectWork, scrollInfo, 4828);
OFFSET_ASSERT(shdSkillSelectWork, infoMode, 4830);
OFFSET_ASSERT(shdSkillSelectWork, infoPos, 4832);
OFFSET_ASSERT(shdSkillSelectWork, infoLineH, 4840);
OFFSET_ASSERT(shdSkillSelectWork, infoX, 4844);
OFFSET_ASSERT(shdSkillSelectWork, infoY, 4848);
OFFSET_ASSERT(shdSkillSelectWork, infoW, 4852);
OFFSET_ASSERT(shdSkillSelectWork, infoH, 4856);
OFFSET_ASSERT(shdSkillSelectWork, infoR, 4860);
OFFSET_ASSERT(shdSkillSelectWork, infoB, 4864);
OFFSET_ASSERT(shdSkillSelectWork, unk1304, 4868);
OFFSET_ASSERT(shdSkillSelectWork, infoVec, 4872);
OFFSET_ASSERT(shdSkillSelectWork, unk1310, 4880);
OFFSET_ASSERT(shdSkillSelectWork, startFlag, 4884);
OFFSET_ASSERT(shdSkillSelectWork, endFrame, 4888);
OFFSET_ASSERT(shdSkillSelectWork, particle, 4892);
OFFSET_ASSERT(shdSkillSelectWork, infoScale, 4896);
OFFSET_ASSERT(shdSkillSelectWork, lerpFrom, 4904);
OFFSET_ASSERT(shdSkillSelectWork, lerpTo, 4908);
OFFSET_ASSERT(shdSkillSelectWork, infoExtra, 4912);
OFFSET_ASSERT(shdSkillSelectWork, outX, 4920);
OFFSET_ASSERT(shdSkillSelectWork, outY, 4924);

/// Size 0x68.
typedef struct shdSkillSlotTable_tag
{
    u8 unk0[96]; ///< 0x0
    s16 count; ///< 0x60
    u8 unk62[4]; ///< 0x62
    s16 id; ///< 0x66
} shdSkillSlotTable;
SIZE_ASSERT(shdSkillSlotTable, 104);
OFFSET_ASSERT(shdSkillSlotTable, unk0, 0);
OFFSET_ASSERT(shdSkillSlotTable, count, 96);
OFFSET_ASSERT(shdSkillSlotTable, unk62, 98);
OFFSET_ASSERT(shdSkillSlotTable, id, 102);

/// Size 0xC.
typedef struct shdSkillStockData_tag
{
    s16 stockId; ///< 0x0
    s16 skillId; ///< 0x2
    s32 skillHp; ///< 0x4
    s32 skillSp; ///< 0x8
} shdSkillStockData;
SIZE_ASSERT(shdSkillStockData, 12);
OFFSET_ASSERT(shdSkillStockData, stockId, 0);
OFFSET_ASSERT(shdSkillStockData, skillId, 2);
OFFSET_ASSERT(shdSkillStockData, skillHp, 4);
OFFSET_ASSERT(shdSkillStockData, skillSp, 8);

/// Size 0x1E6.
typedef struct shdSkillTopList_tag
{
    u8 unk0[484]; ///< 0x0
    s16 num; ///< 0x1E4
} shdSkillTopList;
SIZE_ASSERT(shdSkillTopList, 486);
OFFSET_ASSERT(shdSkillTopList, unk0, 0);
OFFSET_ASSERT(shdSkillTopList, num, 484);

/// Size 0x226.
typedef struct shdSkillTopNextList_tag
{
    u8 unk0[484]; ///< 0x0
    s16 entryIds[32]; ///< 0x1E4
    s16 num; ///< 0x224
} shdSkillTopNextList;
SIZE_ASSERT(shdSkillTopNextList, 550);
OFFSET_ASSERT(shdSkillTopNextList, unk0, 0);
OFFSET_ASSERT(shdSkillTopNextList, entryIds, 484);
OFFSET_ASSERT(shdSkillTopNextList, num, 548);

/// Size 0x88.
typedef struct shdSkillTweenWork_tag
{
    s32 flags; ///< 0x0
    f32 timer; ///< 0x4
    f32 duration; ///< 0x8
    f32 endTime; ///< 0xC
    f32 valueA; ///< 0x10
    f32 fromA; ///< 0x14
    f32 toA; ///< 0x18
    f32 valueB; ///< 0x1C
    f32 fromB; ///< 0x20
    f32 toB; ///< 0x24
    f32 curX; ///< 0x28
    f32 curY; ///< 0x2C
    f32 valueC; ///< 0x30
    f32 curZ; ///< 0x34
    f32 curW; ///< 0x38
    f32 curV; ///< 0x3C
    f32 curU; ///< 0x40
    f32 valueD; ///< 0x44
    f32 fromX; ///< 0x48
    f32 fromY; ///< 0x4C
    f32 fromC; ///< 0x50
    f32 fromZ; ///< 0x54
    f32 fromW; ///< 0x58
    f32 fromV; ///< 0x5C
    f32 fromU; ///< 0x60
    f32 fromD; ///< 0x64
    f32 toX; ///< 0x68
    f32 toY; ///< 0x6C
    f32 toC; ///< 0x70
    f32 toZ; ///< 0x74
    f32 toW; ///< 0x78
    f32 toV; ///< 0x7C
    f32 toU; ///< 0x80
    f32 toD; ///< 0x84
} shdSkillTweenWork;
SIZE_ASSERT(shdSkillTweenWork, 136);
OFFSET_ASSERT(shdSkillTweenWork, flags, 0);
OFFSET_ASSERT(shdSkillTweenWork, timer, 4);
OFFSET_ASSERT(shdSkillTweenWork, duration, 8);
OFFSET_ASSERT(shdSkillTweenWork, endTime, 12);
OFFSET_ASSERT(shdSkillTweenWork, valueA, 16);
OFFSET_ASSERT(shdSkillTweenWork, fromA, 20);
OFFSET_ASSERT(shdSkillTweenWork, toA, 24);
OFFSET_ASSERT(shdSkillTweenWork, valueB, 28);
OFFSET_ASSERT(shdSkillTweenWork, fromB, 32);
OFFSET_ASSERT(shdSkillTweenWork, toB, 36);
OFFSET_ASSERT(shdSkillTweenWork, curX, 40);
OFFSET_ASSERT(shdSkillTweenWork, curY, 44);
OFFSET_ASSERT(shdSkillTweenWork, valueC, 48);
OFFSET_ASSERT(shdSkillTweenWork, curZ, 52);
OFFSET_ASSERT(shdSkillTweenWork, curW, 56);
OFFSET_ASSERT(shdSkillTweenWork, curV, 60);
OFFSET_ASSERT(shdSkillTweenWork, curU, 64);
OFFSET_ASSERT(shdSkillTweenWork, valueD, 68);
OFFSET_ASSERT(shdSkillTweenWork, fromX, 72);
OFFSET_ASSERT(shdSkillTweenWork, fromY, 76);
OFFSET_ASSERT(shdSkillTweenWork, fromC, 80);
OFFSET_ASSERT(shdSkillTweenWork, fromZ, 84);
OFFSET_ASSERT(shdSkillTweenWork, fromW, 88);
OFFSET_ASSERT(shdSkillTweenWork, fromV, 92);
OFFSET_ASSERT(shdSkillTweenWork, fromU, 96);
OFFSET_ASSERT(shdSkillTweenWork, fromD, 100);
OFFSET_ASSERT(shdSkillTweenWork, toX, 104);
OFFSET_ASSERT(shdSkillTweenWork, toY, 108);
OFFSET_ASSERT(shdSkillTweenWork, toC, 112);
OFFSET_ASSERT(shdSkillTweenWork, toZ, 116);
OFFSET_ASSERT(shdSkillTweenWork, toW, 120);
OFFSET_ASSERT(shdSkillTweenWork, toV, 124);
OFFSET_ASSERT(shdSkillTweenWork, toU, 128);
OFFSET_ASSERT(shdSkillTweenWork, toD, 132);

#ifdef __cplusplus
extern "C" {
#endif
void shdSkillNameDraw(s64 a0, shdSkillNameDrawParam1 *a1, __n128 a2, long double a3, long double a4, long double a5);
char shdSkillGetSkill(s32 Idx, datPersonaWork *persona, s32 ofs, shdSkillStockData *personaSkill);
s64 shdSkillListSetData(datPersonaWork *a0, u32 a1, shdSkillListInfo *a2);
s64 shdSkillEffectInit(shdSkillEffectState *a0);
void shdSkillEffectUpdate(shdSkillEffect2 *a0);
void shdSkillEffectUpdateEnd(shdSkillEffect2 *pEffect, long double a1);
void shdSkillEffectSetSlot(shdSkillDispWork *pWork, s16 slot);
s32 shdSkillMenuUpdate(shdSkillMenuWork *a0);
s32 shdSkillTweenUpdate(shdSkillTweenWork *a0);
s32 shdSkillScrollUpdate(shdSkillScrollWork *a0);
s32 shdSkillParticleUpdate(shdSkillParticleWork *a0);
void shdSkillEffectStart(shdSkillEffect *a0, s16 a1, s16 a2, s32 a3);
void shdSkillEffectStartEx(shdSkillEffect *pEffect, s16 a1, s16 a2, s32 a3);
void shdSkillPersonaSetSlot(shdSkillDispListWork *pWork, s16 slot);
s32 shdSkillSelectUpdate(shdSkillSelectWork *a0);
void shdSkillListInitDispData(shdPersonaSkillList3 *skill_list);
void shdPersonaSkillWindowInit(shdPersonaSkillWindow *a0);
void shdPersonaParamPanelAnim(shdPersonaParamPanel *a0);
void shdSkillListSetSlotEnable(shdSkillListSlots *a0, s16 a1, char a2);
void shdSkillListDrawDispDataByMode(s64 a0, long double a1, long double a2, f64 a3, long double a4, long double a5, long double a6, s64 a7, s64 a8, s64 a9, s64 a10, u16 *a11);
void shdSkillListDrawDispData(long double a1, long double a2, long double a3, long double a4, long double a5, u32 a6, u8 *x1_0, s64 a8, char a9, f32 *x4_0, shdSkillListDrawDispDataParam10 *a10, char a12, char a13, char a14, char a15, shdSkillListDrawDispDataParam15 *a16, sprWork_s *a17);
sprWork_s *shdSkillIconSpriteDraw(sprWork_s *a0, char a1, f32 *a2, shdSkillIconSpriteDrawParam3 *a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdSkillDrawIcon(u32 a0, u16 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 shdSkillDrawQueue(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void shdSkillIconTaskDraw(f64 a0, f64 a1, long double a2, s64 a3, shdSkillIconDraw *pIcon) HIDDEN;
void shdSkillDrawInfoPanel(u8 a0, u32 a1, u16 a2, u32 a3, datPersonaWork *a4, long double a5, long double a6, long double a7, s64 a8, f32 *a9, char a10);
f32 shdSkillDrawNumber(s64 a0, s32 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s32 shdPersonaPanelUpdateCursor(shdPersonaPanelData *a0, char a1, char a2, char a3, char a4, char a5, shdPersonaStatusFlashState *a6);
void shdPersonaSetCheckFlag(shdPersonaCheckFlagHolder *pHolder, char bCheck);
void shdPersonaSetFlag(shdPersonaPanelData *pPanel, bool bEnable);
s32 shdPersonaPanelGetWork(shdPersonaPanelWork *a0);
s16 shdSkillListGetCursorFromSkillID(shdSkillCursorList *skill_list, u16 skillID);
s32 shdSkillListGetCount(shdSkillDispEntry *pEntry);
u16 *shdSkillListSkillInsert(shdSkillList *a0, u16 a1, char a2);
void shdPersonaSkillListSetSkillId(shdPersonaSkillList *a0, u16 a1, u16 a2);
u16 *shdPersonaPanelWorkReplaceSkill(shdPersonaPanelWorkEx *a0, u16 a1, u16 a2, char a3);
void shdSkillSwapSlotId(s64 a0, u16 a1, shdSkillSlotTable *a2);
s32 shdSkillListGetNextCount(shdSkillNextList *pList);
s32 shdSkillListGetTopCount(shdSkillTopList *pList);
void shdSkillListTopNextSkillDelete(shdSkillTopNextList *a0);
void shdPersonaSkillShuffleSelect(shdPersonaSkillList2 *a0, void *a1, void *a2);
s64 shdPersonaSkillEffectSetParam(shdPersonaEffectList *a0, s16 a1, s16 a2, char a3);
s32 shdPersonaSkillEffectUpdate(shdPersonaEffectList *a0);
void shdSkillPanelFrameDraw(u8 a0, shdSkillPanelFrameDrawParam1 *a1, f32 a2, f32 a3, f32 a4);
void shdSkillListDrawCursorGlow(u8 a0, u8 *a1, s64 a2, shdSkillPanelFrameParam3 *a3, f32 a4, f32 a5);
void shdSkillListDrawNumber(u32 a0, u32 a1, s64 a2, char a3, f32 a4, f32 a5);
extern u32 shdSkillOffsetTable[4] HIDDEN;
extern u32 shdSkillColorTable[6] HIDDEN;
#ifdef __cplusplus
}
#endif
