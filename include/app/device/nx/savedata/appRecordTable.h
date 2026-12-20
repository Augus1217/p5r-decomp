#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x468.
typedef struct appRecordList_tag
{
    appSaveBlockSubHead *pEntry0; ///< 0x0
    s64 entryExt0; ///< 0x8
    s32 entryFlag0; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pEntry1; ///< 0x18
    s64 entryExt1; ///< 0x20
    s32 entryFlag1; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pEntry2; ///< 0x30
    s64 entryExt2; ///< 0x38
    s32 entryFlag2; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pEntry3; ///< 0x48
    s64 entryExt3; ///< 0x50
    s32 entryFlag3; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pEntry4; ///< 0x60
    s64 entryExt4; ///< 0x68
    s32 entryFlag4; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pEntry5; ///< 0x78
    s64 entryExt5; ///< 0x80
    s32 entryFlag5; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 pEntry6; ///< 0x90
    s64 entryExt6; ///< 0x98
    s32 entryFlag6; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s64 pEntry7; ///< 0xA8
    s64 entryExt7; ///< 0xB0
    s32 entryFlag7; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 pEntry8; ///< 0xC0
    s64 entryExt8; ///< 0xC8
    s32 entryFlag8; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s64 pEntry9; ///< 0xD8
    s64 entryExt9; ///< 0xE0
    s32 entryFlag9; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pEntry10; ///< 0xF0
    s64 entryExt10; ///< 0xF8
    s32 entryFlag10; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pEntry11; ///< 0x108
    s64 entryExt11; ///< 0x110
    s32 entryFlag11; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 pEntry12; ///< 0x120
    s64 entryExt12; ///< 0x128
    s32 entryFlag12; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s64 pEntry13; ///< 0x138
    s64 entryExt13; ///< 0x140
    s32 entryFlag13; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 pEntry14; ///< 0x150
    s64 entryExt14; ///< 0x158
    s32 entryFlag14; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s64 pEntry15; ///< 0x168
    s64 entryExt15; ///< 0x170
    s32 entryFlag15; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s64 pEntry16; ///< 0x180
    s64 entryExt16; ///< 0x188
    s32 entryFlag16; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 pEntry17; ///< 0x198
    s64 entryExt17; ///< 0x1A0
    s32 entryFlag17; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s64 pEntry18; ///< 0x1B0
    s64 entryExt18; ///< 0x1B8
    s32 entryFlag18; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 pEntry19; ///< 0x1C8
    s64 entryExt19; ///< 0x1D0
    s32 entryFlag19; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s64 pEntry20; ///< 0x1E0
    s64 entryExt20; ///< 0x1E8
    s32 entryFlag20; ///< 0x1F0
    u8 unk1f4[4]; ///< 0x1F4
    s64 pEntry21; ///< 0x1F8
    s64 entryExt21; ///< 0x200
    s32 entryFlag21; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 pEntry22; ///< 0x210
    s64 entryExt22; ///< 0x218
    s32 entryFlag22; ///< 0x220
    u8 unk224[4]; ///< 0x224
    s64 pEntry23; ///< 0x228
    s64 entryExt23; ///< 0x230
    s32 entryFlag23; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    s64 pEntry24; ///< 0x240
    s64 entryExt24; ///< 0x248
    s32 entryFlag24; ///< 0x250
    u8 unk254[4]; ///< 0x254
    s64 pEntry25; ///< 0x258
    s64 entryExt25; ///< 0x260
    s32 entryFlag25; ///< 0x268
    u8 unk26c[4]; ///< 0x26C
    s64 pEntry26; ///< 0x270
    s64 entryExt26; ///< 0x278
    s32 entryFlag26; ///< 0x280
    u8 unk284[4]; ///< 0x284
    s64 pEntry27; ///< 0x288
    s64 entryExt27; ///< 0x290
    s32 entryFlag27; ///< 0x298
    u8 unk29c[4]; ///< 0x29C
    s64 pEntry28; ///< 0x2A0
    s64 entryExt28; ///< 0x2A8
    s32 entryFlag28; ///< 0x2B0
    u8 unk2b4[4]; ///< 0x2B4
    s64 pEntry29; ///< 0x2B8
    s64 entryExt29; ///< 0x2C0
    s32 entryFlag29; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    s64 pEntry30; ///< 0x2D0
    s64 entryExt30; ///< 0x2D8
    s32 entryFlag30; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    s64 pEntry31; ///< 0x2E8
    s64 entryExt31; ///< 0x2F0
    s32 entryFlag31; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s64 pEntry32; ///< 0x300
    s64 entryExt32; ///< 0x308
    s32 entryFlag32; ///< 0x310
    u8 unk314[4]; ///< 0x314
    s64 pEntry33; ///< 0x318
    s64 entryExt33; ///< 0x320
    s32 entryFlag33; ///< 0x328
    u8 unk32c[4]; ///< 0x32C
    s64 pEntry34; ///< 0x330
    s64 entryExt34; ///< 0x338
    s32 entryFlag34; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s64 pEntry35; ///< 0x348
    s64 entryExt35; ///< 0x350
    s32 entryFlag35; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s64 pEntry36; ///< 0x360
    s64 entryExt36; ///< 0x368
    s32 entryFlag36; ///< 0x370
    u8 unk374[4]; ///< 0x374
    s64 pEntry37; ///< 0x378
    s64 entryExt37; ///< 0x380
    s32 entryFlag37; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 pEntry38; ///< 0x390
    s64 entryExt38; ///< 0x398
    s32 entryFlag38; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s64 pEntry39; ///< 0x3A8
    s64 entryExt39; ///< 0x3B0
    s32 entryFlag39; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    s64 pEntry40; ///< 0x3C0
    s64 entryExt40; ///< 0x3C8
    s32 entryFlag40; ///< 0x3D0
    u8 unk3d4[4]; ///< 0x3D4
    s64 pEntry41; ///< 0x3D8
    s64 entryExt41; ///< 0x3E0
    s32 entryFlag41; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 pEntry42; ///< 0x3F0
    s64 entryExt42; ///< 0x3F8
    s32 entryFlag42; ///< 0x400
    u8 unk404[4]; ///< 0x404
    s64 pEntry43; ///< 0x408
    s64 entryExt43; ///< 0x410
    s32 entryFlag43; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    s64 pEntry44; ///< 0x420
    s64 entryExt44; ///< 0x428
    s32 entryFlag44; ///< 0x430
    u8 unk434[4]; ///< 0x434
    s64 pEntry45; ///< 0x438
    s64 entryExt45; ///< 0x440
    s32 entryFlag45; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s64 pEntry46; ///< 0x450
    s64 entryExt46; ///< 0x458
    s32 entryFlag46; ///< 0x460
    u8 unk464[4]; ///< 0x464
} appRecordList;
SIZE_ASSERT(appRecordList, 1128);
OFFSET_ASSERT(appRecordList, pEntry0, 0);
OFFSET_ASSERT(appRecordList, entryExt0, 8);
OFFSET_ASSERT(appRecordList, entryFlag0, 16);
OFFSET_ASSERT(appRecordList, unk14, 20);
OFFSET_ASSERT(appRecordList, pEntry1, 24);
OFFSET_ASSERT(appRecordList, entryExt1, 32);
OFFSET_ASSERT(appRecordList, entryFlag1, 40);
OFFSET_ASSERT(appRecordList, unk2c, 44);
OFFSET_ASSERT(appRecordList, pEntry2, 48);
OFFSET_ASSERT(appRecordList, entryExt2, 56);
OFFSET_ASSERT(appRecordList, entryFlag2, 64);
OFFSET_ASSERT(appRecordList, unk44, 68);
OFFSET_ASSERT(appRecordList, pEntry3, 72);
OFFSET_ASSERT(appRecordList, entryExt3, 80);
OFFSET_ASSERT(appRecordList, entryFlag3, 88);
OFFSET_ASSERT(appRecordList, unk5c, 92);
OFFSET_ASSERT(appRecordList, pEntry4, 96);
OFFSET_ASSERT(appRecordList, entryExt4, 104);
OFFSET_ASSERT(appRecordList, entryFlag4, 112);
OFFSET_ASSERT(appRecordList, unk74, 116);
OFFSET_ASSERT(appRecordList, pEntry5, 120);
OFFSET_ASSERT(appRecordList, entryExt5, 128);
OFFSET_ASSERT(appRecordList, entryFlag5, 136);
OFFSET_ASSERT(appRecordList, unk8c, 140);
OFFSET_ASSERT(appRecordList, pEntry6, 144);
OFFSET_ASSERT(appRecordList, entryExt6, 152);
OFFSET_ASSERT(appRecordList, entryFlag6, 160);
OFFSET_ASSERT(appRecordList, unka4, 164);
OFFSET_ASSERT(appRecordList, pEntry7, 168);
OFFSET_ASSERT(appRecordList, entryExt7, 176);
OFFSET_ASSERT(appRecordList, entryFlag7, 184);
OFFSET_ASSERT(appRecordList, unkbc, 188);
OFFSET_ASSERT(appRecordList, pEntry8, 192);
OFFSET_ASSERT(appRecordList, entryExt8, 200);
OFFSET_ASSERT(appRecordList, entryFlag8, 208);
OFFSET_ASSERT(appRecordList, unkd4, 212);
OFFSET_ASSERT(appRecordList, pEntry9, 216);
OFFSET_ASSERT(appRecordList, entryExt9, 224);
OFFSET_ASSERT(appRecordList, entryFlag9, 232);
OFFSET_ASSERT(appRecordList, unkec, 236);
OFFSET_ASSERT(appRecordList, pEntry10, 240);
OFFSET_ASSERT(appRecordList, entryExt10, 248);
OFFSET_ASSERT(appRecordList, entryFlag10, 256);
OFFSET_ASSERT(appRecordList, unk104, 260);
OFFSET_ASSERT(appRecordList, pEntry11, 264);
OFFSET_ASSERT(appRecordList, entryExt11, 272);
OFFSET_ASSERT(appRecordList, entryFlag11, 280);
OFFSET_ASSERT(appRecordList, unk11c, 284);
OFFSET_ASSERT(appRecordList, pEntry12, 288);
OFFSET_ASSERT(appRecordList, entryExt12, 296);
OFFSET_ASSERT(appRecordList, entryFlag12, 304);
OFFSET_ASSERT(appRecordList, unk134, 308);
OFFSET_ASSERT(appRecordList, pEntry13, 312);
OFFSET_ASSERT(appRecordList, entryExt13, 320);
OFFSET_ASSERT(appRecordList, entryFlag13, 328);
OFFSET_ASSERT(appRecordList, unk14c, 332);
OFFSET_ASSERT(appRecordList, pEntry14, 336);
OFFSET_ASSERT(appRecordList, entryExt14, 344);
OFFSET_ASSERT(appRecordList, entryFlag14, 352);
OFFSET_ASSERT(appRecordList, unk164, 356);
OFFSET_ASSERT(appRecordList, pEntry15, 360);
OFFSET_ASSERT(appRecordList, entryExt15, 368);
OFFSET_ASSERT(appRecordList, entryFlag15, 376);
OFFSET_ASSERT(appRecordList, unk17c, 380);
OFFSET_ASSERT(appRecordList, pEntry16, 384);
OFFSET_ASSERT(appRecordList, entryExt16, 392);
OFFSET_ASSERT(appRecordList, entryFlag16, 400);
OFFSET_ASSERT(appRecordList, unk194, 404);
OFFSET_ASSERT(appRecordList, pEntry17, 408);
OFFSET_ASSERT(appRecordList, entryExt17, 416);
OFFSET_ASSERT(appRecordList, entryFlag17, 424);
OFFSET_ASSERT(appRecordList, unk1ac, 428);
OFFSET_ASSERT(appRecordList, pEntry18, 432);
OFFSET_ASSERT(appRecordList, entryExt18, 440);
OFFSET_ASSERT(appRecordList, entryFlag18, 448);
OFFSET_ASSERT(appRecordList, unk1c4, 452);
OFFSET_ASSERT(appRecordList, pEntry19, 456);
OFFSET_ASSERT(appRecordList, entryExt19, 464);
OFFSET_ASSERT(appRecordList, entryFlag19, 472);
OFFSET_ASSERT(appRecordList, unk1dc, 476);
OFFSET_ASSERT(appRecordList, pEntry20, 480);
OFFSET_ASSERT(appRecordList, entryExt20, 488);
OFFSET_ASSERT(appRecordList, entryFlag20, 496);
OFFSET_ASSERT(appRecordList, unk1f4, 500);
OFFSET_ASSERT(appRecordList, pEntry21, 504);
OFFSET_ASSERT(appRecordList, entryExt21, 512);
OFFSET_ASSERT(appRecordList, entryFlag21, 520);
OFFSET_ASSERT(appRecordList, unk20c, 524);
OFFSET_ASSERT(appRecordList, pEntry22, 528);
OFFSET_ASSERT(appRecordList, entryExt22, 536);
OFFSET_ASSERT(appRecordList, entryFlag22, 544);
OFFSET_ASSERT(appRecordList, unk224, 548);
OFFSET_ASSERT(appRecordList, pEntry23, 552);
OFFSET_ASSERT(appRecordList, entryExt23, 560);
OFFSET_ASSERT(appRecordList, entryFlag23, 568);
OFFSET_ASSERT(appRecordList, unk23c, 572);
OFFSET_ASSERT(appRecordList, pEntry24, 576);
OFFSET_ASSERT(appRecordList, entryExt24, 584);
OFFSET_ASSERT(appRecordList, entryFlag24, 592);
OFFSET_ASSERT(appRecordList, unk254, 596);
OFFSET_ASSERT(appRecordList, pEntry25, 600);
OFFSET_ASSERT(appRecordList, entryExt25, 608);
OFFSET_ASSERT(appRecordList, entryFlag25, 616);
OFFSET_ASSERT(appRecordList, unk26c, 620);
OFFSET_ASSERT(appRecordList, pEntry26, 624);
OFFSET_ASSERT(appRecordList, entryExt26, 632);
OFFSET_ASSERT(appRecordList, entryFlag26, 640);
OFFSET_ASSERT(appRecordList, unk284, 644);
OFFSET_ASSERT(appRecordList, pEntry27, 648);
OFFSET_ASSERT(appRecordList, entryExt27, 656);
OFFSET_ASSERT(appRecordList, entryFlag27, 664);
OFFSET_ASSERT(appRecordList, unk29c, 668);
OFFSET_ASSERT(appRecordList, pEntry28, 672);
OFFSET_ASSERT(appRecordList, entryExt28, 680);
OFFSET_ASSERT(appRecordList, entryFlag28, 688);
OFFSET_ASSERT(appRecordList, unk2b4, 692);
OFFSET_ASSERT(appRecordList, pEntry29, 696);
OFFSET_ASSERT(appRecordList, entryExt29, 704);
OFFSET_ASSERT(appRecordList, entryFlag29, 712);
OFFSET_ASSERT(appRecordList, unk2cc, 716);
OFFSET_ASSERT(appRecordList, pEntry30, 720);
OFFSET_ASSERT(appRecordList, entryExt30, 728);
OFFSET_ASSERT(appRecordList, entryFlag30, 736);
OFFSET_ASSERT(appRecordList, unk2e4, 740);
OFFSET_ASSERT(appRecordList, pEntry31, 744);
OFFSET_ASSERT(appRecordList, entryExt31, 752);
OFFSET_ASSERT(appRecordList, entryFlag31, 760);
OFFSET_ASSERT(appRecordList, unk2fc, 764);
OFFSET_ASSERT(appRecordList, pEntry32, 768);
OFFSET_ASSERT(appRecordList, entryExt32, 776);
OFFSET_ASSERT(appRecordList, entryFlag32, 784);
OFFSET_ASSERT(appRecordList, unk314, 788);
OFFSET_ASSERT(appRecordList, pEntry33, 792);
OFFSET_ASSERT(appRecordList, entryExt33, 800);
OFFSET_ASSERT(appRecordList, entryFlag33, 808);
OFFSET_ASSERT(appRecordList, unk32c, 812);
OFFSET_ASSERT(appRecordList, pEntry34, 816);
OFFSET_ASSERT(appRecordList, entryExt34, 824);
OFFSET_ASSERT(appRecordList, entryFlag34, 832);
OFFSET_ASSERT(appRecordList, unk344, 836);
OFFSET_ASSERT(appRecordList, pEntry35, 840);
OFFSET_ASSERT(appRecordList, entryExt35, 848);
OFFSET_ASSERT(appRecordList, entryFlag35, 856);
OFFSET_ASSERT(appRecordList, unk35c, 860);
OFFSET_ASSERT(appRecordList, pEntry36, 864);
OFFSET_ASSERT(appRecordList, entryExt36, 872);
OFFSET_ASSERT(appRecordList, entryFlag36, 880);
OFFSET_ASSERT(appRecordList, unk374, 884);
OFFSET_ASSERT(appRecordList, pEntry37, 888);
OFFSET_ASSERT(appRecordList, entryExt37, 896);
OFFSET_ASSERT(appRecordList, entryFlag37, 904);
OFFSET_ASSERT(appRecordList, unk38c, 908);
OFFSET_ASSERT(appRecordList, pEntry38, 912);
OFFSET_ASSERT(appRecordList, entryExt38, 920);
OFFSET_ASSERT(appRecordList, entryFlag38, 928);
OFFSET_ASSERT(appRecordList, unk3a4, 932);
OFFSET_ASSERT(appRecordList, pEntry39, 936);
OFFSET_ASSERT(appRecordList, entryExt39, 944);
OFFSET_ASSERT(appRecordList, entryFlag39, 952);
OFFSET_ASSERT(appRecordList, unk3bc, 956);
OFFSET_ASSERT(appRecordList, pEntry40, 960);
OFFSET_ASSERT(appRecordList, entryExt40, 968);
OFFSET_ASSERT(appRecordList, entryFlag40, 976);
OFFSET_ASSERT(appRecordList, unk3d4, 980);
OFFSET_ASSERT(appRecordList, pEntry41, 984);
OFFSET_ASSERT(appRecordList, entryExt41, 992);
OFFSET_ASSERT(appRecordList, entryFlag41, 1000);
OFFSET_ASSERT(appRecordList, unk3ec, 1004);
OFFSET_ASSERT(appRecordList, pEntry42, 1008);
OFFSET_ASSERT(appRecordList, entryExt42, 1016);
OFFSET_ASSERT(appRecordList, entryFlag42, 1024);
OFFSET_ASSERT(appRecordList, unk404, 1028);
OFFSET_ASSERT(appRecordList, pEntry43, 1032);
OFFSET_ASSERT(appRecordList, entryExt43, 1040);
OFFSET_ASSERT(appRecordList, entryFlag43, 1048);
OFFSET_ASSERT(appRecordList, unk41c, 1052);
OFFSET_ASSERT(appRecordList, pEntry44, 1056);
OFFSET_ASSERT(appRecordList, entryExt44, 1064);
OFFSET_ASSERT(appRecordList, entryFlag44, 1072);
OFFSET_ASSERT(appRecordList, unk434, 1076);
OFFSET_ASSERT(appRecordList, pEntry45, 1080);
OFFSET_ASSERT(appRecordList, entryExt45, 1088);
OFFSET_ASSERT(appRecordList, entryFlag45, 1096);
OFFSET_ASSERT(appRecordList, unk44c, 1100);
OFFSET_ASSERT(appRecordList, pEntry46, 1104);
OFFSET_ASSERT(appRecordList, entryExt46, 1112);
OFFSET_ASSERT(appRecordList, entryFlag46, 1120);
OFFSET_ASSERT(appRecordList, unk464, 1124);

