#pragma once

#include "types.h"
#include "forward.h"

struct fldFbnFile_tag
{
    u8 unk0[8];
    s32 count;
    u8 unkc[4];
};
SIZE_ASSERT(fldFbnFile_tag, 16);
OFFSET_ASSERT(fldFbnFile_tag, unk0, 0);
OFFSET_ASSERT(fldFbnFile_tag, count, 8);
OFFSET_ASSERT(fldFbnFile_tag, unkc, 12);

struct fldFbnMaskHeader_tag
{
    s32 magic;
    u8 unk4[4];
    s32 count;
    u8 unkc[4];
};
SIZE_ASSERT(fldFbnMaskHeader_tag, 16);
OFFSET_ASSERT(fldFbnMaskHeader_tag, magic, 0);
OFFSET_ASSERT(fldFbnMaskHeader_tag, unk4, 4);
OFFSET_ASSERT(fldFbnMaskHeader_tag, count, 8);
OFFSET_ASSERT(fldFbnMaskHeader_tag, unkc, 12);

struct fldMaskData_tag
{
    s32 flags;
    s32 vertNum;
    s32 shapeNum;
    u8 unkc[4];
    void *pVertex;
    void *pShape;
    void *pOrder;
    s32 shapeVertMax;
    u8 unk2c[4];
    void *pVertBuf;
    s32 frameCount[8];
};
SIZE_ASSERT(fldMaskData_tag, 88);
OFFSET_ASSERT(fldMaskData_tag, flags, 0);
OFFSET_ASSERT(fldMaskData_tag, vertNum, 4);
OFFSET_ASSERT(fldMaskData_tag, shapeNum, 8);
OFFSET_ASSERT(fldMaskData_tag, unkc, 12);
OFFSET_ASSERT(fldMaskData_tag, pVertex, 16);
OFFSET_ASSERT(fldMaskData_tag, pShape, 24);
OFFSET_ASSERT(fldMaskData_tag, pOrder, 32);
OFFSET_ASSERT(fldMaskData_tag, shapeVertMax, 40);
OFFSET_ASSERT(fldMaskData_tag, unk2c, 44);
OFFSET_ASSERT(fldMaskData_tag, pVertBuf, 48);
OFFSET_ASSERT(fldMaskData_tag, frameCount, 56);

