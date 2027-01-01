#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x630.
typedef struct fldSmokeBallEndWork_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSummon; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 taskUid; ///< 0x20
    s64 pTask; ///< 0x28
    s64 pResrc; ///< 0x30
    u8 unk38[8]; ///< 0x38
    void *unit; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    u8 unka8[156]; ///< 0xA8
    f32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    f32 unk14c; ///< 0x14C
    f32 unk150; ///< 0x150
    f32 unk154; ///< 0x154
    f32 unk158; ///< 0x158
    f32 unk15c; ///< 0x15C
    u8 unk160[4]; ///< 0x160
    f32 unk164; ///< 0x164
    u8 unk168[8]; ///< 0x168
    s64 unk170; ///< 0x170
    s16 unk178; ///< 0x178
    s16 unk17a; ///< 0x17A
    s32 unk17c; ///< 0x17C
    u8 unk180[4]; ///< 0x180
    f32 unk184; ///< 0x184
    f32 unk188; ///< 0x188
    u8 unk18c; ///< 0x18C
    u8 unk18d[1]; ///< 0x18D
    s16 unk18e; ///< 0x18E
    u8 unk190[4]; ///< 0x190
    f32 unk194; ///< 0x194
    u8 unk198; ///< 0x198
    u8 unk199; ///< 0x199
    u8 unk19a[10]; ///< 0x19A
    s32 unk1a4; ///< 0x1A4
    u8 unk1a8[4]; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    f32 unk1b0; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 unk1b8; ///< 0x1B8
    s32 unk1c0; ///< 0x1C0
    s32 unk1c4; ///< 0x1C4
    u8 unk1c8[8]; ///< 0x1C8
    s32 unk1d0; ///< 0x1D0
    s32 unk1d4; ///< 0x1D4
    s32 unk1d8; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s32 unk1e0; ///< 0x1E0
    s32 unk1e4; ///< 0x1E4
    s32 unk1e8; ///< 0x1E8
    u8 unk1ec[8]; ///< 0x1EC
    s32 unk1f4; ///< 0x1F4
    u8 unk1f8[4]; ///< 0x1F8
    s32 unk1fc; ///< 0x1FC
    u8 unk200[36]; ///< 0x200
    f32 unk224; ///< 0x224
    u8 unk228[12]; ///< 0x228
    f32 unk234; ///< 0x234
    u8 unk238[12]; ///< 0x238
    s32 unk244; ///< 0x244
    u8 unk248[18]; ///< 0x248
    s16 unk25a; ///< 0x25A
    u8 unk25c[4]; ///< 0x25C
    s64 unk260; ///< 0x260
    s64 unk268; ///< 0x268
    s64 unk270; ///< 0x270
    s64 unk278; ///< 0x278
    u8 unk280[76]; ///< 0x280
    s16 unk2cc; ///< 0x2CC
    u8 unk2ce[5]; ///< 0x2CE
    u8 unk2d3; ///< 0x2D3
    u8 unk2d4[16]; ///< 0x2D4
    f32 unk2e4; ///< 0x2E4
    f32 unk2e8; ///< 0x2E8
    u8 unk2ec[8]; ///< 0x2EC
    f32 unk2f4; ///< 0x2F4
    f32 unk2f8; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s32 unk300; ///< 0x300
    f32 unk304; ///< 0x304
    s32 unk308; ///< 0x308
    s32 unk30c; ///< 0x30C
    u8 unk310[4]; ///< 0x310
    s32 unk314; ///< 0x314
    u8 unk318[12]; ///< 0x318
    s16 unk324; ///< 0x324
    u8 unk326[10]; ///< 0x326
    s32 unk330; ///< 0x330
    u8 unk334[8]; ///< 0x334
    s32 unk33c; ///< 0x33C
    s32 unk340; ///< 0x340
    u8 unk344[12]; ///< 0x344
    s32 unk350; ///< 0x350
    u8 unk354[52]; ///< 0x354
    s32 unk388; ///< 0x388
    u8 unk38c[68]; ///< 0x38C
    s32 unk3d0; ///< 0x3D0
    u8 unk3d4[48]; ///< 0x3D4
    s32 unk404; ///< 0x404
    s32 unk408; ///< 0x408
    u8 unk40c[16]; ///< 0x40C
    s32 unk41c; ///< 0x41C
    u8 unk420[8]; ///< 0x420
    s32 unk428; ///< 0x428
    u8 unk42c[4]; ///< 0x42C
    s64 unk430; ///< 0x430
    u8 unk438[16]; ///< 0x438
    s64 unk448; ///< 0x448
    s64 unk450; ///< 0x450
    s64 unk458; ///< 0x458
    s64 unk460; ///< 0x460
    s64 unk468; ///< 0x468
    s64 unk470; ///< 0x470
    s64 unk478; ///< 0x478
    s64 unk480; ///< 0x480
    f32 unk488; ///< 0x488
    u8 unk48c[4]; ///< 0x48C
    s16 unk490; ///< 0x490
    u8 unk492[14]; ///< 0x492
    s32 unk4a0; ///< 0x4A0
    u8 unk4a4[8]; ///< 0x4A4
    f32 unk4ac; ///< 0x4AC
    f32 unk4b0; ///< 0x4B0
    f32 unk4b4; ///< 0x4B4
    u8 unk4b8[8]; ///< 0x4B8
    s32 unk4c0; ///< 0x4C0
    f32 unk4c4; ///< 0x4C4
    f32 unk4c8; ///< 0x4C8
    f32 unk4cc; ///< 0x4CC
    u8 unk4d0[12]; ///< 0x4D0
    f32 unk4dc; ///< 0x4DC
    u8 unk4e0[16]; ///< 0x4E0
    s32 unk4f0; ///< 0x4F0
    u8 unk4f4[156]; ///< 0x4F4
    f32 unk590; ///< 0x590
    u8 unk594[2]; ///< 0x594
    u8 unk596; ///< 0x596
    u8 unk597; ///< 0x597
    f32 unk598; ///< 0x598
    s32 unk59c; ///< 0x59C
    u8 unk5a0[68]; ///< 0x5A0
    s16 unk5e4; ///< 0x5E4
    s16 unk5e6; ///< 0x5E6
    u8 unk5e8[16]; ///< 0x5E8
    s64 unk5f8; ///< 0x5F8
    u8 unk600[24]; ///< 0x600
    s64 unk618; ///< 0x618
    u8 unk620[12]; ///< 0x620
    u8 flags; ///< 0x62C
    u8 unk62d[1]; ///< 0x62D
    u8 pad_62e[2]; ///< 0x62E
} fldSmokeBallEndWork;
SIZE_ASSERT(fldSmokeBallEndWork, 1584);
OFFSET_ASSERT(fldSmokeBallEndWork, unk0, 0);
OFFSET_ASSERT(fldSmokeBallEndWork, pSummon, 16);
OFFSET_ASSERT(fldSmokeBallEndWork, unk18, 24);
OFFSET_ASSERT(fldSmokeBallEndWork, taskUid, 32);
OFFSET_ASSERT(fldSmokeBallEndWork, pTask, 40);
OFFSET_ASSERT(fldSmokeBallEndWork, pResrc, 48);
OFFSET_ASSERT(fldSmokeBallEndWork, unk38, 56);
OFFSET_ASSERT(fldSmokeBallEndWork, unit, 64);
OFFSET_ASSERT(fldSmokeBallEndWork, unk48, 72);
OFFSET_ASSERT(fldSmokeBallEndWork, unk50, 80);
OFFSET_ASSERT(fldSmokeBallEndWork, unk58, 88);
OFFSET_ASSERT(fldSmokeBallEndWork, unk60, 96);
OFFSET_ASSERT(fldSmokeBallEndWork, unk68, 104);
OFFSET_ASSERT(fldSmokeBallEndWork, unk70, 112);
OFFSET_ASSERT(fldSmokeBallEndWork, unk78, 120);
OFFSET_ASSERT(fldSmokeBallEndWork, unk80, 128);
OFFSET_ASSERT(fldSmokeBallEndWork, unk88, 136);
OFFSET_ASSERT(fldSmokeBallEndWork, unk90, 144);
OFFSET_ASSERT(fldSmokeBallEndWork, unk98, 152);
OFFSET_ASSERT(fldSmokeBallEndWork, unka0, 160);
OFFSET_ASSERT(fldSmokeBallEndWork, unka8, 168);
OFFSET_ASSERT(fldSmokeBallEndWork, unk144, 324);
OFFSET_ASSERT(fldSmokeBallEndWork, unk148, 328);
OFFSET_ASSERT(fldSmokeBallEndWork, unk14c, 332);
OFFSET_ASSERT(fldSmokeBallEndWork, unk150, 336);
OFFSET_ASSERT(fldSmokeBallEndWork, unk154, 340);
OFFSET_ASSERT(fldSmokeBallEndWork, unk158, 344);
OFFSET_ASSERT(fldSmokeBallEndWork, unk15c, 348);
OFFSET_ASSERT(fldSmokeBallEndWork, unk160, 352);
OFFSET_ASSERT(fldSmokeBallEndWork, unk164, 356);
OFFSET_ASSERT(fldSmokeBallEndWork, unk168, 360);
OFFSET_ASSERT(fldSmokeBallEndWork, unk170, 368);
OFFSET_ASSERT(fldSmokeBallEndWork, unk178, 376);
OFFSET_ASSERT(fldSmokeBallEndWork, unk17a, 378);
OFFSET_ASSERT(fldSmokeBallEndWork, unk17c, 380);
OFFSET_ASSERT(fldSmokeBallEndWork, unk180, 384);
OFFSET_ASSERT(fldSmokeBallEndWork, unk184, 388);
OFFSET_ASSERT(fldSmokeBallEndWork, unk188, 392);
OFFSET_ASSERT(fldSmokeBallEndWork, unk18c, 396);
OFFSET_ASSERT(fldSmokeBallEndWork, unk18d, 397);
OFFSET_ASSERT(fldSmokeBallEndWork, unk18e, 398);
OFFSET_ASSERT(fldSmokeBallEndWork, unk190, 400);
OFFSET_ASSERT(fldSmokeBallEndWork, unk194, 404);
OFFSET_ASSERT(fldSmokeBallEndWork, unk198, 408);
OFFSET_ASSERT(fldSmokeBallEndWork, unk199, 409);
OFFSET_ASSERT(fldSmokeBallEndWork, unk19a, 410);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1a4, 420);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1a8, 424);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1ac, 428);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1b0, 432);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1b4, 436);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1b8, 440);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1c0, 448);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1c4, 452);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1c8, 456);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1d0, 464);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1d4, 468);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1d8, 472);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1dc, 476);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1e0, 480);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1e4, 484);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1e8, 488);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1ec, 492);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1f4, 500);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1f8, 504);
OFFSET_ASSERT(fldSmokeBallEndWork, unk1fc, 508);
OFFSET_ASSERT(fldSmokeBallEndWork, unk200, 512);
OFFSET_ASSERT(fldSmokeBallEndWork, unk224, 548);
OFFSET_ASSERT(fldSmokeBallEndWork, unk228, 552);
OFFSET_ASSERT(fldSmokeBallEndWork, unk234, 564);
OFFSET_ASSERT(fldSmokeBallEndWork, unk238, 568);
OFFSET_ASSERT(fldSmokeBallEndWork, unk244, 580);
OFFSET_ASSERT(fldSmokeBallEndWork, unk248, 584);
OFFSET_ASSERT(fldSmokeBallEndWork, unk25a, 602);
OFFSET_ASSERT(fldSmokeBallEndWork, unk25c, 604);
OFFSET_ASSERT(fldSmokeBallEndWork, unk260, 608);
OFFSET_ASSERT(fldSmokeBallEndWork, unk268, 616);
OFFSET_ASSERT(fldSmokeBallEndWork, unk270, 624);
OFFSET_ASSERT(fldSmokeBallEndWork, unk278, 632);
OFFSET_ASSERT(fldSmokeBallEndWork, unk280, 640);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2cc, 716);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2ce, 718);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2d3, 723);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2d4, 724);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2e4, 740);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2e8, 744);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2ec, 748);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2f4, 756);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2f8, 760);
OFFSET_ASSERT(fldSmokeBallEndWork, unk2fc, 764);
OFFSET_ASSERT(fldSmokeBallEndWork, unk300, 768);
OFFSET_ASSERT(fldSmokeBallEndWork, unk304, 772);
OFFSET_ASSERT(fldSmokeBallEndWork, unk308, 776);
OFFSET_ASSERT(fldSmokeBallEndWork, unk30c, 780);
OFFSET_ASSERT(fldSmokeBallEndWork, unk310, 784);
OFFSET_ASSERT(fldSmokeBallEndWork, unk314, 788);
OFFSET_ASSERT(fldSmokeBallEndWork, unk318, 792);
OFFSET_ASSERT(fldSmokeBallEndWork, unk324, 804);
OFFSET_ASSERT(fldSmokeBallEndWork, unk326, 806);
OFFSET_ASSERT(fldSmokeBallEndWork, unk330, 816);
OFFSET_ASSERT(fldSmokeBallEndWork, unk334, 820);
OFFSET_ASSERT(fldSmokeBallEndWork, unk33c, 828);
OFFSET_ASSERT(fldSmokeBallEndWork, unk340, 832);
OFFSET_ASSERT(fldSmokeBallEndWork, unk344, 836);
OFFSET_ASSERT(fldSmokeBallEndWork, unk350, 848);
OFFSET_ASSERT(fldSmokeBallEndWork, unk354, 852);
OFFSET_ASSERT(fldSmokeBallEndWork, unk388, 904);
OFFSET_ASSERT(fldSmokeBallEndWork, unk38c, 908);
OFFSET_ASSERT(fldSmokeBallEndWork, unk3d0, 976);
OFFSET_ASSERT(fldSmokeBallEndWork, unk3d4, 980);
OFFSET_ASSERT(fldSmokeBallEndWork, unk404, 1028);
OFFSET_ASSERT(fldSmokeBallEndWork, unk408, 1032);
OFFSET_ASSERT(fldSmokeBallEndWork, unk40c, 1036);
OFFSET_ASSERT(fldSmokeBallEndWork, unk41c, 1052);
OFFSET_ASSERT(fldSmokeBallEndWork, unk420, 1056);
OFFSET_ASSERT(fldSmokeBallEndWork, unk428, 1064);
OFFSET_ASSERT(fldSmokeBallEndWork, unk42c, 1068);
OFFSET_ASSERT(fldSmokeBallEndWork, unk430, 1072);
OFFSET_ASSERT(fldSmokeBallEndWork, unk438, 1080);
OFFSET_ASSERT(fldSmokeBallEndWork, unk448, 1096);
OFFSET_ASSERT(fldSmokeBallEndWork, unk450, 1104);
OFFSET_ASSERT(fldSmokeBallEndWork, unk458, 1112);
OFFSET_ASSERT(fldSmokeBallEndWork, unk460, 1120);
OFFSET_ASSERT(fldSmokeBallEndWork, unk468, 1128);
OFFSET_ASSERT(fldSmokeBallEndWork, unk470, 1136);
OFFSET_ASSERT(fldSmokeBallEndWork, unk478, 1144);
OFFSET_ASSERT(fldSmokeBallEndWork, unk480, 1152);
OFFSET_ASSERT(fldSmokeBallEndWork, unk488, 1160);
OFFSET_ASSERT(fldSmokeBallEndWork, unk48c, 1164);
OFFSET_ASSERT(fldSmokeBallEndWork, unk490, 1168);
OFFSET_ASSERT(fldSmokeBallEndWork, unk492, 1170);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4a0, 1184);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4a4, 1188);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4ac, 1196);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4b0, 1200);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4b4, 1204);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4b8, 1208);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4c0, 1216);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4c4, 1220);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4c8, 1224);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4cc, 1228);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4d0, 1232);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4dc, 1244);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4e0, 1248);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4f0, 1264);
OFFSET_ASSERT(fldSmokeBallEndWork, unk4f4, 1268);
OFFSET_ASSERT(fldSmokeBallEndWork, unk590, 1424);
OFFSET_ASSERT(fldSmokeBallEndWork, unk594, 1428);
OFFSET_ASSERT(fldSmokeBallEndWork, unk596, 1430);
OFFSET_ASSERT(fldSmokeBallEndWork, unk597, 1431);
OFFSET_ASSERT(fldSmokeBallEndWork, unk598, 1432);
OFFSET_ASSERT(fldSmokeBallEndWork, unk59c, 1436);
OFFSET_ASSERT(fldSmokeBallEndWork, unk5a0, 1440);
OFFSET_ASSERT(fldSmokeBallEndWork, unk5e4, 1508);
OFFSET_ASSERT(fldSmokeBallEndWork, unk5e6, 1510);
OFFSET_ASSERT(fldSmokeBallEndWork, unk5e8, 1512);
OFFSET_ASSERT(fldSmokeBallEndWork, unk5f8, 1528);
OFFSET_ASSERT(fldSmokeBallEndWork, unk600, 1536);
OFFSET_ASSERT(fldSmokeBallEndWork, unk618, 1560);
OFFSET_ASSERT(fldSmokeBallEndWork, unk620, 1568);
OFFSET_ASSERT(fldSmokeBallEndWork, flags, 1580);
OFFSET_ASSERT(fldSmokeBallEndWork, unk62d, 1581);

