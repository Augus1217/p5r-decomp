#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldProcHeat.h"

/// Size 0x8.
typedef struct appResrcResIdRef_tag
{
    s16 resId; ///< 0x0
    u8 unk2[6]; ///< 0x2
} appResrcResIdRef;
SIZE_ASSERT(appResrcResIdRef, 8);
OFFSET_ASSERT(appResrcResIdRef, resId, 0);
OFFSET_ASSERT(appResrcResIdRef, unk2, 2);

/// Size 0x8.
typedef struct evtFileMagic_tag
{
    s16 magic; ///< 0x0
    u8 unk2[6]; ///< 0x2
} evtFileMagic;
SIZE_ASSERT(evtFileMagic, 8);
OFFSET_ASSERT(evtFileMagic, magic, 0);
OFFSET_ASSERT(evtFileMagic, unk2, 2);

/// Size 0x10.
typedef struct fldFbnFile_tag
{
    s32 magic; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldFbnFile;
SIZE_ASSERT(fldFbnFile, 16);
OFFSET_ASSERT(fldFbnFile, magic, 0);
OFFSET_ASSERT(fldFbnFile, unk4, 4);
OFFSET_ASSERT(fldFbnFile, count, 8);
OFFSET_ASSERT(fldFbnFile, unkc, 12);

/// Size 0x10.
typedef struct fldFbnMaskHeader_tag
{
    s32 magic; ///< 0x0
    s32 flags; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldFbnMaskHeader;
SIZE_ASSERT(fldFbnMaskHeader, 16);
OFFSET_ASSERT(fldFbnMaskHeader, magic, 0);
OFFSET_ASSERT(fldFbnMaskHeader, flags, 4);
OFFSET_ASSERT(fldFbnMaskHeader, count, 8);
OFFSET_ASSERT(fldFbnMaskHeader, unkc, 12);

/// Size 0x58.
typedef struct fldMaskData_tag
{
    s32 flags; ///< 0x0
    s32 vertNum; ///< 0x4
    s32 shapeNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *pVertex; ///< 0x10
    fldMaskShapeEntry *pShape; ///< 0x18
    fldMaskOrderEntry *pOrder; ///< 0x20
    s32 shapeVertMax; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    void *pVertBuf; ///< 0x30
    s32 frameCount[8]; ///< 0x38
} fldMaskData_t;
SIZE_ASSERT(fldMaskData_t, 88);
OFFSET_ASSERT(fldMaskData_t, flags, 0);
OFFSET_ASSERT(fldMaskData_t, vertNum, 4);
OFFSET_ASSERT(fldMaskData_t, shapeNum, 8);
OFFSET_ASSERT(fldMaskData_t, unkc, 12);
OFFSET_ASSERT(fldMaskData_t, pVertex, 16);
OFFSET_ASSERT(fldMaskData_t, pShape, 24);
OFFSET_ASSERT(fldMaskData_t, pOrder, 32);
OFFSET_ASSERT(fldMaskData_t, shapeVertMax, 40);
OFFSET_ASSERT(fldMaskData_t, unk2c, 44);
OFFSET_ASSERT(fldMaskData_t, pVertBuf, 48);
OFFSET_ASSERT(fldMaskData_t, frameCount, 56);

/// Size 0x8.
typedef struct fldMaskOrderEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s32 order; ///< 0x4
} fldMaskOrderEntry;
SIZE_ASSERT(fldMaskOrderEntry, 8);
OFFSET_ASSERT(fldMaskOrderEntry, unk0, 0);
OFFSET_ASSERT(fldMaskOrderEntry, order, 4);

/// Size 0x20.
typedef struct fldMaskShapeEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pShape; ///< 0x18
} fldMaskShapeEntry;
SIZE_ASSERT(fldMaskShapeEntry, 32);
OFFSET_ASSERT(fldMaskShapeEntry, unk0, 0);
OFFSET_ASSERT(fldMaskShapeEntry, pShape, 24);

/// Size 0x8.
typedef struct itfBustupTaskTail_tag
{
    s16 timer; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u8 state; ///< 0x4
    u8 unk5[3]; ///< 0x5
} itfBustupTaskTail;
SIZE_ASSERT(itfBustupTaskTail, 8);
OFFSET_ASSERT(itfBustupTaskTail, timer, 0);
OFFSET_ASSERT(itfBustupTaskTail, unk2, 2);
OFFSET_ASSERT(itfBustupTaskTail, state, 4);
OFFSET_ASSERT(itfBustupTaskTail, unk5, 5);

