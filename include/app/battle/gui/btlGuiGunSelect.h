#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x970.
class guiGunSelect : public guiSystem
{
public:
    btl::guiGunSelect_10_t *m_pPage; ///< 0x10
    s64 m_pNext; ///< 0x18
    s64 m_pEntry; ///< 0x20
    btl::guiGunSelect_28_t *m_pGroup; ///< 0x28
    btl::guiGunSelect_30_t *m_pWork; ///< 0x30
    btl::TargetCursor *m_pCursor; ///< 0x38
    btl::guiGunSelect_40_t *m_pCallback; ///< 0x40
    u8 m_Ready; ///< 0x48
    u8 m_unk49[7]; ///< 0x49
    btl::guiGunSelect_50_t *m_pList; ///< 0x50
    s64 m_pListItem; ///< 0x58
    s64 m_pListEnd; ///< 0x60
    s32 m_Count; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    s64 m_pNode; ///< 0x70
    s64 m_pRoot; ///< 0x78
    s16 m_SkillId; ///< 0x80
    u8 m_unk82[14]; ///< 0x82
    u8 m_Open; ///< 0x90
    u8 m_unk91[3]; ///< 0x91
    u8 pad_94[4]; ///< 0x94
    s64 m_unk94; ///< 0x98
    u8 m_unk9c[16]; ///< 0xA0
    s8 m_EntryFlagA; ///< 0xB0
    u8 m_unkb1_[3]; ///< 0xB1
    u8 m_EntryA; ///< 0xB4
    u8 m_unkb1[3]; ///< 0xB5
    s64 m_unkb4; ///< 0xB8
    u8 m_unkbc[16]; ///< 0xC0
    s8 m_EntryFlagB; ///< 0xD0
    u8 m_unkd1_[3]; ///< 0xD1
    u8 m_EntryB; ///< 0xD4
    u8 m_unkd1[3]; ///< 0xD5
    s64 m_unkd4; ///< 0xD8
    u8 m_unkdc[16]; ///< 0xE0
    s8 m_EntryFlagC; ///< 0xF0
    u8 m_unkf1_[3]; ///< 0xF1
    u8 m_EntryC; ///< 0xF4
    u8 m_unkf1[3]; ///< 0xF5
    s64 m_unkf4; ///< 0xF8
    u8 m_unkfc[16]; ///< 0x100
    s8 m_EntryFlagD; ///< 0x110
    u8 m_unk111_[3]; ///< 0x111
    u8 m_EntryD; ///< 0x114
    u8 m_unk111[3]; ///< 0x115
    s32 m_unk114; ///< 0x118
    s32 m_unk118; ///< 0x11C
    u8 m_unk11c[16]; ///< 0x120
    s8 m_EntryFlagE; ///< 0x130
    u8 m_unk131_[3]; ///< 0x131
    u8 m_EntryE; ///< 0x134
    u8 m_unk131[3]; ///< 0x135
    s64 m_unk134; ///< 0x138
    u8 m_unk13c[16]; ///< 0x140
    s8 m_EntryFlagF; ///< 0x150
    u8 m_unk151_[3]; ///< 0x151
    u8 m_EntryF; ///< 0x154
    u8 m_unk151[3]; ///< 0x155
    s64 m_unk154; ///< 0x158
    u8 m_unk15c[16]; ///< 0x160
    s8 m_EntryFlagG; ///< 0x170
    u8 m_unk171_[3]; ///< 0x171
    u8 m_EntryG; ///< 0x174
    u8 m_unk171[3]; ///< 0x175
    s64 m_unk174; ///< 0x178
    u8 m_unk17c[16]; ///< 0x180
    s8 m_EntryFlagH; ///< 0x190
    u8 m_unk191_[3]; ///< 0x191
    u8 m_EntryH; ///< 0x194
    u8 m_unk191[3]; ///< 0x195
    s64 m_unk194; ///< 0x198
    u8 m_unk19c[16]; ///< 0x1A0
    s8 m_EntryFlagI; ///< 0x1B0
    u8 m_unk1b1_[3]; ///< 0x1B1
    u8 m_EntryI; ///< 0x1B4
    u8 m_unk1b1[3]; ///< 0x1B5
    s64 m_unk1b4; ///< 0x1B8
    u8 m_unk1bc[16]; ///< 0x1C0
    s8 m_EntryFlagJ; ///< 0x1D0
    u8 m_unk1d1_[3]; ///< 0x1D1
    u8 m_EntryJ; ///< 0x1D4
    u8 m_unk1d1[3]; ///< 0x1D5
    s64 m_unk1d4; ///< 0x1D8
    u8 m_unk1dc[16]; ///< 0x1E0
    s8 m_EntryFlagK; ///< 0x1F0
    u8 m_unk1f1_[3]; ///< 0x1F1
    u8 m_EntryK; ///< 0x1F4
    u8 m_unk1f1[3]; ///< 0x1F5
    s64 m_unk1f4; ///< 0x1F8
    u8 m_unk1fc[16]; ///< 0x200
    s8 m_EntryFlagL; ///< 0x210
    u8 m_unk211_[3]; ///< 0x211
    u8 m_EntryL; ///< 0x214
    u8 m_unk211[3]; ///< 0x215
    s32 m_unk214; ///< 0x218
    s32 m_unk218; ///< 0x21C
    u8 m_unk21c[16]; ///< 0x220
    s8 m_EntryFlagM; ///< 0x230
    u8 m_unk231_[3]; ///< 0x231
    u8 m_EntryM; ///< 0x234
    u8 m_unk231[3]; ///< 0x235
    s64 m_unk234; ///< 0x238
    u8 m_unk23c[16]; ///< 0x240
    s8 m_EntryFlagN; ///< 0x250
    u8 m_unk251_[3]; ///< 0x251
    u8 m_EntryN; ///< 0x254
    u8 m_unk251[3]; ///< 0x255
    s64 m_unk254; ///< 0x258
    u8 m_unk25c[16]; ///< 0x260
    s8 m_EntryFlagO; ///< 0x270
    u8 m_unk271_[3]; ///< 0x271
    u8 m_EntryO; ///< 0x274
    u8 m_unk271[3]; ///< 0x275
    s64 m_unk274; ///< 0x278
    u8 m_unk27c[16]; ///< 0x280
    s8 m_EntryFlagP; ///< 0x290
    u8 m_unk291_[3]; ///< 0x291
    u8 m_EntryP; ///< 0x294
    u8 m_unk291[3]; ///< 0x295
    s64 m_unk294; ///< 0x298
    u8 m_unk29c[16]; ///< 0x2A0
    s8 m_EntryFlagQ; ///< 0x2B0
    u8 m_unk2b1_[3]; ///< 0x2B1
    u8 m_EntryQ; ///< 0x2B4
    u8 m_unk2b1[3]; ///< 0x2B5
    s64 m_unk2b4; ///< 0x2B8
    u8 m_unk2bc[16]; ///< 0x2C0
    s8 m_EntryFlagR; ///< 0x2D0
    u8 m_unk2d1_[3]; ///< 0x2D1
    u8 m_EntryR; ///< 0x2D4
    u8 m_unk2d1[3]; ///< 0x2D5
    s64 m_unk2d4; ///< 0x2D8
    u8 m_unk2dc[16]; ///< 0x2E0
    s8 m_EntryFlagS; ///< 0x2F0
    u8 m_unk2f1_[3]; ///< 0x2F1
    u8 m_EntryS; ///< 0x2F4
    u8 m_unk2f1[3]; ///< 0x2F5
    s64 m_unk2f4; ///< 0x2F8
    u8 m_unk2fc[16]; ///< 0x300
    s8 m_EntryFlagT; ///< 0x310
    u8 m_unk311_[3]; ///< 0x311
    u8 m_EntryT; ///< 0x314
    u8 m_unk311[3]; ///< 0x315
    s32 m_unk314; ///< 0x318
    s32 m_unk318; ///< 0x31C
    u8 m_unk31c[16]; ///< 0x320
    s8 m_EntryFlagU; ///< 0x330
    u8 m_unk331_[3]; ///< 0x331
    u8 m_EntryU; ///< 0x334
    u8 m_unk331[3]; ///< 0x335
    s64 m_unk334; ///< 0x338
    u8 m_unk33c[16]; ///< 0x340
    s8 m_EntryFlagV; ///< 0x350
    u8 m_unk351_[3]; ///< 0x351
    u8 m_EntryV; ///< 0x354
    u8 m_unk351[3]; ///< 0x355
    s64 m_unk354; ///< 0x358
    u8 m_unk35c[16]; ///< 0x360
    s8 m_EntryFlagW; ///< 0x370
    u8 m_unk371_[3]; ///< 0x371
    u8 m_EntryW; ///< 0x374
    u8 m_unk371[3]; ///< 0x375
    s64 m_unk374; ///< 0x378
    u8 m_unk37c[16]; ///< 0x380
    s8 m_EntryFlagX; ///< 0x390
    u8 m_unk391_[3]; ///< 0x391
    u8 m_EntryX; ///< 0x394
    u8 m_unk391[3]; ///< 0x395
    s64 m_unk394; ///< 0x398
    u8 m_unk39c[16]; ///< 0x3A0
    s8 m_EntryFlagY; ///< 0x3B0
    u8 m_unk3b1_[3]; ///< 0x3B1
    u8 m_EntryY; ///< 0x3B4
    u8 m_unk3b1[3]; ///< 0x3B5
    s64 m_unk3b4; ///< 0x3B8
    u8 m_unk3bc[16]; ///< 0x3C0
    s8 m_EntryFlagZ; ///< 0x3D0
    u8 m_unk3d1_[3]; ///< 0x3D1
    u8 m_EntryZ; ///< 0x3D4
    u8 m_unk3d1[3]; ///< 0x3D5
    s64 m_unk3d4; ///< 0x3D8
    u8 m_unk3dc[16]; ///< 0x3E0
    s8 m_EntryFlagAA; ///< 0x3F0
    u8 m_unk3f1_[3]; ///< 0x3F1
    u8 m_EntryAA; ///< 0x3F4
    u8 m_unk3f1[3]; ///< 0x3F5
    s64 m_unk3f4; ///< 0x3F8
    u8 m_unk3fc[16]; ///< 0x400
    s8 m_EntryFlagAB; ///< 0x410
    u8 m_unk411_[3]; ///< 0x411
    u8 m_EntryAB; ///< 0x414
    u8 m_unk411[3]; ///< 0x415
    s32 m_unk414; ///< 0x418
    s32 m_unk418; ///< 0x41C
    u8 m_unk41c[16]; ///< 0x420
    s8 m_EntryFlagAC; ///< 0x430
    u8 m_unk431_[3]; ///< 0x431
    u8 m_EntryAC; ///< 0x434
    u8 m_unk431[3]; ///< 0x435
    s64 m_unk434; ///< 0x438
    u8 m_unk43c[16]; ///< 0x440
    s8 m_EntryFlagAD; ///< 0x450
    u8 m_unk451_[3]; ///< 0x451
    u8 m_EntryAD; ///< 0x454
    u8 m_unk451[3]; ///< 0x455
    s64 m_unk454; ///< 0x458
    u8 m_unk45c[16]; ///< 0x460
    s8 m_EntryFlagAE; ///< 0x470
    u8 m_unk471_[3]; ///< 0x471
    u8 m_EntryAE; ///< 0x474
    u8 m_unk471[3]; ///< 0x475
    s64 m_unk474; ///< 0x478
    u8 m_unk47c[16]; ///< 0x480
    s8 m_EntryFlagAF; ///< 0x490
    u8 m_unk491_[3]; ///< 0x491
    u8 m_EntryAF; ///< 0x494
    u8 m_unk491[3]; ///< 0x495
    s64 m_unk494; ///< 0x498
    u8 m_unk49c[16]; ///< 0x4A0
    s8 m_EntryFlagAG; ///< 0x4B0
    u8 m_unk4b1_[3]; ///< 0x4B1
    u8 m_EntryAG; ///< 0x4B4
    u8 m_unk4b1[3]; ///< 0x4B5
    s64 m_unk4b4; ///< 0x4B8
    u8 m_unk4bc[16]; ///< 0x4C0
    s8 m_EntryFlagAH; ///< 0x4D0
    u8 m_unk4d1_[3]; ///< 0x4D1
    u8 m_EntryAH; ///< 0x4D4
    u8 m_unk4d1[3]; ///< 0x4D5
    s64 m_unk4d4; ///< 0x4D8
    u8 m_unk4dc[16]; ///< 0x4E0
    s8 m_EntryFlagAI; ///< 0x4F0
    u8 m_unk4f1_[3]; ///< 0x4F1
    u8 m_EntryAI; ///< 0x4F4
    u8 m_unk4f1[3]; ///< 0x4F5
    s64 m_unk4f4; ///< 0x4F8
    u8 m_unk4fc[16]; ///< 0x500
    s8 m_EntryFlagAJ; ///< 0x510
    u8 m_unk511_[3]; ///< 0x511
    u8 m_EntryAJ; ///< 0x514
    u8 m_unk511[3]; ///< 0x515
    s32 m_unk514; ///< 0x518
    s32 m_unk518; ///< 0x51C
    u8 m_unk51c[16]; ///< 0x520
    s8 m_EntryFlagAK; ///< 0x530
    u8 m_unk531_[3]; ///< 0x531
    u8 m_EntryAK; ///< 0x534
    u8 m_unk531[3]; ///< 0x535
    s64 m_unk534; ///< 0x538
    u8 m_unk53c[16]; ///< 0x540
    s8 m_EntryFlagAL; ///< 0x550
    u8 m_unk551_[3]; ///< 0x551
    u8 m_EntryAL; ///< 0x554
    u8 m_unk551[3]; ///< 0x555
    s64 m_unk554; ///< 0x558
    u8 m_unk55c[16]; ///< 0x560
    s8 m_EntryFlagAM; ///< 0x570
    u8 m_unk571_[3]; ///< 0x571
    u8 m_EntryAM; ///< 0x574
    u8 m_unk571[3]; ///< 0x575
    s64 m_unk574; ///< 0x578
    u8 m_unk57c[16]; ///< 0x580
    s8 m_EntryFlagAN; ///< 0x590
    u8 m_unk591_[3]; ///< 0x591
    u8 m_EntryAN; ///< 0x594
    u8 m_unk591[3]; ///< 0x595
    s64 m_unk594; ///< 0x598
    u8 m_unk59c[16]; ///< 0x5A0
    s8 m_EntryFlagAO; ///< 0x5B0
    u8 m_unk5b1_[3]; ///< 0x5B1
    u8 m_EntryAO; ///< 0x5B4
    u8 m_unk5b1[3]; ///< 0x5B5
    s64 m_unk5b4; ///< 0x5B8
    u8 m_unk5bc[16]; ///< 0x5C0
    s8 m_EntryFlagAP; ///< 0x5D0
    u8 m_unk5d1_[3]; ///< 0x5D1
    u8 m_EntryAP; ///< 0x5D4
    u8 m_unk5d1[3]; ///< 0x5D5
    s64 m_unk5d4; ///< 0x5D8
    u8 m_unk5dc[16]; ///< 0x5E0
    s8 m_EntryFlagAQ; ///< 0x5F0
    u8 m_unk5f1_[3]; ///< 0x5F1
    u8 m_EntryAQ; ///< 0x5F4
    u8 m_unk5f1[3]; ///< 0x5F5
    s64 m_unk5f4; ///< 0x5F8
    u8 m_unk5fc[16]; ///< 0x600
    s8 m_EntryFlagAR; ///< 0x610
    u8 m_unk611_[3]; ///< 0x611
    u8 m_EntryAR; ///< 0x614
    u8 m_unk611[3]; ///< 0x615
    s32 m_unk614; ///< 0x618
    s32 m_unk618; ///< 0x61C
    u8 m_unk61c[16]; ///< 0x620
    s8 m_EntryFlagAS; ///< 0x630
    u8 m_unk631_[3]; ///< 0x631
    u8 m_EntryAS; ///< 0x634
    u8 m_unk631[3]; ///< 0x635
    s64 m_unk634; ///< 0x638
    u8 m_unk63c[16]; ///< 0x640
    s8 m_EntryFlagAT; ///< 0x650
    u8 m_unk651_[3]; ///< 0x651
    u8 m_EntryAT; ///< 0x654
    u8 m_unk651[3]; ///< 0x655
    s64 m_unk654; ///< 0x658
    u8 m_unk65c[16]; ///< 0x660
    s8 m_EntryFlagAU; ///< 0x670
    u8 m_unk671_[3]; ///< 0x671
    u8 m_EntryAU; ///< 0x674
    u8 m_unk671[3]; ///< 0x675
    s64 m_unk674; ///< 0x678
    u8 m_unk67c[16]; ///< 0x680
    s8 m_EntryFlagAV; ///< 0x690
    u8 m_unk691_[3]; ///< 0x691
    u8 m_EntryAV; ///< 0x694
    u8 m_unk691[3]; ///< 0x695
    s64 m_unk694; ///< 0x698
    u8 m_unk69c[16]; ///< 0x6A0
    s8 m_EntryFlagAW; ///< 0x6B0
    u8 m_unk6b1_[3]; ///< 0x6B1
    u8 m_EntryAW; ///< 0x6B4
    u8 m_unk6b1[3]; ///< 0x6B5
    s64 m_unk6b4; ///< 0x6B8
    u8 m_unk6bc[16]; ///< 0x6C0
    s8 m_EntryFlagAX; ///< 0x6D0
    u8 m_unk6d1_[3]; ///< 0x6D1
    u8 m_EntryAX; ///< 0x6D4
    u8 m_unk6d1[3]; ///< 0x6D5
    s64 m_unk6d4; ///< 0x6D8
    u8 m_unk6dc[16]; ///< 0x6E0
    s8 m_EntryFlagAY; ///< 0x6F0
    u8 m_unk6f1_[3]; ///< 0x6F1
    u8 m_EntryAY; ///< 0x6F4
    u8 m_unk6f1[3]; ///< 0x6F5
    s64 m_unk6f4; ///< 0x6F8
    u8 m_unk6fc[16]; ///< 0x700
    s8 m_EntryFlagAZ; ///< 0x710
    u8 m_unk711_[3]; ///< 0x711
    u8 m_EntryAZ; ///< 0x714
    u8 m_unk711[3]; ///< 0x715
    s32 m_unk714; ///< 0x718
    s32 m_unk718; ///< 0x71C
    u8 m_unk71c[16]; ///< 0x720
    s8 m_EntryFlagBA; ///< 0x730
    u8 m_unk731_[3]; ///< 0x731
    u8 m_EntryBA; ///< 0x734
    u8 m_unk731[3]; ///< 0x735
    s64 m_unk734; ///< 0x738
    u8 m_unk73c[16]; ///< 0x740
    s8 m_EntryFlagBB; ///< 0x750
    u8 m_unk751_[3]; ///< 0x751
    u8 m_EntryBB; ///< 0x754
    u8 m_unk751[3]; ///< 0x755
    s64 m_unk754; ///< 0x758
    u8 m_unk75c[16]; ///< 0x760
    s8 m_EntryFlagBC; ///< 0x770
    u8 m_unk771_[3]; ///< 0x771
    u8 m_EntryBC; ///< 0x774
    u8 m_unk771[3]; ///< 0x775
    s64 m_unk774; ///< 0x778
    u8 m_unk77c[16]; ///< 0x780
    s8 m_EntryFlagBD; ///< 0x790
    u8 m_unk791_[3]; ///< 0x791
    u8 m_EntryBD; ///< 0x794
    u8 m_unk791[3]; ///< 0x795
    s64 m_unk794; ///< 0x798
    u8 m_unk79c[16]; ///< 0x7A0
    s8 m_EntryFlagBE; ///< 0x7B0
    u8 m_unk7b1_[3]; ///< 0x7B1
    u8 m_EntryBE; ///< 0x7B4
    u8 m_unk7b1[3]; ///< 0x7B5
    s64 m_unk7b4; ///< 0x7B8
    u8 m_unk7bc[16]; ///< 0x7C0
    s8 m_EntryFlagBF; ///< 0x7D0
    u8 m_unk7d1_[3]; ///< 0x7D1
    u8 m_EntryBF; ///< 0x7D4
    u8 m_unk7d1[3]; ///< 0x7D5
    s64 m_unk7d4; ///< 0x7D8
    u8 m_unk7dc[16]; ///< 0x7E0
    s8 m_EntryFlagBG; ///< 0x7F0
    u8 m_unk7f1_[3]; ///< 0x7F1
    u8 m_EntryBG; ///< 0x7F4
    u8 m_unk7f1[3]; ///< 0x7F5
    s64 m_unk7f4; ///< 0x7F8
    u8 m_unk7fc[16]; ///< 0x800
    s8 m_EntryFlagBH; ///< 0x810
    u8 m_unk811_[3]; ///< 0x811
    u8 m_EntryBH; ///< 0x814
    u8 m_unk811[3]; ///< 0x815
    s32 m_unk814; ///< 0x818
    s32 m_unk818; ///< 0x81C
    u8 m_unk81c[16]; ///< 0x820
    s8 m_EntryFlagBI; ///< 0x830
    u8 m_unk831_[3]; ///< 0x831
    u8 m_EntryBI; ///< 0x834
    u8 m_unk831[3]; ///< 0x835
    s64 m_unk834; ///< 0x838
    u8 m_unk83c[16]; ///< 0x840
    s8 m_EntryFlagBJ; ///< 0x850
    u8 m_unk851_[3]; ///< 0x851
    u8 m_EntryBJ; ///< 0x854
    u8 m_unk851[3]; ///< 0x855
    s64 m_unk854; ///< 0x858
    u8 m_unk85c[16]; ///< 0x860
    s8 m_EntryFlagBK; ///< 0x870
    u8 m_unk871_[3]; ///< 0x871
    u8 m_EntryBK; ///< 0x874
    u8 m_unk871[3]; ///< 0x875
    s64 m_unk874; ///< 0x878
    u8 m_unk87c[16]; ///< 0x880
    s64 m_Link; ///< 0x890
    s32 m_Visible; ///< 0x898
    s32 m_Enabled; ///< 0x89C
    u8 m_Speed; ///< 0x8A0
    u8 m_unk89d[3]; ///< 0x8A1
    u8 pad_8a4[4]; ///< 0x8A4
    s64 m_PosX; ///< 0x8A8
    u8 m_unk8a8[2]; ///< 0x8B0
    s8 m_Locked; ///< 0x8B2
    u8 m_unk8b3_[5]; ///< 0x8B3
    u8 m_unk8b0; ///< 0x8B8
    u8 m_unk8b1; ///< 0x8B9
    u8 m_unk8b2; ///< 0x8BA
    u8 m_unk8b3[1]; ///< 0x8BB
    u8 pad_8bc[4]; ///< 0x8BC
    s64 m_Hold; ///< 0x8C0
    s64 m_Scale; ///< 0x8C8
    s32 m_Timeout; ///< 0x8D0
    u8 m_unk8c8[4]; ///< 0x8D4
    f32 m_ScaleX; ///< 0x8D8
    u8 pad_8dc[4]; ///< 0x8DC
    s64 m_Ctx; ///< 0x8E0
    s64 m_Target; ///< 0x8E8
    s64 m_Hover; ///< 0x8F0
    s64 m_Focus; ///< 0x8F8
    s64 m_Anchor; ///< 0x900
    s64 m_Origin; ///< 0x908
    s64 m_Last; ///< 0x910
    s64 m_unk908; ///< 0x918
    s64 m_unk910; ///< 0x920
    u8 m_unk918[72]; ///< 0x928