/// Size 0x50.
typedef struct fldSmokeBallInitExtra_tag
{
    u8 unk0[72]; ///< 0x0
    fldSmokeBallSceneWork *pScene; ///< 0x48
} fldSmokeBallInitExtra;
SIZE_ASSERT(fldSmokeBallInitExtra, 80);
OFFSET_ASSERT(fldSmokeBallInitExtra, unk0, 0);
OFFSET_ASSERT(fldSmokeBallInitExtra, pScene, 72);

/// Size 0x638.
typedef struct fldSmokeBallInitWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pParentTask; ///< 0x8
    fldSmokeBallInitExtra *pExtra; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 taskUid; ///< 0x20
    s64 pTask; ///< 0x28
    s64 pNpcModel; ///< 0x30
    u8 unk38[1516]; ///< 0x38
    u8 pad_624[4]; ///< 0x624
    s64 stateBits; ///< 0x628
    s16 phase; ///< 0x630
    u8 unk62e[2]; ///< 0x632
    s32 unk630; ///< 0x634
} fldSmokeBallInitWork;
SIZE_ASSERT(fldSmokeBallInitWork, 1592);
OFFSET_ASSERT(fldSmokeBallInitWork, unk0, 0);
OFFSET_ASSERT(fldSmokeBallInitWork, pParentTask, 8);
OFFSET_ASSERT(fldSmokeBallInitWork, pExtra, 16);
OFFSET_ASSERT(fldSmokeBallInitWork, unk18, 24);
OFFSET_ASSERT(fldSmokeBallInitWork, taskUid, 32);
OFFSET_ASSERT(fldSmokeBallInitWork, pTask, 40);
OFFSET_ASSERT(fldSmokeBallInitWork, pNpcModel, 48);
OFFSET_ASSERT(fldSmokeBallInitWork, unk38, 56);
OFFSET_ASSERT(fldSmokeBallInitWork, stateBits, 1576);
OFFSET_ASSERT(fldSmokeBallInitWork, phase, 1584);
OFFSET_ASSERT(fldSmokeBallInitWork, unk62e, 1586);
OFFSET_ASSERT(fldSmokeBallInitWork, unk630, 1588);

