#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x468.
class appPlayerSave
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Size; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s32 m_unk28; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s32 m_unk40; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s32 m_unk58; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s32 m_unk70; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s32 m_unk88; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s32 m_unka0; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s32 m_unkb8; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    s32 m_unkd0; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_unkd8; ///< 0xD8
    s64 m_unke0; ///< 0xE0
    s32 m_unke8; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
    s64 m_unkf0; ///< 0xF0
    s64 m_unkf8; ///< 0xF8
    s32 m_unk100; ///< 0x100
    u8 m_unk104[4]; ///< 0x104
    s64 m_unk108; ///< 0x108
    s64 m_unk110; ///< 0x110
    s32 m_unk118; ///< 0x118
    u8 m_unk11c[4]; ///< 0x11C
    s64 m_unk120; ///< 0x120
    s64 m_unk128; ///< 0x128
    s32 m_unk130; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    s64 m_unk138; ///< 0x138
    s64 m_unk140; ///< 0x140
    s32 m_unk148; ///< 0x148
    u8 m_unk14c[4]; ///< 0x14C
    s64 m_unk150; ///< 0x150
    s64 m_unk158; ///< 0x158
    s32 m_unk160; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_unk168; ///< 0x168
    s64 m_unk170; ///< 0x170
    s32 m_unk178; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s64 m_unk180; ///< 0x180
    s64 m_unk188; ///< 0x188
    s32 m_unk190; ///< 0x190
    u8 m_unk194[4]; ///< 0x194
    s64 m_unk198; ///< 0x198
    s64 m_unk1a0; ///< 0x1A0
    s32 m_unk1a8; ///< 0x1A8
    u8 m_unk1ac[4]; ///< 0x1AC
    s64 m_unk1b0; ///< 0x1B0
    s64 m_unk1b8; ///< 0x1B8
    s32 m_unk1c0; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    s64 m_unk1c8; ///< 0x1C8
    s64 m_unk1d0; ///< 0x1D0
    s32 m_unk1d8; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    s64 m_unk1e0; ///< 0x1E0
    s64 m_unk1e8; ///< 0x1E8
    s32 m_unk1f0; ///< 0x1F0
    u8 m_unk1f4[4]; ///< 0x1F4
    s64 m_unk1f8; ///< 0x1F8
    s64 m_unk200; ///< 0x200
    s32 m_unk208; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C
    s64 m_unk210; ///< 0x210
    s64 m_unk218; ///< 0x218
    s32 m_unk220; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_unk228; ///< 0x228
    s64 m_unk230; ///< 0x230
    s32 m_unk238; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_unk240; ///< 0x240
    s64 m_unk248; ///< 0x248
    s32 m_unk250; ///< 0x250
    u8 m_unk254[4]; ///< 0x254
    s64 m_unk258; ///< 0x258
    s64 m_unk260; ///< 0x260
    s32 m_unk268; ///< 0x268
    u8 m_unk26c[4]; ///< 0x26C
    s64 m_unk270; ///< 0x270
    s64 m_unk278; ///< 0x278
    s32 m_unk280; ///< 0x280
    u8 m_unk284[4]; ///< 0x284
    s64 m_unk288; ///< 0x288
    s64 m_unk290; ///< 0x290
    s32 m_unk298; ///< 0x298
    u8 m_unk29c[4]; ///< 0x29C
    s64 m_unk2a0; ///< 0x2A0
    s64 m_unk2a8; ///< 0x2A8
    s32 m_unk2b0; ///< 0x2B0
    u8 m_unk2b4[4]; ///< 0x2B4
    s64 m_unk2b8; ///< 0x2B8
    s64 m_unk2c0; ///< 0x2C0
    s32 m_unk2c8; ///< 0x2C8
    u8 m_unk2cc[4]; ///< 0x2CC
    s64 m_unk2d0; ///< 0x2D0
    s64 m_unk2d8; ///< 0x2D8
    s32 m_unk2e0; ///< 0x2E0
    u8 m_unk2e4[4]; ///< 0x2E4
    s64 m_unk2e8; ///< 0x2E8
    s64 m_unk2f0; ///< 0x2F0
    s32 m_unk2f8; ///< 0x2F8
    u8 m_unk2fc[4]; ///< 0x2FC
    s64 m_unk300; ///< 0x300
    s64 m_unk308; ///< 0x308
    s32 m_unk310; ///< 0x310
    u8 m_unk314[4]; ///< 0x314
    s64 m_unk318; ///< 0x318
    s64 m_unk320; ///< 0x320
    s32 m_unk328; ///< 0x328
    u8 m_unk32c[4]; ///< 0x32C
    s64 m_unk330; ///< 0x330
    s64 m_unk338; ///< 0x338
    s32 m_unk340; ///< 0x340
    u8 m_unk344[4]; ///< 0x344
    s64 m_unk348; ///< 0x348
    s64 m_unk350; ///< 0x350
    s32 m_unk358; ///< 0x358
    u8 m_unk35c[4]; ///< 0x35C
    s64 m_unk360; ///< 0x360
    s64 m_unk368; ///< 0x368
    s32 m_unk370; ///< 0x370
    u8 m_unk374[4]; ///< 0x374
    s64 m_unk378; ///< 0x378
    s64 m_unk380; ///< 0x380
    s32 m_unk388; ///< 0x388
    u8 m_unk38c[4]; ///< 0x38C
    s64 m_unk390; ///< 0x390
    s64 m_unk398; ///< 0x398
    s32 m_unk3a0; ///< 0x3A0
    u8 m_unk3a4[4]; ///< 0x3A4
    s64 m_unk3a8; ///< 0x3A8
    s64 m_unk3b0; ///< 0x3B0
    s32 m_unk3b8; ///< 0x3B8
    u8 m_unk3bc[4]; ///< 0x3BC
    s64 m_unk3c0; ///< 0x3C0
    s64 m_unk3c8; ///< 0x3C8
    s32 m_unk3d0; ///< 0x3D0
    u8 m_unk3d4[4]; ///< 0x3D4
    s64 m_unk3d8; ///< 0x3D8
    s64 m_unk3e0; ///< 0x3E0
    s32 m_unk3e8; ///< 0x3E8
    u8 m_unk3ec[4]; ///< 0x3EC
    s64 m_unk3f0; ///< 0x3F0
    s64 m_unk3f8; ///< 0x3F8
    s32 m_unk400; ///< 0x400
    u8 m_unk404[4]; ///< 0x404
    s64 m_unk408; ///< 0x408
    s64 m_unk410; ///< 0x410
    s32 m_unk418; ///< 0x418
    u8 m_unk41c[4]; ///< 0x41C
    s64 m_unk420; ///< 0x420
    s64 m_unk428; ///< 0x428
    s32 m_unk430; ///< 0x430
    u8 m_unk434[4]; ///< 0x434
    s64 m_unk438; ///< 0x438
    s64 m_unk440; ///< 0x440
    s32 m_unk448; ///< 0x448
    u8 m_unk44c[4]; ///< 0x44C
    s64 m_unk450; ///< 0x450
    s64 m_unk458; ///< 0x458
    s32 m_unk460; ///< 0x460
    u8 m_unk464[4]; ///< 0x464

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual s64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 Release();
    appPlayerSave();
};
SIZE_ASSERT(appPlayerSave, 1128);
OFFSET_ASSERT(appPlayerSave, m_pBuffer, 8);
OFFSET_ASSERT(appPlayerSave, m_Size, 16);
OFFSET_ASSERT(appPlayerSave, m_unk14, 20);
OFFSET_ASSERT(appPlayerSave, m_unk18, 24);
OFFSET_ASSERT(appPlayerSave, m_unk20, 32);
OFFSET_ASSERT(appPlayerSave, m_unk28, 40);
OFFSET_ASSERT(appPlayerSave, m_unk2c, 44);
OFFSET_ASSERT(appPlayerSave, m_unk30, 48);
OFFSET_ASSERT(appPlayerSave, m_unk38, 56);
OFFSET_ASSERT(appPlayerSave, m_unk40, 64);
OFFSET_ASSERT(appPlayerSave, m_unk44, 68);
OFFSET_ASSERT(appPlayerSave, m_unk48, 72);
OFFSET_ASSERT(appPlayerSave, m_unk50, 80);
OFFSET_ASSERT(appPlayerSave, m_unk58, 88);
OFFSET_ASSERT(appPlayerSave, m_unk5c, 92);
OFFSET_ASSERT(appPlayerSave, m_unk60, 96);
OFFSET_ASSERT(appPlayerSave, m_unk68, 104);
OFFSET_ASSERT(appPlayerSave, m_unk70, 112);
OFFSET_ASSERT(appPlayerSave, m_unk74, 116);
OFFSET_ASSERT(appPlayerSave, m_unk78, 120);
OFFSET_ASSERT(appPlayerSave, m_unk80, 128);
OFFSET_ASSERT(appPlayerSave, m_unk88, 136);
OFFSET_ASSERT(appPlayerSave, m_unk8c, 140);
OFFSET_ASSERT(appPlayerSave, m_unk90, 144);
OFFSET_ASSERT(appPlayerSave, m_unk98, 152);
OFFSET_ASSERT(appPlayerSave, m_unka0, 160);
OFFSET_ASSERT(appPlayerSave, m_unka4, 164);
OFFSET_ASSERT(appPlayerSave, m_unka8, 168);
OFFSET_ASSERT(appPlayerSave, m_unkb0, 176);
OFFSET_ASSERT(appPlayerSave, m_unkb8, 184);
OFFSET_ASSERT(appPlayerSave, m_unkbc, 188);
OFFSET_ASSERT(appPlayerSave, m_unkc0, 192);
OFFSET_ASSERT(appPlayerSave, m_unkc8, 200);
OFFSET_ASSERT(appPlayerSave, m_unkd0, 208);
OFFSET_ASSERT(appPlayerSave, m_unkd4, 212);
OFFSET_ASSERT(appPlayerSave, m_unkd8, 216);
OFFSET_ASSERT(appPlayerSave, m_unke0, 224);
OFFSET_ASSERT(appPlayerSave, m_unke8, 232);
OFFSET_ASSERT(appPlayerSave, m_unkec, 236);
OFFSET_ASSERT(appPlayerSave, m_unkf0, 240);
OFFSET_ASSERT(appPlayerSave, m_unkf8, 248);
OFFSET_ASSERT(appPlayerSave, m_unk100, 256);
OFFSET_ASSERT(appPlayerSave, m_unk104, 260);
OFFSET_ASSERT(appPlayerSave, m_unk108, 264);
OFFSET_ASSERT(appPlayerSave, m_unk110, 272);
OFFSET_ASSERT(appPlayerSave, m_unk118, 280);
OFFSET_ASSERT(appPlayerSave, m_unk11c, 284);
OFFSET_ASSERT(appPlayerSave, m_unk120, 288);
OFFSET_ASSERT(appPlayerSave, m_unk128, 296);
OFFSET_ASSERT(appPlayerSave, m_unk130, 304);
OFFSET_ASSERT(appPlayerSave, m_unk134, 308);
OFFSET_ASSERT(appPlayerSave, m_unk138, 312);
OFFSET_ASSERT(appPlayerSave, m_unk140, 320);
OFFSET_ASSERT(appPlayerSave, m_unk148, 328);
OFFSET_ASSERT(appPlayerSave, m_unk14c, 332);
OFFSET_ASSERT(appPlayerSave, m_unk150, 336);
OFFSET_ASSERT(appPlayerSave, m_unk158, 344);
OFFSET_ASSERT(appPlayerSave, m_unk160, 352);
OFFSET_ASSERT(appPlayerSave, m_unk164, 356);
OFFSET_ASSERT(appPlayerSave, m_unk168, 360);
OFFSET_ASSERT(appPlayerSave, m_unk170, 368);
OFFSET_ASSERT(appPlayerSave, m_unk178, 376);
OFFSET_ASSERT(appPlayerSave, m_unk17c, 380);
OFFSET_ASSERT(appPlayerSave, m_unk180, 384);
OFFSET_ASSERT(appPlayerSave, m_unk188, 392);
OFFSET_ASSERT(appPlayerSave, m_unk190, 400);
OFFSET_ASSERT(appPlayerSave, m_unk194, 404);
OFFSET_ASSERT(appPlayerSave, m_unk198, 408);
OFFSET_ASSERT(appPlayerSave, m_unk1a0, 416);
OFFSET_ASSERT(appPlayerSave, m_unk1a8, 424);
OFFSET_ASSERT(appPlayerSave, m_unk1ac, 428);
OFFSET_ASSERT(appPlayerSave, m_unk1b0, 432);
OFFSET_ASSERT(appPlayerSave, m_unk1b8, 440);
OFFSET_ASSERT(appPlayerSave, m_unk1c0, 448);
OFFSET_ASSERT(appPlayerSave, m_unk1c4, 452);
OFFSET_ASSERT(appPlayerSave, m_unk1c8, 456);
OFFSET_ASSERT(appPlayerSave, m_unk1d0, 464);
OFFSET_ASSERT(appPlayerSave, m_unk1d8, 472);
OFFSET_ASSERT(appPlayerSave, m_unk1dc, 476);
OFFSET_ASSERT(appPlayerSave, m_unk1e0, 480);
OFFSET_ASSERT(appPlayerSave, m_unk1e8, 488);
OFFSET_ASSERT(appPlayerSave, m_unk1f0, 496);
OFFSET_ASSERT(appPlayerSave, m_unk1f4, 500);
OFFSET_ASSERT(appPlayerSave, m_unk1f8, 504);
OFFSET_ASSERT(appPlayerSave, m_unk200, 512);
OFFSET_ASSERT(appPlayerSave, m_unk208, 520);
OFFSET_ASSERT(appPlayerSave, m_unk20c, 524);
OFFSET_ASSERT(appPlayerSave, m_unk210, 528);
OFFSET_ASSERT(appPlayerSave, m_unk218, 536);
OFFSET_ASSERT(appPlayerSave, m_unk220, 544);
OFFSET_ASSERT(appPlayerSave, m_unk224, 548);
OFFSET_ASSERT(appPlayerSave, m_unk228, 552);
OFFSET_ASSERT(appPlayerSave, m_unk230, 560);
OFFSET_ASSERT(appPlayerSave, m_unk238, 568);
OFFSET_ASSERT(appPlayerSave, m_unk23c, 572);
OFFSET_ASSERT(appPlayerSave, m_unk240, 576);
OFFSET_ASSERT(appPlayerSave, m_unk248, 584);
OFFSET_ASSERT(appPlayerSave, m_unk250, 592);
OFFSET_ASSERT(appPlayerSave, m_unk254, 596);
OFFSET_ASSERT(appPlayerSave, m_unk258, 600);
OFFSET_ASSERT(appPlayerSave, m_unk260, 608);
OFFSET_ASSERT(appPlayerSave, m_unk268, 616);
OFFSET_ASSERT(appPlayerSave, m_unk26c, 620);
OFFSET_ASSERT(appPlayerSave, m_unk270, 624);
OFFSET_ASSERT(appPlayerSave, m_unk278, 632);
OFFSET_ASSERT(appPlayerSave, m_unk280, 640);
OFFSET_ASSERT(appPlayerSave, m_unk284, 644);
OFFSET_ASSERT(appPlayerSave, m_unk288, 648);
OFFSET_ASSERT(appPlayerSave, m_unk290, 656);
OFFSET_ASSERT(appPlayerSave, m_unk298, 664);
OFFSET_ASSERT(appPlayerSave, m_unk29c, 668);
OFFSET_ASSERT(appPlayerSave, m_unk2a0, 672);
OFFSET_ASSERT(appPlayerSave, m_unk2a8, 680);
OFFSET_ASSERT(appPlayerSave, m_unk2b0, 688);
OFFSET_ASSERT(appPlayerSave, m_unk2b4, 692);
OFFSET_ASSERT(appPlayerSave, m_unk2b8, 696);
OFFSET_ASSERT(appPlayerSave, m_unk2c0, 704);
OFFSET_ASSERT(appPlayerSave, m_unk2c8, 712);
OFFSET_ASSERT(appPlayerSave, m_unk2cc, 716);
OFFSET_ASSERT(appPlayerSave, m_unk2d0, 720);
OFFSET_ASSERT(appPlayerSave, m_unk2d8, 728);
OFFSET_ASSERT(appPlayerSave, m_unk2e0, 736);
OFFSET_ASSERT(appPlayerSave, m_unk2e4, 740);
OFFSET_ASSERT(appPlayerSave, m_unk2e8, 744);
OFFSET_ASSERT(appPlayerSave, m_unk2f0, 752);
OFFSET_ASSERT(appPlayerSave, m_unk2f8, 760);
OFFSET_ASSERT(appPlayerSave, m_unk2fc, 764);
OFFSET_ASSERT(appPlayerSave, m_unk300, 768);
OFFSET_ASSERT(appPlayerSave, m_unk308, 776);
OFFSET_ASSERT(appPlayerSave, m_unk310, 784);
OFFSET_ASSERT(appPlayerSave, m_unk314, 788);
OFFSET_ASSERT(appPlayerSave, m_unk318, 792);
OFFSET_ASSERT(appPlayerSave, m_unk320, 800);
OFFSET_ASSERT(appPlayerSave, m_unk328, 808);
OFFSET_ASSERT(appPlayerSave, m_unk32c, 812);
OFFSET_ASSERT(appPlayerSave, m_unk330, 816);
OFFSET_ASSERT(appPlayerSave, m_unk338, 824);
OFFSET_ASSERT(appPlayerSave, m_unk340, 832);
OFFSET_ASSERT(appPlayerSave, m_unk344, 836);
OFFSET_ASSERT(appPlayerSave, m_unk348, 840);
OFFSET_ASSERT(appPlayerSave, m_unk350, 848);
OFFSET_ASSERT(appPlayerSave, m_unk358, 856);
OFFSET_ASSERT(appPlayerSave, m_unk35c, 860);
OFFSET_ASSERT(appPlayerSave, m_unk360, 864);
OFFSET_ASSERT(appPlayerSave, m_unk368, 872);
OFFSET_ASSERT(appPlayerSave, m_unk370, 880);
OFFSET_ASSERT(appPlayerSave, m_unk374, 884);
OFFSET_ASSERT(appPlayerSave, m_unk378, 888);
OFFSET_ASSERT(appPlayerSave, m_unk380, 896);
OFFSET_ASSERT(appPlayerSave, m_unk388, 904);
OFFSET_ASSERT(appPlayerSave, m_unk38c, 908);
OFFSET_ASSERT(appPlayerSave, m_unk390, 912);
OFFSET_ASSERT(appPlayerSave, m_unk398, 920);
OFFSET_ASSERT(appPlayerSave, m_unk3a0, 928);
OFFSET_ASSERT(appPlayerSave, m_unk3a4, 932);
OFFSET_ASSERT(appPlayerSave, m_unk3a8, 936);
OFFSET_ASSERT(appPlayerSave, m_unk3b0, 944);
OFFSET_ASSERT(appPlayerSave, m_unk3b8, 952);
OFFSET_ASSERT(appPlayerSave, m_unk3bc, 956);
OFFSET_ASSERT(appPlayerSave, m_unk3c0, 960);
OFFSET_ASSERT(appPlayerSave, m_unk3c8, 968);
OFFSET_ASSERT(appPlayerSave, m_unk3d0, 976);
OFFSET_ASSERT(appPlayerSave, m_unk3d4, 980);
OFFSET_ASSERT(appPlayerSave, m_unk3d8, 984);
OFFSET_ASSERT(appPlayerSave, m_unk3e0, 992);
OFFSET_ASSERT(appPlayerSave, m_unk3e8, 1000);
OFFSET_ASSERT(appPlayerSave, m_unk3ec, 1004);
OFFSET_ASSERT(appPlayerSave, m_unk3f0, 1008);
OFFSET_ASSERT(appPlayerSave, m_unk3f8, 1016);
OFFSET_ASSERT(appPlayerSave, m_unk400, 1024);
OFFSET_ASSERT(appPlayerSave, m_unk404, 1028);
OFFSET_ASSERT(appPlayerSave, m_unk408, 1032);
OFFSET_ASSERT(appPlayerSave, m_unk410, 1040);
OFFSET_ASSERT(appPlayerSave, m_unk418, 1048);
OFFSET_ASSERT(appPlayerSave, m_unk41c, 1052);
OFFSET_ASSERT(appPlayerSave, m_unk420, 1056);
OFFSET_ASSERT(appPlayerSave, m_unk428, 1064);
OFFSET_ASSERT(appPlayerSave, m_unk430, 1072);
OFFSET_ASSERT(appPlayerSave, m_unk434, 1076);
OFFSET_ASSERT(appPlayerSave, m_unk438, 1080);
OFFSET_ASSERT(appPlayerSave, m_unk440, 1088);
OFFSET_ASSERT(appPlayerSave, m_unk448, 1096);
OFFSET_ASSERT(appPlayerSave, m_unk44c, 1100);
OFFSET_ASSERT(appPlayerSave, m_unk450, 1104);
OFFSET_ASSERT(appPlayerSave, m_unk458, 1112);
OFFSET_ASSERT(appPlayerSave, m_unk460, 1120);
OFFSET_ASSERT(appPlayerSave, m_unk464, 1124);