/// Size 0x60.
typedef struct itfBustupTaskSlotFlags_tag
{
    s8 isActive; ///< 0x0
    u8 unk1[27]; ///< 0x1
    u8 isShown; ///< 0x1C
    u8 unk1d[27]; ///< 0x1D
    u8 isDone; ///< 0x38
    u8 unk39[15]; ///< 0x39
    u8 isBusy; ///< 0x48
    u8 unk49[15]; ///< 0x49
    u8 isLocked; ///< 0x58
    u8 unk59[7]; ///< 0x59
} itfBustupTaskSlotFlags;
SIZE_ASSERT(itfBustupTaskSlotFlags, 96);
OFFSET_ASSERT(itfBustupTaskSlotFlags, isActive, 0);
OFFSET_ASSERT(itfBustupTaskSlotFlags, unk1, 1);
OFFSET_ASSERT(itfBustupTaskSlotFlags, isShown, 28);
OFFSET_ASSERT(itfBustupTaskSlotFlags, unk1d, 29);
OFFSET_ASSERT(itfBustupTaskSlotFlags, isDone, 56);
OFFSET_ASSERT(itfBustupTaskSlotFlags, unk39, 57);
OFFSET_ASSERT(itfBustupTaskSlotFlags, isBusy, 72);
OFFSET_ASSERT(itfBustupTaskSlotFlags, unk49, 73);
OFFSET_ASSERT(itfBustupTaskSlotFlags, isLocked, 88);
OFFSET_ASSERT(itfBustupTaskSlotFlags, unk59, 89);

