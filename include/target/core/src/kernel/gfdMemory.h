#pragma once

#include "types.h"
#include "forward.h"

struct appResrcCmrData_tag
{
    u8 header[4];
    s32 version;
};
SIZE_ASSERT(appResrcCmrData_tag, 8);
OFFSET_ASSERT(appResrcCmrData_tag, header, 0);
OFFSET_ASSERT(appResrcCmrData_tag, version, 4);

struct gfdChipAllocCore_ret_t
{
    gfdChipAllocCore_ret_t_0_t *pAsset;
    gfdChipAllocCore_ret_t_8_t *pHandle;
    s64 refCount;
    u8 unk18[8];
    s32 mode;
    u8 unk24[48];
    s32 state;
};
SIZE_ASSERT(gfdChipAllocCore_ret_t, 88);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, pAsset, 0);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, pHandle, 8);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, refCount, 16);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk18, 24);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, mode, 32);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk24, 36);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, state, 84);

struct gfdChipAllocCore_ret_t_0_t
{
    u8 unk0[8];
    s64 pAsset;
    u8 unk10[104];
    s64 unk78;
};
SIZE_ASSERT(gfdChipAllocCore_ret_t_0_t, 128);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, pAsset, 8);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, unk10, 16);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, unk78, 120);

struct gfdChipAllocCore_ret_t_8_t
{
    u8 unk0[56];
    s64 unk38;
};
SIZE_ASSERT(gfdChipAllocCore_ret_t_8_t, 64);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_8_t, unk38, 56);

struct sub_FB7DE0_ret_t
{
    u8 unk0[1132];
    s32 unk46c;
};
SIZE_ASSERT(sub_FB7DE0_ret_t, 1136);
OFFSET_ASSERT(sub_FB7DE0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_FB7DE0_ret_t, unk46c, 1132);

struct sub_FB7E00_ret_t
{
    appResrcCmrData_tag *pCmrData;
    sub_FB7E00_ret_t_8_t *pDataPtr;
    u8 unk10[8];
    sub_FB7E00_ret_t_18_t *pCacheInfo;
    sub_FB7E00_ret_t_20_t *pCacheRes;
    sub_FB7E00_ret_t_28_t *pSetup;
    s32 listHead;
    f32 unk34;
    f32 unk38;
    u8 unk3c[12];
    f32 unk48;
    u8 unk4c[4];
    sub_FB7E00_ret_t_50_t *pMemInfo;
    f32 unk58;
    f32 unk5c;
    sub_FB7E00_ret_t_60_t *pVertex;
    u8 unk68[8];
    sub_FB7E00_ret_t_70_t *unk70;
    u8 unk78[12];
    u8 enabled;
    u8 unk85[67];
    sub_FB7E00_ret_t_C8_t *randVal;
    u8 unkd0[56];
    s64 unk108;
    u8 unk110[44];
    u8 isVisible;
    u8 unk13d[3];
    s64 pList;
    u8 unk148[160];
    s64 pHiz;
    u8 unk1f0[1008];
    s64 pResrc;
    u8 unk5e8[3628];
    s16 flags;
    u8 unk1416[9778];
    s64 pTask;
    u8 unk3a50[1032];
    s32 extraNum;
    u8 pad_3e5c[4];
};
SIZE_ASSERT(sub_FB7E00_ret_t, 15968);
OFFSET_ASSERT(sub_FB7E00_ret_t, pCmrData, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t, pDataPtr, 8);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk10, 16);
OFFSET_ASSERT(sub_FB7E00_ret_t, pCacheInfo, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t, pCacheRes, 32);
OFFSET_ASSERT(sub_FB7E00_ret_t, pSetup, 40);
OFFSET_ASSERT(sub_FB7E00_ret_t, listHead, 48);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk34, 52);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk38, 56);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk3c, 60);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk48, 72);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk4c, 76);
OFFSET_ASSERT(sub_FB7E00_ret_t, pMemInfo, 80);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk58, 88);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk5c, 92);
OFFSET_ASSERT(sub_FB7E00_ret_t, pVertex, 96);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk68, 104);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk70, 112);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk78, 120);
OFFSET_ASSERT(sub_FB7E00_ret_t, enabled, 132);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk85, 133);
OFFSET_ASSERT(sub_FB7E00_ret_t, randVal, 200);
OFFSET_ASSERT(sub_FB7E00_ret_t, unkd0, 208);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk108, 264);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk110, 272);
OFFSET_ASSERT(sub_FB7E00_ret_t, isVisible, 316);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk13d, 317);
OFFSET_ASSERT(sub_FB7E00_ret_t, pList, 320);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk148, 328);
OFFSET_ASSERT(sub_FB7E00_ret_t, pHiz, 488);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk1f0, 496);
OFFSET_ASSERT(sub_FB7E00_ret_t, pResrc, 1504);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk5e8, 1512);
OFFSET_ASSERT(sub_FB7E00_ret_t, flags, 5140);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk1416, 5142);
OFFSET_ASSERT(sub_FB7E00_ret_t, pTask, 14920);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk3a50, 14928);
OFFSET_ASSERT(sub_FB7E00_ret_t, extraNum, 15960);