    virtual ~guiGunSelect();
    virtual void Initialize(btl::Package *pkg);
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void Render(btl::Package *pkg);
    guiGunSelect(gfw::SmartPointer<btl::Action> spAction);
    static u16 GetGunSkill(gfw::SmartPointer<btl::Action> a0);
    void SetFinished();
    s64 IsGunSelectAvailable(btl::Package *a0, s32 a1);
    void SetRect(f32 a0, f32 a1, f32 a2, f32 a3);
    gfw::PointerList<> *GetTarget();
    s64 Update(btl::Package *a0);
};
}
SIZE_ASSERT(btl::guiGunSelect, 2416);
OFFSET_ASSERT(btl::guiGunSelect, m_pPage, 16);
OFFSET_ASSERT(btl::guiGunSelect, m_pNext, 24);
OFFSET_ASSERT(btl::guiGunSelect, m_pEntry, 32);
OFFSET_ASSERT(btl::guiGunSelect, m_pGroup, 40);
OFFSET_ASSERT(btl::guiGunSelect, m_pWork, 48);
OFFSET_ASSERT(btl::guiGunSelect, m_pCursor, 56);
OFFSET_ASSERT(btl::guiGunSelect, m_pCallback, 64);
OFFSET_ASSERT(btl::guiGunSelect, m_Ready, 72);
OFFSET_ASSERT(btl::guiGunSelect, m_unk49, 73);
OFFSET_ASSERT(btl::guiGunSelect, m_pList, 80);
OFFSET_ASSERT(btl::guiGunSelect, m_pListItem, 88);
OFFSET_ASSERT(btl::guiGunSelect, m_pListEnd, 96);
OFFSET_ASSERT(btl::guiGunSelect, m_Count, 104);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6c, 108);
OFFSET_ASSERT(btl::guiGunSelect, m_pNode, 112);
OFFSET_ASSERT(btl::guiGunSelect, m_pRoot, 120);
OFFSET_ASSERT(btl::guiGunSelect, m_SkillId, 128);
OFFSET_ASSERT(btl::guiGunSelect, m_unk82, 130);
OFFSET_ASSERT(btl::guiGunSelect, m_Open, 144);
OFFSET_ASSERT(btl::guiGunSelect, m_unk91, 145);
OFFSET_ASSERT(btl::guiGunSelect, m_unk94, 152);
OFFSET_ASSERT(btl::guiGunSelect, m_unk9c, 160);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagA, 176);
OFFSET_ASSERT(btl::guiGunSelect, m_unkb1_, 177);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryA, 180);
OFFSET_ASSERT(btl::guiGunSelect, m_unkb1, 181);
OFFSET_ASSERT(btl::guiGunSelect, m_unkb4, 184);
OFFSET_ASSERT(btl::guiGunSelect, m_unkbc, 192);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagB, 208);
OFFSET_ASSERT(btl::guiGunSelect, m_unkd1_, 209);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryB, 212);
OFFSET_ASSERT(btl::guiGunSelect, m_unkd1, 213);
OFFSET_ASSERT(btl::guiGunSelect, m_unkd4, 216);
OFFSET_ASSERT(btl::guiGunSelect, m_unkdc, 224);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagC, 240);
OFFSET_ASSERT(btl::guiGunSelect, m_unkf1_, 241);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryC, 244);
OFFSET_ASSERT(btl::guiGunSelect, m_unkf1, 245);
OFFSET_ASSERT(btl::guiGunSelect, m_unkf4, 248);
OFFSET_ASSERT(btl::guiGunSelect, m_unkfc, 256);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagD, 272);
OFFSET_ASSERT(btl::guiGunSelect, m_unk111_, 273);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryD, 276);
OFFSET_ASSERT(btl::guiGunSelect, m_unk111, 277);
OFFSET_ASSERT(btl::guiGunSelect, m_unk114, 280);
OFFSET_ASSERT(btl::guiGunSelect, m_unk118, 284);
OFFSET_ASSERT(btl::guiGunSelect, m_unk11c, 288);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagE, 304);
OFFSET_ASSERT(btl::guiGunSelect, m_unk131_, 305);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryE, 308);
OFFSET_ASSERT(btl::guiGunSelect, m_unk131, 309);
OFFSET_ASSERT(btl::guiGunSelect, m_unk134, 312);
OFFSET_ASSERT(btl::guiGunSelect, m_unk13c, 320);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagF, 336);
OFFSET_ASSERT(btl::guiGunSelect, m_unk151_, 337);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryF, 340);
OFFSET_ASSERT(btl::guiGunSelect, m_unk151, 341);
OFFSET_ASSERT(btl::guiGunSelect, m_unk154, 344);
OFFSET_ASSERT(btl::guiGunSelect, m_unk15c, 352);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagG, 368);
OFFSET_ASSERT(btl::guiGunSelect, m_unk171_, 369);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryG, 372);
OFFSET_ASSERT(btl::guiGunSelect, m_unk171, 373);
OFFSET_ASSERT(btl::guiGunSelect, m_unk174, 376);
OFFSET_ASSERT(btl::guiGunSelect, m_unk17c, 384);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagH, 400);
OFFSET_ASSERT(btl::guiGunSelect, m_unk191_, 401);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryH, 404);
OFFSET_ASSERT(btl::guiGunSelect, m_unk191, 405);
OFFSET_ASSERT(btl::guiGunSelect, m_unk194, 408);
OFFSET_ASSERT(btl::guiGunSelect, m_unk19c, 416);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagI, 432);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1b1_, 433);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryI, 436);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1b1, 437);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1b4, 440);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1bc, 448);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagJ, 464);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1d1_, 465);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryJ, 468);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1d1, 469);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1d4, 472);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1dc, 480);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagK, 496);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1f1_, 497);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryK, 500);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1f1, 501);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1f4, 504);
OFFSET_ASSERT(btl::guiGunSelect, m_unk1fc, 512);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagL, 528);
OFFSET_ASSERT(btl::guiGunSelect, m_unk211_, 529);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryL, 532);
OFFSET_ASSERT(btl::guiGunSelect, m_unk211, 533);
OFFSET_ASSERT(btl::guiGunSelect, m_unk214, 536);
OFFSET_ASSERT(btl::guiGunSelect, m_unk218, 540);
OFFSET_ASSERT(btl::guiGunSelect, m_unk21c, 544);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagM, 560);
OFFSET_ASSERT(btl::guiGunSelect, m_unk231_, 561);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryM, 564);
OFFSET_ASSERT(btl::guiGunSelect, m_unk231, 565);
OFFSET_ASSERT(btl::guiGunSelect, m_unk234, 568);
OFFSET_ASSERT(btl::guiGunSelect, m_unk23c, 576);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagN, 592);
OFFSET_ASSERT(btl::guiGunSelect, m_unk251_, 593);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryN, 596);
OFFSET_ASSERT(btl::guiGunSelect, m_unk251, 597);
OFFSET_ASSERT(btl::guiGunSelect, m_unk254, 600);
OFFSET_ASSERT(btl::guiGunSelect, m_unk25c, 608);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagO, 624);
OFFSET_ASSERT(btl::guiGunSelect, m_unk271_, 625);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryO, 628);
OFFSET_ASSERT(btl::guiGunSelect, m_unk271, 629);
OFFSET_ASSERT(btl::guiGunSelect, m_unk274, 632);
OFFSET_ASSERT(btl::guiGunSelect, m_unk27c, 640);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagP, 656);
OFFSET_ASSERT(btl::guiGunSelect, m_unk291_, 657);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryP, 660);
OFFSET_ASSERT(btl::guiGunSelect, m_unk291, 661);
OFFSET_ASSERT(btl::guiGunSelect, m_unk294, 664);
OFFSET_ASSERT(btl::guiGunSelect, m_unk29c, 672);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagQ, 688);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2b1_, 689);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryQ, 692);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2b1, 693);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2b4, 696);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2bc, 704);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagR, 720);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2d1_, 721);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryR, 724);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2d1, 725);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2d4, 728);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2dc, 736);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagS, 752);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2f1_, 753);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryS, 756);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2f1, 757);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2f4, 760);
OFFSET_ASSERT(btl::guiGunSelect, m_unk2fc, 768);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagT, 784);
OFFSET_ASSERT(btl::guiGunSelect, m_unk311_, 785);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryT, 788);
OFFSET_ASSERT(btl::guiGunSelect, m_unk311, 789);
OFFSET_ASSERT(btl::guiGunSelect, m_unk314, 792);
OFFSET_ASSERT(btl::guiGunSelect, m_unk318, 796);
OFFSET_ASSERT(btl::guiGunSelect, m_unk31c, 800);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagU, 816);
OFFSET_ASSERT(btl::guiGunSelect, m_unk331_, 817);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryU, 820);
OFFSET_ASSERT(btl::guiGunSelect, m_unk331, 821);
OFFSET_ASSERT(btl::guiGunSelect, m_unk334, 824);
OFFSET_ASSERT(btl::guiGunSelect, m_unk33c, 832);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagV, 848);
OFFSET_ASSERT(btl::guiGunSelect, m_unk351_, 849);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryV, 852);
OFFSET_ASSERT(btl::guiGunSelect, m_unk351, 853);
OFFSET_ASSERT(btl::guiGunSelect, m_unk354, 856);
OFFSET_ASSERT(btl::guiGunSelect, m_unk35c, 864);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagW, 880);
OFFSET_ASSERT(btl::guiGunSelect, m_unk371_, 881);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryW, 884);
OFFSET_ASSERT(btl::guiGunSelect, m_unk371, 885);
OFFSET_ASSERT(btl::guiGunSelect, m_unk374, 888);
OFFSET_ASSERT(btl::guiGunSelect, m_unk37c, 896);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagX, 912);
OFFSET_ASSERT(btl::guiGunSelect, m_unk391_, 913);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryX, 916);
OFFSET_ASSERT(btl::guiGunSelect, m_unk391, 917);
OFFSET_ASSERT(btl::guiGunSelect, m_unk394, 920);
OFFSET_ASSERT(btl::guiGunSelect, m_unk39c, 928);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagY, 944);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3b1_, 945);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryY, 948);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3b1, 949);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3b4, 952);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3bc, 960);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagZ, 976);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3d1_, 977);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryZ, 980);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3d1, 981);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3d4, 984);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3dc, 992);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAA, 1008);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3f1_, 1009);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAA, 1012);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3f1, 1013);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3f4, 1016);
OFFSET_ASSERT(btl::guiGunSelect, m_unk3fc, 1024);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAB, 1040);
OFFSET_ASSERT(btl::guiGunSelect, m_unk411_, 1041);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAB, 1044);
OFFSET_ASSERT(btl::guiGunSelect, m_unk411, 1045);
OFFSET_ASSERT(btl::guiGunSelect, m_unk414, 1048);
OFFSET_ASSERT(btl::guiGunSelect, m_unk418, 1052);
OFFSET_ASSERT(btl::guiGunSelect, m_unk41c, 1056);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAC, 1072);
OFFSET_ASSERT(btl::guiGunSelect, m_unk431_, 1073);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAC, 1076);
OFFSET_ASSERT(btl::guiGunSelect, m_unk431, 1077);
OFFSET_ASSERT(btl::guiGunSelect, m_unk434, 1080);
OFFSET_ASSERT(btl::guiGunSelect, m_unk43c, 1088);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAD, 1104);
OFFSET_ASSERT(btl::guiGunSelect, m_unk451_, 1105);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAD, 1108);
OFFSET_ASSERT(btl::guiGunSelect, m_unk451, 1109);
OFFSET_ASSERT(btl::guiGunSelect, m_unk454, 1112);
OFFSET_ASSERT(btl::guiGunSelect, m_unk45c, 1120);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAE, 1136);
OFFSET_ASSERT(btl::guiGunSelect, m_unk471_, 1137);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAE, 1140);
OFFSET_ASSERT(btl::guiGunSelect, m_unk471, 1141);
OFFSET_ASSERT(btl::guiGunSelect, m_unk474, 1144);
OFFSET_ASSERT(btl::guiGunSelect, m_unk47c, 1152);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAF, 1168);
OFFSET_ASSERT(btl::guiGunSelect, m_unk491_, 1169);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAF, 1172);
OFFSET_ASSERT(btl::guiGunSelect, m_unk491, 1173);
OFFSET_ASSERT(btl::guiGunSelect, m_unk494, 1176);
OFFSET_ASSERT(btl::guiGunSelect, m_unk49c, 1184);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAG, 1200);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4b1_, 1201);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAG, 1204);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4b1, 1205);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4b4, 1208);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4bc, 1216);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAH, 1232);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4d1_, 1233);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAH, 1236);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4d1, 1237);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4d4, 1240);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4dc, 1248);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAI, 1264);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4f1_, 1265);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAI, 1268);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4f1, 1269);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4f4, 1272);
OFFSET_ASSERT(btl::guiGunSelect, m_unk4fc, 1280);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAJ, 1296);
OFFSET_ASSERT(btl::guiGunSelect, m_unk511_, 1297);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAJ, 1300);
OFFSET_ASSERT(btl::guiGunSelect, m_unk511, 1301);
OFFSET_ASSERT(btl::guiGunSelect, m_unk514, 1304);
OFFSET_ASSERT(btl::guiGunSelect, m_unk518, 1308);
OFFSET_ASSERT(btl::guiGunSelect, m_unk51c, 1312);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAK, 1328);
OFFSET_ASSERT(btl::guiGunSelect, m_unk531_, 1329);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAK, 1332);
OFFSET_ASSERT(btl::guiGunSelect, m_unk531, 1333);
OFFSET_ASSERT(btl::guiGunSelect, m_unk534, 1336);
OFFSET_ASSERT(btl::guiGunSelect, m_unk53c, 1344);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAL, 1360);
OFFSET_ASSERT(btl::guiGunSelect, m_unk551_, 1361);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAL, 1364);
OFFSET_ASSERT(btl::guiGunSelect, m_unk551, 1365);
OFFSET_ASSERT(btl::guiGunSelect, m_unk554, 1368);
OFFSET_ASSERT(btl::guiGunSelect, m_unk55c, 1376);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAM, 1392);
OFFSET_ASSERT(btl::guiGunSelect, m_unk571_, 1393);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAM, 1396);
OFFSET_ASSERT(btl::guiGunSelect, m_unk571, 1397);
OFFSET_ASSERT(btl::guiGunSelect, m_unk574, 1400);
OFFSET_ASSERT(btl::guiGunSelect, m_unk57c, 1408);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAN, 1424);
OFFSET_ASSERT(btl::guiGunSelect, m_unk591_, 1425);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAN, 1428);
OFFSET_ASSERT(btl::guiGunSelect, m_unk591, 1429);
OFFSET_ASSERT(btl::guiGunSelect, m_unk594, 1432);
OFFSET_ASSERT(btl::guiGunSelect, m_unk59c, 1440);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAO, 1456);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5b1_, 1457);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAO, 1460);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5b1, 1461);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5b4, 1464);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5bc, 1472);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAP, 1488);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5d1_, 1489);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAP, 1492);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5d1, 1493);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5d4, 1496);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5dc, 1504);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAQ, 1520);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5f1_, 1521);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAQ, 1524);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5f1, 1525);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5f4, 1528);
OFFSET_ASSERT(btl::guiGunSelect, m_unk5fc, 1536);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAR, 1552);
OFFSET_ASSERT(btl::guiGunSelect, m_unk611_, 1553);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAR, 1556);
OFFSET_ASSERT(btl::guiGunSelect, m_unk611, 1557);
OFFSET_ASSERT(btl::guiGunSelect, m_unk614, 1560);
OFFSET_ASSERT(btl::guiGunSelect, m_unk618, 1564);
OFFSET_ASSERT(btl::guiGunSelect, m_unk61c, 1568);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAS, 1584);
OFFSET_ASSERT(btl::guiGunSelect, m_unk631_, 1585);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAS, 1588);
OFFSET_ASSERT(btl::guiGunSelect, m_unk631, 1589);
OFFSET_ASSERT(btl::guiGunSelect, m_unk634, 1592);
OFFSET_ASSERT(btl::guiGunSelect, m_unk63c, 1600);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAT, 1616);
OFFSET_ASSERT(btl::guiGunSelect, m_unk651_, 1617);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAT, 1620);
OFFSET_ASSERT(btl::guiGunSelect, m_unk651, 1621);
OFFSET_ASSERT(btl::guiGunSelect, m_unk654, 1624);
OFFSET_ASSERT(btl::guiGunSelect, m_unk65c, 1632);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAU, 1648);
OFFSET_ASSERT(btl::guiGunSelect, m_unk671_, 1649);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAU, 1652);
OFFSET_ASSERT(btl::guiGunSelect, m_unk671, 1653);
OFFSET_ASSERT(btl::guiGunSelect, m_unk674, 1656);
OFFSET_ASSERT(btl::guiGunSelect, m_unk67c, 1664);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAV, 1680);
OFFSET_ASSERT(btl::guiGunSelect, m_unk691_, 1681);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAV, 1684);
OFFSET_ASSERT(btl::guiGunSelect, m_unk691, 1685);
OFFSET_ASSERT(btl::guiGunSelect, m_unk694, 1688);
OFFSET_ASSERT(btl::guiGunSelect, m_unk69c, 1696);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAW, 1712);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6b1_, 1713);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAW, 1716);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6b1, 1717);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6b4, 1720);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6bc, 1728);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAX, 1744);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6d1_, 1745);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAX, 1748);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6d1, 1749);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6d4, 1752);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6dc, 1760);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAY, 1776);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6f1_, 1777);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAY, 1780);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6f1, 1781);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6f4, 1784);
OFFSET_ASSERT(btl::guiGunSelect, m_unk6fc, 1792);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagAZ, 1808);
OFFSET_ASSERT(btl::guiGunSelect, m_unk711_, 1809);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryAZ, 1812);
OFFSET_ASSERT(btl::guiGunSelect, m_unk711, 1813);
OFFSET_ASSERT(btl::guiGunSelect, m_unk714, 1816);
OFFSET_ASSERT(btl::guiGunSelect, m_unk718, 1820);
OFFSET_ASSERT(btl::guiGunSelect, m_unk71c, 1824);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBA, 1840);
OFFSET_ASSERT(btl::guiGunSelect, m_unk731_, 1841);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBA, 1844);
OFFSET_ASSERT(btl::guiGunSelect, m_unk731, 1845);
OFFSET_ASSERT(btl::guiGunSelect, m_unk734, 1848);
OFFSET_ASSERT(btl::guiGunSelect, m_unk73c, 1856);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBB, 1872);
OFFSET_ASSERT(btl::guiGunSelect, m_unk751_, 1873);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBB, 1876);
OFFSET_ASSERT(btl::guiGunSelect, m_unk751, 1877);
OFFSET_ASSERT(btl::guiGunSelect, m_unk754, 1880);
OFFSET_ASSERT(btl::guiGunSelect, m_unk75c, 1888);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBC, 1904);
OFFSET_ASSERT(btl::guiGunSelect, m_unk771_, 1905);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBC, 1908);
OFFSET_ASSERT(btl::guiGunSelect, m_unk771, 1909);
OFFSET_ASSERT(btl::guiGunSelect, m_unk774, 1912);
OFFSET_ASSERT(btl::guiGunSelect, m_unk77c, 1920);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBD, 1936);
OFFSET_ASSERT(btl::guiGunSelect, m_unk791_, 1937);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBD, 1940);
OFFSET_ASSERT(btl::guiGunSelect, m_unk791, 1941);
OFFSET_ASSERT(btl::guiGunSelect, m_unk794, 1944);
OFFSET_ASSERT(btl::guiGunSelect, m_unk79c, 1952);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBE, 1968);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7b1_, 1969);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBE, 1972);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7b1, 1973);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7b4, 1976);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7bc, 1984);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBF, 2000);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7d1_, 2001);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBF, 2004);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7d1, 2005);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7d4, 2008);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7dc, 2016);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBG, 2032);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7f1_, 2033);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBG, 2036);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7f1, 2037);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7f4, 2040);
OFFSET_ASSERT(btl::guiGunSelect, m_unk7fc, 2048);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBH, 2064);
OFFSET_ASSERT(btl::guiGunSelect, m_unk811_, 2065);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBH, 2068);
OFFSET_ASSERT(btl::guiGunSelect, m_unk811, 2069);
OFFSET_ASSERT(btl::guiGunSelect, m_unk814, 2072);
OFFSET_ASSERT(btl::guiGunSelect, m_unk818, 2076);
OFFSET_ASSERT(btl::guiGunSelect, m_unk81c, 2080);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBI, 2096);
OFFSET_ASSERT(btl::guiGunSelect, m_unk831_, 2097);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBI, 2100);
OFFSET_ASSERT(btl::guiGunSelect, m_unk831, 2101);
OFFSET_ASSERT(btl::guiGunSelect, m_unk834, 2104);
OFFSET_ASSERT(btl::guiGunSelect, m_unk83c, 2112);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBJ, 2128);
OFFSET_ASSERT(btl::guiGunSelect, m_unk851_, 2129);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBJ, 2132);
OFFSET_ASSERT(btl::guiGunSelect, m_unk851, 2133);
OFFSET_ASSERT(btl::guiGunSelect, m_unk854, 2136);
OFFSET_ASSERT(btl::guiGunSelect, m_unk85c, 2144);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryFlagBK, 2160);
OFFSET_ASSERT(btl::guiGunSelect, m_unk871_, 2161);
OFFSET_ASSERT(btl::guiGunSelect, m_EntryBK, 2164);
OFFSET_ASSERT(btl::guiGunSelect, m_unk871, 2165);
OFFSET_ASSERT(btl::guiGunSelect, m_unk874, 2168);
OFFSET_ASSERT(btl::guiGunSelect, m_unk87c, 2176);
OFFSET_ASSERT(btl::guiGunSelect, m_Link, 2192);
OFFSET_ASSERT(btl::guiGunSelect, m_Visible, 2200);
OFFSET_ASSERT(btl::guiGunSelect, m_Enabled, 2204);
OFFSET_ASSERT(btl::guiGunSelect, m_Speed, 2208);
OFFSET_ASSERT(btl::guiGunSelect, m_unk89d, 2209);
OFFSET_ASSERT(btl::guiGunSelect, m_PosX, 2216);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8a8, 2224);
OFFSET_ASSERT(btl::guiGunSelect, m_Locked, 2226);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8b3_, 2227);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8b0, 2232);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8b1, 2233);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8b2, 2234);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8b3, 2235);
OFFSET_ASSERT(btl::guiGunSelect, m_Hold, 2240);
OFFSET_ASSERT(btl::guiGunSelect, m_Scale, 2248);
OFFSET_ASSERT(btl::guiGunSelect, m_Timeout, 2256);
OFFSET_ASSERT(btl::guiGunSelect, m_unk8c8, 2260);
OFFSET_ASSERT(btl::guiGunSelect, m_ScaleX, 2264);
OFFSET_ASSERT(btl::guiGunSelect, m_Ctx, 2272);
OFFSET_ASSERT(btl::guiGunSelect, m_Target, 2280);
OFFSET_ASSERT(btl::guiGunSelect, m_Hover, 2288);
OFFSET_ASSERT(btl::guiGunSelect, m_Focus, 2296);
OFFSET_ASSERT(btl::guiGunSelect, m_Anchor, 2304);
OFFSET_ASSERT(btl::guiGunSelect, m_Origin, 2312);
OFFSET_ASSERT(btl::guiGunSelect, m_Last, 2320);
OFFSET_ASSERT(btl::guiGunSelect, m_unk908, 2328);
OFFSET_ASSERT(btl::guiGunSelect, m_unk910, 2336);
OFFSET_ASSERT(btl::guiGunSelect, m_unk918, 2344);

