#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct cldCloudScene_tag
{
    s32 state; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s64 pSprite; ///< 0x18
} cldCloudScene;
SIZE_ASSERT(cldCloudScene, 32);
OFFSET_ASSERT(cldCloudScene, state, 0);
OFFSET_ASSERT(cldCloudScene, unk4, 4);
OFFSET_ASSERT(cldCloudScene, pSprite, 24);

/// Size 0x8.
typedef struct cldCursorPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} cldCursorPos;
SIZE_ASSERT(cldCursorPos, 8);
OFFSET_ASSERT(cldCursorPos, posX, 0);
OFFSET_ASSERT(cldCursorPos, posY, 4);

/// Size 0x18.
typedef struct cldDayChangeData_tag
{
    s32 state; ///< 0x0
    s32 countdown; ///< 0x4
    s32 unk8; ///< 0x8
    u8 unkc[12]; ///< 0xC
} cldDayChangeData_t;
SIZE_ASSERT(cldDayChangeData_t, 24);
OFFSET_ASSERT(cldDayChangeData_t, state, 0);
OFFSET_ASSERT(cldDayChangeData_t, countdown, 4);
OFFSET_ASSERT(cldDayChangeData_t, unk8, 8);
OFFSET_ASSERT(cldDayChangeData_t, unkc, 12);

/// Size 0x30.
typedef struct cldFlashState_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pAnimState; ///< 0x28
} cldFlashState;
SIZE_ASSERT(cldFlashState, 48);
OFFSET_ASSERT(cldFlashState, unk0, 0);
OFFSET_ASSERT(cldFlashState, pAnimState, 40);

/// Size 0x118.
typedef struct cldNumberFrame_tag
{
    s32 value; ///< 0x0
    s32 weekday; ///< 0x4
    s32 colorMode; ///< 0x8
    u8 unkc[16]; ///< 0xC
    f32 posX; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 posY; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    f32 posZ; ///< 0x34
    u8 unk38[24]; ///< 0x38
    f32 scaleX; ///< 0x50
    u8 unk54[8]; ///< 0x54
    f32 scaleY; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    u8 visible; ///< 0x68
    u8 unk69[15]; ///< 0x69
    f32 rotX; ///< 0x78
    u8 unk7c[8]; ///< 0x7C
    f32 rotY; ///< 0x84
    u8 unk88[8]; ///< 0x88
    f32 rotZ; ///< 0x90
    u8 unk94[8]; ///< 0x94
    u8 alpha; ///< 0x9C
    u8 unk9d[15]; ///< 0x9D
    f32 uvX; ///< 0xAC
    u8 unkb0[8]; ///< 0xB0
    f32 uvY; ///< 0xB8
    u8 unkbc[24]; ///< 0xBC
    f32 uvW; ///< 0xD4
    u8 unkd8[8]; ///< 0xD8
    f32 uvH; ///< 0xE0
    u8 unke4[8]; ///< 0xE4
    f32 uvScale; ///< 0xEC
    u8 unkf0[24]; ///< 0xF0
    f32 offsetX; ///< 0x108
    u8 unk10c[8]; ///< 0x10C
    f32 offsetY; ///< 0x114
} cldNumberFrame;
SIZE_ASSERT(cldNumberFrame, 280);
OFFSET_ASSERT(cldNumberFrame, value, 0);
OFFSET_ASSERT(cldNumberFrame, weekday, 4);
OFFSET_ASSERT(cldNumberFrame, colorMode, 8);
OFFSET_ASSERT(cldNumberFrame, unkc, 12);
OFFSET_ASSERT(cldNumberFrame, posX, 28);
OFFSET_ASSERT(cldNumberFrame, unk20, 32);
OFFSET_ASSERT(cldNumberFrame, posY, 40);
OFFSET_ASSERT(cldNumberFrame, unk2c, 44);
OFFSET_ASSERT(cldNumberFrame, posZ, 52);
OFFSET_ASSERT(cldNumberFrame, unk38, 56);
OFFSET_ASSERT(cldNumberFrame, scaleX, 80);
OFFSET_ASSERT(cldNumberFrame, unk54, 84);
OFFSET_ASSERT(cldNumberFrame, scaleY, 92);
OFFSET_ASSERT(cldNumberFrame, unk60, 96);
OFFSET_ASSERT(cldNumberFrame, visible, 104);
OFFSET_ASSERT(cldNumberFrame, unk69, 105);
OFFSET_ASSERT(cldNumberFrame, rotX, 120);
OFFSET_ASSERT(cldNumberFrame, unk7c, 124);
OFFSET_ASSERT(cldNumberFrame, rotY, 132);
OFFSET_ASSERT(cldNumberFrame, unk88, 136);
OFFSET_ASSERT(cldNumberFrame, rotZ, 144);
OFFSET_ASSERT(cldNumberFrame, unk94, 148);
OFFSET_ASSERT(cldNumberFrame, alpha, 156);
OFFSET_ASSERT(cldNumberFrame, unk9d, 157);
OFFSET_ASSERT(cldNumberFrame, uvX, 172);
OFFSET_ASSERT(cldNumberFrame, unkb0, 176);
OFFSET_ASSERT(cldNumberFrame, uvY, 184);
OFFSET_ASSERT(cldNumberFrame, unkbc, 188);
OFFSET_ASSERT(cldNumberFrame, uvW, 212);
OFFSET_ASSERT(cldNumberFrame, unkd8, 216);
OFFSET_ASSERT(cldNumberFrame, uvH, 224);
OFFSET_ASSERT(cldNumberFrame, unke4, 228);
OFFSET_ASSERT(cldNumberFrame, uvScale, 236);
OFFSET_ASSERT(cldNumberFrame, unkf0, 240);
OFFSET_ASSERT(cldNumberFrame, offsetX, 264);
OFFSET_ASSERT(cldNumberFrame, unk10c, 268);
OFFSET_ASSERT(cldNumberFrame, offsetY, 276);

/// Size 0x54.
typedef struct cldNumberSlot_tag
{
    u8 enabled; ///< 0x0
    u8 unk1[15]; ///< 0x1
    f32 posX; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 posY; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 angle; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    u8 alpha; ///< 0x34
    u8 unk35[15]; ///< 0x35
    f32 scale; ///< 0x44
    u8 unk48[8]; ///< 0x48
    f32 scaleY; ///< 0x50
} cldNumberSlot;
SIZE_ASSERT(cldNumberSlot, 84);
OFFSET_ASSERT(cldNumberSlot, enabled, 0);
OFFSET_ASSERT(cldNumberSlot, unk1, 1);
OFFSET_ASSERT(cldNumberSlot, posX, 16);
OFFSET_ASSERT(cldNumberSlot, unk14, 20);
OFFSET_ASSERT(cldNumberSlot, posY, 28);
OFFSET_ASSERT(cldNumberSlot, unk20, 32);
OFFSET_ASSERT(cldNumberSlot, angle, 40);
OFFSET_ASSERT(cldNumberSlot, unk2c, 44);
OFFSET_ASSERT(cldNumberSlot, alpha, 52);
OFFSET_ASSERT(cldNumberSlot, unk35, 53);
OFFSET_ASSERT(cldNumberSlot, scale, 68);
OFFSET_ASSERT(cldNumberSlot, unk48, 72);
OFFSET_ASSERT(cldNumberSlot, scaleY, 80);

/// Size 0x50.
typedef struct cldSceneDrawTaskParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} cldSceneDrawTaskParam;
SIZE_ASSERT(cldSceneDrawTaskParam, 80);
OFFSET_ASSERT(cldSceneDrawTaskParam, unk0, 0);
OFFSET_ASSERT(cldSceneDrawTaskParam, pWork, 72);