struct gfdMemAllocCore_ret_t
{
    gfdMemAllocCore_ret_t_0_t *pList;
    gfdMemAllocCore_ret_t_8_t *pData;
    gfdMemAllocCore_ret_t_10_t *pBuf;
    gfdMemAllocCore_ret_t_18_t *pAnimState;
    gfdMemAllocCore_ret_t_20_t *pObjState;
    gfdMemAllocCore_ret_t_28_t *keyData;
    u8 unk30[4];
    s32 posX;
    s32 posY;
    s32 mode;
    gfdMemAllocCore_ret_t_40_t *handle;
    u8 unk48[8];
    s32 index;
    s32 size;
    gfdMemAllocCore_ret_t_58_t *pEntry;
    gfdMemAllocCore_ret_t_60_t *pEntries;
    u8 sortEntry;
    u8 unk69[7];
    s64 unk70;
    u8 unk78[16];
    gfdMemAllocCore_ret_t_88_t *unk88;
    gfdMemAllocCore_ret_t_90_t *unk90;
    gfdMemAllocCore_ret_t_98_t *unk98;
    gfdMemAllocCore_ret_t_A0_t *unka0;
    u8 unka8[8];
    s32 unkb0;
    u8 unkb4[76];
    s64 unk100;
    u8 unk108[68];
    s32 flags;
    u8 unk150[112];
    f32 unk1c0;
    f32 unk1c4;
    f32 unk1c8;
    s32 unk1cc;
    s32 unk1d0;
    u8 unk1d4[212];
    gfdMemAllocCore_ret_t_2A8_t *unk2a8;
    u8 unk2b0[6];
    u8 unk2b6;
    u8 unk2b7[1];
    s16 unk2b8;
    s16 unk2ba;
    s16 unk2bc;
    s16 unk2be;
    s16 unk2c0;
    s16 unk2c2;
    s16 unk2c4;
    s16 unk2c6;
    u8 unk2c8[4];
    s16 unk2cc;
    s16 unk2ce;
    s16 unk2d0;
    s16 unk2d2;
    s16 unk2d4;
    s16 unk2d6;
    s16 unk2d8;
    s16 unk2da;
    s16 listNode;
    s16 unk2de;
    s16 unk2e0;
    s16 unk2e2;
    s16 unk2e4;
    s16 unk2e6;
    s16 unk2e8;
    s16 unk2ea;
    s16 unk2ec;
    s16 unk2ee;
    s16 unk2f0;
    s16 unk2f2;
    s16 unk2f4;
    u8 unk2f6[206];
    s32 extraFlags;
    u8 unk3c8[1018];
    u8 unk7c2;
    u8 unk7c3[1];
    s16 unk7c4;
    s16 unk7c6;
    s16 unk7c8;
    s16 unk7ca;
    s16 unk7cc;
    s16 unk7ce;
    s16 unk7d0;
    s16 unk7d2;
    s16 unk7d4;
    s16 unk7d6;
    s16 unk7d8;
    s16 unk7da;
    s16 unk7dc;
    s16 unk7de;
    s16 unk7e0;
    s16 unk7e2;
    s16 unk7e4;
    s16 unk7e6;
    s16 unk7e8;
    s16 unk7ea;
    s16 unk7ec;
    s16 unk7ee;
    s16 unk7f0;
    s16 unk7f2;
    s16 unk7f4;
    s16 unk7f6;
    s16 unk7f8;
    s16 unk7fa;
    s16 unk7fc;
    s16 unk7fe;
    s16 unk800;
    u8 unk802[406];
    s32 state;
    u8 pad_99c[4];
};
SIZE_ASSERT(gfdMemAllocCore_ret_t, 2464);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pList, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pData, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pBuf, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pAnimState, 24);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pObjState, 32);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, keyData, 40);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk30, 48);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, posX, 52);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, posY, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, mode, 60);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, handle, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk48, 72);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, index, 80);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, size, 84);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pEntry, 88);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pEntries, 96);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, sortEntry, 104);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk69, 105);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk70, 112);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk78, 120);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk88, 136);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk90, 144);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk98, 152);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unka0, 160);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unka8, 168);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unkb0, 176);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unkb4, 180);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk100, 256);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk108, 264);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, flags, 332);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk150, 336);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1c0, 448);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1c4, 452);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1c8, 456);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1cc, 460);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1d0, 464);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1d4, 468);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2a8, 680);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2b0, 688);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2b6, 694);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2b7, 695);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2b8, 696);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2ba, 698);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2bc, 700);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2be, 702);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2c0, 704);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2c2, 706);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2c4, 708);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2c6, 710);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2c8, 712);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2cc, 716);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2ce, 718);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2d0, 720);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2d2, 722);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2d4, 724);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2d6, 726);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2d8, 728);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2da, 730);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, listNode, 732);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2de, 734);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2e0, 736);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2e2, 738);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2e4, 740);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2e6, 742);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2e8, 744);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2ea, 746);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2ec, 748);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2ee, 750);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2f0, 752);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2f2, 754);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2f4, 756);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk2f6, 758);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, extraFlags, 964);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk3c8, 968);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7c2, 1986);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7c3, 1987);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7c4, 1988);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7c6, 1990);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7c8, 1992);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7ca, 1994);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7cc, 1996);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7ce, 1998);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7d0, 2000);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7d2, 2002);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7d4, 2004);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7d6, 2006);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7d8, 2008);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7da, 2010);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7dc, 2012);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7de, 2014);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7e0, 2016);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7e2, 2018);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7e4, 2020);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7e6, 2022);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7e8, 2024);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7ea, 2026);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7ec, 2028);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7ee, 2030);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7f0, 2032);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7f2, 2034);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7f4, 2036);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7f6, 2038);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7f8, 2040);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7fa, 2042);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7fc, 2044);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk7fe, 2046);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk800, 2048);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk802, 2050);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, state, 2456);