namespace btl { 
/// Size 0x340.
struct guiGunSelect_10_t
{
    u8 unk0[816]; ///< 0x0
    btl::guiGunSelect_10_t_330_t *m_pFirst; ///< 0x330
    btl::guiGunSelect_10_t_338_t *m_pLast; ///< 0x338
};
}
SIZE_ASSERT(btl::guiGunSelect_10_t, 832);
OFFSET_ASSERT(btl::guiGunSelect_10_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_10_t, m_pFirst, 816);
OFFSET_ASSERT(btl::guiGunSelect_10_t, m_pLast, 824);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_10_t_330_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_10_t_330_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_10_t_330_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_10_t_330_t, unk8, 8);

namespace btl { 
/// Size 0x1A0.
struct guiGunSelect_10_t_338_t
{
    u8 unk0[408]; ///< 0x0
    btl::guiGunSelect_10_t_338_t_198_t *unk198; ///< 0x198
};
}
SIZE_ASSERT(btl::guiGunSelect_10_t_338_t, 416);
OFFSET_ASSERT(btl::guiGunSelect_10_t_338_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_10_t_338_t, unk198, 408);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_10_t_338_t_198_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_10_t_338_t_198_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_10_t_338_t_198_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_10_t_338_t_198_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pAction; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_28_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_28_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_28_t, m_pAction, 8);