/// Size 0x20.
typedef struct appPlayerSaveHead_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} appPlayerSaveHead;
SIZE_ASSERT(appPlayerSaveHead, 32);
OFFSET_ASSERT(appPlayerSaveHead, unk0, 0);
OFFSET_ASSERT(appPlayerSaveHead, unk18, 24);

/// Size 0xF60.
class appSaveBlockTableExtraSub
{
public:
    s32 m_Version; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 field_10[196]; ///< 0x10
    s64 m_pHead; ///< 0x630
    s64 m_pTail; ///< 0x638
    s32 m_Count; ///< 0x640
    u8 m_unk644[4]; ///< 0x644
    void *m_PlayerSave; ///< 0x648
    u8 m_unk650[16]; ///< 0x650
    s64 m_Node; ///< 0x660
    u8 m_unk668[16]; ///< 0x668
    s64 m_Link; ///< 0x678
    u8 m_unk680[16]; ///< 0x680
    s64 m_Ref; ///< 0x690
    u8 m_unk698[16]; ///< 0x698
    s64 m_Hook; ///< 0x6A8
    u8 m_unk6b0[16]; ///< 0x6B0
    s64 m_Timer; ///< 0x6C0
    u8 m_unk6c8[16]; ///< 0x6C8
    s64 m_Cursor; ///< 0x6D8
    u8 m_unk6e0[16]; ///< 0x6E0
    s64 m_Anchor; ///< 0x6F0
    u8 m_unk6f8[16]; ///< 0x6F8
    s64 m_Slot; ///< 0x708
    u8 m_unk710[16]; ///< 0x710
    s64 m_Entry; ///< 0x720
    u8 m_unk728[24]; ///< 0x728
    s64 m_pBuf; ///< 0x740
    u8 m_unk748[16]; ///< 0x748
    s64 m_pCache; ///< 0x758
    u8 m_unk760[16]; ///< 0x760
    s64 m_pIndex; ///< 0x770
    u8 m_unk778[16]; ///< 0x778
    s64 m_pOwner; ///< 0x788
    u8 m_unk790[16]; ///< 0x790
    s64 m_pParent; ///< 0x7A0
    u8 m_unk7a8[16]; ///< 0x7A8
    s64 m_pChild; ///< 0x7B8
    u8 m_unk7c0[16]; ///< 0x7C0
    s64 m_pSibling; ///< 0x7D0
    u8 m_unk7d8[16]; ///< 0x7D8
    s64 m_pPrev; ///< 0x7E8
    u8 m_unk7f0[16]; ///< 0x7F0
    s64 m_pLookup; ///< 0x800
    u8 m_unk808[16]; ///< 0x808
    s64 m_pQueue; ///< 0x818
    u8 m_unk820[16]; ///< 0x820
    s64 m_pStack; ///< 0x830
    u8 m_unk838[16]; ///< 0x838
    s64 m_pPool; ///< 0x848
    u8 m_unk850[16]; ///< 0x850
    s64 m_pBucket; ///< 0x860
    u8 m_unk868[16]; ///< 0x868
    s64 m_pRoot; ///< 0x878
    u8 m_unk880[16]; ///< 0x880
    s64 m_pGroup; ///< 0x890
    u8 m_unk898[16]; ///< 0x898
    s64 m_pFree; ///< 0x8A8
    u8 m_unk8b0[16]; ///< 0x8B0
    s64 m_pSeq; ///< 0x8C0
    u8 m_unk8c8[16]; ///< 0x8C8
    s64 m_pMap; ///< 0x8D8
    u8 m_unk8e0[16]; ///< 0x8E0
    s64 m_pTable; ///< 0x8F0
    u8 m_unk8f8[16]; ///< 0x8F8
    s64 m_pFilter; ///< 0x908
    u8 m_unk910[16]; ///< 0x910
    s64 m_pSource; ///< 0x920
    u8 m_unk928[16]; ///< 0x928
    s64 m_pTarget; ///< 0x938
    u8 m_unk940[16]; ///< 0x940
    s64 m_pScript; ///< 0x950
    u8 m_unk958[16]; ///< 0x958
    s64 m_pEvent; ///< 0x968
    u8 m_unk970[16]; ///< 0x970
    s64 m_pTrigger; ///< 0x980
    u8 m_unk988[16]; ///< 0x988
    s64 m_pAction; ///< 0x998
    u8 m_unk9a0[16]; ///< 0x9A0
    s64 m_pResult; ///< 0x9B0
    u8 m_unk9b8[16]; ///< 0x9B8
    s64 m_pInput; ///< 0x9C8
    u8 m_unk9d0[16]; ///< 0x9D0
    s64 m_pOutput; ///< 0x9E0
    u8 m_unk9e8[16]; ///< 0x9E8
    s64 m_pSave; ///< 0x9F8
    u8 m_unka00[16]; ///< 0xA00
    s64 m_pLoad; ///< 0xA10
    u8 m_unka18[16]; ///< 0xA18
    s64 m_pCheck; ///< 0xA28
    u8 m_unka30[16]; ///< 0xA30
    s64 m_pProbe; ///< 0xA40
    u8 m_unka48[16]; ///< 0xA48
    s64 m_pStep; ///< 0xA58
    u8 m_unka60[16]; ///< 0xA60
    s64 m_pFrame; ///< 0xA70
    u8 m_unka78[16]; ///< 0xA78
    s64 m_pLevel; ///< 0xA88
    u8 m_unka90[16]; ///< 0xA90
    s64 m_Flag; ///< 0xAA0
    u8 m_unkaa8[8]; ///< 0xAA8
    void *m_Helper; ///< 0xAB0
    u8 m_unkab8[16]; ///< 0xAB8
    s64 m_pDestroyFunc; ///< 0xAC8
    u8 m_unkad0[16]; ///< 0xAD0
    s64 m_Proxy; ///< 0xAE0
    u8 m_unkae8[16]; ///< 0xAE8
    s64 m_Stub; ///< 0xAF8
    u8 m_unkb00[16]; ///< 0xB00
    s64 m_Guard; ///< 0xB10
    u8 m_unkb18[16]; ///< 0xB18
    s64 m_Latch; ///< 0xB28
    u8 m_unkb30[16]; ///< 0xB30
    s64 m_Wait; ///< 0xB40
    u8 m_unkb48[16]; ///< 0xB48
    s64 m_Lock; ///< 0xB58
    u8 m_unkb60[16]; ///< 0xB60
    s64 m_Signal; ///< 0xB70
    u8 m_unkb78[16]; ///< 0xB78
    s64 m_Callback; ///< 0xB88
    u8 m_unkb90[24]; ///< 0xB90
    s64 m_pScratch; ///< 0xBA8
    u8 m_unkbb0[16]; ///< 0xBB0
    s64 m_pPrimary; ///< 0xBC0
    u8 m_unkbc8[16]; ///< 0xBC8
    s64 m_pSecondary; ///< 0xBD8
    u8 m_unkbe0[16]; ///< 0xBE0
    s64 m_pTertiary; ///< 0xBF0
    u8 m_unkbf8[16]; ///< 0xBF8
    s64 m_pAlpha; ///< 0xC08
    u8 m_unkc10[16]; ///< 0xC10
    s64 m_pBeta; ///< 0xC20
    u8 m_unkc28[16]; ///< 0xC28
    s64 m_pDelta; ///< 0xC38
    u8 m_unkc40[16]; ///< 0xC40
    s64 m_pEpsilon; ///< 0xC50
    u8 m_unkc58[16]; ///< 0xC58
    s64 m_pZeta; ///< 0xC68
    u8 m_unkc70[16]; ///< 0xC70
    s64 m_pEta; ///< 0xC80
    u8 m_unkc88[16]; ///< 0xC88
    s64 m_pTheta; ///< 0xC98
    u8 m_unkca0[16]; ///< 0xCA0
    s64 m_pIota; ///< 0xCB0
    u8 m_unkcb8[16]; ///< 0xCB8
    s64 m_pKappa; ///< 0xCC8
    u8 m_unkcd0[16]; ///< 0xCD0
    s64 m_pLambda; ///< 0xCE0
    u8 m_unkce8[16]; ///< 0xCE8
    s64 m_pMu; ///< 0xCF8
    u8 m_unkd00[16]; ///< 0xD00
    s64 m_pNu; ///< 0xD10
    u8 m_unkd18[16]; ///< 0xD18
    s64 m_Bind; ///< 0xD28
    u8 m_unkd30[16]; ///< 0xD30
    s64 m_Tag; ///< 0xD40
    u8 m_unkd48[16]; ///< 0xD48
    s64 m_Key; ///< 0xD58
    u8 m_unkd60[16]; ///< 0xD60
    s64 m_Hash; ///< 0xD70
    u8 m_unkd78[16]; ///< 0xD78
    s64 m_Mode; ///< 0xD88
    u8 m_unkd90[16]; ///< 0xD90
    s64 m_Tick; ///< 0xDA0
    u8 m_unkda8[16]; ///< 0xDA8
    s64 m_Mask; ///< 0xDB8
    u8 m_unkdc0[16]; ///< 0xDC0
    s64 m_Rect; ///< 0xDD0
    u8 m_unkdd8[16]; ///< 0xDD8
    s64 m_Pos; ///< 0xDE8
    u8 m_unkdf0[16]; ///< 0xDF0
    s64 m_Dir; ///< 0xE00
    u8 m_unke08[16]; ///< 0xE08
    s64 m_Speed; ///< 0xE18
    u8 m_unke20[16]; ///< 0xE20
    s64 m_Color; ///< 0xE30
    u8 m_unke38[16]; ///< 0xE38
    s64 m_Ctx; ///< 0xE48
    u8 m_unke50[16]; ///< 0xE50
    s64 m_State; ///< 0xE60
    u8 m_unke68[16]; ///< 0xE68
    s64 m_Step; ///< 0xE78
    u8 m_unke80[16]; ///< 0xE80
    s64 m_Kind; ///< 0xE90
    u8 m_unke98[16]; ///< 0xE98
    s64 m_Level; ///< 0xEA8
    u8 m_unkeb0[16]; ///< 0xEB0
    s64 m_Score; ///< 0xEC0
    u8 m_unkec8[16]; ///< 0xEC8
    s64 m_Rank; ///< 0xED8
    u8 m_unkee0[16]; ///< 0xEE0
    s64 m_Bonus; ///< 0xEF0
    u8 m_unkef8[16]; ///< 0xEF8
    s64 m_Limit; ///< 0xF08
    u8 m_unkf10[8]; ///< 0xF10
    s64 m_pRing; ///< 0xF18
    s64 m_Serial; ///< 0xF20
    s32 m_Revision; ///< 0xF28
    u8 m_unkf2c[4]; ///< 0xF2C
    s64 m_pBack; ///< 0xF30
    s64 m_Total; ///< 0xF38
    s32 m_Epoch; ///< 0xF40
    u8 m_unkf44[4]; ///< 0xF44
    s64 m_pFront; ///< 0xF48
    s64 m_Stamp; ///< 0xF50
    s32 m_Code; ///< 0xF58
    u8 m_unkf5c[4]; ///< 0xF5C

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 Reset();
    virtual u64 GetCount();
    virtual s64 GetEntry(s64 a0);
    virtual s64 FindEntry(s64 a0);
    appSaveBlockTableExtraSub();
    ~appSaveBlockTableExtraSub();
};
SIZE_ASSERT(appSaveBlockTableExtraSub, 3936);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Version, 8);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc, 12);
OFFSET_ASSERT(appSaveBlockTableExtraSub, field_10, 16);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pHead, 1584);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pTail, 1592);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Count, 1600);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk644, 1604);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_PlayerSave, 1608);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk650, 1616);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Node, 1632);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk668, 1640);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Link, 1656);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk680, 1664);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Ref, 1680);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk698, 1688);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Hook, 1704);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk6b0, 1712);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Timer, 1728);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk6c8, 1736);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Cursor, 1752);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk6e0, 1760);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Anchor, 1776);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk6f8, 1784);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Slot, 1800);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk710, 1808);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Entry, 1824);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk728, 1832);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pBuf, 1856);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk748, 1864);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pCache, 1880);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk760, 1888);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pIndex, 1904);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk778, 1912);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pOwner, 1928);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk790, 1936);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pParent, 1952);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk7a8, 1960);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pChild, 1976);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk7c0, 1984);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pSibling, 2000);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk7d8, 2008);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pPrev, 2024);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk7f0, 2032);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pLookup, 2048);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk808, 2056);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pQueue, 2072);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk820, 2080);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pStack, 2096);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk838, 2104);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pPool, 2120);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk850, 2128);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pBucket, 2144);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk868, 2152);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pRoot, 2168);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk880, 2176);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pGroup, 2192);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk898, 2200);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pFree, 2216);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk8b0, 2224);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pSeq, 2240);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk8c8, 2248);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pMap, 2264);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk8e0, 2272);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pTable, 2288);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk8f8, 2296);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pFilter, 2312);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk910, 2320);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pSource, 2336);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk928, 2344);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pTarget, 2360);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk940, 2368);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pScript, 2384);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk958, 2392);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pEvent, 2408);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk970, 2416);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pTrigger, 2432);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk988, 2440);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pAction, 2456);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk9a0, 2464);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pResult, 2480);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk9b8, 2488);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pInput, 2504);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk9d0, 2512);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pOutput, 2528);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unk9e8, 2536);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pSave, 2552);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka00, 2560);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pLoad, 2576);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka18, 2584);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pCheck, 2600);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka30, 2608);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pProbe, 2624);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka48, 2632);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pStep, 2648);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka60, 2656);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pFrame, 2672);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka78, 2680);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pLevel, 2696);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unka90, 2704);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Flag, 2720);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkaa8, 2728);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Helper, 2736);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkab8, 2744);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pDestroyFunc, 2760);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkad0, 2768);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Proxy, 2784);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkae8, 2792);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Stub, 2808);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb00, 2816);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Guard, 2832);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb18, 2840);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Latch, 2856);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb30, 2864);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Wait, 2880);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb48, 2888);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Lock, 2904);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb60, 2912);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Signal, 2928);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb78, 2936);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Callback, 2952);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkb90, 2960);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pScratch, 2984);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkbb0, 2992);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pPrimary, 3008);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkbc8, 3016);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pSecondary, 3032);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkbe0, 3040);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pTertiary, 3056);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkbf8, 3064);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pAlpha, 3080);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc10, 3088);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pBeta, 3104);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc28, 3112);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pDelta, 3128);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc40, 3136);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pEpsilon, 3152);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc58, 3160);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pZeta, 3176);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc70, 3184);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pEta, 3200);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkc88, 3208);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pTheta, 3224);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkca0, 3232);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pIota, 3248);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkcb8, 3256);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pKappa, 3272);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkcd0, 3280);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pLambda, 3296);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkce8, 3304);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pMu, 3320);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd00, 3328);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pNu, 3344);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd18, 3352);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Bind, 3368);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd30, 3376);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Tag, 3392);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd48, 3400);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Key, 3416);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd60, 3424);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Hash, 3440);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd78, 3448);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Mode, 3464);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkd90, 3472);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Tick, 3488);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkda8, 3496);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Mask, 3512);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkdc0, 3520);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Rect, 3536);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkdd8, 3544);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Pos, 3560);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkdf0, 3568);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Dir, 3584);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke08, 3592);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Speed, 3608);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke20, 3616);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Color, 3632);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke38, 3640);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Ctx, 3656);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke50, 3664);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_State, 3680);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke68, 3688);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Step, 3704);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke80, 3712);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Kind, 3728);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unke98, 3736);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Level, 3752);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkeb0, 3760);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Score, 3776);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkec8, 3784);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Rank, 3800);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkee0, 3808);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Bonus, 3824);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkef8, 3832);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Limit, 3848);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkf10, 3856);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pRing, 3864);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Serial, 3872);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Revision, 3880);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkf2c, 3884);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pBack, 3888);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Total, 3896);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Epoch, 3904);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkf44, 3908);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_pFront, 3912);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Stamp, 3920);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_Code, 3928);
OFFSET_ASSERT(appSaveBlockTableExtraSub, m_unkf5c, 3932);