struct gfdMemAllocCore_ret_t_0_t
{
    f32 unk0;
    f32 unk4;
    u8 unk8[24];
    s64 unk20;
    u8 unk28[16];
    s32 unk38;
    u8 pad_3c[4];
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_0_t, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk4, 4);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk20, 32);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk28, 40);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk38, 56);

struct gfdMemAllocCore_ret_t_10_t
{
    u8 unk0[4];
    f32 unk4;
    u8 unk8[48];
    s32 unk38;
    u8 unk3c[668];
    s64 unk2d8;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_10_t, 736);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk4, 4);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk38, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk3c, 60);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk2d8, 728);

struct gfdMemAllocCore_ret_t_18_t
{
    s64 unk0;
    u8 unk8[48];
    s32 unk38;
    u8 pad_3c[4];
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_18_t, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_18_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_18_t, unk38, 56);

struct gfdMemAllocCore_ret_t_20_t
{
    u8 unk0[32];
    s64 unk20;
    u8 unk28[16];
    s32 unk38;
    u8 unk3c[101];
    u8 unka1;
    u8 unka2;
    u8 unka3;
    u8 unka4;
    u8 unka5[303];
    u8 unk1d4;
    u8 pad_1d5[3];
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_20_t, 472);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unk20, 32);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unk28, 40);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unk38, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unk3c, 60);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unka1, 161);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unka2, 162);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unka3, 163);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unka4, 164);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unka5, 165);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_20_t, unk1d4, 468);

struct gfdMemAllocCore_ret_t_28_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_28_t, 24);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_28_t, unk10, 16);

struct gfdMemAllocCore_ret_t_2A8_t
{
    s64 unk0;
    s64 unk8;
    s64 unk10;
    s64 unk18;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2c;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_2A8_t, 48);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk10, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk18, 24);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk20, 32);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk24, 36);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk28, 40);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_2A8_t, unk2c, 44);

struct gfdMemAllocCore_ret_t_40_t
{
    u8 unk0[24];
    s32 unk18;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_40_t, 28);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_40_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_40_t, unk18, 24);

struct gfdMemAllocCore_ret_t_58_t
{
    s64 unk0;
    u8 unk8[8];
    s64 unk10;
    u8 unk18[376];
    s32 unk190;
    u8 unk194[16];
    s32 unk1a4;
    u8 unk1a8[52];
    u8 unk1dc;
    u8 unk1dd;
    u8 unk1de;
    u8 unk1df;
    s32 unk1e0;
    u8 unk1e4[16];
    s32 unk1f4;
    u8 unk1f8[52];
    u8 unk22c;
    u8 unk22d;
    u8 unk22e;
    u8 unk22f;
    s32 unk230;
    u8 unk234[16];
    s32 unk244;
    u8 unk248[52];
    u8 unk27c;
    u8 unk27d;
    u8 unk27e;
    u8 unk27f;
    s32 unk280;
    u8 unk284[16];
    s32 unk294;
    u8 unk298[52];
    u8 unk2cc;
    u8 unk2cd;
    u8 unk2ce;
    u8 unk2cf;
    s32 unk2d0;
    u8 unk2d4[16];
    s32 unk2e4;
    u8 unk2e8[52];
    u8 unk31c;
    u8 unk31d;
    u8 unk31e;
    u8 unk31f;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_58_t, 800);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk10, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk18, 24);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk190, 400);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk194, 404);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1a4, 420);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1a8, 424);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1dc, 476);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1dd, 477);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1de, 478);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1df, 479);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1e0, 480);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1e4, 484);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1f4, 500);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk1f8, 504);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk22c, 556);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk22d, 557);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk22e, 558);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk22f, 559);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk230, 560);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk234, 564);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk244, 580);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk248, 584);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk27c, 636);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk27d, 637);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk27e, 638);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk27f, 639);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk280, 640);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk284, 644);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk294, 660);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk298, 664);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2cc, 716);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2cd, 717);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2ce, 718);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2cf, 719);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2d0, 720);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2d4, 724);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2e4, 740);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk2e8, 744);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk31c, 796);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk31d, 797);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk31e, 798);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_58_t, unk31f, 799);