/// Size 0xF10.
class appRecordTable
{
public:
    s32 m_recNum; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    appSaveBlockEntry *m_pRecEntries[192]; ///< 0x10
    void *m_pRecList; ///< 0x610
    u8 m_unk618[16]; ///< 0x618
    s64 m_pRecLinkA; ///< 0x628
    u8 m_unk630[16]; ///< 0x630
    s64 m_pRecLinkB; ///< 0x640
    u8 m_unk648[16]; ///< 0x648
    s64 m_pRecLinkC; ///< 0x658
    u8 m_unk660[16]; ///< 0x660
    s64 m_pRecLinkD; ///< 0x670
    u8 m_unk678[16]; ///< 0x678
    s64 m_pRecLinkE; ///< 0x688
    u8 m_unk690[16]; ///< 0x690
    s64 m_pRecLinkF; ///< 0x6A0
    u8 m_unk6a8[16]; ///< 0x6A8
    s64 m_pRecLinkG; ///< 0x6B8
    u8 m_unk6c0[16]; ///< 0x6C0
    s64 m_pRecLinkH; ///< 0x6D0
    u8 m_unk6d8[16]; ///< 0x6D8
    s64 m_pRecLinkI; ///< 0x6E8
    u8 m_unk6f0[24]; ///< 0x6F0
    s64 m_slotA; ///< 0x708
    u8 m_unk710[16]; ///< 0x710
    s64 m_slotB; ///< 0x720
    u8 m_unk728[16]; ///< 0x728
    s64 m_slotC; ///< 0x738
    u8 m_unk740[16]; ///< 0x740
    s64 m_slotD; ///< 0x750
    u8 m_unk758[16]; ///< 0x758
    s64 m_slotE; ///< 0x768
    u8 m_unk770[16]; ///< 0x770
    s64 m_slotF; ///< 0x780
    u8 m_unk788[16]; ///< 0x788
    s64 m_slotG; ///< 0x798
    u8 m_unk7a0[16]; ///< 0x7A0
    s64 m_slotH; ///< 0x7B0
    u8 m_unk7b8[16]; ///< 0x7B8
    s64 m_slotI; ///< 0x7C8
    u8 m_unk7d0[16]; ///< 0x7D0
    s64 m_slotJ; ///< 0x7E0
    u8 m_unk7e8[16]; ///< 0x7E8
    s64 m_slotK; ///< 0x7F8
    u8 m_unk800[16]; ///< 0x800
    s64 m_slotL; ///< 0x810
    u8 m_unk818[16]; ///< 0x818
    s64 m_slotM; ///< 0x828
    u8 m_unk830[16]; ///< 0x830
    s64 m_slotN; ///< 0x840
    u8 m_unk848[16]; ///< 0x848
    s64 m_slotO; ///< 0x858
    u8 m_unk860[16]; ///< 0x860
    s64 m_slotP; ///< 0x870
    u8 m_unk878[16]; ///< 0x878
    s64 m_slotQ; ///< 0x888
    u8 m_unk890[16]; ///< 0x890
    s64 m_slotR; ///< 0x8A0
    u8 m_unk8a8[16]; ///< 0x8A8
    s64 m_slotS; ///< 0x8B8
    u8 m_unk8c0[16]; ///< 0x8C0
    s64 m_slotT; ///< 0x8D0
    u8 m_unk8d8[16]; ///< 0x8D8
    s64 m_slotU; ///< 0x8E8
    u8 m_unk8f0[16]; ///< 0x8F0
    s64 m_slotV; ///< 0x900
    u8 m_unk908[16]; ///< 0x908
    s64 m_slotW; ///< 0x918
    u8 m_unk920[16]; ///< 0x920
    s64 m_slotX; ///< 0x930
    u8 m_unk938[16]; ///< 0x938
    s64 m_slotY; ///< 0x948
    u8 m_unk950[16]; ///< 0x950
    s64 m_slotZ; ///< 0x960
    u8 m_unk968[16]; ///< 0x968
    s64 m_slotAA; ///< 0x978
    u8 m_unk980[16]; ///< 0x980
    s64 m_slotAB; ///< 0x990
    u8 m_unk998[16]; ///< 0x998
    s64 m_slotAC; ///< 0x9A8
    u8 m_unk9b0[16]; ///< 0x9B0
    s64 m_slotAD; ///< 0x9C0
    u8 m_unk9c8[16]; ///< 0x9C8
    s64 m_slotAE; ///< 0x9D8
    u8 m_unk9e0[16]; ///< 0x9E0
    s64 m_slotAF; ///< 0x9F0
    u8 m_unk9f8[16]; ///< 0x9F8
    s64 m_slotAG; ///< 0xA08
    u8 m_unka10[16]; ///< 0xA10
    s64 m_slotAH; ///< 0xA20
    u8 m_unka28[16]; ///< 0xA28
    s64 m_slotAI; ///< 0xA38
    u8 m_unka40[16]; ///< 0xA40
    s64 m_slotAJ; ///< 0xA50
    u8 m_unka58[16]; ///< 0xA58
    s64 m_slotAK; ///< 0xA68
    u8 m_unka70[8]; ///< 0xA70
    void *m_pRecListB; ///< 0xA78
    u8 m_unka80[16]; ///< 0xA80
    s64 m_pRecLinkJ; ///< 0xA90
    u8 m_unka98[16]; ///< 0xA98
    s64 m_pRecLinkK; ///< 0xAA8
    u8 m_unkab0[16]; ///< 0xAB0
    s64 m_pRecLinkL; ///< 0xAC0
    u8 m_unkac8[16]; ///< 0xAC8
    s64 m_pRecLinkM; ///< 0xAD8
    u8 m_unkae0[16]; ///< 0xAE0
    s64 m_pRecLinkN; ///< 0xAF0
    u8 m_unkaf8[16]; ///< 0xAF8
    s64 m_pRecLinkO; ///< 0xB08
    u8 m_unkb10[16]; ///< 0xB10
    s64 m_pRecLinkP; ///< 0xB20
    u8 m_unkb28[16]; ///< 0xB28
    s64 m_pRecLinkQ; ///< 0xB38
    u8 m_unkb40[16]; ///< 0xB40
    s64 m_pRecLinkR; ///< 0xB50
    u8 m_unkb58[24]; ///< 0xB58
    s64 m_slotAL; ///< 0xB70
    u8 m_unkb78[16]; ///< 0xB78
    s64 m_slotAM; ///< 0xB88
    u8 m_unkb90[16]; ///< 0xB90
    s64 m_slotAN; ///< 0xBA0
    u8 m_unkba8[16]; ///< 0xBA8
    s64 m_slotAO; ///< 0xBB8
    u8 m_unkbc0[16]; ///< 0xBC0
    s64 m_slotAP; ///< 0xBD0
    u8 m_unkbd8[16]; ///< 0xBD8
    s64 m_slotAQ; ///< 0xBE8
    u8 m_unkbf0[16]; ///< 0xBF0
    s64 m_slotAR; ///< 0xC00
    u8 m_unkc08[16]; ///< 0xC08
    s64 m_slotAS; ///< 0xC18
    u8 m_unkc20[16]; ///< 0xC20
    s64 m_slotAT; ///< 0xC30
    u8 m_unkc38[16]; ///< 0xC38
    s64 m_slotAU; ///< 0xC48
    u8 m_unkc50[16]; ///< 0xC50
    s64 m_slotAV; ///< 0xC60
    u8 m_unkc68[16]; ///< 0xC68
    s64 m_slotAW; ///< 0xC78
    u8 m_unkc80[16]; ///< 0xC80
    s64 m_slotAX; ///< 0xC90
    u8 m_unkc98[16]; ///< 0xC98
    s64 m_slotAY; ///< 0xCA8
    u8 m_unkcb0[16]; ///< 0xCB0
    s64 m_slotAZ; ///< 0xCC0
    u8 m_unkcc8[16]; ///< 0xCC8
    s64 m_slotBA; ///< 0xCD8
    u8 m_unkce0[16]; ///< 0xCE0
    s64 m_slotBB; ///< 0xCF0
    u8 m_unkcf8[16]; ///< 0xCF8
    s64 m_slotBC; ///< 0xD08
    u8 m_unkd10[16]; ///< 0xD10
    s64 m_slotBD; ///< 0xD20
    u8 m_unkd28[16]; ///< 0xD28
    s64 m_slotBE; ///< 0xD38
    u8 m_unkd40[16]; ///< 0xD40
    s64 m_slotBF; ///< 0xD50
    u8 m_unkd58[16]; ///< 0xD58
    s64 m_slotBG; ///< 0xD68
    u8 m_unkd70[16]; ///< 0xD70
    s64 m_slotBH; ///< 0xD80
    u8 m_unkd88[16]; ///< 0xD88
    s64 m_slotBI; ///< 0xD98
    u8 m_unkda0[16]; ///< 0xDA0
    s64 m_slotBJ; ///< 0xDB0
    u8 m_unkdb8[16]; ///< 0xDB8
    s64 m_slotBK; ///< 0xDC8
    u8 m_unkdd0[16]; ///< 0xDD0
    s64 m_slotBL; ///< 0xDE0
    u8 m_unkde8[16]; ///< 0xDE8
    s64 m_slotBM; ///< 0xDF8
    u8 m_unke00[16]; ///< 0xE00
    s64 m_slotBN; ///< 0xE10
    u8 m_unke18[16]; ///< 0xE18
    s64 m_slotBO; ///< 0xE28
    u8 m_unke30[16]; ///< 0xE30
    s64 m_slotBP; ///< 0xE40
    u8 m_unke48[16]; ///< 0xE48
    s64 m_slotBQ; ///< 0xE58
    u8 m_unke60[16]; ///< 0xE60
    s64 m_slotBR; ///< 0xE70
    u8 m_unke78[16]; ///< 0xE78
    s64 m_slotBS; ///< 0xE88
    u8 m_unke90[16]; ///< 0xE90
    s64 m_slotBT; ///< 0xEA0
    u8 m_unkea8[16]; ///< 0xEA8
    s64 m_slotBU; ///< 0xEB8
    u8 m_unkec0[16]; ///< 0xEC0
    s64 m_slotBV; ///< 0xED0
    u8 m_unked8[8]; ///< 0xED8
    s64 m_pRecNext; ///< 0xEE0
    s64 m_pRecPrev; ///< 0xEE8
    s32 m_recFlags; ///< 0xEF0
    u8 m_unkef4[4]; ///< 0xEF4
    s64 m_pRecHead; ///< 0xEF8
    s64 m_pRecTail; ///< 0xF00
    s32 m_recState; ///< 0xF08
    u8 m_unkf0c[4]; ///< 0xF0C

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 Reset();
    virtual s64 GetCount();
    virtual appSaveBlockEntry *GetRecord(s32 index);
    virtual appSaveBlockEntry *FindRecord(s32 kind);
    appRecordTable();
    ~appRecordTable();
};
SIZE_ASSERT(appRecordTable, 3856);
OFFSET_ASSERT(appRecordTable, m_recNum, 8);
OFFSET_ASSERT(appRecordTable, m_unkc, 12);
OFFSET_ASSERT(appRecordTable, m_pRecEntries, 16);
OFFSET_ASSERT(appRecordTable, m_pRecList, 1552);
OFFSET_ASSERT(appRecordTable, m_unk618, 1560);
OFFSET_ASSERT(appRecordTable, m_pRecLinkA, 1576);
OFFSET_ASSERT(appRecordTable, m_unk630, 1584);
OFFSET_ASSERT(appRecordTable, m_pRecLinkB, 1600);
OFFSET_ASSERT(appRecordTable, m_unk648, 1608);
OFFSET_ASSERT(appRecordTable, m_pRecLinkC, 1624);
OFFSET_ASSERT(appRecordTable, m_unk660, 1632);
OFFSET_ASSERT(appRecordTable, m_pRecLinkD, 1648);
OFFSET_ASSERT(appRecordTable, m_unk678, 1656);
OFFSET_ASSERT(appRecordTable, m_pRecLinkE, 1672);
OFFSET_ASSERT(appRecordTable, m_unk690, 1680);
OFFSET_ASSERT(appRecordTable, m_pRecLinkF, 1696);
OFFSET_ASSERT(appRecordTable, m_unk6a8, 1704);
OFFSET_ASSERT(appRecordTable, m_pRecLinkG, 1720);
OFFSET_ASSERT(appRecordTable, m_unk6c0, 1728);
OFFSET_ASSERT(appRecordTable, m_pRecLinkH, 1744);
OFFSET_ASSERT(appRecordTable, m_unk6d8, 1752);
OFFSET_ASSERT(appRecordTable, m_pRecLinkI, 1768);
OFFSET_ASSERT(appRecordTable, m_unk6f0, 1776);
OFFSET_ASSERT(appRecordTable, m_slotA, 1800);
OFFSET_ASSERT(appRecordTable, m_unk710, 1808);
OFFSET_ASSERT(appRecordTable, m_slotB, 1824);
OFFSET_ASSERT(appRecordTable, m_unk728, 1832);
OFFSET_ASSERT(appRecordTable, m_slotC, 1848);
OFFSET_ASSERT(appRecordTable, m_unk740, 1856);
OFFSET_ASSERT(appRecordTable, m_slotD, 1872);
OFFSET_ASSERT(appRecordTable, m_unk758, 1880);
OFFSET_ASSERT(appRecordTable, m_slotE, 1896);
OFFSET_ASSERT(appRecordTable, m_unk770, 1904);
OFFSET_ASSERT(appRecordTable, m_slotF, 1920);
OFFSET_ASSERT(appRecordTable, m_unk788, 1928);
OFFSET_ASSERT(appRecordTable, m_slotG, 1944);
OFFSET_ASSERT(appRecordTable, m_unk7a0, 1952);
OFFSET_ASSERT(appRecordTable, m_slotH, 1968);
OFFSET_ASSERT(appRecordTable, m_unk7b8, 1976);
OFFSET_ASSERT(appRecordTable, m_slotI, 1992);
OFFSET_ASSERT(appRecordTable, m_unk7d0, 2000);
OFFSET_ASSERT(appRecordTable, m_slotJ, 2016);
OFFSET_ASSERT(appRecordTable, m_unk7e8, 2024);
OFFSET_ASSERT(appRecordTable, m_slotK, 2040);
OFFSET_ASSERT(appRecordTable, m_unk800, 2048);
OFFSET_ASSERT(appRecordTable, m_slotL, 2064);
OFFSET_ASSERT(appRecordTable, m_unk818, 2072);
OFFSET_ASSERT(appRecordTable, m_slotM, 2088);
OFFSET_ASSERT(appRecordTable, m_unk830, 2096);
OFFSET_ASSERT(appRecordTable, m_slotN, 2112);
OFFSET_ASSERT(appRecordTable, m_unk848, 2120);
OFFSET_ASSERT(appRecordTable, m_slotO, 2136);
OFFSET_ASSERT(appRecordTable, m_unk860, 2144);
OFFSET_ASSERT(appRecordTable, m_slotP, 2160);
OFFSET_ASSERT(appRecordTable, m_unk878, 2168);
OFFSET_ASSERT(appRecordTable, m_slotQ, 2184);
OFFSET_ASSERT(appRecordTable, m_unk890, 2192);
OFFSET_ASSERT(appRecordTable, m_slotR, 2208);
OFFSET_ASSERT(appRecordTable, m_unk8a8, 2216);
OFFSET_ASSERT(appRecordTable, m_slotS, 2232);
OFFSET_ASSERT(appRecordTable, m_unk8c0, 2240);
OFFSET_ASSERT(appRecordTable, m_slotT, 2256);
OFFSET_ASSERT(appRecordTable, m_unk8d8, 2264);
OFFSET_ASSERT(appRecordTable, m_slotU, 2280);
OFFSET_ASSERT(appRecordTable, m_unk8f0, 2288);
OFFSET_ASSERT(appRecordTable, m_slotV, 2304);
OFFSET_ASSERT(appRecordTable, m_unk908, 2312);
OFFSET_ASSERT(appRecordTable, m_slotW, 2328);
OFFSET_ASSERT(appRecordTable, m_unk920, 2336);
OFFSET_ASSERT(appRecordTable, m_slotX, 2352);
OFFSET_ASSERT(appRecordTable, m_unk938, 2360);
OFFSET_ASSERT(appRecordTable, m_slotY, 2376);
OFFSET_ASSERT(appRecordTable, m_unk950, 2384);
OFFSET_ASSERT(appRecordTable, m_slotZ, 2400);
OFFSET_ASSERT(appRecordTable, m_unk968, 2408);
OFFSET_ASSERT(appRecordTable, m_slotAA, 2424);
OFFSET_ASSERT(appRecordTable, m_unk980, 2432);
OFFSET_ASSERT(appRecordTable, m_slotAB, 2448);
OFFSET_ASSERT(appRecordTable, m_unk998, 2456);
OFFSET_ASSERT(appRecordTable, m_slotAC, 2472);
OFFSET_ASSERT(appRecordTable, m_unk9b0, 2480);
OFFSET_ASSERT(appRecordTable, m_slotAD, 2496);
OFFSET_ASSERT(appRecordTable, m_unk9c8, 2504);
OFFSET_ASSERT(appRecordTable, m_slotAE, 2520);
OFFSET_ASSERT(appRecordTable, m_unk9e0, 2528);
OFFSET_ASSERT(appRecordTable, m_slotAF, 2544);
OFFSET_ASSERT(appRecordTable, m_unk9f8, 2552);
OFFSET_ASSERT(appRecordTable, m_slotAG, 2568);
OFFSET_ASSERT(appRecordTable, m_unka10, 2576);
OFFSET_ASSERT(appRecordTable, m_slotAH, 2592);
OFFSET_ASSERT(appRecordTable, m_unka28, 2600);
OFFSET_ASSERT(appRecordTable, m_slotAI, 2616);
OFFSET_ASSERT(appRecordTable, m_unka40, 2624);
OFFSET_ASSERT(appRecordTable, m_slotAJ, 2640);
OFFSET_ASSERT(appRecordTable, m_unka58, 2648);
OFFSET_ASSERT(appRecordTable, m_slotAK, 2664);
OFFSET_ASSERT(appRecordTable, m_unka70, 2672);
OFFSET_ASSERT(appRecordTable, m_pRecListB, 2680);
OFFSET_ASSERT(appRecordTable, m_unka80, 2688);
OFFSET_ASSERT(appRecordTable, m_pRecLinkJ, 2704);
OFFSET_ASSERT(appRecordTable, m_unka98, 2712);
OFFSET_ASSERT(appRecordTable, m_pRecLinkK, 2728);
OFFSET_ASSERT(appRecordTable, m_unkab0, 2736);
OFFSET_ASSERT(appRecordTable, m_pRecLinkL, 2752);
OFFSET_ASSERT(appRecordTable, m_unkac8, 2760);
OFFSET_ASSERT(appRecordTable, m_pRecLinkM, 2776);
OFFSET_ASSERT(appRecordTable, m_unkae0, 2784);
OFFSET_ASSERT(appRecordTable, m_pRecLinkN, 2800);
OFFSET_ASSERT(appRecordTable, m_unkaf8, 2808);
OFFSET_ASSERT(appRecordTable, m_pRecLinkO, 2824);
OFFSET_ASSERT(appRecordTable, m_unkb10, 2832);
OFFSET_ASSERT(appRecordTable, m_pRecLinkP, 2848);
OFFSET_ASSERT(appRecordTable, m_unkb28, 2856);
OFFSET_ASSERT(appRecordTable, m_pRecLinkQ, 2872);
OFFSET_ASSERT(appRecordTable, m_unkb40, 2880);
OFFSET_ASSERT(appRecordTable, m_pRecLinkR, 2896);
OFFSET_ASSERT(appRecordTable, m_unkb58, 2904);
OFFSET_ASSERT(appRecordTable, m_slotAL, 2928);
OFFSET_ASSERT(appRecordTable, m_unkb78, 2936);
OFFSET_ASSERT(appRecordTable, m_slotAM, 2952);
OFFSET_ASSERT(appRecordTable, m_unkb90, 2960);
OFFSET_ASSERT(appRecordTable, m_slotAN, 2976);
OFFSET_ASSERT(appRecordTable, m_unkba8, 2984);
OFFSET_ASSERT(appRecordTable, m_slotAO, 3000);
OFFSET_ASSERT(appRecordTable, m_unkbc0, 3008);
OFFSET_ASSERT(appRecordTable, m_slotAP, 3024);
OFFSET_ASSERT(appRecordTable, m_unkbd8, 3032);
OFFSET_ASSERT(appRecordTable, m_slotAQ, 3048);
OFFSET_ASSERT(appRecordTable, m_unkbf0, 3056);
OFFSET_ASSERT(appRecordTable, m_slotAR, 3072);
OFFSET_ASSERT(appRecordTable, m_unkc08, 3080);
OFFSET_ASSERT(appRecordTable, m_slotAS, 3096);
OFFSET_ASSERT(appRecordTable, m_unkc20, 3104);
OFFSET_ASSERT(appRecordTable, m_slotAT, 3120);
OFFSET_ASSERT(appRecordTable, m_unkc38, 3128);
OFFSET_ASSERT(appRecordTable, m_slotAU, 3144);
OFFSET_ASSERT(appRecordTable, m_unkc50, 3152);
OFFSET_ASSERT(appRecordTable, m_slotAV, 3168);
OFFSET_ASSERT(appRecordTable, m_unkc68, 3176);
OFFSET_ASSERT(appRecordTable, m_slotAW, 3192);
OFFSET_ASSERT(appRecordTable, m_unkc80, 3200);
OFFSET_ASSERT(appRecordTable, m_slotAX, 3216);
OFFSET_ASSERT(appRecordTable, m_unkc98, 3224);
OFFSET_ASSERT(appRecordTable, m_slotAY, 3240);
OFFSET_ASSERT(appRecordTable, m_unkcb0, 3248);
OFFSET_ASSERT(appRecordTable, m_slotAZ, 3264);
OFFSET_ASSERT(appRecordTable, m_unkcc8, 3272);
OFFSET_ASSERT(appRecordTable, m_slotBA, 3288);
OFFSET_ASSERT(appRecordTable, m_unkce0, 3296);
OFFSET_ASSERT(appRecordTable, m_slotBB, 3312);
OFFSET_ASSERT(appRecordTable, m_unkcf8, 3320);
OFFSET_ASSERT(appRecordTable, m_slotBC, 3336);
OFFSET_ASSERT(appRecordTable, m_unkd10, 3344);
OFFSET_ASSERT(appRecordTable, m_slotBD, 3360);
OFFSET_ASSERT(appRecordTable, m_unkd28, 3368);
OFFSET_ASSERT(appRecordTable, m_slotBE, 3384);
OFFSET_ASSERT(appRecordTable, m_unkd40, 3392);
OFFSET_ASSERT(appRecordTable, m_slotBF, 3408);
OFFSET_ASSERT(appRecordTable, m_unkd58, 3416);
OFFSET_ASSERT(appRecordTable, m_slotBG, 3432);
OFFSET_ASSERT(appRecordTable, m_unkd70, 3440);
OFFSET_ASSERT(appRecordTable, m_slotBH, 3456);
OFFSET_ASSERT(appRecordTable, m_unkd88, 3464);
OFFSET_ASSERT(appRecordTable, m_slotBI, 3480);
OFFSET_ASSERT(appRecordTable, m_unkda0, 3488);
OFFSET_ASSERT(appRecordTable, m_slotBJ, 3504);
OFFSET_ASSERT(appRecordTable, m_unkdb8, 3512);
OFFSET_ASSERT(appRecordTable, m_slotBK, 3528);
OFFSET_ASSERT(appRecordTable, m_unkdd0, 3536);
OFFSET_ASSERT(appRecordTable, m_slotBL, 3552);
OFFSET_ASSERT(appRecordTable, m_unkde8, 3560);
OFFSET_ASSERT(appRecordTable, m_slotBM, 3576);
OFFSET_ASSERT(appRecordTable, m_unke00, 3584);
OFFSET_ASSERT(appRecordTable, m_slotBN, 3600);
OFFSET_ASSERT(appRecordTable, m_unke18, 3608);
OFFSET_ASSERT(appRecordTable, m_slotBO, 3624);
OFFSET_ASSERT(appRecordTable, m_unke30, 3632);
OFFSET_ASSERT(appRecordTable, m_slotBP, 3648);
OFFSET_ASSERT(appRecordTable, m_unke48, 3656);
OFFSET_ASSERT(appRecordTable, m_slotBQ, 3672);
OFFSET_ASSERT(appRecordTable, m_unke60, 3680);
OFFSET_ASSERT(appRecordTable, m_slotBR, 3696);
OFFSET_ASSERT(appRecordTable, m_unke78, 3704);
OFFSET_ASSERT(appRecordTable, m_slotBS, 3720);
OFFSET_ASSERT(appRecordTable, m_unke90, 3728);
OFFSET_ASSERT(appRecordTable, m_slotBT, 3744);
OFFSET_ASSERT(appRecordTable, m_unkea8, 3752);
OFFSET_ASSERT(appRecordTable, m_slotBU, 3768);
OFFSET_ASSERT(appRecordTable, m_unkec0, 3776);
OFFSET_ASSERT(appRecordTable, m_slotBV, 3792);
OFFSET_ASSERT(appRecordTable, m_unked8, 3800);
OFFSET_ASSERT(appRecordTable, m_pRecNext, 3808);
OFFSET_ASSERT(appRecordTable, m_pRecPrev, 3816);
OFFSET_ASSERT(appRecordTable, m_recFlags, 3824);
OFFSET_ASSERT(appRecordTable, m_unkef4, 3828);
OFFSET_ASSERT(appRecordTable, m_pRecHead, 3832);
OFFSET_ASSERT(appRecordTable, m_pRecTail, 3840);
OFFSET_ASSERT(appRecordTable, m_recState, 3848);
OFFSET_ASSERT(appRecordTable, m_unkf0c, 3852);