/// Size 0x468.
typedef struct appSaveBlockTableExtraSubItem_tag
{
    appPlayerSaveHead *pSaveHead; ///< 0x0
    s64 linkA; ///< 0x8
    s32 stateA; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pRecB; ///< 0x18
    s64 linkB; ///< 0x20
    s32 stateB; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pRecC; ///< 0x30
    s64 linkC; ///< 0x38
    s32 stateC; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pRecD; ///< 0x48
    s64 linkD; ///< 0x50
    s32 stateD; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pRecE; ///< 0x60
    s64 linkE; ///< 0x68
    s32 stateE; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pRecF; ///< 0x78
    s64 linkF; ///< 0x80
    s32 stateF; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 pRecG; ///< 0x90
    s64 linkG; ///< 0x98
    s32 stateG; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s64 pRecH; ///< 0xA8
    s64 linkH; ///< 0xB0
    s32 stateH; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 pRecI; ///< 0xC0
    s64 linkI; ///< 0xC8
    s32 stateI; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s64 pRecJ; ///< 0xD8
    s64 linkJ; ///< 0xE0
    s32 stateJ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pRecK; ///< 0xF0
    s64 linkK; ///< 0xF8
    s32 stateK; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pRecL; ///< 0x108
    s64 linkL; ///< 0x110
    s32 stateL; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 pRecM; ///< 0x120
    s64 linkM; ///< 0x128
    s32 stateM; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s64 pRecN; ///< 0x138
    s64 linkN; ///< 0x140
    s32 stateN; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 pRecO; ///< 0x150
    s64 linkO; ///< 0x158
    s32 stateO; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s64 pRecP; ///< 0x168
    s64 linkP; ///< 0x170
    s32 stateP; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s64 pRecQ; ///< 0x180
    s64 linkQ; ///< 0x188
    s32 stateQ; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 pRecR; ///< 0x198
    s64 linkR; ///< 0x1A0
    s32 stateR; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s64 pRecS; ///< 0x1B0
    s64 linkS; ///< 0x1B8
    s32 stateS; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 pRecT; ///< 0x1C8
    s64 linkT; ///< 0x1D0
    s32 stateT; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s64 pRecU; ///< 0x1E0
    s64 linkU; ///< 0x1E8
    s32 stateU; ///< 0x1F0
    u8 unk1f4[4]; ///< 0x1F4
    s64 pRecV; ///< 0x1F8
    s64 linkV; ///< 0x200
    s32 stateV; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 pRecW; ///< 0x210
    s64 linkW; ///< 0x218
    s32 stateW; ///< 0x220
    u8 unk224[4]; ///< 0x224
    s64 pRecX; ///< 0x228
    s64 linkX; ///< 0x230
    s32 stateX; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    s64 pRecY; ///< 0x240
    s64 linkY; ///< 0x248
    s32 stateY; ///< 0x250
    u8 unk254[4]; ///< 0x254
    s64 pRecZ; ///< 0x258
    s64 linkZ; ///< 0x260
    s32 stateZ; ///< 0x268
    u8 unk26c[4]; ///< 0x26C
    s64 pRecAA; ///< 0x270
    s64 linkAA; ///< 0x278
    s32 stateAA; ///< 0x280
    u8 unk284[4]; ///< 0x284
    s64 pRecAB; ///< 0x288
    s64 linkAB; ///< 0x290
    s32 stateAB; ///< 0x298
    u8 unk29c[4]; ///< 0x29C
    s64 pRecAC; ///< 0x2A0
    s64 linkAC; ///< 0x2A8
    s32 stateAC; ///< 0x2B0
    u8 unk2b4[4]; ///< 0x2B4
    s64 pRecAD; ///< 0x2B8
    s64 linkAD; ///< 0x2C0
    s32 stateAD; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    s64 pRecAE; ///< 0x2D0
    s64 linkAE; ///< 0x2D8
    s32 stateAE; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    s64 pRecAF; ///< 0x2E8
    s64 linkAF; ///< 0x2F0
    s32 stateAF; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s64 pRecAG; ///< 0x300
    s64 linkAG; ///< 0x308
    s32 stateAG; ///< 0x310
    u8 unk314[4]; ///< 0x314
    s64 pRecAH; ///< 0x318
    s64 linkAH; ///< 0x320
    s32 stateAH; ///< 0x328
    u8 unk32c[4]; ///< 0x32C
    s64 pRecAI; ///< 0x330
    s64 linkAI; ///< 0x338
    s32 stateAI; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s64 pRecAJ; ///< 0x348
    s64 linkAJ; ///< 0x350
    s32 stateAJ; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s64 pRecAK; ///< 0x360
    s64 linkAK; ///< 0x368
    s32 stateAK; ///< 0x370
    u8 unk374[4]; ///< 0x374
    s64 pRecAL; ///< 0x378
    s64 linkAL; ///< 0x380
    s32 stateAL; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 pRecAM; ///< 0x390
    s64 linkAM; ///< 0x398
    s32 stateAM; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s64 pRecAN; ///< 0x3A8
    s64 linkAN; ///< 0x3B0
    s32 stateAN; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    s64 pRecAO; ///< 0x3C0
    s64 linkAO; ///< 0x3C8
    s32 stateAO; ///< 0x3D0
    u8 unk3d4[4]; ///< 0x3D4
    s64 pRecAP; ///< 0x3D8
    s64 linkAP; ///< 0x3E0
    s32 stateAP; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 pRecAQ; ///< 0x3F0
    s64 linkAQ; ///< 0x3F8
    s32 stateAQ; ///< 0x400
    u8 unk404[4]; ///< 0x404
    s64 pRecAR; ///< 0x408
    s64 linkAR; ///< 0x410
    s32 stateAR; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    s64 pRecAS; ///< 0x420
    s64 linkAS; ///< 0x428
    s32 stateAS; ///< 0x430
    u8 unk434[4]; ///< 0x434
    s64 pRecAT; ///< 0x438
    s64 linkAT; ///< 0x440
    s32 stateAT; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s64 pRecAU; ///< 0x450
    s64 linkAU; ///< 0x458
    s32 stateAU; ///< 0x460
    u8 unk464[4]; ///< 0x464
} appSaveBlockTableExtraSubItem;
SIZE_ASSERT(appSaveBlockTableExtraSubItem, 1128);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pSaveHead, 0);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkA, 8);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateA, 16);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk14, 20);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecB, 24);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkB, 32);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateB, 40);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk2c, 44);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecC, 48);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkC, 56);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateC, 64);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk44, 68);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecD, 72);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkD, 80);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateD, 88);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk5c, 92);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecE, 96);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkE, 104);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateE, 112);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk74, 116);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecF, 120);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkF, 128);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateF, 136);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk8c, 140);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecG, 144);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkG, 152);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateG, 160);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unka4, 164);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecH, 168);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkH, 176);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateH, 184);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unkbc, 188);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecI, 192);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkI, 200);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateI, 208);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unkd4, 212);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecJ, 216);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkJ, 224);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateJ, 232);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unkec, 236);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecK, 240);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkK, 248);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateK, 256);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk104, 260);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecL, 264);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkL, 272);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateL, 280);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk11c, 284);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecM, 288);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkM, 296);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateM, 304);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk134, 308);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecN, 312);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkN, 320);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateN, 328);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk14c, 332);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecO, 336);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkO, 344);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateO, 352);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk164, 356);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecP, 360);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkP, 368);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateP, 376);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk17c, 380);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecQ, 384);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkQ, 392);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateQ, 400);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk194, 404);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecR, 408);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkR, 416);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateR, 424);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk1ac, 428);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecS, 432);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkS, 440);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateS, 448);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk1c4, 452);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecT, 456);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkT, 464);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateT, 472);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk1dc, 476);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecU, 480);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkU, 488);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateU, 496);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk1f4, 500);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecV, 504);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkV, 512);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateV, 520);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk20c, 524);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecW, 528);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkW, 536);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateW, 544);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk224, 548);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecX, 552);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkX, 560);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateX, 568);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk23c, 572);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecY, 576);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkY, 584);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateY, 592);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk254, 596);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecZ, 600);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkZ, 608);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateZ, 616);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk26c, 620);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAA, 624);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAA, 632);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAA, 640);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk284, 644);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAB, 648);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAB, 656);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAB, 664);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk29c, 668);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAC, 672);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAC, 680);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAC, 688);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk2b4, 692);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAD, 696);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAD, 704);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAD, 712);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk2cc, 716);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAE, 720);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAE, 728);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAE, 736);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk2e4, 740);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAF, 744);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAF, 752);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAF, 760);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk2fc, 764);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAG, 768);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAG, 776);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAG, 784);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk314, 788);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAH, 792);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAH, 800);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAH, 808);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk32c, 812);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAI, 816);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAI, 824);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAI, 832);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk344, 836);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAJ, 840);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAJ, 848);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAJ, 856);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk35c, 860);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAK, 864);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAK, 872);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAK, 880);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk374, 884);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAL, 888);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAL, 896);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAL, 904);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk38c, 908);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAM, 912);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAM, 920);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAM, 928);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk3a4, 932);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAN, 936);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAN, 944);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAN, 952);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk3bc, 956);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAO, 960);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAO, 968);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAO, 976);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk3d4, 980);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAP, 984);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAP, 992);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAP, 1000);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAQ, 1008);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAQ, 1016);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAQ, 1024);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk404, 1028);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAR, 1032);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAR, 1040);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAR, 1048);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk41c, 1052);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAS, 1056);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAS, 1064);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAS, 1072);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk434, 1076);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAT, 1080);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAT, 1088);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAT, 1096);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk44c, 1100);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, pRecAU, 1104);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, linkAU, 1112);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, stateAU, 1120);
OFFSET_ASSERT(appSaveBlockTableExtraSubItem, unk464, 1124);

/// Size 0x18.
class gameDeviceStore
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(s64 a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Validate();
    virtual bool ValidateAlt();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(gameDeviceStore, 24);
OFFSET_ASSERT(gameDeviceStore, m_pBuffer, 8);
OFFSET_ASSERT(gameDeviceStore, m_Count, 16);
OFFSET_ASSERT(gameDeviceStore, m_unk14, 20);