/// Size 0x9A0.
struct gfdMemAllocCore_ret_t
{
    gfdMemAllocCore_ret_t_0_t *pList; ///< 0x0
    gfdMemAllocCore_ret_t_8_t *pData; ///< 0x8
    gfdMemAllocCore_ret_t_10_t *pBuf; ///< 0x10
    gfdMemAllocCore_ret_t_18_t *pAnimState; ///< 0x18
    gfdMemAllocCore_ret_t_20_t *pObjState; ///< 0x20
    gfdMemAllocCore_ret_t_28_t *keyData; ///< 0x28
    f32 pMem; ///< 0x30
    s32 posX; ///< 0x34
    s32 posY; ///< 0x38
    s32 mode; ///< 0x3C
    gfdMemAllocCore_ret_t_40_t *handle; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s32 index; ///< 0x50
    s32 size; ///< 0x54
    gfdMemAllocCore_ret_t_58_t *pEntry; ///< 0x58
    gfdMemAllocCore_ret_t_60_t *pEntries; ///< 0x60
    u8 sortEntry; ///< 0x68
    u8 unk69[7]; ///< 0x69
    s64 unk70; ///< 0x70
    u8 unk78[16]; ///< 0x78
    gfdMemAllocCore_ret_t_88_t *unk88; ///< 0x88
    gfdMemAllocCore_ret_t_90_t *unk90; ///< 0x90
    gfdMemAllocCore_ret_t_98_t *unk98; ///< 0x98
    gfdMemAllocCore_ret_t_A0_t *unka0; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s32 unkb0; ///< 0xB0
    u8 unkb4[22]; ///< 0xB4
    appResrcResIdRef resIdRef; ///< 0xCA
    u8 unkd2[46]; ///< 0xD2
    s64 unk100; ///< 0x100
    u8 unk108[64]; ///< 0x108
    s32 refCount; ///< 0x148
    s32 flags; ///< 0x14C
    u8 unk150[112]; ///< 0x150
    f32 unk1c0; ///< 0x1C0
    f32 unk1c4; ///< 0x1C4
    f32 unk1c8; ///< 0x1C8
    s32 unk1cc; ///< 0x1CC
    s32 unk1d0; ///< 0x1D0
    u8 unk1d4[28]; ///< 0x1D4
    fldNpcList_t npcList; ///< 0x1F0
    u8 unk1f8[176]; ///< 0x1F8
    gfdMemAllocCore_ret_t_2A8_t *unk2a8; ///< 0x2A8
    u8 unk2b0[6]; ///< 0x2B0
    u8 unk2b6; ///< 0x2B6
    u8 unk2b7[1]; ///< 0x2B7
    s16 unk2b8; ///< 0x2B8
    s16 unk2ba; ///< 0x2BA
    s16 unk2bc; ///< 0x2BC
    s16 unk2be; ///< 0x2BE
    s16 unk2c0; ///< 0x2C0
    s16 unk2c2; ///< 0x2C2
    s16 unk2c4; ///< 0x2C4
    s16 unk2c6; ///< 0x2C6
    u8 unk2c8[4]; ///< 0x2C8
    s16 unk2cc; ///< 0x2CC
    s16 unk2ce; ///< 0x2CE
    s16 unk2d0; ///< 0x2D0
    s16 unk2d2; ///< 0x2D2
    s16 unk2d4; ///< 0x2D4
    s16 unk2d6; ///< 0x2D6
    s16 unk2d8; ///< 0x2D8
    s16 unk2da; ///< 0x2DA
    s16 listNode; ///< 0x2DC
    s16 unk2de; ///< 0x2DE
    s16 unk2e0; ///< 0x2E0
    s16 unk2e2; ///< 0x2E2
    s16 unk2e4; ///< 0x2E4
    s16 unk2e6; ///< 0x2E6
    s16 unk2e8; ///< 0x2E8
    s16 unk2ea; ///< 0x2EA
    s16 unk2ec; ///< 0x2EC
    s16 unk2ee; ///< 0x2EE
    s16 unk2f0; ///< 0x2F0
    s16 unk2f2; ///< 0x2F2
    s16 unk2f4; ///< 0x2F4
    u8 unk2f6[206]; ///< 0x2F6
    s32 extraFlags; ///< 0x3C4
    u8 unk3c8[160]; ///< 0x3C8
    itfBustupTaskTail bustupTail; ///< 0x468
    u8 unk470[172]; ///< 0x470
    itfBustupTaskSlotFlags bustupSlotFlags; ///< 0x51C
    u8 unk57c[372]; ///< 0x57C
    evtFileMagic fileMagic; ///< 0x6F0
    u8 unk6f8[202]; ///< 0x6F8
    u8 unk7c2; ///< 0x7C2
    u8 unk7c3[1]; ///< 0x7C3
    s16 unk7c4; ///< 0x7C4
    s16 unk7c6; ///< 0x7C6
    s16 unk7c8; ///< 0x7C8
    s16 unk7ca; ///< 0x7CA
    s16 unk7cc; ///< 0x7CC
    s16 unk7ce; ///< 0x7CE
    s16 unk7d0; ///< 0x7D0
    s16 unk7d2; ///< 0x7D2
    s16 unk7d4; ///< 0x7D4
    s16 unk7d6; ///< 0x7D6
    s16 unk7d8; ///< 0x7D8
    s16 unk7da; ///< 0x7DA
    s16 unk7dc; ///< 0x7DC
    s16 unk7de; ///< 0x7DE
    s16 unk7e0; ///< 0x7E0
    s16 unk7e2; ///< 0x7E2
    s16 unk7e4; ///< 0x7E4
    s16 unk7e6; ///< 0x7E6
    s16 unk7e8; ///< 0x7E8
    s16 unk7ea; ///< 0x7EA
    s16 unk7ec; ///< 0x7EC
    s16 unk7ee; ///< 0x7EE
    s16 unk7f0; ///< 0x7F0
    s16 unk7f2; ///< 0x7F2
    s16 unk7f4; ///< 0x7F4
    s16 unk7f6; ///< 0x7F6
    s16 unk7f8; ///< 0x7F8
    s16 unk7fa; ///< 0x7FA
    s16 unk7fc; ///< 0x7FC
    s16 unk7fe; ///< 0x7FE
    s16 unk800; ///< 0x800
    u8 unk802[246]; ///< 0x802
    s64 pResult; ///< 0x8F8
    s64 packedFlags; ///< 0x900
    u8 unk908[144]; ///< 0x908
    s32 state; ///< 0x998
    u8 pad_99c[4]; ///< 0x99C
};
SIZE_ASSERT(gfdMemAllocCore_ret_t, 2464);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pList, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pData, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pBuf, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pAnimState, 24);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pObjState, 32);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, keyData, 40);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pMem, 48);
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
OFFSET_ASSERT(gfdMemAllocCore_ret_t, resIdRef, 202);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unkd2, 210);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk100, 256);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk108, 264);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, refCount, 328);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, flags, 332);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk150, 336);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1c0, 448);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1c4, 452);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1c8, 456);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1cc, 460);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1d0, 464);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1d4, 468);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, npcList, 496);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk1f8, 504);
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
OFFSET_ASSERT(gfdMemAllocCore_ret_t, bustupTail, 1128);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk470, 1136);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, bustupSlotFlags, 1308);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk57c, 1404);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, fileMagic, 1776);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk6f8, 1784);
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
OFFSET_ASSERT(gfdMemAllocCore_ret_t, pResult, 2296);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, packedFlags, 2304);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, unk908, 2312);
OFFSET_ASSERT(gfdMemAllocCore_ret_t, state, 2456);