/// Size 0x8.
typedef struct fldDngPostCellPair_tag
{
    s8 cellX; ///< 0x0
    u8 cellY; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s8 cellFlag; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldDngPostCellPair;
SIZE_ASSERT(fldDngPostCellPair, 8);
OFFSET_ASSERT(fldDngPostCellPair, cellX, 0);
OFFSET_ASSERT(fldDngPostCellPair, cellY, 1);
OFFSET_ASSERT(fldDngPostCellPair, unk2, 2);
OFFSET_ASSERT(fldDngPostCellPair, cellFlag, 4);
OFFSET_ASSERT(fldDngPostCellPair, unk5, 5);

/// Size 0x7E10.
typedef struct cldSceneWork_tag
{
    s32 phase; ///< 0x0
    f32 deltaFrames; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s64 pSprite; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pDrawSprite; ///< 0x28
    s64 pFlash; ///< 0x30
    s64 pRect; ///< 0x38
    u8 unk40[36]; ///< 0x40
    s32 index; ///< 0x64
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    u8 visible; ///< 0x70
    u8 unk71[3]; ///< 0x71
    f32 timer; ///< 0x74
    f32 timeMin; ///< 0x78
    f32 timeMax; ///< 0x7C
    f32 offsetX; ///< 0x80
    u8 unk84[8]; ///< 0x84
    f32 offsetY; ///< 0x8C
    u8 unk90[20]; ///< 0x90
    u8 alpha; ///< 0xA4
    u8 unka5[15]; ///< 0xA5
    f32 scaleX; ///< 0xB4
    u8 unkb8[8]; ///< 0xB8
    f32 scaleY; ///< 0xC0
    u8 unkc4[936]; ///< 0xC4
    f32 sparkleOffset; ///< 0x46C
    cmpPanelSearchObjAnimEntry *field_470; ///< 0x470
    u8 unk478[1224]; ///< 0x478
    f32 sparkleTimer0; ///< 0x940
    u8 unk944[68]; ///< 0x944
    f32 sparkleTimer1; ///< 0x988
    u8 unk98c[68]; ///< 0x98C
    f32 sparkleTimer2; ///< 0x9D0
    u8 unk9d4[68]; ///< 0x9D4
    f32 sparkleTimer3; ///< 0xA18
    u8 unka1c[68]; ///< 0xA1C
    f32 sparkleTimer4; ///< 0xA60
    u8 unka64[68]; ///< 0xA64
    f32 sparkleTimer5; ///< 0xAA8
    u8 unkaac[68]; ///< 0xAAC
    f32 sparkleTimer6; ///< 0xAF0
    u8 unkaf4[68]; ///< 0xAF4
    f32 sparkleTimer7; ///< 0xB38
    u8 unkb3c[68]; ///< 0xB3C
    f32 sparkleTimer8; ///< 0xB80
    u8 unkb84[68]; ///< 0xB84
    f32 sparkleTimer9; ///< 0xBC8
    u8 unkbcc[68]; ///< 0xBCC
    f32 sparkleTimer10; ///< 0xC10
    u8 unkc14[68]; ///< 0xC14
    f32 sparkleTimer11; ///< 0xC58
    u8 unkc5c[68]; ///< 0xC5C
    f32 sparkleTimer12; ///< 0xCA0
    u8 unkca4[68]; ///< 0xCA4
    f32 sparkleTimer13; ///< 0xCE8
    u8 unkcec[68]; ///< 0xCEC
    f32 sparkleTimer14; ///< 0xD30
    u8 unkd34[68]; ///< 0xD34
    f32 sparkleTimer15; ///< 0xD78
    u8 unkd7c[68]; ///< 0xD7C
    f32 sparkleTimer16; ///< 0xDC0
    u8 unkdc4[68]; ///< 0xDC4
    f32 sparkleTimer17; ///< 0xE08
    u8 unke0c[68]; ///< 0xE0C
    f32 sparkleTimer18; ///< 0xE50
    u8 unke54[68]; ///< 0xE54
    f32 sparkleTimer19; ///< 0xE98
    u8 unke9c[68]; ///< 0xE9C
    f32 sparkleTimer20; ///< 0xEE0
    u8 unkee4[68]; ///< 0xEE4
    f32 sparkleTimer21; ///< 0xF28
    u8 unkf2c[68]; ///< 0xF2C
    f32 sparkleTimer22; ///< 0xF70
    u8 unkf74[68]; ///< 0xF74
    f32 sparkleTimer23; ///< 0xFB8
    u8 unkfbc[68]; ///< 0xFBC
    f32 sparkleTimer24; ///< 0x1000
    u8 unk1004[68]; ///< 0x1004
    f32 field_1048; ///< 0x1048
    u8 unk104c[68]; ///< 0x104C
    f32 field_1090; ///< 0x1090
    u8 unk1094[68]; ///< 0x1094
    f32 field_10d8; ///< 0x10D8
    u8 unk10dc[68]; ///< 0x10DC
    f32 field_1120; ///< 0x1120
    u8 unk1124[68]; ///< 0x1124
    f32 field_1168; ///< 0x1168
    u8 unk116c[68]; ///< 0x116C
    f32 field_11b0; ///< 0x11B0
    u8 unk11b4[68]; ///< 0x11B4
    f32 field_11f8; ///< 0x11F8
    u8 unk11fc[68]; ///< 0x11FC
    f32 field_1240; ///< 0x1240
    u8 unk1244[68]; ///< 0x1244
    f32 field_1288; ///< 0x1288
    u8 unk128c[68]; ///< 0x128C
    f32 field_12d0; ///< 0x12D0
    u8 unk12d4[68]; ///< 0x12D4
    f32 field_1318; ///< 0x1318
    u8 unk131c[68]; ///< 0x131C
    f32 field_1360; ///< 0x1360
    u8 unk1364[68]; ///< 0x1364
    f32 field_13a8; ///< 0x13A8
    u8 unk13ac[68]; ///< 0x13AC
    f32 field_13f0; ///< 0x13F0
    u8 unk13f4[68]; ///< 0x13F4
    f32 field_1438; ///< 0x1438
    u8 unk143c[68]; ///< 0x143C
    f32 field_1480; ///< 0x1480
    u8 unk1484[68]; ///< 0x1484
    f32 field_14c8; ///< 0x14C8
    u8 unk14cc[68]; ///< 0x14CC
    f32 field_1510; ///< 0x1510
    u8 unk1514[68]; ///< 0x1514
    f32 field_1558; ///< 0x1558
    u8 unk155c[68]; ///< 0x155C
    f32 field_15a0; ///< 0x15A0
    u8 unk15a4[68]; ///< 0x15A4
    f32 field_15e8; ///< 0x15E8
    u8 unk15ec[68]; ///< 0x15EC
    f32 field_1630; ///< 0x1630
    u8 unk1634[68]; ///< 0x1634
    f32 field_1678; ///< 0x1678
    u8 unk167c[68]; ///< 0x167C
    f32 sparkleTime0; ///< 0x16C0
    u8 unk16c4[68]; ///< 0x16C4
    f32 sparkleTime1; ///< 0x1708
    u8 unk170c[68]; ///< 0x170C
    f32 sparkleTime2; ///< 0x1750
    u8 unk1754[68]; ///< 0x1754
    f32 sparkleTime3; ///< 0x1798
    u8 unk179c[68]; ///< 0x179C
    f32 sparkleTime4; ///< 0x17E0
    u8 unk17e4[68]; ///< 0x17E4
    f32 sparkleTime5; ///< 0x1828
    u8 unk182c[68]; ///< 0x182C
    f32 sparkleTime6; ///< 0x1870
    u8 unk1874[69]; ///< 0x1874
    u8 sparkleActive; ///< 0x18B9
    u8 unk18ba[6]; ///< 0x18BA
    u8 effectSetType; ///< 0x18C0
    u8 unk18c1[15]; ///< 0x18C1
    f32 shadowX; ///< 0x18D0
    u8 unk18d4[8]; ///< 0x18D4
    f32 shadowY; ///< 0x18DC
    u8 unk18e0[20]; ///< 0x18E0
    s8 slotIdx; ///< 0x18F4
    u8 unk18f5[15]; ///< 0x18F5
    f32 sizeX; ///< 0x1904
    u8 unk1908[8]; ///< 0x1908
    f32 sizeY; ///< 0x1910
    u8 unk1914[24]; ///< 0x1914
    f32 subX; ///< 0x192C
    u8 unk1930[8]; ///< 0x1930
    f32 subY; ///< 0x1938
    u8 unk193c[534]; ///< 0x193C
    fldDngPostCellPair postCellPair; ///< 0x1B52
    u8 unk1b5a[22]; ///< 0x1B5A
    s32 postCellCount; ///< 0x1B70
    u8 unk1b74[5932]; ///< 0x1B74
    u8 effectTable[1488]; ///< 0x32A0
    f32 fadeTime; ///< 0x3870
    f32 fadeStart; ///< 0x3874
    f32 fadeEnd; ///< 0x3878
    s32 fadeAlpha; ///< 0x387C
    f32 slideScale; ///< 0x3880
    u8 unk3884[32]; ///< 0x3884
    cldNumberSlot numSlot0; ///< 0x38A4
    u8 unk38f8[8]; ///< 0x38F8
    cldNumberSlot numSlot1; ///< 0x3900
    u8 unk3954[8]; ///< 0x3954
    cldNumberSlot numSlot2; ///< 0x395C
    u8 unk39b0[8]; ///< 0x39B0
    cldNumberSlot numSlot3; ///< 0x39B8
    u8 unk3a0c[8]; ///< 0x3A0C
    cldNumberSlot numSlot4; ///< 0x3A14
    u8 unk3a68[8]; ///< 0x3A68
    cldNumberSlot numSlot5; ///< 0x3A70
    u8 unk3ac4[8]; ///< 0x3AC4
    cldNumberSlot numSlot6; ///< 0x3ACC
    u8 unk3b20[8]; ///< 0x3B20
    cldNumberSlot numSlot7; ///< 0x3B28
    u8 unk3b7c[8]; ///< 0x3B7C
    cldNumberFrame numFrame0; ///< 0x3B84
    u8 unk3c9c[8]; ///< 0x3C9C
    cldNumberFrame numFrame1; ///< 0x3CA4
    u8 unk3dbc[8]; ///< 0x3DBC
    cldNumberFrame numFrame2; ///< 0x3DC4
    u8 unk3edc[8]; ///< 0x3EDC
    cldNumberFrame numFrame3; ///< 0x3EE4
    u8 unk3ffc[8]; ///< 0x3FFC
    cldNumberFrame numFrame4; ///< 0x4004
    u8 unk411c[8]; ///< 0x411C
    cldNumberFrame numFrame5; ///< 0x4124
    u8 unk423c[8]; ///< 0x423C
    cldNumberFrame numFrame6; ///< 0x4244
    u8 unk435c[8]; ///< 0x435C
    cldNumberFrame numFrame7; ///< 0x4364
    u8 unk447c[52]; ///< 0x447C
    f32 angle; ///< 0x44B0
    u8 unk44b4[24]; ///< 0x44B4
    f32 rotSpd; ///< 0x44CC
    u8 unk44d0[20]; ///< 0x44D0
    s8 drawEnabled; ///< 0x44E4
    u8 unk44e5[227]; ///< 0x44E5
    s64 pEntryA; ///< 0x45C8
    s64 pEntryB; ///< 0x45D0
    s64 pEntryC; ///< 0x45D8
    s64 pEntryD; ///< 0x45E0
    s64 pEntryE; ///< 0x45E8
    s64 pEntryF; ///< 0x45F0
    s64 pEntryG; ///< 0x45F8
    s64 pEntryH; ///< 0x4600
    s64 pEntryI; ///< 0x4608
    s64 pEntryJ; ///< 0x4610
    s64 pEntryK; ///< 0x4618
    s64 pEntryL; ///< 0x4620
    s64 pAnimEntry; ///< 0x4628
    s64 pAnim; ///< 0x4630
    s64 pFadeTimer; ///< 0x4638
    s64 pFadeTimerAlt; ///< 0x4640
    s64 unk4648; ///< 0x4648
    f32 cloudPieceTime0; ///< 0x4650
    u8 unk4654[68]; ///< 0x4654
    f32 cloudPieceTime1; ///< 0x4698
    u8 unk469c[68]; ///< 0x469C
    f32 cloudPieceTime2; ///< 0x46E0
    u8 unk46e4[68]; ///< 0x46E4
    f32 cloudPieceTime3; ///< 0x4728
    u8 unk472c[68]; ///< 0x472C
    f32 cloudPieceTime4; ///< 0x4770
    u8 unk4774[68]; ///< 0x4774
    f32 cloudPieceTime5; ///< 0x47B8
    u8 unk47bc[68]; ///< 0x47BC
    f32 cloudPieceTime6; ///< 0x4800
    u8 unk4804[68]; ///< 0x4804
    f32 cloudPieceTime7; ///< 0x4848
    u8 unk484c[68]; ///< 0x484C
    f32 cloudPieceTime8; ///< 0x4890
    u8 unk4894[68]; ///< 0x4894
    f32 cloudPieceTime9; ///< 0x48D8
    u8 unk48dc[68]; ///< 0x48DC
    f32 cloudPieceTime10; ///< 0x4920
    u8 unk4924[68]; ///< 0x4924
    f32 cloudPieceTime11; ///< 0x4968
    u8 unk496c[68]; ///< 0x496C
    f32 cloudPieceTime12; ///< 0x49B0
    u8 unk49b4[68]; ///< 0x49B4
    f32 cloudPieceTime13; ///< 0x49F8
    u8 unk49fc[68]; ///< 0x49FC
    f32 cloudPieceTime14; ///< 0x4A40
    u8 unk4a44[68]; ///< 0x4A44
    f32 cloudPieceTime15; ///< 0x4A88
    u8 unk4a8c[68]; ///< 0x4A8C
    f32 cloudPieceTime16; ///< 0x4AD0
    u8 unk4ad4[68]; ///< 0x4AD4
    f32 cloudPieceTime17; ///< 0x4B18
    u8 unk4b1c[68]; ///< 0x4B1C
    f32 cloudPieceTime18; ///< 0x4B60
    u8 unk4b64[68]; ///< 0x4B64
    f32 cloudPieceTime19; ///< 0x4BA8
    u8 unk4bac[68]; ///< 0x4BAC
    f32 cloudPieceTime20; ///< 0x4BF0
    u8 unk4bf4[68]; ///< 0x4BF4
    f32 cloudPieceTime21; ///< 0x4C38
    u8 unk4c3c[68]; ///< 0x4C3C
    f32 piece0; ///< 0x4C80
    u8 unk4c84[68]; ///< 0x4C84
    f32 piece1; ///< 0x4CC8
    u8 unk4ccc[68]; ///< 0x4CCC
    f32 piece2; ///< 0x4D10
    u8 unk4d14[68]; ///< 0x4D14
    f32 piece3; ///< 0x4D58
    u8 unk4d5c[68]; ///< 0x4D5C
    f32 piece4; ///< 0x4DA0
    u8 unk4da4[68]; ///< 0x4DA4
    f32 piece5; ///< 0x4DE8
    u8 unk4dec[68]; ///< 0x4DEC
    f32 piece6; ///< 0x4E30
    u8 unk4e34[68]; ///< 0x4E34
    f32 piece7; ///< 0x4E78
    u8 unk4e7c[68]; ///< 0x4E7C
    f32 piece8; ///< 0x4EC0
    u8 unk4ec4[68]; ///< 0x4EC4
    f32 piece9; ///< 0x4F08
    u8 unk4f0c[68]; ///< 0x4F0C
    f32 piece10; ///< 0x4F50
    u8 unk4f54[68]; ///< 0x4F54
    f32 piece11; ///< 0x4F98
    u8 unk4f9c[68]; ///< 0x4F9C
    f32 piece12; ///< 0x4FE0
    u8 unk4fe4[68]; ///< 0x4FE4
    f32 piece13; ///< 0x5028
    u8 unk502c[68]; ///< 0x502C
    f32 piece14; ///< 0x5070
    u8 unk5074[68]; ///< 0x5074
    f32 piece15; ///< 0x50B8
    u8 unk50bc[68]; ///< 0x50BC
    f32 piece16; ///< 0x5100
    u8 unk5104[68]; ///< 0x5104
    f32 piece17; ///< 0x5148
    u8 unk514c[68]; ///< 0x514C
    f32 piece18; ///< 0x5190
    u8 unk5194[68]; ///< 0x5194
    f32 piece19; ///< 0x51D8
    u8 unk51dc[68]; ///< 0x51DC
    f32 piece20; ///< 0x5220
    u8 unk5224[68]; ///< 0x5224
    f32 piece21; ///< 0x5268
    u8 unk526c[68]; ///< 0x526C
    f32 piece22; ///< 0x52B0
    u8 unk52b4[68]; ///< 0x52B4
    f32 piece23; ///< 0x52F8
    u8 unk52fc[68]; ///< 0x52FC
    f32 piece24; ///< 0x5340
    u8 unk5344[68]; ///< 0x5344
    f32 piece25; ///< 0x5388
    u8 unk538c[68]; ///< 0x538C
    f32 piece26; ///< 0x53D0
    u8 unk53d4[68]; ///< 0x53D4
    f32 piece27; ///< 0x5418
    u8 unk541c[68]; ///< 0x541C
    f32 piece28; ///< 0x5460
    u8 unk5464[68]; ///< 0x5464
    f32 piece29; ///< 0x54A8
    u8 unk54ac[68]; ///< 0x54AC
    f32 piece30; ///< 0x54F0
    u8 unk54f4[68]; ///< 0x54F4
    f32 piece31; ///< 0x5538
    u8 unk553c[68]; ///< 0x553C
    f32 piece32; ///< 0x5580
    u8 unk5584[68]; ///< 0x5584
    f32 piece33; ///< 0x55C8
    u8 unk55cc[68]; ///< 0x55CC
    f32 piece34; ///< 0x5610
    u8 unk5614[68]; ///< 0x5614
    f32 piece35; ///< 0x5658
    u8 unk565c[68]; ///< 0x565C
    f32 piece36; ///< 0x56A0
    u8 unk56a4[68]; ///< 0x56A4
    f32 piece37; ///< 0x56E8
    u8 unk56ec[68]; ///< 0x56EC
    f32 piece38; ///< 0x5730
    u8 unk5734[68]; ///< 0x5734
    f32 piece39; ///< 0x5778
    u8 unk577c[68]; ///< 0x577C
    f32 piece40; ///< 0x57C0
    u8 unk57c4[68]; ///< 0x57C4
    f32 piece41; ///< 0x5808
    u8 unk580c[68]; ///< 0x580C
    f32 largePiece0; ///< 0x5850
    u8 unk5854[36]; ///< 0x5854
    f32 idleTimer; ///< 0x5878
    u8 unk587c[64]; ///< 0x587C
    f32 largePiece1; ///< 0x58BC
    u8 unk58c0[28]; ///< 0x58C0
    f32 wipeSpd; ///< 0x58DC
    u8 unk58e0[4]; ///< 0x58E0
    f32 wipeTimer; ///< 0x58E4
    u8 unk58e8[4]; ///< 0x58E8
    f32 wipeVel; ///< 0x58EC
    f32 wipeEnd; ///< 0x58F0
    f32 wipePos; ///< 0x58F4
    u8 unk58f8[48]; ///< 0x58F8
    f32 largePiece2; ///< 0x5928
    u8 unk592c[28]; ///< 0x592C
    f32 driftSpd; ///< 0x5948
    u8 unk594c[4]; ///< 0x594C
    f32 driftTimer; ///< 0x5950
    u8 unk5954[4]; ///< 0x5954
    f32 driftVel; ///< 0x5958
    f32 driftEnd; ///< 0x595C
    f32 driftPos; ///< 0x5960
    u8 unk5964[48]; ///< 0x5964
    f32 largePiece3; ///< 0x5994
    u8 unk5998[28]; ///< 0x5998
    f32 swaySpd; ///< 0x59B4
    u8 unk59b8[4]; ///< 0x59B8
    f32 swayTimer; ///< 0x59BC
    u8 unk59c0[4]; ///< 0x59C0
    f32 swayVel; ///< 0x59C4
    f32 swayEnd; ///< 0x59C8
    f32 swayPos; ///< 0x59CC
    u8 unk59d0[48]; ///< 0x59D0
    f32 largePiece4; ///< 0x5A00
    u8 unk5a04[28]; ///< 0x5A04
    f32 bobSpd; ///< 0x5A20
    u8 unk5a24[4]; ///< 0x5A24
    f32 bobTimer; ///< 0x5A28
    u8 unk5a2c[4]; ///< 0x5A2C
    f32 bobVel; ///< 0x5A30
    f32 bobEnd; ///< 0x5A34
    f32 bobPos; ///< 0x5A38
    u8 unk5a3c[48]; ///< 0x5A3C
    f32 largePiece5; ///< 0x5A6C
    u8 unk5a70[28]; ///< 0x5A70
    f32 tiltSpd; ///< 0x5A8C
    u8 unk5a90[4]; ///< 0x5A90
    f32 tiltTimer; ///< 0x5A94
    u8 unk5a98[4]; ///< 0x5A98
    f32 tiltVel; ///< 0x5A9C
    f32 tiltEnd; ///< 0x5AA0
    f32 tiltPos; ///< 0x5AA4
    u8 unk5aa8[48]; ///< 0x5AA8
    f32 cloudPiece0; ///< 0x5AD8
    u8 unk5adc[28]; ///< 0x5ADC
    f32 pulseSpd; ///< 0x5AF8
    u8 unk5afc[4]; ///< 0x5AFC
    f32 pulseTimer; ///< 0x5B00
    u8 unk5b04[4]; ///< 0x5B04
    f32 pulseVel; ///< 0x5B08
    f32 pulseEnd; ///< 0x5B0C
    f32 pulsePos; ///< 0x5B10
    u8 unk5b14[48]; ///< 0x5B14
    f32 cloudPiece1; ///< 0x5B44
    u8 unk5b48[28]; ///< 0x5B48
    f32 waveSpd; ///< 0x5B64
    u8 unk5b68[4]; ///< 0x5B68
    f32 waveTimer; ///< 0x5B6C
    u8 unk5b70[4]; ///< 0x5B70
    f32 waveVel; ///< 0x5B74
    f32 waveEnd; ///< 0x5B78
    f32 wavePos; ///< 0x5B7C
    u8 unk5b80[48]; ///< 0x5B80
    f32 cloudPiece2; ///< 0x5BB0
    u8 unk5bb4[28]; ///< 0x5BB4
    f32 spinSpd; ///< 0x5BD0
    u8 unk5bd4[4]; ///< 0x5BD4
    f32 spinTimer; ///< 0x5BD8
    u8 unk5bdc[4]; ///< 0x5BDC
    f32 spinVel; ///< 0x5BE0
    f32 spinEnd; ///< 0x5BE4
    f32 spinPos; ///< 0x5BE8
    u8 unk5bec[48]; ///< 0x5BEC
    f32 cloudPiece3; ///< 0x5C1C
    u8 unk5c20[28]; ///< 0x5C20
    f32 liftSpd; ///< 0x5C3C
    u8 unk5c40[4]; ///< 0x5C40
    f32 liftTimer; ///< 0x5C44
    u8 unk5c48[4]; ///< 0x5C48
    f32 liftVel; ///< 0x5C4C
    f32 liftEnd; ///< 0x5C50
    f32 liftPos; ///< 0x5C54
    u8 unk5c58[48]; ///< 0x5C58
    f32 cloudPiece4; ///< 0x5C88
    u8 unk5c8c[28]; ///< 0x5C8C
    f32 shiftSpd; ///< 0x5CA8
    u8 unk5cac[4]; ///< 0x5CAC
    f32 shiftTimer; ///< 0x5CB0
    u8 unk5cb4[4]; ///< 0x5CB4
    f32 scrollSpeed; ///< 0x5CB8
    f32 scrollWrap; ///< 0x5CBC
    f32 scrollPos; ///< 0x5CC0
    u8 unk5cc4[48]; ///< 0x5CC4
    f32 cloudPiece5; ///< 0x5CF4
    u8 unk5cf8[28]; ///< 0x5CF8
    f32 baseA; ///< 0x5D14
    u8 unk5d18[4]; ///< 0x5D18
    f32 elapsedA; ///< 0x5D1C
    u8 unk5d20[4]; ///< 0x5D20
    f32 altSpeed; ///< 0x5D24
    f32 altWrap; ///< 0x5D28
    f32 altPos; ///< 0x5D2C
    u8 unk5d30[48]; ///< 0x5D30
    f32 cloudPiece6; ///< 0x5D60
    u8 unk5d64[28]; ///< 0x5D64
    f32 baseB; ///< 0x5D80
    u8 unk5d84[4]; ///< 0x5D84
    f32 elapsedB; ///< 0x5D88
    u8 unk5d8c[4]; ///< 0x5D8C
    f32 tiltSpeed; ///< 0x5D90
    f32 tiltWrap; ///< 0x5D94
    f32 tiltOffset; ///< 0x5D98
    u8 unk5d9c[48]; ///< 0x5D9C
    f32 cloudPiece7; ///< 0x5DCC
    u8 unk5dd0[28]; ///< 0x5DD0
    f32 baseC; ///< 0x5DEC
    u8 unk5df0[4]; ///< 0x5DF0
    f32 elapsedC; ///< 0x5DF4
    u8 unk5df8[4]; ///< 0x5DF8
    f32 burstSpeed; ///< 0x5DFC
    f32 burstWrap; ///< 0x5E00
    f32 burstPos; ///< 0x5E04
    u8 unk5e08[48]; ///< 0x5E08
    f32 cloudPiece8; ///< 0x5E38
    u8 unk5e3c[104]; ///< 0x5E3C
    f32 cloudPiece9; ///< 0x5EA4
    u8 unk5ea8[104]; ///< 0x5EA8
    f32 cloudPiece10; ///< 0x5F10
    u8 unk5f14[104]; ///< 0x5F14
    f32 cloudPiece11; ///< 0x5F7C
    u8 unk5f80[104]; ///< 0x5F80
    f32 cloudPiece12; ///< 0x5FE8
    u8 unk5fec[104]; ///< 0x5FEC
    f32 cloudPiece13; ///< 0x6054
    u8 unk6058[104]; ///< 0x6058
    f32 cloudPiece14; ///< 0x60C0
    u8 unk60c4[104]; ///< 0x60C4
    f32 cloudPiece15; ///< 0x612C
    u8 unk6130[104]; ///< 0x6130
    f32 cloudPiece16; ///< 0x6198
    u8 unk619c[104]; ///< 0x619C
    f32 cloudPiece17; ///< 0x6204
    u8 unk6208[104]; ///< 0x6208
    f32 cloudPiece18; ///< 0x6270
    u8 unk6274[104]; ///< 0x6274
    f32 cloudPiece19; ///< 0x62DC
    u8 unk62e0[104]; ///< 0x62E0
    f32 cloudPiece20; ///< 0x6348
    u8 unk634c[104]; ///< 0x634C
    f32 cloudPiece21; ///< 0x63B4
    u8 unk63b8[104]; ///< 0x63B8
    f32 cloudPiece22; ///< 0x6420
    u8 unk6424[104]; ///< 0x6424
    f32 cloudPiece23; ///< 0x648C
    u8 unk6490[104]; ///< 0x6490
    f32 cloudPiece24; ///< 0x64F8
    u8 unk64fc[104]; ///< 0x64FC
    f32 cloudPiece25; ///< 0x6564
    u8 unk6568[104]; ///< 0x6568
    f32 cloudPiece26; ///< 0x65D0
    u8 unk65d4[104]; ///< 0x65D4
    f32 cloudPiece27; ///< 0x663C
    u8 unk6640[104]; ///< 0x6640
    f32 cloudPiece28; ///< 0x66A8
    u8 unk66ac[104]; ///< 0x66AC
    f32 cloudPiece29; ///< 0x6714
    u8 unk6718[104]; ///< 0x6718
    f32 cloudPiece30; ///< 0x6780
    u8 unk6784[104]; ///< 0x6784
    f32 cloudPiece31; ///< 0x67EC
    u8 unk67f0[104]; ///< 0x67F0
    f32 cloudPiece32; ///< 0x6858
    u8 unk685c[104]; ///< 0x685C
    f32 cloudPiece33; ///< 0x68C4
    u8 unk68c8[104]; ///< 0x68C8
    f32 cloudPiece34; ///< 0x6930
    u8 unk6934[104]; ///< 0x6934
    f32 cloudPiece35; ///< 0x699C
    u8 unk69a0[104]; ///< 0x69A0
    f32 cloudPiece36; ///< 0x6A08
    u8 unk6a0c[104]; ///< 0x6A0C
    f32 cloudPiece37; ///< 0x6A74
    u8 unk6a78[104]; ///< 0x6A78
    f32 cloudPiece38; ///< 0x6AE0
    u8 unk6ae4[104]; ///< 0x6AE4
    f32 cloudPiece39; ///< 0x6B4C
    u8 unk6b50[104]; ///< 0x6B50
    f32 cloudPiece40; ///< 0x6BB8
    u8 unk6bbc[104]; ///< 0x6BBC
    f32 cloudPiece41; ///< 0x6C24
    u8 unk6c28[104]; ///< 0x6C28
    f32 cloudPiece42; ///< 0x6C90
    u8 unk6c94[104]; ///< 0x6C94
    f32 cloudPiece43; ///< 0x6CFC
    u8 unk6d00[104]; ///< 0x6D00
    f32 cloudPiece44; ///< 0x6D68
    u8 unk6d6c[104]; ///< 0x6D6C
    f32 cloudPiece45; ///< 0x6DD4
    u8 unk6dd8[104]; ///< 0x6DD8
    f32 cloudPiece46; ///< 0x6E40
    u8 unk6e44[104]; ///< 0x6E44
    f32 cloudPiece47; ///< 0x6EAC
    u8 unk6eb0[104]; ///< 0x6EB0
    f32 cloudPiece48; ///< 0x6F18
    u8 unk6f1c[104]; ///< 0x6F1C
    f32 cloudPiece49; ///< 0x6F84
    u8 unk6f88[104]; ///< 0x6F88
    f32 pieceTimer00; ///< 0x6FF0
    u8 unk6ff4[104]; ///< 0x6FF4
    f32 pieceTimer01; ///< 0x705C
    u8 unk7060[104]; ///< 0x7060
    f32 pieceTimer02; ///< 0x70C8
    u8 unk70cc[104]; ///< 0x70CC
    f32 pieceTimer03; ///< 0x7134
    u8 unk7138[104]; ///< 0x7138
    f32 pieceTimer04; ///< 0x71A0
    u8 unk71a4[104]; ///< 0x71A4
    f32 pieceTimer05; ///< 0x720C
    u8 unk7210[104]; ///< 0x7210
    f32 pieceTimer06; ///< 0x7278
    u8 unk727c[104]; ///< 0x727C
    f32 pieceTimer07; ///< 0x72E4
    u8 unk72e8[104]; ///< 0x72E8
    f32 pieceTimer08; ///< 0x7350
    u8 unk7354[104]; ///< 0x7354
    f32 pieceTimer09; ///< 0x73BC
    u8 unk73c0[104]; ///< 0x73C0
    f32 pieceTimer10; ///< 0x7428
    u8 unk742c[104]; ///< 0x742C
    f32 pieceTimer11; ///< 0x7494
    u8 unk7498[104]; ///< 0x7498
    f32 pieceTimer12; ///< 0x7500
    u8 unk7504[104]; ///< 0x7504
    f32 pieceTimer13; ///< 0x756C
    u8 unk7570[104]; ///< 0x7570
    f32 pieceTimer14; ///< 0x75D8
    u8 unk75dc[104]; ///< 0x75DC
    f32 pieceTimer15; ///< 0x7644
    u8 unk7648[104]; ///< 0x7648
    f32 pieceTimer16; ///< 0x76B0
    u8 unk76b4[104]; ///< 0x76B4
    f32 pieceTimer17; ///< 0x771C
    u8 unk7720[104]; ///< 0x7720
    f32 pieceTimer18; ///< 0x7788
    u8 unk778c[104]; ///< 0x778C
    f32 pieceTimer19; ///< 0x77F4
    u8 unk77f8[104]; ///< 0x77F8
    f32 pieceTimer20; ///< 0x7860
    u8 unk7864[104]; ///< 0x7864
    f32 pieceTimer21; ///< 0x78CC
    u8 unk78d0[104]; ///< 0x78D0
    f32 pieceTimer22; ///< 0x7938
    u8 unk793c[104]; ///< 0x793C
    f32 pieceTimer23; ///< 0x79A4
    u8 unk79a8[104]; ///< 0x79A8
    f32 pieceTimer24; ///< 0x7A10
    u8 unk7a14[104]; ///< 0x7A14
    f32 pieceTimer25; ///< 0x7A7C
    u8 unk7a80[104]; ///< 0x7A80
    f32 pieceTimer26; ///< 0x7AE8
    u8 unk7aec[104]; ///< 0x7AEC
    f32 pieceTimer27; ///< 0x7B54
    u8 unk7b58[104]; ///< 0x7B58
    f32 pieceTimer28; ///< 0x7BC0
    u8 unk7bc4[104]; ///< 0x7BC4
    f32 pieceTimer29; ///< 0x7C2C
    u8 unk7c30[104]; ///< 0x7C30
    f32 pieceTimer30; ///< 0x7C98
    u8 unk7c9c[104]; ///< 0x7C9C
    f32 pieceTimer31; ///< 0x7D04
    u8 unk7d08[104]; ///< 0x7D08
    f32 pieceTimer32; ///< 0x7D70
    u8 unk7d74[108]; ///< 0x7D74
    s16 flashState; ///< 0x7DE0
    u8 unk7de2[22]; ///< 0x7DE2
    s64 unk7df8; ///< 0x7DF8
    u8 unk7e00[8]; ///< 0x7E00
    s64 unk7e08; ///< 0x7E08
} cldSceneWork;
SIZE_ASSERT(cldSceneWork, 32272);
OFFSET_ASSERT(cldSceneWork, phase, 0);
OFFSET_ASSERT(cldSceneWork, deltaFrames, 4);
OFFSET_ASSERT(cldSceneWork, unk8, 8);
OFFSET_ASSERT(cldSceneWork, pSprite, 24);
OFFSET_ASSERT(cldSceneWork, unk20, 32);
OFFSET_ASSERT(cldSceneWork, pDrawSprite, 40);
OFFSET_ASSERT(cldSceneWork, pFlash, 48);
OFFSET_ASSERT(cldSceneWork, pRect, 56);
OFFSET_ASSERT(cldSceneWork, unk40, 64);
OFFSET_ASSERT(cldSceneWork, index, 100);
OFFSET_ASSERT(cldSceneWork, posX, 104);
OFFSET_ASSERT(cldSceneWork, posY, 108);
OFFSET_ASSERT(cldSceneWork, visible, 112);
OFFSET_ASSERT(cldSceneWork, unk71, 113);
OFFSET_ASSERT(cldSceneWork, timer, 116);
OFFSET_ASSERT(cldSceneWork, timeMin, 120);
OFFSET_ASSERT(cldSceneWork, timeMax, 124);
OFFSET_ASSERT(cldSceneWork, offsetX, 128);
OFFSET_ASSERT(cldSceneWork, unk84, 132);
OFFSET_ASSERT(cldSceneWork, offsetY, 140);
OFFSET_ASSERT(cldSceneWork, unk90, 144);
OFFSET_ASSERT(cldSceneWork, alpha, 164);
OFFSET_ASSERT(cldSceneWork, unka5, 165);
OFFSET_ASSERT(cldSceneWork, scaleX, 180);
OFFSET_ASSERT(cldSceneWork, unkb8, 184);
OFFSET_ASSERT(cldSceneWork, scaleY, 192);
OFFSET_ASSERT(cldSceneWork, unkc4, 196);
OFFSET_ASSERT(cldSceneWork, sparkleOffset, 1132);
OFFSET_ASSERT(cldSceneWork, field_470, 1136);
OFFSET_ASSERT(cldSceneWork, unk478, 1144);
OFFSET_ASSERT(cldSceneWork, sparkleTimer0, 2368);
OFFSET_ASSERT(cldSceneWork, unk944, 2372);
OFFSET_ASSERT(cldSceneWork, sparkleTimer1, 2440);
OFFSET_ASSERT(cldSceneWork, unk98c, 2444);
OFFSET_ASSERT(cldSceneWork, sparkleTimer2, 2512);
OFFSET_ASSERT(cldSceneWork, unk9d4, 2516);
OFFSET_ASSERT(cldSceneWork, sparkleTimer3, 2584);
OFFSET_ASSERT(cldSceneWork, unka1c, 2588);
OFFSET_ASSERT(cldSceneWork, sparkleTimer4, 2656);
OFFSET_ASSERT(cldSceneWork, unka64, 2660);
OFFSET_ASSERT(cldSceneWork, sparkleTimer5, 2728);
OFFSET_ASSERT(cldSceneWork, unkaac, 2732);
OFFSET_ASSERT(cldSceneWork, sparkleTimer6, 2800);
OFFSET_ASSERT(cldSceneWork, unkaf4, 2804);
OFFSET_ASSERT(cldSceneWork, sparkleTimer7, 2872);
OFFSET_ASSERT(cldSceneWork, unkb3c, 2876);
OFFSET_ASSERT(cldSceneWork, sparkleTimer8, 2944);
OFFSET_ASSERT(cldSceneWork, unkb84, 2948);
OFFSET_ASSERT(cldSceneWork, sparkleTimer9, 3016);
OFFSET_ASSERT(cldSceneWork, unkbcc, 3020);
OFFSET_ASSERT(cldSceneWork, sparkleTimer10, 3088);
OFFSET_ASSERT(cldSceneWork, unkc14, 3092);
OFFSET_ASSERT(cldSceneWork, sparkleTimer11, 3160);
OFFSET_ASSERT(cldSceneWork, unkc5c, 3164);
OFFSET_ASSERT(cldSceneWork, sparkleTimer12, 3232);
OFFSET_ASSERT(cldSceneWork, unkca4, 3236);
OFFSET_ASSERT(cldSceneWork, sparkleTimer13, 3304);
OFFSET_ASSERT(cldSceneWork, unkcec, 3308);
OFFSET_ASSERT(cldSceneWork, sparkleTimer14, 3376);
OFFSET_ASSERT(cldSceneWork, unkd34, 3380);
OFFSET_ASSERT(cldSceneWork, sparkleTimer15, 3448);
OFFSET_ASSERT(cldSceneWork, unkd7c, 3452);
OFFSET_ASSERT(cldSceneWork, sparkleTimer16, 3520);
OFFSET_ASSERT(cldSceneWork, unkdc4, 3524);
OFFSET_ASSERT(cldSceneWork, sparkleTimer17, 3592);
OFFSET_ASSERT(cldSceneWork, unke0c, 3596);
OFFSET_ASSERT(cldSceneWork, sparkleTimer18, 3664);
OFFSET_ASSERT(cldSceneWork, unke54, 3668);
OFFSET_ASSERT(cldSceneWork, sparkleTimer19, 3736);
OFFSET_ASSERT(cldSceneWork, unke9c, 3740);
OFFSET_ASSERT(cldSceneWork, sparkleTimer20, 3808);
OFFSET_ASSERT(cldSceneWork, unkee4, 3812);
OFFSET_ASSERT(cldSceneWork, sparkleTimer21, 3880);
OFFSET_ASSERT(cldSceneWork, unkf2c, 3884);
OFFSET_ASSERT(cldSceneWork, sparkleTimer22, 3952);
OFFSET_ASSERT(cldSceneWork, unkf74, 3956);
OFFSET_ASSERT(cldSceneWork, sparkleTimer23, 4024);
OFFSET_ASSERT(cldSceneWork, unkfbc, 4028);
OFFSET_ASSERT(cldSceneWork, sparkleTimer24, 4096);
OFFSET_ASSERT(cldSceneWork, unk1004, 4100);
OFFSET_ASSERT(cldSceneWork, field_1048, 4168);
OFFSET_ASSERT(cldSceneWork, unk104c, 4172);
OFFSET_ASSERT(cldSceneWork, field_1090, 4240);
OFFSET_ASSERT(cldSceneWork, unk1094, 4244);
OFFSET_ASSERT(cldSceneWork, field_10d8, 4312);
OFFSET_ASSERT(cldSceneWork, unk10dc, 4316);
OFFSET_ASSERT(cldSceneWork, field_1120, 4384);
OFFSET_ASSERT(cldSceneWork, unk1124, 4388);
OFFSET_ASSERT(cldSceneWork, field_1168, 4456);
OFFSET_ASSERT(cldSceneWork, unk116c, 4460);
OFFSET_ASSERT(cldSceneWork, field_11b0, 4528);
OFFSET_ASSERT(cldSceneWork, unk11b4, 4532);
OFFSET_ASSERT(cldSceneWork, field_11f8, 4600);
OFFSET_ASSERT(cldSceneWork, unk11fc, 4604);
OFFSET_ASSERT(cldSceneWork, field_1240, 4672);
OFFSET_ASSERT(cldSceneWork, unk1244, 4676);
OFFSET_ASSERT(cldSceneWork, field_1288, 4744);
OFFSET_ASSERT(cldSceneWork, unk128c, 4748);
OFFSET_ASSERT(cldSceneWork, field_12d0, 4816);
OFFSET_ASSERT(cldSceneWork, unk12d4, 4820);
OFFSET_ASSERT(cldSceneWork, field_1318, 4888);
OFFSET_ASSERT(cldSceneWork, unk131c, 4892);
OFFSET_ASSERT(cldSceneWork, field_1360, 4960);
OFFSET_ASSERT(cldSceneWork, unk1364, 4964);
OFFSET_ASSERT(cldSceneWork, field_13a8, 5032);
OFFSET_ASSERT(cldSceneWork, unk13ac, 5036);
OFFSET_ASSERT(cldSceneWork, field_13f0, 5104);
OFFSET_ASSERT(cldSceneWork, unk13f4, 5108);
OFFSET_ASSERT(cldSceneWork, field_1438, 5176);
OFFSET_ASSERT(cldSceneWork, unk143c, 5180);
OFFSET_ASSERT(cldSceneWork, field_1480, 5248);
OFFSET_ASSERT(cldSceneWork, unk1484, 5252);
OFFSET_ASSERT(cldSceneWork, field_14c8, 5320);
OFFSET_ASSERT(cldSceneWork, unk14cc, 5324);
OFFSET_ASSERT(cldSceneWork, field_1510, 5392);
OFFSET_ASSERT(cldSceneWork, unk1514, 5396);
OFFSET_ASSERT(cldSceneWork, field_1558, 5464);
OFFSET_ASSERT(cldSceneWork, unk155c, 5468);
OFFSET_ASSERT(cldSceneWork, field_15a0, 5536);
OFFSET_ASSERT(cldSceneWork, unk15a4, 5540);
OFFSET_ASSERT(cldSceneWork, field_15e8, 5608);
OFFSET_ASSERT(cldSceneWork, unk15ec, 5612);
OFFSET_ASSERT(cldSceneWork, field_1630, 5680);
OFFSET_ASSERT(cldSceneWork, unk1634, 5684);
OFFSET_ASSERT(cldSceneWork, field_1678, 5752);
OFFSET_ASSERT(cldSceneWork, unk167c, 5756);
OFFSET_ASSERT(cldSceneWork, sparkleTime0, 5824);
OFFSET_ASSERT(cldSceneWork, unk16c4, 5828);
OFFSET_ASSERT(cldSceneWork, sparkleTime1, 5896);
OFFSET_ASSERT(cldSceneWork, unk170c, 5900);
OFFSET_ASSERT(cldSceneWork, sparkleTime2, 5968);
OFFSET_ASSERT(cldSceneWork, unk1754, 5972);
OFFSET_ASSERT(cldSceneWork, sparkleTime3, 6040);
OFFSET_ASSERT(cldSceneWork, unk179c, 6044);
OFFSET_ASSERT(cldSceneWork, sparkleTime4, 6112);
OFFSET_ASSERT(cldSceneWork, unk17e4, 6116);
OFFSET_ASSERT(cldSceneWork, sparkleTime5, 6184);
OFFSET_ASSERT(cldSceneWork, unk182c, 6188);
OFFSET_ASSERT(cldSceneWork, sparkleTime6, 6256);
OFFSET_ASSERT(cldSceneWork, unk1874, 6260);
OFFSET_ASSERT(cldSceneWork, sparkleActive, 6329);
OFFSET_ASSERT(cldSceneWork, unk18ba, 6330);
OFFSET_ASSERT(cldSceneWork, effectSetType, 6336);
OFFSET_ASSERT(cldSceneWork, unk18c1, 6337);
OFFSET_ASSERT(cldSceneWork, shadowX, 6352);
OFFSET_ASSERT(cldSceneWork, unk18d4, 6356);
OFFSET_ASSERT(cldSceneWork, shadowY, 6364);
OFFSET_ASSERT(cldSceneWork, unk18e0, 6368);
OFFSET_ASSERT(cldSceneWork, slotIdx, 6388);
OFFSET_ASSERT(cldSceneWork, unk18f5, 6389);
OFFSET_ASSERT(cldSceneWork, sizeX, 6404);
OFFSET_ASSERT(cldSceneWork, unk1908, 6408);
OFFSET_ASSERT(cldSceneWork, sizeY, 6416);
OFFSET_ASSERT(cldSceneWork, unk1914, 6420);
OFFSET_ASSERT(cldSceneWork, subX, 6444);
OFFSET_ASSERT(cldSceneWork, unk1930, 6448);
OFFSET_ASSERT(cldSceneWork, subY, 6456);
OFFSET_ASSERT(cldSceneWork, unk193c, 6460);
OFFSET_ASSERT(cldSceneWork, postCellPair, 6994);
OFFSET_ASSERT(cldSceneWork, unk1b5a, 7002);
OFFSET_ASSERT(cldSceneWork, postCellCount, 7024);
OFFSET_ASSERT(cldSceneWork, unk1b74, 7028);
OFFSET_ASSERT(cldSceneWork, effectTable, 12960);
OFFSET_ASSERT(cldSceneWork, fadeTime, 14448);
OFFSET_ASSERT(cldSceneWork, fadeStart, 14452);
OFFSET_ASSERT(cldSceneWork, fadeEnd, 14456);
OFFSET_ASSERT(cldSceneWork, fadeAlpha, 14460);
OFFSET_ASSERT(cldSceneWork, slideScale, 14464);
OFFSET_ASSERT(cldSceneWork, unk3884, 14468);
OFFSET_ASSERT(cldSceneWork, numSlot0, 14500);
OFFSET_ASSERT(cldSceneWork, unk38f8, 14584);
OFFSET_ASSERT(cldSceneWork, numSlot1, 14592);
OFFSET_ASSERT(cldSceneWork, unk3954, 14676);
OFFSET_ASSERT(cldSceneWork, numSlot2, 14684);
OFFSET_ASSERT(cldSceneWork, unk39b0, 14768);
OFFSET_ASSERT(cldSceneWork, numSlot3, 14776);
OFFSET_ASSERT(cldSceneWork, unk3a0c, 14860);
OFFSET_ASSERT(cldSceneWork, numSlot4, 14868);
OFFSET_ASSERT(cldSceneWork, unk3a68, 14952);
OFFSET_ASSERT(cldSceneWork, numSlot5, 14960);
OFFSET_ASSERT(cldSceneWork, unk3ac4, 15044);
OFFSET_ASSERT(cldSceneWork, numSlot6, 15052);
OFFSET_ASSERT(cldSceneWork, unk3b20, 15136);
OFFSET_ASSERT(cldSceneWork, numSlot7, 15144);
OFFSET_ASSERT(cldSceneWork, unk3b7c, 15228);
OFFSET_ASSERT(cldSceneWork, numFrame0, 15236);
OFFSET_ASSERT(cldSceneWork, unk3c9c, 15516);
OFFSET_ASSERT(cldSceneWork, numFrame1, 15524);
OFFSET_ASSERT(cldSceneWork, unk3dbc, 15804);
OFFSET_ASSERT(cldSceneWork, numFrame2, 15812);
OFFSET_ASSERT(cldSceneWork, unk3edc, 16092);
OFFSET_ASSERT(cldSceneWork, numFrame3, 16100);
OFFSET_ASSERT(cldSceneWork, unk3ffc, 16380);
OFFSET_ASSERT(cldSceneWork, numFrame4, 16388);
OFFSET_ASSERT(cldSceneWork, unk411c, 16668);
OFFSET_ASSERT(cldSceneWork, numFrame5, 16676);
OFFSET_ASSERT(cldSceneWork, unk423c, 16956);
OFFSET_ASSERT(cldSceneWork, numFrame6, 16964);
OFFSET_ASSERT(cldSceneWork, unk435c, 17244);
OFFSET_ASSERT(cldSceneWork, numFrame7, 17252);
OFFSET_ASSERT(cldSceneWork, unk447c, 17532);
OFFSET_ASSERT(cldSceneWork, angle, 17584);
OFFSET_ASSERT(cldSceneWork, unk44b4, 17588);
OFFSET_ASSERT(cldSceneWork, rotSpd, 17612);
OFFSET_ASSERT(cldSceneWork, unk44d0, 17616);
OFFSET_ASSERT(cldSceneWork, drawEnabled, 17636);
OFFSET_ASSERT(cldSceneWork, unk44e5, 17637);
OFFSET_ASSERT(cldSceneWork, pEntryA, 17864);
OFFSET_ASSERT(cldSceneWork, pEntryB, 17872);
OFFSET_ASSERT(cldSceneWork, pEntryC, 17880);
OFFSET_ASSERT(cldSceneWork, pEntryD, 17888);
OFFSET_ASSERT(cldSceneWork, pEntryE, 17896);
OFFSET_ASSERT(cldSceneWork, pEntryF, 17904);
OFFSET_ASSERT(cldSceneWork, pEntryG, 17912);
OFFSET_ASSERT(cldSceneWork, pEntryH, 17920);
OFFSET_ASSERT(cldSceneWork, pEntryI, 17928);
OFFSET_ASSERT(cldSceneWork, pEntryJ, 17936);
OFFSET_ASSERT(cldSceneWork, pEntryK, 17944);
OFFSET_ASSERT(cldSceneWork, pEntryL, 17952);
OFFSET_ASSERT(cldSceneWork, pAnimEntry, 17960);
OFFSET_ASSERT(cldSceneWork, pAnim, 17968);
OFFSET_ASSERT(cldSceneWork, pFadeTimer, 17976);
OFFSET_ASSERT(cldSceneWork, pFadeTimerAlt, 17984);
OFFSET_ASSERT(cldSceneWork, unk4648, 17992);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime0, 18000);
OFFSET_ASSERT(cldSceneWork, unk4654, 18004);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime1, 18072);
OFFSET_ASSERT(cldSceneWork, unk469c, 18076);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime2, 18144);
OFFSET_ASSERT(cldSceneWork, unk46e4, 18148);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime3, 18216);
OFFSET_ASSERT(cldSceneWork, unk472c, 18220);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime4, 18288);
OFFSET_ASSERT(cldSceneWork, unk4774, 18292);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime5, 18360);
OFFSET_ASSERT(cldSceneWork, unk47bc, 18364);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime6, 18432);
OFFSET_ASSERT(cldSceneWork, unk4804, 18436);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime7, 18504);
OFFSET_ASSERT(cldSceneWork, unk484c, 18508);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime8, 18576);
OFFSET_ASSERT(cldSceneWork, unk4894, 18580);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime9, 18648);
OFFSET_ASSERT(cldSceneWork, unk48dc, 18652);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime10, 18720);
OFFSET_ASSERT(cldSceneWork, unk4924, 18724);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime11, 18792);
OFFSET_ASSERT(cldSceneWork, unk496c, 18796);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime12, 18864);
OFFSET_ASSERT(cldSceneWork, unk49b4, 18868);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime13, 18936);
OFFSET_ASSERT(cldSceneWork, unk49fc, 18940);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime14, 19008);
OFFSET_ASSERT(cldSceneWork, unk4a44, 19012);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime15, 19080);
OFFSET_ASSERT(cldSceneWork, unk4a8c, 19084);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime16, 19152);
OFFSET_ASSERT(cldSceneWork, unk4ad4, 19156);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime17, 19224);
OFFSET_ASSERT(cldSceneWork, unk4b1c, 19228);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime18, 19296);
OFFSET_ASSERT(cldSceneWork, unk4b64, 19300);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime19, 19368);
OFFSET_ASSERT(cldSceneWork, unk4bac, 19372);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime20, 19440);
OFFSET_ASSERT(cldSceneWork, unk4bf4, 19444);
OFFSET_ASSERT(cldSceneWork, cloudPieceTime21, 19512);
OFFSET_ASSERT(cldSceneWork, unk4c3c, 19516);
OFFSET_ASSERT(cldSceneWork, piece0, 19584);
OFFSET_ASSERT(cldSceneWork, unk4c84, 19588);
OFFSET_ASSERT(cldSceneWork, piece1, 19656);
OFFSET_ASSERT(cldSceneWork, unk4ccc, 19660);
OFFSET_ASSERT(cldSceneWork, piece2, 19728);
OFFSET_ASSERT(cldSceneWork, unk4d14, 19732);
OFFSET_ASSERT(cldSceneWork, piece3, 19800);
OFFSET_ASSERT(cldSceneWork, unk4d5c, 19804);
OFFSET_ASSERT(cldSceneWork, piece4, 19872);
OFFSET_ASSERT(cldSceneWork, unk4da4, 19876);
OFFSET_ASSERT(cldSceneWork, piece5, 19944);
OFFSET_ASSERT(cldSceneWork, unk4dec, 19948);
OFFSET_ASSERT(cldSceneWork, piece6, 20016);
OFFSET_ASSERT(cldSceneWork, unk4e34, 20020);
OFFSET_ASSERT(cldSceneWork, piece7, 20088);
OFFSET_ASSERT(cldSceneWork, unk4e7c, 20092);
OFFSET_ASSERT(cldSceneWork, piece8, 20160);
OFFSET_ASSERT(cldSceneWork, unk4ec4, 20164);
OFFSET_ASSERT(cldSceneWork, piece9, 20232);
OFFSET_ASSERT(cldSceneWork, unk4f0c, 20236);
OFFSET_ASSERT(cldSceneWork, piece10, 20304);
OFFSET_ASSERT(cldSceneWork, unk4f54, 20308);
OFFSET_ASSERT(cldSceneWork, piece11, 20376);
OFFSET_ASSERT(cldSceneWork, unk4f9c, 20380);
OFFSET_ASSERT(cldSceneWork, piece12, 20448);
OFFSET_ASSERT(cldSceneWork, unk4fe4, 20452);
OFFSET_ASSERT(cldSceneWork, piece13, 20520);
OFFSET_ASSERT(cldSceneWork, unk502c, 20524);
OFFSET_ASSERT(cldSceneWork, piece14, 20592);
OFFSET_ASSERT(cldSceneWork, unk5074, 20596);
OFFSET_ASSERT(cldSceneWork, piece15, 20664);
OFFSET_ASSERT(cldSceneWork, unk50bc, 20668);
OFFSET_ASSERT(cldSceneWork, piece16, 20736);
OFFSET_ASSERT(cldSceneWork, unk5104, 20740);
OFFSET_ASSERT(cldSceneWork, piece17, 20808);
OFFSET_ASSERT(cldSceneWork, unk514c, 20812);
OFFSET_ASSERT(cldSceneWork, piece18, 20880);
OFFSET_ASSERT(cldSceneWork, unk5194, 20884);
OFFSET_ASSERT(cldSceneWork, piece19, 20952);
OFFSET_ASSERT(cldSceneWork, unk51dc, 20956);
OFFSET_ASSERT(cldSceneWork, piece20, 21024);
OFFSET_ASSERT(cldSceneWork, unk5224, 21028);
OFFSET_ASSERT(cldSceneWork, piece21, 21096);
OFFSET_ASSERT(cldSceneWork, unk526c, 21100);
OFFSET_ASSERT(cldSceneWork, piece22, 21168);
OFFSET_ASSERT(cldSceneWork, unk52b4, 21172);
OFFSET_ASSERT(cldSceneWork, piece23, 21240);
OFFSET_ASSERT(cldSceneWork, unk52fc, 21244);
OFFSET_ASSERT(cldSceneWork, piece24, 21312);
OFFSET_ASSERT(cldSceneWork, unk5344, 21316);
OFFSET_ASSERT(cldSceneWork, piece25, 21384);
OFFSET_ASSERT(cldSceneWork, unk538c, 21388);
OFFSET_ASSERT(cldSceneWork, piece26, 21456);
OFFSET_ASSERT(cldSceneWork, unk53d4, 21460);
OFFSET_ASSERT(cldSceneWork, piece27, 21528);
OFFSET_ASSERT(cldSceneWork, unk541c, 21532);
OFFSET_ASSERT(cldSceneWork, piece28, 21600);
OFFSET_ASSERT(cldSceneWork, unk5464, 21604);
OFFSET_ASSERT(cldSceneWork, piece29, 21672);
OFFSET_ASSERT(cldSceneWork, unk54ac, 21676);
OFFSET_ASSERT(cldSceneWork, piece30, 21744);
OFFSET_ASSERT(cldSceneWork, unk54f4, 21748);
OFFSET_ASSERT(cldSceneWork, piece31, 21816);
OFFSET_ASSERT(cldSceneWork, unk553c, 21820);
OFFSET_ASSERT(cldSceneWork, piece32, 21888);
OFFSET_ASSERT(cldSceneWork, unk5584, 21892);
OFFSET_ASSERT(cldSceneWork, piece33, 21960);
OFFSET_ASSERT(cldSceneWork, unk55cc, 21964);
OFFSET_ASSERT(cldSceneWork, piece34, 22032);
OFFSET_ASSERT(cldSceneWork, unk5614, 22036);
OFFSET_ASSERT(cldSceneWork, piece35, 22104);
OFFSET_ASSERT(cldSceneWork, unk565c, 22108);
OFFSET_ASSERT(cldSceneWork, piece36, 22176);
OFFSET_ASSERT(cldSceneWork, unk56a4, 22180);
OFFSET_ASSERT(cldSceneWork, piece37, 22248);
OFFSET_ASSERT(cldSceneWork, unk56ec, 22252);
OFFSET_ASSERT(cldSceneWork, piece38, 22320);
OFFSET_ASSERT(cldSceneWork, unk5734, 22324);
OFFSET_ASSERT(cldSceneWork, piece39, 22392);
OFFSET_ASSERT(cldSceneWork, unk577c, 22396);
OFFSET_ASSERT(cldSceneWork, piece40, 22464);
OFFSET_ASSERT(cldSceneWork, unk57c4, 22468);
OFFSET_ASSERT(cldSceneWork, piece41, 22536);
OFFSET_ASSERT(cldSceneWork, unk580c, 22540);
OFFSET_ASSERT(cldSceneWork, largePiece0, 22608);
OFFSET_ASSERT(cldSceneWork, unk5854, 22612);
OFFSET_ASSERT(cldSceneWork, idleTimer, 22648);
OFFSET_ASSERT(cldSceneWork, unk587c, 22652);
OFFSET_ASSERT(cldSceneWork, largePiece1, 22716);
OFFSET_ASSERT(cldSceneWork, unk58c0, 22720);
OFFSET_ASSERT(cldSceneWork, wipeSpd, 22748);
OFFSET_ASSERT(cldSceneWork, unk58e0, 22752);
OFFSET_ASSERT(cldSceneWork, wipeTimer, 22756);
OFFSET_ASSERT(cldSceneWork, unk58e8, 22760);
OFFSET_ASSERT(cldSceneWork, wipeVel, 22764);
OFFSET_ASSERT(cldSceneWork, wipeEnd, 22768);
OFFSET_ASSERT(cldSceneWork, wipePos, 22772);
OFFSET_ASSERT(cldSceneWork, unk58f8, 22776);
OFFSET_ASSERT(cldSceneWork, largePiece2, 22824);
OFFSET_ASSERT(cldSceneWork, unk592c, 22828);
OFFSET_ASSERT(cldSceneWork, driftSpd, 22856);
OFFSET_ASSERT(cldSceneWork, unk594c, 22860);
OFFSET_ASSERT(cldSceneWork, driftTimer, 22864);
OFFSET_ASSERT(cldSceneWork, unk5954, 22868);
OFFSET_ASSERT(cldSceneWork, driftVel, 22872);
OFFSET_ASSERT(cldSceneWork, driftEnd, 22876);
OFFSET_ASSERT(cldSceneWork, driftPos, 22880);
OFFSET_ASSERT(cldSceneWork, unk5964, 22884);
OFFSET_ASSERT(cldSceneWork, largePiece3, 22932);
OFFSET_ASSERT(cldSceneWork, unk5998, 22936);
OFFSET_ASSERT(cldSceneWork, swaySpd, 22964);
OFFSET_ASSERT(cldSceneWork, unk59b8, 22968);
OFFSET_ASSERT(cldSceneWork, swayTimer, 22972);
OFFSET_ASSERT(cldSceneWork, unk59c0, 22976);
OFFSET_ASSERT(cldSceneWork, swayVel, 22980);
OFFSET_ASSERT(cldSceneWork, swayEnd, 22984);
OFFSET_ASSERT(cldSceneWork, swayPos, 22988);
OFFSET_ASSERT(cldSceneWork, unk59d0, 22992);
OFFSET_ASSERT(cldSceneWork, largePiece4, 23040);
OFFSET_ASSERT(cldSceneWork, unk5a04, 23044);
OFFSET_ASSERT(cldSceneWork, bobSpd, 23072);
OFFSET_ASSERT(cldSceneWork, unk5a24, 23076);
OFFSET_ASSERT(cldSceneWork, bobTimer, 23080);
OFFSET_ASSERT(cldSceneWork, unk5a2c, 23084);
OFFSET_ASSERT(cldSceneWork, bobVel, 23088);
OFFSET_ASSERT(cldSceneWork, bobEnd, 23092);
OFFSET_ASSERT(cldSceneWork, bobPos, 23096);
OFFSET_ASSERT(cldSceneWork, unk5a3c, 23100);
OFFSET_ASSERT(cldSceneWork, largePiece5, 23148);
OFFSET_ASSERT(cldSceneWork, unk5a70, 23152);
OFFSET_ASSERT(cldSceneWork, tiltSpd, 23180);
OFFSET_ASSERT(cldSceneWork, unk5a90, 23184);
OFFSET_ASSERT(cldSceneWork, tiltTimer, 23188);
OFFSET_ASSERT(cldSceneWork, unk5a98, 23192);
OFFSET_ASSERT(cldSceneWork, tiltVel, 23196);
OFFSET_ASSERT(cldSceneWork, tiltEnd, 23200);
OFFSET_ASSERT(cldSceneWork, tiltPos, 23204);
OFFSET_ASSERT(cldSceneWork, unk5aa8, 23208);
OFFSET_ASSERT(cldSceneWork, cloudPiece0, 23256);
OFFSET_ASSERT(cldSceneWork, unk5adc, 23260);
OFFSET_ASSERT(cldSceneWork, pulseSpd, 23288);
OFFSET_ASSERT(cldSceneWork, unk5afc, 23292);
OFFSET_ASSERT(cldSceneWork, pulseTimer, 23296);
OFFSET_ASSERT(cldSceneWork, unk5b04, 23300);
OFFSET_ASSERT(cldSceneWork, pulseVel, 23304);
OFFSET_ASSERT(cldSceneWork, pulseEnd, 23308);
OFFSET_ASSERT(cldSceneWork, pulsePos, 23312);
OFFSET_ASSERT(cldSceneWork, unk5b14, 23316);
OFFSET_ASSERT(cldSceneWork, cloudPiece1, 23364);
OFFSET_ASSERT(cldSceneWork, unk5b48, 23368);
OFFSET_ASSERT(cldSceneWork, waveSpd, 23396);
OFFSET_ASSERT(cldSceneWork, unk5b68, 23400);
OFFSET_ASSERT(cldSceneWork, waveTimer, 23404);
OFFSET_ASSERT(cldSceneWork, unk5b70, 23408);
OFFSET_ASSERT(cldSceneWork, waveVel, 23412);
OFFSET_ASSERT(cldSceneWork, waveEnd, 23416);
OFFSET_ASSERT(cldSceneWork, wavePos, 23420);
OFFSET_ASSERT(cldSceneWork, unk5b80, 23424);
OFFSET_ASSERT(cldSceneWork, cloudPiece2, 23472);
OFFSET_ASSERT(cldSceneWork, unk5bb4, 23476);
OFFSET_ASSERT(cldSceneWork, spinSpd, 23504);
OFFSET_ASSERT(cldSceneWork, unk5bd4, 23508);
OFFSET_ASSERT(cldSceneWork, spinTimer, 23512);
OFFSET_ASSERT(cldSceneWork, unk5bdc, 23516);
OFFSET_ASSERT(cldSceneWork, spinVel, 23520);
OFFSET_ASSERT(cldSceneWork, spinEnd, 23524);
OFFSET_ASSERT(cldSceneWork, spinPos, 23528);
OFFSET_ASSERT(cldSceneWork, unk5bec, 23532);
OFFSET_ASSERT(cldSceneWork, cloudPiece3, 23580);
OFFSET_ASSERT(cldSceneWork, unk5c20, 23584);
OFFSET_ASSERT(cldSceneWork, liftSpd, 23612);
OFFSET_ASSERT(cldSceneWork, unk5c40, 23616);
OFFSET_ASSERT(cldSceneWork, liftTimer, 23620);
OFFSET_ASSERT(cldSceneWork, unk5c48, 23624);
OFFSET_ASSERT(cldSceneWork, liftVel, 23628);
OFFSET_ASSERT(cldSceneWork, liftEnd, 23632);
OFFSET_ASSERT(cldSceneWork, liftPos, 23636);
OFFSET_ASSERT(cldSceneWork, unk5c58, 23640);
OFFSET_ASSERT(cldSceneWork, cloudPiece4, 23688);
OFFSET_ASSERT(cldSceneWork, unk5c8c, 23692);
OFFSET_ASSERT(cldSceneWork, shiftSpd, 23720);
OFFSET_ASSERT(cldSceneWork, unk5cac, 23724);
OFFSET_ASSERT(cldSceneWork, shiftTimer, 23728);
OFFSET_ASSERT(cldSceneWork, unk5cb4, 23732);
OFFSET_ASSERT(cldSceneWork, scrollSpeed, 23736);
OFFSET_ASSERT(cldSceneWork, scrollWrap, 23740);
OFFSET_ASSERT(cldSceneWork, scrollPos, 23744);
OFFSET_ASSERT(cldSceneWork, unk5cc4, 23748);
OFFSET_ASSERT(cldSceneWork, cloudPiece5, 23796);
OFFSET_ASSERT(cldSceneWork, unk5cf8, 23800);
OFFSET_ASSERT(cldSceneWork, baseA, 23828);
OFFSET_ASSERT(cldSceneWork, unk5d18, 23832);
OFFSET_ASSERT(cldSceneWork, elapsedA, 23836);
OFFSET_ASSERT(cldSceneWork, unk5d20, 23840);
OFFSET_ASSERT(cldSceneWork, altSpeed, 23844);
OFFSET_ASSERT(cldSceneWork, altWrap, 23848);
OFFSET_ASSERT(cldSceneWork, altPos, 23852);
OFFSET_ASSERT(cldSceneWork, unk5d30, 23856);
OFFSET_ASSERT(cldSceneWork, cloudPiece6, 23904);
OFFSET_ASSERT(cldSceneWork, unk5d64, 23908);
OFFSET_ASSERT(cldSceneWork, baseB, 23936);
OFFSET_ASSERT(cldSceneWork, unk5d84, 23940);
OFFSET_ASSERT(cldSceneWork, elapsedB, 23944);
OFFSET_ASSERT(cldSceneWork, unk5d8c, 23948);
OFFSET_ASSERT(cldSceneWork, tiltSpeed, 23952);
OFFSET_ASSERT(cldSceneWork, tiltWrap, 23956);
OFFSET_ASSERT(cldSceneWork, tiltOffset, 23960);
OFFSET_ASSERT(cldSceneWork, unk5d9c, 23964);
OFFSET_ASSERT(cldSceneWork, cloudPiece7, 24012);
OFFSET_ASSERT(cldSceneWork, unk5dd0, 24016);
OFFSET_ASSERT(cldSceneWork, baseC, 24044);
OFFSET_ASSERT(cldSceneWork, unk5df0, 24048);
OFFSET_ASSERT(cldSceneWork, elapsedC, 24052);
OFFSET_ASSERT(cldSceneWork, unk5df8, 24056);
OFFSET_ASSERT(cldSceneWork, burstSpeed, 24060);
OFFSET_ASSERT(cldSceneWork, burstWrap, 24064);
OFFSET_ASSERT(cldSceneWork, burstPos, 24068);
OFFSET_ASSERT(cldSceneWork, unk5e08, 24072);
OFFSET_ASSERT(cldSceneWork, cloudPiece8, 24120);
OFFSET_ASSERT(cldSceneWork, unk5e3c, 24124);
OFFSET_ASSERT(cldSceneWork, cloudPiece9, 24228);
OFFSET_ASSERT(cldSceneWork, unk5ea8, 24232);
OFFSET_ASSERT(cldSceneWork, cloudPiece10, 24336);
OFFSET_ASSERT(cldSceneWork, unk5f14, 24340);
OFFSET_ASSERT(cldSceneWork, cloudPiece11, 24444);
OFFSET_ASSERT(cldSceneWork, unk5f80, 24448);
OFFSET_ASSERT(cldSceneWork, cloudPiece12, 24552);
OFFSET_ASSERT(cldSceneWork, unk5fec, 24556);
OFFSET_ASSERT(cldSceneWork, cloudPiece13, 24660);
OFFSET_ASSERT(cldSceneWork, unk6058, 24664);
OFFSET_ASSERT(cldSceneWork, cloudPiece14, 24768);
OFFSET_ASSERT(cldSceneWork, unk60c4, 24772);
OFFSET_ASSERT(cldSceneWork, cloudPiece15, 24876);
OFFSET_ASSERT(cldSceneWork, unk6130, 24880);
OFFSET_ASSERT(cldSceneWork, cloudPiece16, 24984);
OFFSET_ASSERT(cldSceneWork, unk619c, 24988);
OFFSET_ASSERT(cldSceneWork, cloudPiece17, 25092);
OFFSET_ASSERT(cldSceneWork, unk6208, 25096);
OFFSET_ASSERT(cldSceneWork, cloudPiece18, 25200);
OFFSET_ASSERT(cldSceneWork, unk6274, 25204);
OFFSET_ASSERT(cldSceneWork, cloudPiece19, 25308);
OFFSET_ASSERT(cldSceneWork, unk62e0, 25312);
OFFSET_ASSERT(cldSceneWork, cloudPiece20, 25416);
OFFSET_ASSERT(cldSceneWork, unk634c, 25420);
OFFSET_ASSERT(cldSceneWork, cloudPiece21, 25524);
OFFSET_ASSERT(cldSceneWork, unk63b8, 25528);
OFFSET_ASSERT(cldSceneWork, cloudPiece22, 25632);
OFFSET_ASSERT(cldSceneWork, unk6424, 25636);
OFFSET_ASSERT(cldSceneWork, cloudPiece23, 25740);
OFFSET_ASSERT(cldSceneWork, unk6490, 25744);
OFFSET_ASSERT(cldSceneWork, cloudPiece24, 25848);
OFFSET_ASSERT(cldSceneWork, unk64fc, 25852);
OFFSET_ASSERT(cldSceneWork, cloudPiece25, 25956);
OFFSET_ASSERT(cldSceneWork, unk6568, 25960);
OFFSET_ASSERT(cldSceneWork, cloudPiece26, 26064);
OFFSET_ASSERT(cldSceneWork, unk65d4, 26068);
OFFSET_ASSERT(cldSceneWork, cloudPiece27, 26172);
OFFSET_ASSERT(cldSceneWork, unk6640, 26176);
OFFSET_ASSERT(cldSceneWork, cloudPiece28, 26280);
OFFSET_ASSERT(cldSceneWork, unk66ac, 26284);
OFFSET_ASSERT(cldSceneWork, cloudPiece29, 26388);
OFFSET_ASSERT(cldSceneWork, unk6718, 26392);
OFFSET_ASSERT(cldSceneWork, cloudPiece30, 26496);
OFFSET_ASSERT(cldSceneWork, unk6784, 26500);
OFFSET_ASSERT(cldSceneWork, cloudPiece31, 26604);
OFFSET_ASSERT(cldSceneWork, unk67f0, 26608);
OFFSET_ASSERT(cldSceneWork, cloudPiece32, 26712);
OFFSET_ASSERT(cldSceneWork, unk685c, 26716);
OFFSET_ASSERT(cldSceneWork, cloudPiece33, 26820);
OFFSET_ASSERT(cldSceneWork, unk68c8, 26824);
OFFSET_ASSERT(cldSceneWork, cloudPiece34, 26928);
OFFSET_ASSERT(cldSceneWork, unk6934, 26932);
OFFSET_ASSERT(cldSceneWork, cloudPiece35, 27036);
OFFSET_ASSERT(cldSceneWork, unk69a0, 27040);
OFFSET_ASSERT(cldSceneWork, cloudPiece36, 27144);
OFFSET_ASSERT(cldSceneWork, unk6a0c, 27148);
OFFSET_ASSERT(cldSceneWork, cloudPiece37, 27252);
OFFSET_ASSERT(cldSceneWork, unk6a78, 27256);
OFFSET_ASSERT(cldSceneWork, cloudPiece38, 27360);
OFFSET_ASSERT(cldSceneWork, unk6ae4, 27364);
OFFSET_ASSERT(cldSceneWork, cloudPiece39, 27468);
OFFSET_ASSERT(cldSceneWork, unk6b50, 27472);
OFFSET_ASSERT(cldSceneWork, cloudPiece40, 27576);
OFFSET_ASSERT(cldSceneWork, unk6bbc, 27580);
OFFSET_ASSERT(cldSceneWork, cloudPiece41, 27684);
OFFSET_ASSERT(cldSceneWork, unk6c28, 27688);
OFFSET_ASSERT(cldSceneWork, cloudPiece42, 27792);
OFFSET_ASSERT(cldSceneWork, unk6c94, 27796);
OFFSET_ASSERT(cldSceneWork, cloudPiece43, 27900);
OFFSET_ASSERT(cldSceneWork, unk6d00, 27904);
OFFSET_ASSERT(cldSceneWork, cloudPiece44, 28008);
OFFSET_ASSERT(cldSceneWork, unk6d6c, 28012);
OFFSET_ASSERT(cldSceneWork, cloudPiece45, 28116);
OFFSET_ASSERT(cldSceneWork, unk6dd8, 28120);
OFFSET_ASSERT(cldSceneWork, cloudPiece46, 28224);
OFFSET_ASSERT(cldSceneWork, unk6e44, 28228);
OFFSET_ASSERT(cldSceneWork, cloudPiece47, 28332);
OFFSET_ASSERT(cldSceneWork, unk6eb0, 28336);
OFFSET_ASSERT(cldSceneWork, cloudPiece48, 28440);
OFFSET_ASSERT(cldSceneWork, unk6f1c, 28444);
OFFSET_ASSERT(cldSceneWork, cloudPiece49, 28548);
OFFSET_ASSERT(cldSceneWork, unk6f88, 28552);
OFFSET_ASSERT(cldSceneWork, pieceTimer00, 28656);
OFFSET_ASSERT(cldSceneWork, unk6ff4, 28660);
OFFSET_ASSERT(cldSceneWork, pieceTimer01, 28764);
OFFSET_ASSERT(cldSceneWork, unk7060, 28768);
OFFSET_ASSERT(cldSceneWork, pieceTimer02, 28872);
OFFSET_ASSERT(cldSceneWork, unk70cc, 28876);
OFFSET_ASSERT(cldSceneWork, pieceTimer03, 28980);
OFFSET_ASSERT(cldSceneWork, unk7138, 28984);
OFFSET_ASSERT(cldSceneWork, pieceTimer04, 29088);
OFFSET_ASSERT(cldSceneWork, unk71a4, 29092);
OFFSET_ASSERT(cldSceneWork, pieceTimer05, 29196);
OFFSET_ASSERT(cldSceneWork, unk7210, 29200);
OFFSET_ASSERT(cldSceneWork, pieceTimer06, 29304);
OFFSET_ASSERT(cldSceneWork, unk727c, 29308);
OFFSET_ASSERT(cldSceneWork, pieceTimer07, 29412);
OFFSET_ASSERT(cldSceneWork, unk72e8, 29416);
OFFSET_ASSERT(cldSceneWork, pieceTimer08, 29520);
OFFSET_ASSERT(cldSceneWork, unk7354, 29524);
OFFSET_ASSERT(cldSceneWork, pieceTimer09, 29628);
OFFSET_ASSERT(cldSceneWork, unk73c0, 29632);
OFFSET_ASSERT(cldSceneWork, pieceTimer10, 29736);
OFFSET_ASSERT(cldSceneWork, unk742c, 29740);
OFFSET_ASSERT(cldSceneWork, pieceTimer11, 29844);
OFFSET_ASSERT(cldSceneWork, unk7498, 29848);
OFFSET_ASSERT(cldSceneWork, pieceTimer12, 29952);
OFFSET_ASSERT(cldSceneWork, unk7504, 29956);
OFFSET_ASSERT(cldSceneWork, pieceTimer13, 30060);
OFFSET_ASSERT(cldSceneWork, unk7570, 30064);
OFFSET_ASSERT(cldSceneWork, pieceTimer14, 30168);
OFFSET_ASSERT(cldSceneWork, unk75dc, 30172);
OFFSET_ASSERT(cldSceneWork, pieceTimer15, 30276);
OFFSET_ASSERT(cldSceneWork, unk7648, 30280);
OFFSET_ASSERT(cldSceneWork, pieceTimer16, 30384);
OFFSET_ASSERT(cldSceneWork, unk76b4, 30388);
OFFSET_ASSERT(cldSceneWork, pieceTimer17, 30492);
OFFSET_ASSERT(cldSceneWork, unk7720, 30496);
OFFSET_ASSERT(cldSceneWork, pieceTimer18, 30600);
OFFSET_ASSERT(cldSceneWork, unk778c, 30604);
OFFSET_ASSERT(cldSceneWork, pieceTimer19, 30708);
OFFSET_ASSERT(cldSceneWork, unk77f8, 30712);
OFFSET_ASSERT(cldSceneWork, pieceTimer20, 30816);
OFFSET_ASSERT(cldSceneWork, unk7864, 30820);
OFFSET_ASSERT(cldSceneWork, pieceTimer21, 30924);
OFFSET_ASSERT(cldSceneWork, unk78d0, 30928);
OFFSET_ASSERT(cldSceneWork, pieceTimer22, 31032);
OFFSET_ASSERT(cldSceneWork, unk793c, 31036);
OFFSET_ASSERT(cldSceneWork, pieceTimer23, 31140);
OFFSET_ASSERT(cldSceneWork, unk79a8, 31144);
OFFSET_ASSERT(cldSceneWork, pieceTimer24, 31248);
OFFSET_ASSERT(cldSceneWork, unk7a14, 31252);
OFFSET_ASSERT(cldSceneWork, pieceTimer25, 31356);
OFFSET_ASSERT(cldSceneWork, unk7a80, 31360);
OFFSET_ASSERT(cldSceneWork, pieceTimer26, 31464);
OFFSET_ASSERT(cldSceneWork, unk7aec, 31468);
OFFSET_ASSERT(cldSceneWork, pieceTimer27, 31572);
OFFSET_ASSERT(cldSceneWork, unk7b58, 31576);
OFFSET_ASSERT(cldSceneWork, pieceTimer28, 31680);
OFFSET_ASSERT(cldSceneWork, unk7bc4, 31684);
OFFSET_ASSERT(cldSceneWork, pieceTimer29, 31788);
OFFSET_ASSERT(cldSceneWork, unk7c30, 31792);
OFFSET_ASSERT(cldSceneWork, pieceTimer30, 31896);
OFFSET_ASSERT(cldSceneWork, unk7c9c, 31900);
OFFSET_ASSERT(cldSceneWork, pieceTimer31, 32004);
OFFSET_ASSERT(cldSceneWork, unk7d08, 32008);
OFFSET_ASSERT(cldSceneWork, pieceTimer32, 32112);
OFFSET_ASSERT(cldSceneWork, unk7d74, 32116);
OFFSET_ASSERT(cldSceneWork, flashState, 32224);
OFFSET_ASSERT(cldSceneWork, unk7de2, 32226);
OFFSET_ASSERT(cldSceneWork, unk7df8, 32248);
OFFSET_ASSERT(cldSceneWork, unk7e00, 32256);
OFFSET_ASSERT(cldSceneWork, unk7e08, 32264);