/// Size 0x38.
typedef struct fldSmokeBallReadyWork_tag
{
    u8 unk0[40]; ///< 0x0
    gfdTask *pTask; ///< 0x28
    fldSmokeBallWaitFlags *pWaitFlags; ///< 0x30
} fldSmokeBallReadyWork;
SIZE_ASSERT(fldSmokeBallReadyWork, 56);
OFFSET_ASSERT(fldSmokeBallReadyWork, unk0, 0);
OFFSET_ASSERT(fldSmokeBallReadyWork, pTask, 40);
OFFSET_ASSERT(fldSmokeBallReadyWork, pWaitFlags, 48);

/// Size 0x2678.
typedef struct fldSmokeBallSceneWork_tag
{
    u8 unk0[9840]; ///< 0x0
    s64 pResrc; ///< 0x2670
} fldSmokeBallSceneWork;
SIZE_ASSERT(fldSmokeBallSceneWork, 9848);
OFFSET_ASSERT(fldSmokeBallSceneWork, unk0, 0);
OFFSET_ASSERT(fldSmokeBallSceneWork, pResrc, 9840);

/// Size 0x50.
typedef struct fldSmokeBallUpdateExtra_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pField; ///< 0x48
} fldSmokeBallUpdateExtra;
SIZE_ASSERT(fldSmokeBallUpdateExtra, 80);
OFFSET_ASSERT(fldSmokeBallUpdateExtra, unk0, 0);
OFFSET_ASSERT(fldSmokeBallUpdateExtra, pField, 72);