/// Size 0x40.
struct gfdMemAllocCore_ret_t_0_t
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[24]; ///< 0x8
    s64 unk20; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s32 unk38; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_0_t, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk4, 4);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk20, 32);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk28, 40);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_0_t, unk38, 56);

/// Size 0x2E0.
struct gfdMemAllocCore_ret_t_10_t
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[48]; ///< 0x8
    s32 unk38; ///< 0x38
    u8 unk3c[668]; ///< 0x3C
    s64 unk2d8; ///< 0x2D8
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_10_t, 736);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk4, 4);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk38, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk3c, 60);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_10_t, unk2d8, 728);

/// Size 0x40.
struct gfdMemAllocCore_ret_t_18_t
{
    s64 unk0; ///< 0x0
    u8 unk8[48]; ///< 0x8
    s32 unk38; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_18_t, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_18_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_18_t, unk8, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_18_t, unk38, 56);

/// Size 0x1D8.
struct gfdMemAllocCore_ret_t_20_t
{
    u8 unk0[32]; ///< 0x0
    s64 unk20; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s32 unk38; ///< 0x38
    u8 unk3c[101]; ///< 0x3C
    u8 unka1; ///< 0xA1
    u8 unka2; ///< 0xA2
    u8 unka3; ///< 0xA3
    u8 unka4; ///< 0xA4
    u8 unka5[303]; ///< 0xA5
    u8 unk1d4; ///< 0x1D4
    u8 pad_1d5[3]; ///< 0x1D5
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

/// Size 0x18.
struct gfdMemAllocCore_ret_t_28_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_28_t, 24);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_28_t, unk10, 16);

/// Size 0x30.
struct gfdMemAllocCore_ret_t_2A8_t
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    s32 unk28; ///< 0x28
    s32 unk2c; ///< 0x2C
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

/// Size 0x1C.
struct gfdMemAllocCore_ret_t_40_t
{
    u8 unk0[24]; ///< 0x0
    s32 unk18; ///< 0x18
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_40_t, 28);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_40_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_40_t, unk18, 24);

/// Size 0x320.
struct gfdMemAllocCore_ret_t_58_t
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[376]; ///< 0x18
    s32 unk190; ///< 0x190
    u8 unk194[16]; ///< 0x194
    s32 unk1a4; ///< 0x1A4
    u8 unk1a8[52]; ///< 0x1A8
    u8 unk1dc; ///< 0x1DC
    u8 unk1dd; ///< 0x1DD
    u8 unk1de; ///< 0x1DE
    u8 unk1df; ///< 0x1DF
    s32 unk1e0; ///< 0x1E0
    u8 unk1e4[16]; ///< 0x1E4
    s32 unk1f4; ///< 0x1F4
    u8 unk1f8[52]; ///< 0x1F8
    u8 unk22c; ///< 0x22C
    u8 unk22d; ///< 0x22D
    u8 unk22e; ///< 0x22E
    u8 unk22f; ///< 0x22F
    s32 unk230; ///< 0x230
    u8 unk234[16]; ///< 0x234
    s32 unk244; ///< 0x244
    u8 unk248[52]; ///< 0x248
    u8 unk27c; ///< 0x27C
    u8 unk27d; ///< 0x27D
    u8 unk27e; ///< 0x27E
    u8 unk27f; ///< 0x27F
    s32 unk280; ///< 0x280
    u8 unk284[16]; ///< 0x284
    s32 unk294; ///< 0x294
    u8 unk298[52]; ///< 0x298
    u8 unk2cc; ///< 0x2CC
    u8 unk2cd; ///< 0x2CD
    u8 unk2ce; ///< 0x2CE
    u8 unk2cf; ///< 0x2CF
    s32 unk2d0; ///< 0x2D0
    u8 unk2d4[16]; ///< 0x2D4
    s32 unk2e4; ///< 0x2E4
    u8 unk2e8[52]; ///< 0x2E8
    u8 unk31c; ///< 0x31C
    u8 unk31d; ///< 0x31D
    u8 unk31e; ///< 0x31E
    u8 unk31f; ///< 0x31F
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