struct gfdMemAllocCore_ret_t_60_t
{
    s64 unk0;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_60_t, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_60_t, unk0, 0);

struct gfdMemAllocCore_ret_t_88_t
{
    gfdMemAllocCore_ret_t_88_t_0_t *unk0;
    s64 unk8;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_88_t, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t, unk8, 8);

struct gfdMemAllocCore_ret_t_88_t_0_t
{
    u8 unk0[48];
    s64 unk30;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_88_t_0_t, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t_0_t, unk30, 48);

struct gfdMemAllocCore_ret_t_8_t
{
    gfdMemAllocCore_ret_t_8_t_0_t *unk0;
    u8 unk8[48];
    s32 unk38;
    u8 pad_3c[4];
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_8_t, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, unk38, 56);

struct gfdMemAllocCore_ret_t_8_t_0_t
{
    u8 unk0[48];
    s64 unk30;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_8_t_0_t, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t_0_t, unk30, 48);

struct gfdMemAllocCore_ret_t_90_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_90_t, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_90_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_90_t, unk8, 8);

struct gfdMemAllocCore_ret_t_98_t
{
    u8 unk0[40];
    s64 unk28;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_98_t, 48);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_98_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_98_t, unk28, 40);

struct gfdMemAllocCore_ret_t_A0_t
{
    gfdMemAllocCore_ret_t_A0_t_0_t *unk0;
    s64 unk8;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_A0_t, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_A0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_A0_t, unk8, 8);

struct gfdMemAllocCore_ret_t_A0_t_0_t
{
    u8 unk0[16];
    s32 unk10;
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_A0_t_0_t, 20);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_A0_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_A0_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldFbnMakeFileName(char *buf, u16 mapNo, u16 areaNo, s32 subNo);
s32 appResrcFormatKfEventPath(char *pPath, u16 fieldId, u16 eventId, u16 eventNo);
void fldFbnGetDungeonPartsFileName(char *pFileName, u16 major, u16 minor);
void fldFdsGetFileName(char *pFileName, u16 major, u16 minor);
s32 *appResrcExternAnimParse(const void *pData, s32 size);
s64 *appResrcNpcDataParse(u32 *a1, s32 a1_);
s32 *appResrcMotionListParse(const void *pData, s32 size);
s32 *appResrcMotionListParse2(const void *pData, s32 size);
void *fldFbnLoadPosData(u32 *a1, s32 a1_);
s64 *fldFbnLoadEnemySpawn(u32 *a1, s32 a1_);
fldMaskData_tag *fldFbnGetMaskData(fldFbnMaskHeader_tag *a0, s32 dataSize);
gfdMemAllocCore_ret_t *fldFbnLoadHitData(u32 *a1, s32 a1_);
s64 *fldFbnLoadTableA(u32 *a1, s32 a1_);
s64 *fldFbnLoadTableB(u32 *a1, s32 a1_);
s64 *fldFbnLoadNaviTable(u32 *a1, s32 a1_);
s64 *fldFbnLoadTableC(u32 *a1, s32 a1_);
gfdMemAllocCore_ret_t *fldFbnGetEnmyPathData(fldFbnFile_tag *a0, s32 a1);
gfdMemAllocCore_ret_t *fldFbnGetNpcData(fldFbnFile_tag *a0, s32 a1);
s64 *fldFbnGetStealsObjectData(fldFbnFile_tag *a0, s32 a1);
s64 *fldFbnGetStealsData(fldFbnFile_tag *a0, s32 a1);
gfdMemAllocCore_ret_t *fldFbnGetLightPathData(fldFbnFile_tag *a0, s32 a1);
s64 *fldFbnLoadObjectTable(u32 *a1, s32 a1_);
s64 *fldFbnLoadLightPath(u32 *a1, s32 a1_);
fldFbnPos_tag *fldFbnGetPosList(u32 *pBuf, s32 size);
f32 fldFbnGetHitList(u32 *pBuf, s32 size);
fldMaskData_tag *fldFbnCloneData(fldMaskData_tag *a1, s32 a1_);
void fldFbnRemovePickupData(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