/// Size 0x10.
typedef struct cldSparkleDrawState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 posX; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 pAnim; ///< 0x8
} cldSparkleDrawState;
SIZE_ASSERT(cldSparkleDrawState, 16);
OFFSET_ASSERT(cldSparkleDrawState, flags, 0);
OFFSET_ASSERT(cldSparkleDrawState, unk1, 1);
OFFSET_ASSERT(cldSparkleDrawState, posX, 2);
OFFSET_ASSERT(cldSparkleDrawState, unk4, 4);
OFFSET_ASSERT(cldSparkleDrawState, pAnim, 8);

/// Size 0x10.
typedef struct cldSparkleEntry_tag
{
    s16 flags; ///< 0x0
    s16 spawnType; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s64 pAnim; ///< 0x8
} cldSparkleEntry;
SIZE_ASSERT(cldSparkleEntry, 16);
OFFSET_ASSERT(cldSparkleEntry, flags, 0);
OFFSET_ASSERT(cldSparkleEntry, spawnType, 2);
OFFSET_ASSERT(cldSparkleEntry, unk4, 4);
OFFSET_ASSERT(cldSparkleEntry, pAnim, 8);

/// Size 0x10.
typedef struct cldSpriteSlotEntry_tag
{
    u8 unk0[8]; ///< 0x0
    cmpPanelSearchObjAnimHandle *pHandle; ///< 0x8
} cldSpriteSlotEntry;
SIZE_ASSERT(cldSpriteSlotEntry, 16);
OFFSET_ASSERT(cldSpriteSlotEntry, unk0, 0);
OFFSET_ASSERT(cldSpriteSlotEntry, pHandle, 8);