/// Size 0x8.
struct gfdMemAllocCore_ret_t_60_t
{
    s64 unk0; ///< 0x0
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_60_t, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_60_t, unk0, 0);

/// Size 0x10.
struct gfdMemAllocCore_ret_t_88_t
{
    gfdMemAllocCore_ret_t_88_t_0_t *unk0; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_88_t, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t, unk8, 8);

/// Size 0x38.
struct gfdMemAllocCore_ret_t_88_t_0_t
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_88_t_0_t, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_88_t_0_t, unk30, 48);

/// Size 0x40.
struct gfdMemAllocCore_ret_t_8_t
{
    gfdMemAllocCore_ret_t_8_t_0_t *pNext; ///< 0x0
    gfdMemAllocCore_ret_t_0_t *pList; ///< 0x8
    u8 unk10[40]; ///< 0x10
    s32 unk38; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_8_t, 64);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, pNext, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, pList, 8);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, unk10, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t, unk38, 56);

/// Size 0x38.
struct gfdMemAllocCore_ret_t_8_t_0_t
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_8_t_0_t, 56);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_8_t_0_t, unk30, 48);

/// Size 0x10.
struct gfdMemAllocCore_ret_t_90_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_90_t, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_90_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_90_t, unk8, 8);

/// Size 0x30.
struct gfdMemAllocCore_ret_t_98_t
{
    u8 unk0[40]; ///< 0x0
    s64 unk28; ///< 0x28
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_98_t, 48);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_98_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_98_t, unk28, 40);

/// Size 0x10.
struct gfdMemAllocCore_ret_t_A0_t
{
    gfdMemAllocCore_ret_t_A0_t_0_t *unk0; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdMemAllocCore_ret_t_A0_t, 16);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_A0_t, unk0, 0);
OFFSET_ASSERT(gfdMemAllocCore_ret_t_A0_t, unk8, 8);

/// Size 0x14.
struct gfdMemAllocCore_ret_t_A0_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s32 unk10; ///< 0x10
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
s64 *appResrcNpcDataParse(u32 *a1, s32 a2);
s32 *appResrcMotionListParse(const void *pData, s32 size);
s32 *appResrcMotionListParse2(const void *pData, s32 size);
void *fldFbnLoadPosData(u32 *a1, s32 a2);
s64 *fldFbnLoadEnemySpawn(u32 *a1, s32 a2);
fldMaskData_t *fldFbnGetMaskData(fldFbnMaskHeader *a0, s32 dataSize);
gfdMemAllocCore_ret_t *fldFbnLoadHitData(u32 *a1, s32 a2);
void *fldFbnLoadTableA(void *pData, s32 size);
s64 *fldFbnLoadTableB(u32 *a1, s32 a2);
s64 *fldFbnLoadNaviTable(u32 *a1, s32 a2);
s64 *fldFbnLoadTableC(u32 *a1, s32 a2);
gfdMemAllocCore_ret_t *fldFbnGetEnmyPathData(fldFbnFile *a0, s32 a1);
gfdMemAllocCore_ret_t *fldFbnGetNpcData(fldFbnFile *a0, s32 a1);
s64 *fldFbnGetStealsObjectData(fldFbnFile *a0, s32 a1);
s64 *fldFbnGetStealsData(fldFbnFile *a0, s32 a1);
gfdMemAllocCore_ret_t *fldFbnGetLightPathData(fldFbnFile *a0, s32 a1);
s64 *fldFbnLoadObjectTable(u32 *a1, s32 a2);
s64 *fldFbnLoadLightPath(u32 *a1, s32 a2);
fldFbnPos *fldFbnGetPosList(u32 *pBuf, s32 size);
f32 fldFbnGetHitList(u32 *pBuf, s32 size);
fldMaskData_t *fldFbnCloneData(fldMaskData_t *a1, s32 a2);
void fldFbnRemovePickupData(s64 pPickup, s64 type);
#ifdef __cplusplus
}
#endif