namespace btl { 
/// Size 0x60.
class guiGunSelect_30_t
{
public:
    u8 unk8[32]; ///< 0x8
    btl::guiGunSelect_30_t_28_t *unk28; ///< 0x28
    u8 unk30[32]; ///< 0x30
    btl::guiGunSelect_30_t_50_t *unk50; ///< 0x50
    btl::guiGunSelect_30_t_58_t *unk58; ///< 0x58

    virtual ~guiGunSelect_30_t();
};
}
SIZE_ASSERT(btl::guiGunSelect_30_t, 96);
OFFSET_ASSERT(btl::guiGunSelect_30_t, unk8, 8);
OFFSET_ASSERT(btl::guiGunSelect_30_t, unk28, 40);
OFFSET_ASSERT(btl::guiGunSelect_30_t, unk30, 48);
OFFSET_ASSERT(btl::guiGunSelect_30_t, unk50, 80);
OFFSET_ASSERT(btl::guiGunSelect_30_t, unk58, 88);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_30_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_30_t_28_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_30_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_30_t_28_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_30_t_50_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_30_t_50_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_30_t_50_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_30_t_50_t, unk8, 8);

namespace btl { 
/// Size 0x20.
struct guiGunSelect_30_t_58_t
{
    u8 unk0[24]; ///< 0x0
    btl::guiGunSelect_30_t_58_t_18_t *unk18; ///< 0x18
};
}
SIZE_ASSERT(btl::guiGunSelect_30_t_58_t, 32);
OFFSET_ASSERT(btl::guiGunSelect_30_t_58_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_30_t_58_t, unk18, 24);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_30_t_58_t_18_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_30_t_58_t_18_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_30_t_58_t_18_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_30_t_58_t_18_t, unk8, 8);