/// Size 0x310.
typedef struct cldSpriteSlotListEx_tag
{
    u8 unk0[24]; ///< 0x0
    cmpPanelSearchObjAnimHandle *pHandleA; ///< 0x18
    u8 unk20[8]; ///< 0x20
    cmpPanelSearchObjAnimHandle *pHandleB; ///< 0x28
    u8 unk30[8]; ///< 0x30
    cmpPanelSearchObjAnimHandle *pHandleC; ///< 0x38
    u8 unk40[8]; ///< 0x40
    cmpPanelSearchObjAnimHandle *pHandleD; ///< 0x48
    u8 unk50[8]; ///< 0x50
    cmpPanelSearchObjAnimHandle *pHandleE; ///< 0x58
    u8 unk60[8]; ///< 0x60
    cmpPanelSearchObjAnimHandle *pHandleF; ///< 0x68
    u8 unk70[8]; ///< 0x70
    cmpPanelSearchObjAnimHandle *pHandleG; ///< 0x78
    u8 unk80[8]; ///< 0x80
    cmpPanelSearchObjAnimHandle *pHandleH; ///< 0x88
    u8 unk90[8]; ///< 0x90
    cmpPanelSearchObjAnimHandle *pHandleI; ///< 0x98
    u8 unka0[8]; ///< 0xA0
    cmpPanelSearchObjAnimHandle *pHandleJ; ///< 0xA8
    u8 unkb0[8]; ///< 0xB0
    cmpPanelSearchObjAnimHandle *pHandleK; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    cmpPanelSearchObjAnimHandle *pHandleL; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    cmpPanelSearchObjAnimHandle *pHandleM; ///< 0xD8
    cldSpriteSlotEntry entries[35]; ///< 0xE0
} cldSpriteSlotListEx;
SIZE_ASSERT(cldSpriteSlotListEx, 784);
OFFSET_ASSERT(cldSpriteSlotListEx, unk0, 0);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleA, 24);
OFFSET_ASSERT(cldSpriteSlotListEx, unk20, 32);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleB, 40);
OFFSET_ASSERT(cldSpriteSlotListEx, unk30, 48);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleC, 56);
OFFSET_ASSERT(cldSpriteSlotListEx, unk40, 64);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleD, 72);
OFFSET_ASSERT(cldSpriteSlotListEx, unk50, 80);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleE, 88);
OFFSET_ASSERT(cldSpriteSlotListEx, unk60, 96);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleF, 104);
OFFSET_ASSERT(cldSpriteSlotListEx, unk70, 112);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleG, 120);
OFFSET_ASSERT(cldSpriteSlotListEx, unk80, 128);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleH, 136);
OFFSET_ASSERT(cldSpriteSlotListEx, unk90, 144);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleI, 152);
OFFSET_ASSERT(cldSpriteSlotListEx, unka0, 160);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleJ, 168);
OFFSET_ASSERT(cldSpriteSlotListEx, unkb0, 176);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleK, 184);
OFFSET_ASSERT(cldSpriteSlotListEx, unkc0, 192);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleL, 200);
OFFSET_ASSERT(cldSpriteSlotListEx, unkd0, 208);
OFFSET_ASSERT(cldSpriteSlotListEx, pHandleM, 216);
OFFSET_ASSERT(cldSpriteSlotListEx, entries, 224);