struct sub_FB7E00_ret_t_18_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(sub_FB7E00_ret_t_18_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_18_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_18_t, unk10, 16);

struct sub_FB7E00_ret_t_20_t
{
    u8 unk0[16];
    s64 unk10;
    u8 unk18[56];
    sub_FB7E00_ret_t_20_t_50_t *unk50;
};
SIZE_ASSERT(sub_FB7E00_ret_t_20_t, 88);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk10, 16);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk18, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk50, 80);

struct sub_FB7E00_ret_t_20_t_50_t
{
    sub_FB7E00_ret_t_20_t_50_t_0_t *unk0;
};
SIZE_ASSERT(sub_FB7E00_ret_t_20_t_50_t, 8);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t_50_t, unk0, 0);

struct sub_FB7E00_ret_t_20_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(sub_FB7E00_ret_t_20_t_50_t_0_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t_50_t_0_t, unk10, 16);

struct sub_FB7E00_ret_t_28_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(sub_FB7E00_ret_t_28_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_28_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_28_t, unk10, 16);

struct sub_FB7E00_ret_t_50_t
{
    sub_FB7E00_ret_t_50_t_0_t *unk0;
};
SIZE_ASSERT(sub_FB7E00_ret_t_50_t, 8);
OFFSET_ASSERT(sub_FB7E00_ret_t_50_t, unk0, 0);

struct sub_FB7E00_ret_t_50_t_0_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(sub_FB7E00_ret_t_50_t_0_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_50_t_0_t, unk10, 16);

struct sub_FB7E00_ret_t_60_t
{
    u8 unk0[68];
    s32 unk44;
    u8 unk48[96];
    s32 unka8;
    s32 unkac;
    u8 unkb0[96];
    s32 unk110;
    s32 unk114;
    u8 unk118[96];
    s32 unk178;
    s32 unk17c;
    u8 unk180[96];
    s32 unk1e0;
    s32 unk1e4;
    u8 unk1e8[96];
    s32 unk248;
    s32 unk24c;
};
SIZE_ASSERT(sub_FB7E00_ret_t_60_t, 592);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk44, 68);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk48, 72);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unka8, 168);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unkac, 172);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unkb0, 176);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk110, 272);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk114, 276);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk118, 280);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk178, 376);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk17c, 380);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk180, 384);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk1e0, 480);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk1e4, 484);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk1e8, 488);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk248, 584);
OFFSET_ASSERT(sub_FB7E00_ret_t_60_t, unk24c, 588);

struct sub_FB7E00_ret_t_70_t
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(sub_FB7E00_ret_t_70_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_70_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_70_t, unk10, 16);

struct sub_FB7E00_ret_t_C8_t
{
    u8 unk0[30528];
    s64 unk7740;
};
SIZE_ASSERT(sub_FB7E00_ret_t_C8_t, 30536);
OFFSET_ASSERT(sub_FB7E00_ret_t_C8_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_C8_t, unk7740, 30528);

#ifdef __cplusplus
extern "C" {
#endif
gfdMemAllocCore_ret_t *gfdMemAllocCore(s64 a1);
sub_FB7DE0_ret_t *j_RsdxHeapAllocAlign(s64 a1, s64 a1_);
s64 gfdMemRealloc(s64 a1, s64 a1_);
sub_FB7E00_ret_t *gfdMemCalloc(s64 a1, s64 a1_);
void gfdMemFree(void *p);
gfdChipAllocCore_ret_t *gfdChipAllocCore(u32 size, u32 hint, char *pFILE, u32 LINE);
void gfdChipFree(void *p);
gfdFreeList_tag *gfdFreeListSystemInitialize(void);
void gfdFreeListSystemRelease(void);
#ifdef __cplusplus
}
#endif