/// Size 0x638.
typedef struct fldSmokeBallUpdateWork_tag
{
    u8 unk0[16]; ///< 0x0
    fldSmokeBallUpdateExtra *pExtra; ///< 0x10
    s16 flags; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
    s64 taskUid; ///< 0x20
    s64 pTask; ///< 0x28
    s64 pResrc; ///< 0x30
    u8 unk38[8]; ///< 0x38
    void *pAnimResrc; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    u8 unka8[156]; ///< 0xA8
    f32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    f32 unk14c; ///< 0x14C
    f32 unk150; ///< 0x150
    f32 unk154; ///< 0x154
    f32 unk158; ///< 0x158
    f32 unk15c; ///< 0x15C
    u8 unk160[4]; ///< 0x160
    f32 unk164; ///< 0x164
    u8 unk168[8]; ///< 0x168
    s64 unk170; ///< 0x170
    s16 unk178; ///< 0x178
    s16 unk17a; ///< 0x17A
    s32 unk17c; ///< 0x17C
    u8 unk180[4]; ///< 0x180
    f32 unk184; ///< 0x184
    f32 unk188; ///< 0x188
    u8 unk18c; ///< 0x18C
    u8 unk18d[1]; ///< 0x18D
    s16 unk18e; ///< 0x18E
    u8 unk190[4]; ///< 0x190
    f32 unk194; ///< 0x194
    u8 unk198; ///< 0x198
    u8 unk199; ///< 0x199
    u8 unk19a[10]; ///< 0x19A
    s32 unk1a4; ///< 0x1A4
    u8 unk1a8[4]; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    f32 unk1b0; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 unk1b8; ///< 0x1B8
    s32 unk1c0; ///< 0x1C0
    s32 unk1c4; ///< 0x1C4
    u8 unk1c8[8]; ///< 0x1C8
    s32 unk1d0; ///< 0x1D0
    s32 unk1d4; ///< 0x1D4
    s32 unk1d8; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s32 unk1e0; ///< 0x1E0
    s32 unk1e4; ///< 0x1E4
    s32 unk1e8; ///< 0x1E8
    u8 unk1ec[8]; ///< 0x1EC
    s32 unk1f4; ///< 0x1F4
    u8 unk1f8[4]; ///< 0x1F8
    s32 unk1fc; ///< 0x1FC
    u8 unk200[36]; ///< 0x200
    f32 unk224; ///< 0x224
    u8 unk228[12]; ///< 0x228
    f32 unk234; ///< 0x234
    u8 unk238[12]; ///< 0x238
    s32 unk244; ///< 0x244
    u8 unk248[18]; ///< 0x248
    s16 unk25a; ///< 0x25A
    u8 unk25c[4]; ///< 0x25C
    s64 unk260; ///< 0x260
    s64 unk268; ///< 0x268
    s64 unk270; ///< 0x270
    s64 unk278; ///< 0x278
    u8 unk280[76]; ///< 0x280
    s16 unk2cc; ///< 0x2CC
    u8 unk2ce[5]; ///< 0x2CE
    u8 unk2d3; ///< 0x2D3
    u8 unk2d4[16]; ///< 0x2D4
    f32 unk2e4; ///< 0x2E4
    f32 unk2e8; ///< 0x2E8
    u8 unk2ec[8]; ///< 0x2EC
    f32 unk2f4; ///< 0x2F4
    f32 unk2f8; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s32 unk300; ///< 0x300
    f32 unk304; ///< 0x304
    s32 unk308; ///< 0x308
    s32 unk30c; ///< 0x30C
    u8 unk310[4]; ///< 0x310
    s32 unk314; ///< 0x314
    u8 unk318[12]; ///< 0x318
    s16 unk324; ///< 0x324
    u8 unk326[10]; ///< 0x326
    s32 unk330; ///< 0x330
    u8 unk334[8]; ///< 0x334
    s32 unk33c; ///< 0x33C
    s32 unk340; ///< 0x340
    u8 unk344[12]; ///< 0x344
    s32 unk350; ///< 0x350
    u8 unk354[52]; ///< 0x354
    s32 unk388; ///< 0x388
    u8 unk38c[68]; ///< 0x38C
    s32 unk3d0; ///< 0x3D0
    u8 unk3d4[48]; ///< 0x3D4
    s32 unk404; ///< 0x404
    s32 unk408; ///< 0x408
    u8 unk40c[16]; ///< 0x40C
    s32 unk41c; ///< 0x41C
    u8 unk420[8]; ///< 0x420
    s32 unk428; ///< 0x428
    u8 unk42c[4]; ///< 0x42C
    s64 unk430; ///< 0x430
    u8 unk438[16]; ///< 0x438
    s64 unk448; ///< 0x448
    s64 unk450; ///< 0x450
    s64 unk458; ///< 0x458
    s64 unk460; ///< 0x460
    s64 unk468; ///< 0x468
    s64 unk470; ///< 0x470
    s64 unk478; ///< 0x478
    s64 unk480; ///< 0x480
    f32 unk488; ///< 0x488
    u8 unk48c[4]; ///< 0x48C
    s16 unk490; ///< 0x490
    u8 unk492[14]; ///< 0x492
    s32 unk4a0; ///< 0x4A0
    u8 unk4a4[8]; ///< 0x4A4
    f32 unk4ac; ///< 0x4AC
    f32 unk4b0; ///< 0x4B0
    f32 unk4b4; ///< 0x4B4
    u8 unk4b8[8]; ///< 0x4B8
    s32 unk4c0; ///< 0x4C0
    f32 unk4c4; ///< 0x4C4
    f32 unk4c8; ///< 0x4C8
    f32 unk4cc; ///< 0x4CC
    u8 unk4d0[12]; ///< 0x4D0
    f32 unk4dc; ///< 0x4DC
    u8 unk4e0[16]; ///< 0x4E0
    s32 unk4f0; ///< 0x4F0
    u8 unk4f4[156]; ///< 0x4F4
    f32 unk590; ///< 0x590
    u8 unk594[2]; ///< 0x594
    u8 unk596; ///< 0x596
    u8 unk597; ///< 0x597
    f32 unk598; ///< 0x598
    s32 unk59c; ///< 0x59C
    u8 unk5a0[68]; ///< 0x5A0
    s16 unk5e4; ///< 0x5E4
    s16 unk5e6; ///< 0x5E6
    u8 unk5e8[16]; ///< 0x5E8
    s64 unk5f8; ///< 0x5F8
    u8 unk600[24]; ///< 0x600
    s64 unk618; ///< 0x618
    f32 time; ///< 0x620
    f32 speed; ///< 0x624
    f32 weight; ///< 0x628
    s16 ctrlFlags; ///< 0x62C
    s16 step; ///< 0x62E
    s32 alertLevel; ///< 0x630
    u8 unk634[4]; ///< 0x634
} fldSmokeBallUpdateWork;
SIZE_ASSERT(fldSmokeBallUpdateWork, 1592);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk0, 0);
OFFSET_ASSERT(fldSmokeBallUpdateWork, pExtra, 16);
OFFSET_ASSERT(fldSmokeBallUpdateWork, flags, 24);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1a, 26);
OFFSET_ASSERT(fldSmokeBallUpdateWork, taskUid, 32);
OFFSET_ASSERT(fldSmokeBallUpdateWork, pTask, 40);
OFFSET_ASSERT(fldSmokeBallUpdateWork, pResrc, 48);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk38, 56);
OFFSET_ASSERT(fldSmokeBallUpdateWork, pAnimResrc, 64);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk48, 72);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk50, 80);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk58, 88);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk60, 96);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk68, 104);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk70, 112);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk78, 120);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk80, 128);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk88, 136);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk90, 144);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk98, 152);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unka0, 160);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unka8, 168);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk144, 324);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk148, 328);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk14c, 332);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk150, 336);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk154, 340);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk158, 344);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk15c, 348);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk160, 352);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk164, 356);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk168, 360);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk170, 368);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk178, 376);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk17a, 378);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk17c, 380);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk180, 384);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk184, 388);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk188, 392);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk18c, 396);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk18d, 397);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk18e, 398);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk190, 400);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk194, 404);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk198, 408);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk199, 409);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk19a, 410);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1a4, 420);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1a8, 424);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1ac, 428);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1b0, 432);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1b4, 436);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1b8, 440);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1c0, 448);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1c4, 452);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1c8, 456);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1d0, 464);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1d4, 468);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1d8, 472);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1dc, 476);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1e0, 480);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1e4, 484);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1e8, 488);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1ec, 492);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1f4, 500);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1f8, 504);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk1fc, 508);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk200, 512);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk224, 548);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk228, 552);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk234, 564);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk238, 568);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk244, 580);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk248, 584);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk25a, 602);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk25c, 604);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk260, 608);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk268, 616);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk270, 624);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk278, 632);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk280, 640);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2cc, 716);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2ce, 718);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2d3, 723);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2d4, 724);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2e4, 740);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2e8, 744);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2ec, 748);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2f4, 756);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2f8, 760);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk2fc, 764);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk300, 768);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk304, 772);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk308, 776);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk30c, 780);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk310, 784);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk314, 788);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk318, 792);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk324, 804);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk326, 806);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk330, 816);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk334, 820);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk33c, 828);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk340, 832);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk344, 836);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk350, 848);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk354, 852);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk388, 904);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk38c, 908);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk3d0, 976);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk3d4, 980);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk404, 1028);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk408, 1032);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk40c, 1036);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk41c, 1052);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk420, 1056);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk428, 1064);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk42c, 1068);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk430, 1072);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk438, 1080);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk448, 1096);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk450, 1104);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk458, 1112);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk460, 1120);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk468, 1128);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk470, 1136);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk478, 1144);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk480, 1152);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk488, 1160);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk48c, 1164);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk490, 1168);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk492, 1170);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4a0, 1184);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4a4, 1188);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4ac, 1196);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4b0, 1200);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4b4, 1204);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4b8, 1208);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4c0, 1216);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4c4, 1220);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4c8, 1224);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4cc, 1228);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4d0, 1232);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4dc, 1244);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4e0, 1248);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4f0, 1264);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk4f4, 1268);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk590, 1424);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk594, 1428);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk596, 1430);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk597, 1431);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk598, 1432);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk59c, 1436);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk5a0, 1440);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk5e4, 1508);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk5e6, 1510);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk5e8, 1512);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk5f8, 1528);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk600, 1536);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk618, 1560);
OFFSET_ASSERT(fldSmokeBallUpdateWork, time, 1568);
OFFSET_ASSERT(fldSmokeBallUpdateWork, speed, 1572);
OFFSET_ASSERT(fldSmokeBallUpdateWork, weight, 1576);
OFFSET_ASSERT(fldSmokeBallUpdateWork, ctrlFlags, 1580);
OFFSET_ASSERT(fldSmokeBallUpdateWork, step, 1582);
OFFSET_ASSERT(fldSmokeBallUpdateWork, alertLevel, 1584);
OFFSET_ASSERT(fldSmokeBallUpdateWork, unk634, 1588);