/// Size 0xA0.
typedef struct cldSpriteSlotList_tag
{
    u8 unk0[24]; ///< 0x0
    cmpPanelSearchObjAnimHandle *pHandleA; ///< 0x18
    cmpPanelSearchObjAnimHandle *pHandleB; ///< 0x20
    cmpPanelSearchObjAnimHandle *pHandleC; ///< 0x28
    cmpPanelSearchObjAnimHandle *pHandleD; ///< 0x30
    cmpPanelSearchObjAnimHandle *pHandleE; ///< 0x38
    cmpPanelSearchObjAnimHandle *pHandleF; ///< 0x40
    cmpPanelSearchObjAnimHandle *pHandleG; ///< 0x48
    cmpPanelSearchObjAnimHandle *pHandleH; ///< 0x50
    cmpPanelSearchObjAnimHandle *pHandleI; ///< 0x58
    cmpPanelSearchObjAnimHandle *pHandleJ; ///< 0x60
    cmpPanelSearchObjAnimHandle *pHandleK; ///< 0x68
    cmpPanelSearchObjAnimHandle *pHandleL; ///< 0x70
    cmpPanelSearchObjAnimHandle *pHandleM; ///< 0x78
    cmpPanelSearchObjAnimHandle *pHandleN; ///< 0x80
    cmpPanelSearchObjAnimHandle *pHandleO; ///< 0x88
    cmpPanelSearchObjAnimHandle *pHandleP; ///< 0x90
    cmpPanelSearchObjAnimHandle *pHandleQ; ///< 0x98
} cldSpriteSlotList;
SIZE_ASSERT(cldSpriteSlotList, 160);
OFFSET_ASSERT(cldSpriteSlotList, unk0, 0);
OFFSET_ASSERT(cldSpriteSlotList, pHandleA, 24);
OFFSET_ASSERT(cldSpriteSlotList, pHandleB, 32);
OFFSET_ASSERT(cldSpriteSlotList, pHandleC, 40);
OFFSET_ASSERT(cldSpriteSlotList, pHandleD, 48);
OFFSET_ASSERT(cldSpriteSlotList, pHandleE, 56);
OFFSET_ASSERT(cldSpriteSlotList, pHandleF, 64);
OFFSET_ASSERT(cldSpriteSlotList, pHandleG, 72);
OFFSET_ASSERT(cldSpriteSlotList, pHandleH, 80);
OFFSET_ASSERT(cldSpriteSlotList, pHandleI, 88);
OFFSET_ASSERT(cldSpriteSlotList, pHandleJ, 96);
OFFSET_ASSERT(cldSpriteSlotList, pHandleK, 104);
OFFSET_ASSERT(cldSpriteSlotList, pHandleL, 112);
OFFSET_ASSERT(cldSpriteSlotList, pHandleM, 120);
OFFSET_ASSERT(cldSpriteSlotList, pHandleN, 128);
OFFSET_ASSERT(cldSpriteSlotList, pHandleO, 136);
OFFSET_ASSERT(cldSpriteSlotList, pHandleP, 144);
OFFSET_ASSERT(cldSpriteSlotList, pHandleQ, 152);

