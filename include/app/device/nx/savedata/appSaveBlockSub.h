#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDevicePartyStore
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_PartyId; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(long a0, unsigned long a1);
    virtual s64 GetValue();
    virtual s64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appDevicePartyStore, 24);
OFFSET_ASSERT(appDevicePartyStore, m_pBuffer, 8);
OFFSET_ASSERT(appDevicePartyStore, m_PartyId, 16);
OFFSET_ASSERT(appDevicePartyStore, m_unk14, 20);

class appPartyBag
{
public:
    // layout unknown: no IDB struct
    bool Load();
    s64 SwapEndian();
};

/// Size 0x468.
class appSaveBlockSub
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_SlotId; ///< 0x10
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
    virtual s64 SetBuffer(void *a0, unsigned long a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapByteOrder();
    appSaveBlockSub();
};
SIZE_ASSERT(appSaveBlockSub, 1128);
OFFSET_ASSERT(appSaveBlockSub, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockSub, m_SlotId, 16);
OFFSET_ASSERT(appSaveBlockSub, m_unk14, 20);
OFFSET_ASSERT(appSaveBlockSub, m_unk18, 24);
OFFSET_ASSERT(appSaveBlockSub, m_unk20, 32);
OFFSET_ASSERT(appSaveBlockSub, m_unk28, 40);
OFFSET_ASSERT(appSaveBlockSub, m_unk2c, 44);
OFFSET_ASSERT(appSaveBlockSub, m_unk30, 48);
OFFSET_ASSERT(appSaveBlockSub, m_unk38, 56);
OFFSET_ASSERT(appSaveBlockSub, m_unk40, 64);
OFFSET_ASSERT(appSaveBlockSub, m_unk44, 68);
OFFSET_ASSERT(appSaveBlockSub, m_unk48, 72);
OFFSET_ASSERT(appSaveBlockSub, m_unk50, 80);
OFFSET_ASSERT(appSaveBlockSub, m_unk58, 88);
OFFSET_ASSERT(appSaveBlockSub, m_unk5c, 92);
OFFSET_ASSERT(appSaveBlockSub, m_unk60, 96);
OFFSET_ASSERT(appSaveBlockSub, m_unk68, 104);
OFFSET_ASSERT(appSaveBlockSub, m_unk70, 112);
OFFSET_ASSERT(appSaveBlockSub, m_unk74, 116);
OFFSET_ASSERT(appSaveBlockSub, m_unk78, 120);
OFFSET_ASSERT(appSaveBlockSub, m_unk80, 128);
OFFSET_ASSERT(appSaveBlockSub, m_unk88, 136);
OFFSET_ASSERT(appSaveBlockSub, m_unk8c, 140);
OFFSET_ASSERT(appSaveBlockSub, m_unk90, 144);
OFFSET_ASSERT(appSaveBlockSub, m_unk98, 152);
OFFSET_ASSERT(appSaveBlockSub, m_unka0, 160);
OFFSET_ASSERT(appSaveBlockSub, m_unka4, 164);
OFFSET_ASSERT(appSaveBlockSub, m_unka8, 168);
OFFSET_ASSERT(appSaveBlockSub, m_unkb0, 176);
OFFSET_ASSERT(appSaveBlockSub, m_unkb8, 184);
OFFSET_ASSERT(appSaveBlockSub, m_unkbc, 188);
OFFSET_ASSERT(appSaveBlockSub, m_unkc0, 192);
OFFSET_ASSERT(appSaveBlockSub, m_unkc8, 200);
OFFSET_ASSERT(appSaveBlockSub, m_unkd0, 208);
OFFSET_ASSERT(appSaveBlockSub, m_unkd4, 212);
OFFSET_ASSERT(appSaveBlockSub, m_unkd8, 216);
OFFSET_ASSERT(appSaveBlockSub, m_unke0, 224);
OFFSET_ASSERT(appSaveBlockSub, m_unke8, 232);
OFFSET_ASSERT(appSaveBlockSub, m_unkec, 236);
OFFSET_ASSERT(appSaveBlockSub, m_unkf0, 240);
OFFSET_ASSERT(appSaveBlockSub, m_unkf8, 248);
OFFSET_ASSERT(appSaveBlockSub, m_unk100, 256);
OFFSET_ASSERT(appSaveBlockSub, m_unk104, 260);
OFFSET_ASSERT(appSaveBlockSub, m_unk108, 264);
OFFSET_ASSERT(appSaveBlockSub, m_unk110, 272);
OFFSET_ASSERT(appSaveBlockSub, m_unk118, 280);
OFFSET_ASSERT(appSaveBlockSub, m_unk11c, 284);
OFFSET_ASSERT(appSaveBlockSub, m_unk120, 288);
OFFSET_ASSERT(appSaveBlockSub, m_unk128, 296);
OFFSET_ASSERT(appSaveBlockSub, m_unk130, 304);
OFFSET_ASSERT(appSaveBlockSub, m_unk134, 308);
OFFSET_ASSERT(appSaveBlockSub, m_unk138, 312);
OFFSET_ASSERT(appSaveBlockSub, m_unk140, 320);
OFFSET_ASSERT(appSaveBlockSub, m_unk148, 328);
OFFSET_ASSERT(appSaveBlockSub, m_unk14c, 332);
OFFSET_ASSERT(appSaveBlockSub, m_unk150, 336);
OFFSET_ASSERT(appSaveBlockSub, m_unk158, 344);
OFFSET_ASSERT(appSaveBlockSub, m_unk160, 352);
OFFSET_ASSERT(appSaveBlockSub, m_unk164, 356);
OFFSET_ASSERT(appSaveBlockSub, m_unk168, 360);
OFFSET_ASSERT(appSaveBlockSub, m_unk170, 368);
OFFSET_ASSERT(appSaveBlockSub, m_unk178, 376);
OFFSET_ASSERT(appSaveBlockSub, m_unk17c, 380);
OFFSET_ASSERT(appSaveBlockSub, m_unk180, 384);
OFFSET_ASSERT(appSaveBlockSub, m_unk188, 392);
OFFSET_ASSERT(appSaveBlockSub, m_unk190, 400);
OFFSET_ASSERT(appSaveBlockSub, m_unk194, 404);
OFFSET_ASSERT(appSaveBlockSub, m_unk198, 408);
OFFSET_ASSERT(appSaveBlockSub, m_unk1a0, 416);
OFFSET_ASSERT(appSaveBlockSub, m_unk1a8, 424);
OFFSET_ASSERT(appSaveBlockSub, m_unk1ac, 428);
OFFSET_ASSERT(appSaveBlockSub, m_unk1b0, 432);
OFFSET_ASSERT(appSaveBlockSub, m_unk1b8, 440);
OFFSET_ASSERT(appSaveBlockSub, m_unk1c0, 448);
OFFSET_ASSERT(appSaveBlockSub, m_unk1c4, 452);
OFFSET_ASSERT(appSaveBlockSub, m_unk1c8, 456);
OFFSET_ASSERT(appSaveBlockSub, m_unk1d0, 464);
OFFSET_ASSERT(appSaveBlockSub, m_unk1d8, 472);
OFFSET_ASSERT(appSaveBlockSub, m_unk1dc, 476);
OFFSET_ASSERT(appSaveBlockSub, m_unk1e0, 480);
OFFSET_ASSERT(appSaveBlockSub, m_unk1e8, 488);
OFFSET_ASSERT(appSaveBlockSub, m_unk1f0, 496);
OFFSET_ASSERT(appSaveBlockSub, m_unk1f4, 500);
OFFSET_ASSERT(appSaveBlockSub, m_unk1f8, 504);
OFFSET_ASSERT(appSaveBlockSub, m_unk200, 512);
OFFSET_ASSERT(appSaveBlockSub, m_unk208, 520);
OFFSET_ASSERT(appSaveBlockSub, m_unk20c, 524);
OFFSET_ASSERT(appSaveBlockSub, m_unk210, 528);
OFFSET_ASSERT(appSaveBlockSub, m_unk218, 536);
OFFSET_ASSERT(appSaveBlockSub, m_unk220, 544);
OFFSET_ASSERT(appSaveBlockSub, m_unk224, 548);
OFFSET_ASSERT(appSaveBlockSub, m_unk228, 552);
OFFSET_ASSERT(appSaveBlockSub, m_unk230, 560);
OFFSET_ASSERT(appSaveBlockSub, m_unk238, 568);
OFFSET_ASSERT(appSaveBlockSub, m_unk23c, 572);
OFFSET_ASSERT(appSaveBlockSub, m_unk240, 576);
OFFSET_ASSERT(appSaveBlockSub, m_unk248, 584);
OFFSET_ASSERT(appSaveBlockSub, m_unk250, 592);
OFFSET_ASSERT(appSaveBlockSub, m_unk254, 596);
OFFSET_ASSERT(appSaveBlockSub, m_unk258, 600);
OFFSET_ASSERT(appSaveBlockSub, m_unk260, 608);
OFFSET_ASSERT(appSaveBlockSub, m_unk268, 616);
OFFSET_ASSERT(appSaveBlockSub, m_unk26c, 620);
OFFSET_ASSERT(appSaveBlockSub, m_unk270, 624);
OFFSET_ASSERT(appSaveBlockSub, m_unk278, 632);
OFFSET_ASSERT(appSaveBlockSub, m_unk280, 640);
OFFSET_ASSERT(appSaveBlockSub, m_unk284, 644);
OFFSET_ASSERT(appSaveBlockSub, m_unk288, 648);
OFFSET_ASSERT(appSaveBlockSub, m_unk290, 656);
OFFSET_ASSERT(appSaveBlockSub, m_unk298, 664);
OFFSET_ASSERT(appSaveBlockSub, m_unk29c, 668);
OFFSET_ASSERT(appSaveBlockSub, m_unk2a0, 672);
OFFSET_ASSERT(appSaveBlockSub, m_unk2a8, 680);
OFFSET_ASSERT(appSaveBlockSub, m_unk2b0, 688);
OFFSET_ASSERT(appSaveBlockSub, m_unk2b4, 692);
OFFSET_ASSERT(appSaveBlockSub, m_unk2b8, 696);
OFFSET_ASSERT(appSaveBlockSub, m_unk2c0, 704);
OFFSET_ASSERT(appSaveBlockSub, m_unk2c8, 712);
OFFSET_ASSERT(appSaveBlockSub, m_unk2cc, 716);
OFFSET_ASSERT(appSaveBlockSub, m_unk2d0, 720);
OFFSET_ASSERT(appSaveBlockSub, m_unk2d8, 728);
OFFSET_ASSERT(appSaveBlockSub, m_unk2e0, 736);
OFFSET_ASSERT(appSaveBlockSub, m_unk2e4, 740);
OFFSET_ASSERT(appSaveBlockSub, m_unk2e8, 744);
OFFSET_ASSERT(appSaveBlockSub, m_unk2f0, 752);
OFFSET_ASSERT(appSaveBlockSub, m_unk2f8, 760);
OFFSET_ASSERT(appSaveBlockSub, m_unk2fc, 764);
OFFSET_ASSERT(appSaveBlockSub, m_unk300, 768);
OFFSET_ASSERT(appSaveBlockSub, m_unk308, 776);
OFFSET_ASSERT(appSaveBlockSub, m_unk310, 784);
OFFSET_ASSERT(appSaveBlockSub, m_unk314, 788);
OFFSET_ASSERT(appSaveBlockSub, m_unk318, 792);
OFFSET_ASSERT(appSaveBlockSub, m_unk320, 800);
OFFSET_ASSERT(appSaveBlockSub, m_unk328, 808);
OFFSET_ASSERT(appSaveBlockSub, m_unk32c, 812);
OFFSET_ASSERT(appSaveBlockSub, m_unk330, 816);
OFFSET_ASSERT(appSaveBlockSub, m_unk338, 824);
OFFSET_ASSERT(appSaveBlockSub, m_unk340, 832);
OFFSET_ASSERT(appSaveBlockSub, m_unk344, 836);
OFFSET_ASSERT(appSaveBlockSub, m_unk348, 840);
OFFSET_ASSERT(appSaveBlockSub, m_unk350, 848);
OFFSET_ASSERT(appSaveBlockSub, m_unk358, 856);
OFFSET_ASSERT(appSaveBlockSub, m_unk35c, 860);
OFFSET_ASSERT(appSaveBlockSub, m_unk360, 864);
OFFSET_ASSERT(appSaveBlockSub, m_unk368, 872);
OFFSET_ASSERT(appSaveBlockSub, m_unk370, 880);
OFFSET_ASSERT(appSaveBlockSub, m_unk374, 884);
OFFSET_ASSERT(appSaveBlockSub, m_unk378, 888);
OFFSET_ASSERT(appSaveBlockSub, m_unk380, 896);
OFFSET_ASSERT(appSaveBlockSub, m_unk388, 904);
OFFSET_ASSERT(appSaveBlockSub, m_unk38c, 908);
OFFSET_ASSERT(appSaveBlockSub, m_unk390, 912);
OFFSET_ASSERT(appSaveBlockSub, m_unk398, 920);
OFFSET_ASSERT(appSaveBlockSub, m_unk3a0, 928);
OFFSET_ASSERT(appSaveBlockSub, m_unk3a4, 932);
OFFSET_ASSERT(appSaveBlockSub, m_unk3a8, 936);
OFFSET_ASSERT(appSaveBlockSub, m_unk3b0, 944);
OFFSET_ASSERT(appSaveBlockSub, m_unk3b8, 952);
OFFSET_ASSERT(appSaveBlockSub, m_unk3bc, 956);
OFFSET_ASSERT(appSaveBlockSub, m_unk3c0, 960);
OFFSET_ASSERT(appSaveBlockSub, m_unk3c8, 968);
OFFSET_ASSERT(appSaveBlockSub, m_unk3d0, 976);
OFFSET_ASSERT(appSaveBlockSub, m_unk3d4, 980);
OFFSET_ASSERT(appSaveBlockSub, m_unk3d8, 984);
OFFSET_ASSERT(appSaveBlockSub, m_unk3e0, 992);
OFFSET_ASSERT(appSaveBlockSub, m_unk3e8, 1000);
OFFSET_ASSERT(appSaveBlockSub, m_unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockSub, m_unk3f0, 1008);
OFFSET_ASSERT(appSaveBlockSub, m_unk3f8, 1016);
OFFSET_ASSERT(appSaveBlockSub, m_unk400, 1024);
OFFSET_ASSERT(appSaveBlockSub, m_unk404, 1028);
OFFSET_ASSERT(appSaveBlockSub, m_unk408, 1032);
OFFSET_ASSERT(appSaveBlockSub, m_unk410, 1040);
OFFSET_ASSERT(appSaveBlockSub, m_unk418, 1048);
OFFSET_ASSERT(appSaveBlockSub, m_unk41c, 1052);
OFFSET_ASSERT(appSaveBlockSub, m_unk420, 1056);
OFFSET_ASSERT(appSaveBlockSub, m_unk428, 1064);
OFFSET_ASSERT(appSaveBlockSub, m_unk430, 1072);
OFFSET_ASSERT(appSaveBlockSub, m_unk434, 1076);
OFFSET_ASSERT(appSaveBlockSub, m_unk438, 1080);
OFFSET_ASSERT(appSaveBlockSub, m_unk440, 1088);
OFFSET_ASSERT(appSaveBlockSub, m_unk448, 1096);
OFFSET_ASSERT(appSaveBlockSub, m_unk44c, 1100);
OFFSET_ASSERT(appSaveBlockSub, m_unk450, 1104);
OFFSET_ASSERT(appSaveBlockSub, m_unk458, 1112);
OFFSET_ASSERT(appSaveBlockSub, m_unk460, 1120);
OFFSET_ASSERT(appSaveBlockSub, m_unk464, 1124);

/// Size 0x10.
typedef struct appValueHolder_tag
{
    u8 unk0[8]; ///< 0x0
    s64 value; ///< 0x8
} appValueHolder;
SIZE_ASSERT(appValueHolder, 16);
OFFSET_ASSERT(appValueHolder, unk0, 0);
OFFSET_ASSERT(appValueHolder, value, 8);

extern "C" {
s64 appGetValue(appValueHolder *a0);
}