/// Size 0x11.
typedef struct fldSmokeBallWaitFlags_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldSmokeBallWaitFlags;
SIZE_ASSERT(fldSmokeBallWaitFlags, 17);
OFFSET_ASSERT(fldSmokeBallWaitFlags, unk0, 0);
OFFSET_ASSERT(fldSmokeBallWaitFlags, flags, 16);

/// Size 0x630.
typedef struct fldSmokeBallWork_tag
{
    u8 unk0[24]; ///< 0x0
    u16 flags; ///< 0x18
    u16 state; ///< 0x1A
    s16 ballHit; ///< 0x1C
    u8 unk1e[1552]; ///< 0x1E
    s16 step; ///< 0x62E
} fldSmokeBallWork;
SIZE_ASSERT(fldSmokeBallWork, 1584);
OFFSET_ASSERT(fldSmokeBallWork, unk0, 0);
OFFSET_ASSERT(fldSmokeBallWork, flags, 24);
OFFSET_ASSERT(fldSmokeBallWork, state, 26);
OFFSET_ASSERT(fldSmokeBallWork, ballHit, 28);
OFFSET_ASSERT(fldSmokeBallWork, unk1e, 30);
OFFSET_ASSERT(fldSmokeBallWork, step, 1582);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldSmokeBallTaskUpdate(gfdTask *pTask, f32 dt) HIDDEN;
void fldSmokeBallTaskRelease(gfdTask *pTask) HIDDEN;
__n128 fldUnqActionSetParam(gfdTask *a1, s64 a2);
s32 fldUnqActionIsDone(gfdTask *pTask);
s64 fldUnqActionSetAbort(gfdTask *result);
s32 fldUnqActionIsPaused(gfdTask *pTask);
void fldUnqActionSetPaused(gfdTask *pTask, bool bPaused);
bool fldLocalCheckSmkBallEnd(gfdTask *pTask);
bool fldLocalCheckSmkBall(gfdTask *pTask);
gfdTask *fldSmokeBallLoad(fldSmokeBallInitWork *a0);
bool fldSmokeBallIsReady(fldSmokeBallReadyWork *pWork);
void fldSmokeBallSetDone(fldSmokeBallWork *pWork);
s32 fldSmokeBallUpdateState(fldSmokeBallUpdateWork *a0, f32 a1);
void fldSmokeBallRestoreUnit(fldSmokeBallEndWork *pWork);
gfdTask *fldWeatherStart(gfdTask *a1, s64 a2);
s64 fldNoop_1(void) HIDDEN;
void fldWeatherEnd(gfdTask *pTask) HIDDEN;
extern const char *FLD_SMOKE_BALL_EPL_PATHS[3] HIDDEN;
#ifdef __cplusplus
}
#endif