/// Size 0x158.
typedef struct cldSpriteTableB_tag
{
    u8 unk0[16]; ///< 0x0
    cmpPanelSearchObjAnimHandle *pAnimHandle; ///< 0x10
    u8 unk18[8]; ///< 0x18
    cmpPanelSearchObjAnimHandle *pAnimCur; ///< 0x20
    u8 unk28[8]; ///< 0x28
    cmpPanelSearchObjAnimHandle *pAnimPrev; ///< 0x30
    u8 unk38[8]; ///< 0x38
    cmpPanelSearchObjAnimHandle *pAnimNext; ///< 0x40
    u8 unk48[8]; ///< 0x48
    cmpPanelSearchObjAnimHandle *pAnimMain; ///< 0x50
    u8 unk58[8]; ///< 0x58
    cmpPanelSearchObjAnimHandle *pAnimSub; ///< 0x60
    u8 unk68[8]; ///< 0x68
    cmpPanelSearchObjAnimHandle *pAnimLoop; ///< 0x70
    u8 unk78[8]; ///< 0x78
    cmpPanelSearchObjAnimHandle *pAnimIdle; ///< 0x80
    u8 unk88[8]; ///< 0x88
    cmpPanelSearchObjAnimHandle *pAnimHit; ///< 0x90
    u8 unk98[8]; ///< 0x98
    cmpPanelSearchObjAnimHandle *pAnimWalk; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    cmpPanelSearchObjAnimHandle *pAnimRun; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    cmpPanelSearchObjAnimHandle *pAnimJump; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    cmpPanelSearchObjAnimHandle *pAnimFall; ///< 0xD0
    u8 unkd8[8]; ///< 0xD8
    cmpPanelSearchObjAnimHandle *pAnimGuard; ///< 0xE0
    u8 unke8[8]; ///< 0xE8
    cmpPanelSearchObjAnimHandle *pAnimAttack; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    cmpPanelSearchObjAnimHandle *pAnimDamage; ///< 0x100
    u8 unk108[8]; ///< 0x108
    cmpPanelSearchObjAnimHandle *pAnimEnd; ///< 0x110
    u8 unk118[8]; ///< 0x118
    cmpPanelSearchObjAnimHandle *pAnimStart; ///< 0x120
    u8 unk128[8]; ///< 0x128
    cmpPanelSearchObjAnimHandle *pAnimBlend; ///< 0x130
    u8 unk138[8]; ///< 0x138
    cmpPanelSearchObjAnimHandle *pAnimLast; ///< 0x140
    u8 unk148[8]; ///< 0x148
    cmpPanelSearchObjAnimHandle *pAnimTail; ///< 0x150
} cldSpriteTableB;
SIZE_ASSERT(cldSpriteTableB, 344);
OFFSET_ASSERT(cldSpriteTableB, unk0, 0);
OFFSET_ASSERT(cldSpriteTableB, pAnimHandle, 16);
OFFSET_ASSERT(cldSpriteTableB, unk18, 24);
OFFSET_ASSERT(cldSpriteTableB, pAnimCur, 32);
OFFSET_ASSERT(cldSpriteTableB, unk28, 40);
OFFSET_ASSERT(cldSpriteTableB, pAnimPrev, 48);
OFFSET_ASSERT(cldSpriteTableB, unk38, 56);
OFFSET_ASSERT(cldSpriteTableB, pAnimNext, 64);
OFFSET_ASSERT(cldSpriteTableB, unk48, 72);
OFFSET_ASSERT(cldSpriteTableB, pAnimMain, 80);
OFFSET_ASSERT(cldSpriteTableB, unk58, 88);
OFFSET_ASSERT(cldSpriteTableB, pAnimSub, 96);
OFFSET_ASSERT(cldSpriteTableB, unk68, 104);
OFFSET_ASSERT(cldSpriteTableB, pAnimLoop, 112);
OFFSET_ASSERT(cldSpriteTableB, unk78, 120);
OFFSET_ASSERT(cldSpriteTableB, pAnimIdle, 128);
OFFSET_ASSERT(cldSpriteTableB, unk88, 136);
OFFSET_ASSERT(cldSpriteTableB, pAnimHit, 144);
OFFSET_ASSERT(cldSpriteTableB, unk98, 152);
OFFSET_ASSERT(cldSpriteTableB, pAnimWalk, 160);
OFFSET_ASSERT(cldSpriteTableB, unka8, 168);
OFFSET_ASSERT(cldSpriteTableB, pAnimRun, 176);
OFFSET_ASSERT(cldSpriteTableB, unkb8, 184);
OFFSET_ASSERT(cldSpriteTableB, pAnimJump, 192);
OFFSET_ASSERT(cldSpriteTableB, unkc8, 200);
OFFSET_ASSERT(cldSpriteTableB, pAnimFall, 208);
OFFSET_ASSERT(cldSpriteTableB, unkd8, 216);
OFFSET_ASSERT(cldSpriteTableB, pAnimGuard, 224);
OFFSET_ASSERT(cldSpriteTableB, unke8, 232);
OFFSET_ASSERT(cldSpriteTableB, pAnimAttack, 240);
OFFSET_ASSERT(cldSpriteTableB, unkf8, 248);
OFFSET_ASSERT(cldSpriteTableB, pAnimDamage, 256);
OFFSET_ASSERT(cldSpriteTableB, unk108, 264);
OFFSET_ASSERT(cldSpriteTableB, pAnimEnd, 272);
OFFSET_ASSERT(cldSpriteTableB, unk118, 280);
OFFSET_ASSERT(cldSpriteTableB, pAnimStart, 288);
OFFSET_ASSERT(cldSpriteTableB, unk128, 296);
OFFSET_ASSERT(cldSpriteTableB, pAnimBlend, 304);
OFFSET_ASSERT(cldSpriteTableB, unk138, 312);
OFFSET_ASSERT(cldSpriteTableB, pAnimLast, 320);
OFFSET_ASSERT(cldSpriteTableB, unk148, 328);
OFFSET_ASSERT(cldSpriteTableB, pAnimTail, 336);