namespace btl { 
/// Size 0x8.
struct guiGunSelect_40_t
{
    btl::guiGunSelect_40_t_0_t *m_pImpl; ///< 0x0
};
}
SIZE_ASSERT(btl::guiGunSelect_40_t, 8);
OFFSET_ASSERT(btl::guiGunSelect_40_t, m_pImpl, 0);

namespace btl { 
/// Size 0x10.
struct guiGunSelect_40_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pfnUpdate; ///< 0x8
};
}
SIZE_ASSERT(btl::guiGunSelect_40_t_0_t, 16);
OFFSET_ASSERT(btl::guiGunSelect_40_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::guiGunSelect_40_t_0_t, m_pfnUpdate, 8);

namespace btl { 
/// Size 0x18.
struct guiGunSelect_50_t
{
    void *m_pfnSelect; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pfnGetLink; ///< 0x10
};
}
SIZE_ASSERT(btl::guiGunSelect_50_t, 24);
OFFSET_ASSERT(btl::guiGunSelect_50_t, m_pfnSelect, 0);
OFFSET_ASSERT(btl::guiGunSelect_50_t, unk8, 8);
OFFSET_ASSERT(btl::guiGunSelect_50_t, m_pfnGetLink, 16);

/// Size 0x20.
typedef struct btlGuiGunSelectActionRef_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    void *pTarget; ///< 0x10
    s64 pAction; ///< 0x18
} btlGuiGunSelectActionRef;
SIZE_ASSERT(btlGuiGunSelectActionRef, 32);
OFFSET_ASSERT(btlGuiGunSelectActionRef, pVtbl, 0);
OFFSET_ASSERT(btlGuiGunSelectActionRef, pPrev, 8);
OFFSET_ASSERT(btlGuiGunSelectActionRef, pTarget, 16);
OFFSET_ASSERT(btlGuiGunSelectActionRef, pAction, 24);