/// Size 0x10.
typedef struct appResetTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 resetVal; ///< 0x8
} appResetTarget_t;
SIZE_ASSERT(appResetTarget_t, 16);
OFFSET_ASSERT(appResetTarget_t, unk0, 0);
OFFSET_ASSERT(appResetTarget_t, resetVal, 8);

/// Size 0x18.
typedef struct appSaveBlockEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u32 kind; ///< 0x10
    u8 unk14[4]; ///< 0x14
} appSaveBlockEntry;
SIZE_ASSERT(appSaveBlockEntry, 24);
OFFSET_ASSERT(appSaveBlockEntry, unk0, 0);
OFFSET_ASSERT(appSaveBlockEntry, kind, 16);
OFFSET_ASSERT(appSaveBlockEntry, unk14, 20);

/// Size 0x20.
typedef struct appSaveBlockSubHead_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} appSaveBlockSubHead;
SIZE_ASSERT(appSaveBlockSubHead, 32);
OFFSET_ASSERT(appSaveBlockSubHead, unk0, 0);
OFFSET_ASSERT(appSaveBlockSubHead, unk18, 24);

extern "C" {
void nxTrophyRequestStub(void);
bool nxNetStubReturnFalse(void);
s32 nxNetStubReturnTrue(void);
void nxUserNoop(s64 a0);
void nxUserInitDataDevice(void);
void nxDataDeviceSetApp0(void);
s64 appOperatorDeleteThunk(s64 a1);
s64 appSaveDataSerialize(s64 *a1);
s64 appSaveDataParse(s64 a1, s64 a2);
void appNullFunc(s64 a0);
void appResetTarget(appResetTarget_t *pTarget);
extern s64(*appRecordCompare)(void *, void *) HIDDEN;
}