/// Size 0x7E10.
typedef struct cldSpriteTable_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 unk48; ///< 0x48
    u8 unk50[192]; ///< 0x50
    s64 pAnimHead; ///< 0x110
    u8 unk118[64]; ///< 0x118
    s64 pAnimFront; ///< 0x158
    u8 unk160[64]; ///< 0x160
    s64 pAnimBack; ///< 0x1A0
    u8 unk1a8[64]; ///< 0x1A8
    s64 pAnimLeft; ///< 0x1E8
    u8 unk1f0[64]; ///< 0x1F0
    s64 pAnimRight; ///< 0x230
    u8 unk238[64]; ///< 0x238
    s64 pAnimUp; ///< 0x278
    u8 unk280[64]; ///< 0x280
    s64 pAnimDown; ///< 0x2C0
    u8 unk2c8[64]; ///< 0x2C8
    s64 pAnimOpen; ///< 0x308
    u8 unk310[64]; ///< 0x310
    s64 pAnimClose; ///< 0x350
    u8 unk358[64]; ///< 0x358
    s64 pAnimShow; ///< 0x398
    u8 unk3a0[64]; ///< 0x3A0
    s64 pAnimHide; ///< 0x3E0
    u8 unk3e8[64]; ///< 0x3E8
    s64 pAnimFade; ///< 0x428
    u8 unk430[64]; ///< 0x430
    s64 pAnimFlash; ///< 0x470
    u8 unk478[64]; ///< 0x478
    s64 pAnimShake; ///< 0x4B8
    u8 unk4c0[64]; ///< 0x4C0
    s64 pAnimSpin; ///< 0x500
    u8 unk508[64]; ///< 0x508
    s64 pAnimPulse; ///< 0x548
    u8 unk550[64]; ///< 0x550
    s64 pAnimSwap; ///< 0x590
    u8 unk598[64]; ///< 0x598
    s64 pAnimMask; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    s64 pAnimLayer; ///< 0x620
    u8 unk628[64]; ///< 0x628
    s64 pAnimFrame; ///< 0x668
    u8 unk670[64]; ///< 0x670
    s64 pAnimTimeline; ///< 0x6B0
    u8 unk6b8[64]; ///< 0x6B8
    s64 pAnimEvent; ///< 0x6F8
    u8 unk700[64]; ///< 0x700
    s64 pAnimCue; ///< 0x740
    u8 unk748[64]; ///< 0x748
    s64 pAnimTrigger; ///< 0x788
    u8 unk790[64]; ///< 0x790
    s64 pAnimPose; ///< 0x7D0
    u8 unk7d8[64]; ///< 0x7D8
    s64 pAnimEffect; ///< 0x818
    u8 unk820[64]; ///< 0x820
    s64 pAnimGlow; ///< 0x860
    u8 unk868[64]; ///< 0x868
    s64 pAnimSmoke; ///< 0x8A8
    u8 unk8b0[64]; ///< 0x8B0
    s64 pAnimDust; ///< 0x8F0
    u8 unk8f8[64]; ///< 0x8F8
    s64 pAnimSpark; ///< 0x938
    u8 unk940[64]; ///< 0x940
    s64 pAnimWave; ///< 0x980
    u8 unk988[64]; ///< 0x988
    s64 pAnimRing; ///< 0x9C8
    u8 unk9d0[64]; ///< 0x9D0
    s64 pAnimBeam; ///< 0xA10
    u8 unka18[64]; ///< 0xA18
    s64 pAnimBolt; ///< 0xA58
    u8 unka60[64]; ///< 0xA60
    s64 pAnimOrb; ///< 0xAA0
    u8 unkaa8[64]; ///< 0xAA8
    s64 pAnimCore; ///< 0xAE8
    u8 unkaf0[64]; ///< 0xAF0
    s64 pAnimShell; ///< 0xB30
    u8 unkb38[64]; ///< 0xB38
    s64 pAnimPanel; ///< 0xB78
    u8 unkb80[64]; ///< 0xB80
    s64 pAnimIcon; ///< 0xBC0
    u8 unkbc8[64]; ///< 0xBC8
    s64 pAnimCursor; ///< 0xC08
    u8 unkc10[64]; ///< 0xC10
    s64 pAnimButton; ///< 0xC50
    u8 unkc58[64]; ///< 0xC58
    s64 pAnimLabel; ///< 0xC98
    u8 unkca0[64]; ///< 0xCA0
    s64 pAnimMarker; ///< 0xCE0
    u8 unkce8[64]; ///< 0xCE8
    s64 pAnimTarget; ///< 0xD28
    u8 unkd30[64]; ///< 0xD30
    s64 pAnimSource; ///< 0xD70
    u8 unkd78[64]; ///< 0xD78
    s64 pAnimOwner; ///< 0xDB8
    u8 unkdc0[64]; ///< 0xDC0
    s64 pAnimParent; ///< 0xE00
    u8 unke08[64]; ///< 0xE08
    s64 pAnimChild; ///< 0xE48
    u8 unke50[64]; ///< 0xE50
    s64 pAnimSibling; ///< 0xE90
    u8 unke98[64]; ///< 0xE98
    s64 pAnimQueue; ///< 0xED8
    u8 unkee0[64]; ///< 0xEE0
    s64 pAnimPending; ///< 0xF20
    u8 unkf28[64]; ///< 0xF28
    s64 pAnimActive; ///< 0xF68
    u8 unkf70[64]; ///< 0xF70
    s64 pAnimIdleAlt; ///< 0xFB0
    u8 unkfb8[64]; ///< 0xFB8
    s64 pAnimExtra; ///< 0xFF8
    u8 unk1000[64]; ///< 0x1000
    s64 pAnimBonus; ///< 0x1040
    u8 unk1048[64]; ///< 0x1048
    s64 pAnimOverlay; ///< 0x1088
    u8 unk1090[64]; ///< 0x1090
    s64 pAnimUnder; ///< 0x10D0
    u8 unk10d8[64]; ///< 0x10D8
    s64 pAnimCover; ///< 0x1118
    u8 unk1120[64]; ///< 0x1120
    s64 pAnimCaption; ///< 0x1160
    u8 unk1168[64]; ///< 0x1168
    s64 pAnimBadge; ///< 0x11A8
    u8 unk11b0[64]; ///< 0x11B0
    s64 pAnimTicker; ///< 0x11F0
    u8 unk11f8[64]; ///< 0x11F8
    s64 pAnimScroll; ///< 0x1238
    u8 unk1240[64]; ///< 0x1240
    s64 pAnimCounter; ///< 0x1280
    u8 unk1288[64]; ///< 0x1288
    s64 pAnimMeter; ///< 0x12C8
    u8 unk12d0[64]; ///< 0x12D0
    s64 pAnimSlotA; ///< 0x1310
    u8 unk1318[64]; ///< 0x1318
    s64 pAnimSlotB; ///< 0x1358
    u8 unk1360[64]; ///< 0x1360
    s64 pAnimSlotC; ///< 0x13A0
    u8 unk13a8[64]; ///< 0x13A8
    s64 pAnimSlotD; ///< 0x13E8
    u8 unk13f0[64]; ///< 0x13F0
    s64 pAnimSlotE; ///< 0x1430
    u8 unk1438[64]; ///< 0x1438
    s64 pAnimSlotF; ///< 0x1478
    u8 unk1480[64]; ///< 0x1480
    s64 pAnimSlotG; ///< 0x14C0
    u8 unk14c8[64]; ///< 0x14C8
    s64 pAnimSlotH; ///< 0x1508
    u8 unk1510[64]; ///< 0x1510
    s64 pAnimSlotI; ///< 0x1550
    u8 unk1558[64]; ///< 0x1558
    s64 pAnimSlotJ; ///< 0x1598
    u8 unk15a0[64]; ///< 0x15A0
    s64 pAnimSlotK; ///< 0x15E0
    u8 unk15e8[64]; ///< 0x15E8
    s64 pAnimSlotL; ///< 0x1628
    u8 unk1630[64]; ///< 0x1630
    s64 pAnimSlotM; ///< 0x1670
    u8 unk1678[64]; ///< 0x1678
    s64 pAnimSlotN; ///< 0x16B8
    u8 unk16c0[64]; ///< 0x16C0
    s64 pAnimSlotO; ///< 0x1700
    u8 unk1708[64]; ///< 0x1708
    s64 pAnimSlotP; ///< 0x1748
    u8 unk1750[64]; ///< 0x1750
    s64 pAnimSlotQ; ///< 0x1790
    u8 unk1798[64]; ///< 0x1798
    s64 pAnimSlotR; ///< 0x17D8
    u8 unk17e0[64]; ///< 0x17E0
    s64 pAnimSlotS; ///< 0x1820
    u8 unk1828[64]; ///< 0x1828
    s64 pAnimSlotT; ///< 0x1868
    u8 unk1870[64]; ///< 0x1870
    s64 pAnimSlotU; ///< 0x18B0
    u8 unk18b8[25920]; ///< 0x18B8
    s64 unk7df8; ///< 0x7DF8
    u8 unk7e00[8]; ///< 0x7E00
    s64 unk7e08; ///< 0x7E08
} cldSpriteTable;
SIZE_ASSERT(cldSpriteTable, 32272);
OFFSET_ASSERT(cldSpriteTable, unk0, 0);
OFFSET_ASSERT(cldSpriteTable, unk18, 24);
OFFSET_ASSERT(cldSpriteTable, unk20, 32);
OFFSET_ASSERT(cldSpriteTable, unk28, 40);
OFFSET_ASSERT(cldSpriteTable, unk30, 48);
OFFSET_ASSERT(cldSpriteTable, unk38, 56);
OFFSET_ASSERT(cldSpriteTable, unk40, 64);
OFFSET_ASSERT(cldSpriteTable, unk48, 72);
OFFSET_ASSERT(cldSpriteTable, unk50, 80);
OFFSET_ASSERT(cldSpriteTable, pAnimHead, 272);
OFFSET_ASSERT(cldSpriteTable, unk118, 280);
OFFSET_ASSERT(cldSpriteTable, pAnimFront, 344);
OFFSET_ASSERT(cldSpriteTable, unk160, 352);
OFFSET_ASSERT(cldSpriteTable, pAnimBack, 416);
OFFSET_ASSERT(cldSpriteTable, unk1a8, 424);
OFFSET_ASSERT(cldSpriteTable, pAnimLeft, 488);
OFFSET_ASSERT(cldSpriteTable, unk1f0, 496);
OFFSET_ASSERT(cldSpriteTable, pAnimRight, 560);
OFFSET_ASSERT(cldSpriteTable, unk238, 568);
OFFSET_ASSERT(cldSpriteTable, pAnimUp, 632);
OFFSET_ASSERT(cldSpriteTable, unk280, 640);
OFFSET_ASSERT(cldSpriteTable, pAnimDown, 704);
OFFSET_ASSERT(cldSpriteTable, unk2c8, 712);
OFFSET_ASSERT(cldSpriteTable, pAnimOpen, 776);
OFFSET_ASSERT(cldSpriteTable, unk310, 784);
OFFSET_ASSERT(cldSpriteTable, pAnimClose, 848);
OFFSET_ASSERT(cldSpriteTable, unk358, 856);
OFFSET_ASSERT(cldSpriteTable, pAnimShow, 920);
OFFSET_ASSERT(cldSpriteTable, unk3a0, 928);
OFFSET_ASSERT(cldSpriteTable, pAnimHide, 992);
OFFSET_ASSERT(cldSpriteTable, unk3e8, 1000);
OFFSET_ASSERT(cldSpriteTable, pAnimFade, 1064);
OFFSET_ASSERT(cldSpriteTable, unk430, 1072);
OFFSET_ASSERT(cldSpriteTable, pAnimFlash, 1136);
OFFSET_ASSERT(cldSpriteTable, unk478, 1144);
OFFSET_ASSERT(cldSpriteTable, pAnimShake, 1208);
OFFSET_ASSERT(cldSpriteTable, unk4c0, 1216);
OFFSET_ASSERT(cldSpriteTable, pAnimSpin, 1280);
OFFSET_ASSERT(cldSpriteTable, unk508, 1288);
OFFSET_ASSERT(cldSpriteTable, pAnimPulse, 1352);
OFFSET_ASSERT(cldSpriteTable, unk550, 1360);
OFFSET_ASSERT(cldSpriteTable, pAnimSwap, 1424);
OFFSET_ASSERT(cldSpriteTable, unk598, 1432);
OFFSET_ASSERT(cldSpriteTable, pAnimMask, 1496);
OFFSET_ASSERT(cldSpriteTable, unk5e0, 1504);
OFFSET_ASSERT(cldSpriteTable, pAnimLayer, 1568);
OFFSET_ASSERT(cldSpriteTable, unk628, 1576);
OFFSET_ASSERT(cldSpriteTable, pAnimFrame, 1640);
OFFSET_ASSERT(cldSpriteTable, unk670, 1648);
OFFSET_ASSERT(cldSpriteTable, pAnimTimeline, 1712);
OFFSET_ASSERT(cldSpriteTable, unk6b8, 1720);
OFFSET_ASSERT(cldSpriteTable, pAnimEvent, 1784);
OFFSET_ASSERT(cldSpriteTable, unk700, 1792);
OFFSET_ASSERT(cldSpriteTable, pAnimCue, 1856);
OFFSET_ASSERT(cldSpriteTable, unk748, 1864);
OFFSET_ASSERT(cldSpriteTable, pAnimTrigger, 1928);
OFFSET_ASSERT(cldSpriteTable, unk790, 1936);
OFFSET_ASSERT(cldSpriteTable, pAnimPose, 2000);
OFFSET_ASSERT(cldSpriteTable, unk7d8, 2008);
OFFSET_ASSERT(cldSpriteTable, pAnimEffect, 2072);
OFFSET_ASSERT(cldSpriteTable, unk820, 2080);
OFFSET_ASSERT(cldSpriteTable, pAnimGlow, 2144);
OFFSET_ASSERT(cldSpriteTable, unk868, 2152);
OFFSET_ASSERT(cldSpriteTable, pAnimSmoke, 2216);
OFFSET_ASSERT(cldSpriteTable, unk8b0, 2224);
OFFSET_ASSERT(cldSpriteTable, pAnimDust, 2288);
OFFSET_ASSERT(cldSpriteTable, unk8f8, 2296);
OFFSET_ASSERT(cldSpriteTable, pAnimSpark, 2360);
OFFSET_ASSERT(cldSpriteTable, unk940, 2368);
OFFSET_ASSERT(cldSpriteTable, pAnimWave, 2432);
OFFSET_ASSERT(cldSpriteTable, unk988, 2440);
OFFSET_ASSERT(cldSpriteTable, pAnimRing, 2504);
OFFSET_ASSERT(cldSpriteTable, unk9d0, 2512);
OFFSET_ASSERT(cldSpriteTable, pAnimBeam, 2576);
OFFSET_ASSERT(cldSpriteTable, unka18, 2584);
OFFSET_ASSERT(cldSpriteTable, pAnimBolt, 2648);
OFFSET_ASSERT(cldSpriteTable, unka60, 2656);
OFFSET_ASSERT(cldSpriteTable, pAnimOrb, 2720);
OFFSET_ASSERT(cldSpriteTable, unkaa8, 2728);
OFFSET_ASSERT(cldSpriteTable, pAnimCore, 2792);
OFFSET_ASSERT(cldSpriteTable, unkaf0, 2800);
OFFSET_ASSERT(cldSpriteTable, pAnimShell, 2864);
OFFSET_ASSERT(cldSpriteTable, unkb38, 2872);
OFFSET_ASSERT(cldSpriteTable, pAnimPanel, 2936);
OFFSET_ASSERT(cldSpriteTable, unkb80, 2944);
OFFSET_ASSERT(cldSpriteTable, pAnimIcon, 3008);
OFFSET_ASSERT(cldSpriteTable, unkbc8, 3016);
OFFSET_ASSERT(cldSpriteTable, pAnimCursor, 3080);
OFFSET_ASSERT(cldSpriteTable, unkc10, 3088);
OFFSET_ASSERT(cldSpriteTable, pAnimButton, 3152);
OFFSET_ASSERT(cldSpriteTable, unkc58, 3160);
OFFSET_ASSERT(cldSpriteTable, pAnimLabel, 3224);
OFFSET_ASSERT(cldSpriteTable, unkca0, 3232);
OFFSET_ASSERT(cldSpriteTable, pAnimMarker, 3296);
OFFSET_ASSERT(cldSpriteTable, unkce8, 3304);
OFFSET_ASSERT(cldSpriteTable, pAnimTarget, 3368);
OFFSET_ASSERT(cldSpriteTable, unkd30, 3376);
OFFSET_ASSERT(cldSpriteTable, pAnimSource, 3440);
OFFSET_ASSERT(cldSpriteTable, unkd78, 3448);
OFFSET_ASSERT(cldSpriteTable, pAnimOwner, 3512);
OFFSET_ASSERT(cldSpriteTable, unkdc0, 3520);
OFFSET_ASSERT(cldSpriteTable, pAnimParent, 3584);
OFFSET_ASSERT(cldSpriteTable, unke08, 3592);
OFFSET_ASSERT(cldSpriteTable, pAnimChild, 3656);
OFFSET_ASSERT(cldSpriteTable, unke50, 3664);
OFFSET_ASSERT(cldSpriteTable, pAnimSibling, 3728);
OFFSET_ASSERT(cldSpriteTable, unke98, 3736);
OFFSET_ASSERT(cldSpriteTable, pAnimQueue, 3800);
OFFSET_ASSERT(cldSpriteTable, unkee0, 3808);
OFFSET_ASSERT(cldSpriteTable, pAnimPending, 3872);
OFFSET_ASSERT(cldSpriteTable, unkf28, 3880);
OFFSET_ASSERT(cldSpriteTable, pAnimActive, 3944);
OFFSET_ASSERT(cldSpriteTable, unkf70, 3952);
OFFSET_ASSERT(cldSpriteTable, pAnimIdleAlt, 4016);
OFFSET_ASSERT(cldSpriteTable, unkfb8, 4024);
OFFSET_ASSERT(cldSpriteTable, pAnimExtra, 4088);
OFFSET_ASSERT(cldSpriteTable, unk1000, 4096);
OFFSET_ASSERT(cldSpriteTable, pAnimBonus, 4160);
OFFSET_ASSERT(cldSpriteTable, unk1048, 4168);
OFFSET_ASSERT(cldSpriteTable, pAnimOverlay, 4232);
OFFSET_ASSERT(cldSpriteTable, unk1090, 4240);
OFFSET_ASSERT(cldSpriteTable, pAnimUnder, 4304);
OFFSET_ASSERT(cldSpriteTable, unk10d8, 4312);
OFFSET_ASSERT(cldSpriteTable, pAnimCover, 4376);
OFFSET_ASSERT(cldSpriteTable, unk1120, 4384);
OFFSET_ASSERT(cldSpriteTable, pAnimCaption, 4448);
OFFSET_ASSERT(cldSpriteTable, unk1168, 4456);
OFFSET_ASSERT(cldSpriteTable, pAnimBadge, 4520);
OFFSET_ASSERT(cldSpriteTable, unk11b0, 4528);
OFFSET_ASSERT(cldSpriteTable, pAnimTicker, 4592);
OFFSET_ASSERT(cldSpriteTable, unk11f8, 4600);
OFFSET_ASSERT(cldSpriteTable, pAnimScroll, 4664);
OFFSET_ASSERT(cldSpriteTable, unk1240, 4672);
OFFSET_ASSERT(cldSpriteTable, pAnimCounter, 4736);
OFFSET_ASSERT(cldSpriteTable, unk1288, 4744);
OFFSET_ASSERT(cldSpriteTable, pAnimMeter, 4808);
OFFSET_ASSERT(cldSpriteTable, unk12d0, 4816);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotA, 4880);
OFFSET_ASSERT(cldSpriteTable, unk1318, 4888);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotB, 4952);
OFFSET_ASSERT(cldSpriteTable, unk1360, 4960);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotC, 5024);
OFFSET_ASSERT(cldSpriteTable, unk13a8, 5032);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotD, 5096);
OFFSET_ASSERT(cldSpriteTable, unk13f0, 5104);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotE, 5168);
OFFSET_ASSERT(cldSpriteTable, unk1438, 5176);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotF, 5240);
OFFSET_ASSERT(cldSpriteTable, unk1480, 5248);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotG, 5312);
OFFSET_ASSERT(cldSpriteTable, unk14c8, 5320);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotH, 5384);
OFFSET_ASSERT(cldSpriteTable, unk1510, 5392);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotI, 5456);
OFFSET_ASSERT(cldSpriteTable, unk1558, 5464);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotJ, 5528);
OFFSET_ASSERT(cldSpriteTable, unk15a0, 5536);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotK, 5600);
OFFSET_ASSERT(cldSpriteTable, unk15e8, 5608);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotL, 5672);
OFFSET_ASSERT(cldSpriteTable, unk1630, 5680);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotM, 5744);
OFFSET_ASSERT(cldSpriteTable, unk1678, 5752);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotN, 5816);
OFFSET_ASSERT(cldSpriteTable, unk16c0, 5824);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotO, 5888);
OFFSET_ASSERT(cldSpriteTable, unk1708, 5896);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotP, 5960);
OFFSET_ASSERT(cldSpriteTable, unk1750, 5968);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotQ, 6032);
OFFSET_ASSERT(cldSpriteTable, unk1798, 6040);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotR, 6104);
OFFSET_ASSERT(cldSpriteTable, unk17e0, 6112);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotS, 6176);
OFFSET_ASSERT(cldSpriteTable, unk1828, 6184);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotT, 6248);
OFFSET_ASSERT(cldSpriteTable, unk1870, 6256);
OFFSET_ASSERT(cldSpriteTable, pAnimSlotU, 6320);
OFFSET_ASSERT(cldSpriteTable, unk18b8, 6328);
OFFSET_ASSERT(cldSpriteTable, unk7df8, 32248);
OFFSET_ASSERT(cldSpriteTable, unk7e00, 32256);
OFFSET_ASSERT(cldSpriteTable, unk7e08, 32264);