/// Size 0x78.
typedef struct btlGuiGunSelectHolderA_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pOwner; ///< 0x70
} btlGuiGunSelectHolderA;
SIZE_ASSERT(btlGuiGunSelectHolderA, 120);
OFFSET_ASSERT(btlGuiGunSelectHolderA, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectHolderA, pOwner, 112);

/// Size 0x80.
typedef struct btlGuiGunSelectHolderB_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pOwner; ///< 0x78
} btlGuiGunSelectHolderB;
SIZE_ASSERT(btlGuiGunSelectHolderB, 128);
OFFSET_ASSERT(btlGuiGunSelectHolderB, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectHolderB, pOwner, 120);

/// Size 0x8B8.
typedef struct btlGuiGunSelectObj_tag
{
    u8 unk0[12]; ///< 0x0
    u8 active; ///< 0xC
    u8 unkd[43]; ///< 0xD
    s64 pCursor; ///< 0x38
    s64 pEffect; ///< 0x40
    u8 done; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s64 pList; ///< 0x50
    s64 pNode; ///< 0x58
    s64 pTail; ///< 0x60
    s32 num; ///< 0x68
    u8 unk6c[20]; ///< 0x6C
    s16 targetId; ///< 0x80
    u8 unk82[18]; ///< 0x82
    f32 timer; ///< 0x94
    u8 unk98[2040]; ///< 0x98
    s32 count; ///< 0x890
    u8 unk894[8]; ///< 0x894
    u8 enabled; ///< 0x89C
    u8 unk89d[19]; ///< 0x89D
    u8 canSelect; ///< 0x8B0
    u8 canCancel; ///< 0x8B1
    u8 canSwitch; ///< 0x8B2
    u8 unk8b3[5]; ///< 0x8B3
} btlGuiGunSelectObj;
SIZE_ASSERT(btlGuiGunSelectObj, 2232);
OFFSET_ASSERT(btlGuiGunSelectObj, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectObj, active, 12);
OFFSET_ASSERT(btlGuiGunSelectObj, unkd, 13);
OFFSET_ASSERT(btlGuiGunSelectObj, pCursor, 56);
OFFSET_ASSERT(btlGuiGunSelectObj, pEffect, 64);
OFFSET_ASSERT(btlGuiGunSelectObj, done, 72);
OFFSET_ASSERT(btlGuiGunSelectObj, unk49, 73);
OFFSET_ASSERT(btlGuiGunSelectObj, pList, 80);
OFFSET_ASSERT(btlGuiGunSelectObj, pNode, 88);
OFFSET_ASSERT(btlGuiGunSelectObj, pTail, 96);
OFFSET_ASSERT(btlGuiGunSelectObj, num, 104);
OFFSET_ASSERT(btlGuiGunSelectObj, unk6c, 108);
OFFSET_ASSERT(btlGuiGunSelectObj, targetId, 128);
OFFSET_ASSERT(btlGuiGunSelectObj, unk82, 130);
OFFSET_ASSERT(btlGuiGunSelectObj, timer, 148);
OFFSET_ASSERT(btlGuiGunSelectObj, unk98, 152);
OFFSET_ASSERT(btlGuiGunSelectObj, count, 2192);
OFFSET_ASSERT(btlGuiGunSelectObj, unk894, 2196);
OFFSET_ASSERT(btlGuiGunSelectObj, enabled, 2204);
OFFSET_ASSERT(btlGuiGunSelectObj, unk89d, 2205);
OFFSET_ASSERT(btlGuiGunSelectObj, canSelect, 2224);
OFFSET_ASSERT(btlGuiGunSelectObj, canCancel, 2225);
OFFSET_ASSERT(btlGuiGunSelectObj, canSwitch, 2226);
OFFSET_ASSERT(btlGuiGunSelectObj, unk8b3, 2227);

/// Size 0x8B8.
typedef struct btlGuiGunSelectSystem_tag
{
    u8 unk0[2226]; ///< 0x0
    u8 ready; ///< 0x8B2
    u8 unk8b3[5]; ///< 0x8B3
} btlGuiGunSelectSystem;
SIZE_ASSERT(btlGuiGunSelectSystem, 2232);
OFFSET_ASSERT(btlGuiGunSelectSystem, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectSystem, ready, 2226);
OFFSET_ASSERT(btlGuiGunSelectSystem, unk8b3, 2227);

/// Size 0x898.
typedef struct btlGuiGunSelect_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pUnit; ///< 0x30
    u8 unk38[16]; ///< 0x38
    u8 observed; ///< 0x48
    u8 unk49[2119]; ///< 0x49
    s32 mode; ///< 0x890
    u8 unk894[4]; ///< 0x894
} btlGuiGunSelect;
SIZE_ASSERT(btlGuiGunSelect, 2200);
OFFSET_ASSERT(btlGuiGunSelect, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelect, pUnit, 48);
OFFSET_ASSERT(btlGuiGunSelect, unk38, 56);
OFFSET_ASSERT(btlGuiGunSelect, observed, 72);
OFFSET_ASSERT(btlGuiGunSelect, unk49, 73);
OFFSET_ASSERT(btlGuiGunSelect, mode, 2192);
OFFSET_ASSERT(btlGuiGunSelect, unk894, 2196);