/// Size 0x8.
typedef struct fldModelInfo_tag
{
    s32 dungeonId; ///< 0x0
    s32 resultId; ///< 0x4
} fldModelInfo;
SIZE_ASSERT(fldModelInfo, 8);
OFFSET_ASSERT(fldModelInfo, dungeonId, 0);
OFFSET_ASSERT(fldModelInfo, resultId, 4);

/// Size 0x50.
typedef struct fldPanelAssistResrcHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pUnit; ///< 0x48
} fldPanelAssistResrcHandle;
SIZE_ASSERT(fldPanelAssistResrcHandle, 80);
OFFSET_ASSERT(fldPanelAssistResrcHandle, unk0, 0);
OFFSET_ASSERT(fldPanelAssistResrcHandle, pUnit, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 cldSceneUpdate(s64 a1, fldPanelAssistResrcHandle *a2) HIDDEN;
void cldShootingStarUpdate(cldShootingStarSet *a0, f32 a1, f32 a2, f32 a3);
void cldSceneEffectProc(cldSceneWork *a0);
void cldSceneDrawPanels(cldSceneWork *a0);
void cldCloudUpdateAll(cldSceneWork *a0);
void cldSceneUpdateScroll(cldSceneWork *a0);
void cldSceneUpdateFadeColor(cldSceneWork *a0);
s64 cldSceneDrawNumber(s64 a1);
void cldSceneDrawSpinner(cldSceneWork *a0);
void cldSceneDrawNumberFrames(cldSceneWork *a0);
s64 cldSparkleSpawn(cldSparkleEntry *a0, u16 a1, s16 a2, f32 a3, f32 a4, f32 a5);
utlListNodeWork_s *cldPanelAnimFadeIn(utlListNodeWork_s *a0);
void cldSparkleUpdate(cldSceneWork *a0, f32 *a1, u32 a2);
void cldFlashDraw(cldFlashState *pState);
void cldSparkleAnimDraw(cldSparkleDrawState *a0, s32 a1, s64 a2);
s64 cldCloudPieceUpdate(cldCloudScene *a0, f32 *a1, s32 a2, char a3);
void cldCloudLargePieceUpdate(cldSceneWork *a0, f32 *a1, s32 a2, s32 a3);
void cldNumberDraw(cldSceneWork *a0, cldNumberSlot *a1, cldNumberFrame *a2, u8 a3, char a4);
s64 cldShootingStarDraw(s64 a0, void *a1, s64 a2);
void cldSpriteTableFreeAnimHandles(cldSpriteTable *a0);
void cldFreeSpriteSlotList(cldSpriteSlotList *pList);
void cldFreeSpriteSlotListEx(cldSpriteSlotListEx *a0);
void cldSpriteTableBFreeAnimHandles(cldSpriteTableB *pTable);
s32 cldHigawariCalcCellPositions(f32 *pOutX, f32 *pOutY, fldModelInfo *pInfo, f32 scrollX, f32 scrollY);
void cldHigawariUpdateDayCells(cldHigawariWork *a0);
void cldSceneDraw(s64 a0, cldSceneDrawTaskParam *a1) HIDDEN;
extern u32 cldStarColorTable[4] HIDDEN;
extern u32 cldSparkleSpawnTable[72] HIDDEN;
extern f32 cldOffsetTable[84] HIDDEN;
extern f32 cldSceneParamTable[22] HIDDEN;
extern f32 cldNumberScaleTable[7] HIDDEN;
extern u32 cldNumberKindTable[17] HIDDEN;
extern f32 cldHigawariCellXTable[10] HIDDEN;
extern f32 cldHigawariCellYTable[11] HIDDEN;
extern u64 cldSparklePositionTable[10] HIDDEN;
extern cldDayChangeData_t cldDayChangeData HIDDEN;
extern cldCursorPos cldScreenOffset HIDDEN;
#ifdef __cplusplus
}
#endif