/// Size 0x954.
typedef struct btlNodeOffset_tag
{
    u8 unk0[152]; ///< 0x0
    f32 offsetTime; ///< 0x98
    u8 unk9c[2036]; ///< 0x9C
    s32 frame; ///< 0x890
    u8 unk894[56]; ///< 0x894
    f32 offX; ///< 0x8CC
    f32 offY; ///< 0x8D0
    u8 unk8d4[4]; ///< 0x8D4
    s32 rotX; ///< 0x8D8
    u8 unk8dc[4]; ///< 0x8DC
    f32 scaleX; ///< 0x8E0
    f32 scaleY; ///< 0x8E4
    f32 scaleZ; ///< 0x8E8
    f32 pivotX; ///< 0x8EC
    f32 pivotY; ///< 0x8F0
    u8 unk8f4[4]; ///< 0x8F4
    f32 anchorX; ///< 0x8F8
    f32 anchorY; ///< 0x8FC
    u8 unk900[4]; ///< 0x900
    f32 cornerX; ///< 0x904
    f32 cornerY; ///< 0x908
    u8 unk90c[12]; ///< 0x90C
    f32 tipX; ///< 0x918
    f32 tipY; ///< 0x91C
    u8 unk920[4]; ///< 0x920
    f32 baseX; ///< 0x924
    f32 baseY; ///< 0x928
    u8 unk92c[4]; ///< 0x92C
    f32 endX; ///< 0x930
    f32 endY; ///< 0x934
    u8 unk938[16]; ///< 0x938
    s32 rotBits; ///< 0x948
    f32 handX; ///< 0x94C
    f32 handY; ///< 0x950
} btlNodeOffset;
SIZE_ASSERT(btlNodeOffset, 2388);
OFFSET_ASSERT(btlNodeOffset, unk0, 0);
OFFSET_ASSERT(btlNodeOffset, offsetTime, 152);
OFFSET_ASSERT(btlNodeOffset, unk9c, 156);
OFFSET_ASSERT(btlNodeOffset, frame, 2192);
OFFSET_ASSERT(btlNodeOffset, unk894, 2196);
OFFSET_ASSERT(btlNodeOffset, offX, 2252);
OFFSET_ASSERT(btlNodeOffset, offY, 2256);
OFFSET_ASSERT(btlNodeOffset, unk8d4, 2260);
OFFSET_ASSERT(btlNodeOffset, rotX, 2264);
OFFSET_ASSERT(btlNodeOffset, unk8dc, 2268);
OFFSET_ASSERT(btlNodeOffset, scaleX, 2272);
OFFSET_ASSERT(btlNodeOffset, scaleY, 2276);
OFFSET_ASSERT(btlNodeOffset, scaleZ, 2280);
OFFSET_ASSERT(btlNodeOffset, pivotX, 2284);
OFFSET_ASSERT(btlNodeOffset, pivotY, 2288);
OFFSET_ASSERT(btlNodeOffset, unk8f4, 2292);
OFFSET_ASSERT(btlNodeOffset, anchorX, 2296);
OFFSET_ASSERT(btlNodeOffset, anchorY, 2300);
OFFSET_ASSERT(btlNodeOffset, unk900, 2304);
OFFSET_ASSERT(btlNodeOffset, cornerX, 2308);
OFFSET_ASSERT(btlNodeOffset, cornerY, 2312);
OFFSET_ASSERT(btlNodeOffset, unk90c, 2316);
OFFSET_ASSERT(btlNodeOffset, tipX, 2328);
OFFSET_ASSERT(btlNodeOffset, tipY, 2332);
OFFSET_ASSERT(btlNodeOffset, unk920, 2336);
OFFSET_ASSERT(btlNodeOffset, baseX, 2340);
OFFSET_ASSERT(btlNodeOffset, baseY, 2344);
OFFSET_ASSERT(btlNodeOffset, unk92c, 2348);
OFFSET_ASSERT(btlNodeOffset, endX, 2352);
OFFSET_ASSERT(btlNodeOffset, endY, 2356);
OFFSET_ASSERT(btlNodeOffset, unk938, 2360);
OFFSET_ASSERT(btlNodeOffset, rotBits, 2376);
OFFSET_ASSERT(btlNodeOffset, handX, 2380);
OFFSET_ASSERT(btlNodeOffset, handY, 2384);

/// Size 0x30.
typedef struct btlNodeScene_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pRoot; ///< 0x28
} btlNodeScene;
SIZE_ASSERT(btlNodeScene, 48);
OFFSET_ASSERT(btlNodeScene, unk0, 0);
OFFSET_ASSERT(btlNodeScene, pRoot, 40);

/// Size 0x894.
typedef struct btlNodeWave_tag
{
    u8 unk0[152]; ///< 0x0
    f32 waveTime; ///< 0x98
    u8 unk9c[2036]; ///< 0x9C
    s32 phase; ///< 0x890
} btlNodeWave;
SIZE_ASSERT(btlNodeWave, 2196);
OFFSET_ASSERT(btlNodeWave, unk0, 0);
OFFSET_ASSERT(btlNodeWave, waveTime, 152);
OFFSET_ASSERT(btlNodeWave, unk9c, 156);
OFFSET_ASSERT(btlNodeWave, phase, 2192);

extern "C" {
void btlGuiGunSelectSetPrimaryRef(btlGuiGunSelectHolderA *pHolder, gfdNode *pNode);
void btlGuiGunSelectSetSecondaryRef(btlGuiGunSelectHolderB *pHolder, gfdNode *pNode);
s64 btlUpdateFrontNodes(btlNodeScene *a0, btlNodeOffset *a1);
void btlSetPendingNodeMatrices(btlNodeScene *pScene, btlNodeWave *pWave);
extern const char *btlSceneNameTable[27];
extern const char *btlNameHead;
extern const char *btlNameBody;
extern const char *btlNameArm;
extern const char *btlNameLeg;
extern const char *btlNameTail;
extern const char *btlNameWing;
extern const char *btlNameCore;
extern const char *btlGuiGunSelectVtbl HIDDEN;
extern const char *btlGuiGunSelectCaseTwo HIDDEN;
extern const char *btlGuiGunSelectCaseThree HIDDEN;
extern const char *btlGuiGunSelectCaseFour HIDDEN;
extern const char *btlGuiGunSelectCaseFive HIDDEN;
extern const char *btlGuiGunSelectCaseSix HIDDEN;
extern const char *btlGuiGunSelectCaseSeven HIDDEN;
extern const char *btlGuiGunSelectCaseNine HIDDEN;
extern const char *btlGuiGunSelectCaseTen HIDDEN;
extern const char *btlGuiGunSelectAltTwo HIDDEN;
extern const char *btlGuiGunSelectAltThree HIDDEN;
extern const char *btlGuiGunSelectAltFour HIDDEN;
extern const char *btlGuiGunSelectAltFive HIDDEN;
extern const char *btlGuiGunSelectAltSix HIDDEN;
extern const char *btlGuiGunSelectAltSeven HIDDEN;
extern const char *btlGuiGunSelectAltNine HIDDEN;
extern const char *btlGuiGunSelectAltTen HIDDEN;
extern s64(*btlGuiGunSelectMeshSyncCallback)(void *, void *) HIDDEN;
extern gfdNode **(*btlGuiGunSelectNodeMatrixCallback)(gfdNode **, void *) HIDDEN;
}
