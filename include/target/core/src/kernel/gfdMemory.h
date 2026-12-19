#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appResrcCmrData_tag
{
    u8 header[4]; ///< 0x0
    s32 version; ///< 0x4
} appResrcCmrData;
SIZE_ASSERT(appResrcCmrData, 8);
OFFSET_ASSERT(appResrcCmrData, header, 0);
OFFSET_ASSERT(appResrcCmrData, version, 4);

/// Size 0x58.
struct gfdChipAllocCore_ret_t
{
    gfdChipAllocCore_ret_t_0_t *pAsset; ///< 0x0
    gfdChipAllocCore_ret_t_8_t *pHandle; ///< 0x8
    s64 refCount; ///< 0x10
    s32 key; ///< 0x18
    s32 kind; ///< 0x1C
    s32 mode; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pNamedNodes; ///< 0x28
    s32 maxVal; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pObject; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s32 typeId; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s16 stride; ///< 0x50
    s8 level; ///< 0x52
    u8 unk53[1]; ///< 0x53
    s32 state; ///< 0x54
};
SIZE_ASSERT(gfdChipAllocCore_ret_t, 88);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, pAsset, 0);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, pHandle, 8);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, refCount, 16);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, key, 24);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, kind, 28);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, mode, 32);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk24, 36);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, pNamedNodes, 40);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, maxVal, 48);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk34, 52);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, pObject, 56);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk40, 64);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, typeId, 72);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk4c, 76);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, stride, 80);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, level, 82);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, unk53, 83);
OFFSET_ASSERT(gfdChipAllocCore_ret_t, state, 84);

/// Size 0x80.
struct gfdChipAllocCore_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 pAsset; ///< 0x8
    u8 unk10[104]; ///< 0x10
    s64 unk78; ///< 0x78
};
SIZE_ASSERT(gfdChipAllocCore_ret_t_0_t, 128);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, pAsset, 8);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, unk10, 16);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_0_t, unk78, 120);

/// Size 0x40.
struct gfdChipAllocCore_ret_t_8_t
{
    u8 unk0[56]; ///< 0x0
    s64 unk38; ///< 0x38
};
SIZE_ASSERT(gfdChipAllocCore_ret_t_8_t, 64);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdChipAllocCore_ret_t_8_t, unk38, 56);

/// Size 0x470.
struct sub_FB7DE0_ret_t
{
    s64 pData; ///< 0x0
    u8 unk8[1124]; ///< 0x8
    s32 unk46c; ///< 0x46C
};
SIZE_ASSERT(sub_FB7DE0_ret_t, 1136);
OFFSET_ASSERT(sub_FB7DE0_ret_t, pData, 0);
OFFSET_ASSERT(sub_FB7DE0_ret_t, unk8, 8);
OFFSET_ASSERT(sub_FB7DE0_ret_t, unk46c, 1132);

/// Size 0x3E60.
struct sub_FB7E00_ret_t
{
    appResrcCmrData *pCmrData; ///< 0x0
    sub_FB7E00_ret_t_8_t *pDataPtr; ///< 0x8
    s16 idA; ///< 0x10
    s16 codeA; ///< 0x12
    s16 idB; ///< 0x14
    s16 codeB; ///< 0x16
    sub_FB7E00_ret_t_18_t *pCacheInfo; ///< 0x18
    sub_FB7E00_ret_t_20_t *pCacheRes; ///< 0x20
    sub_FB7E00_ret_t_28_t *pSetup; ///< 0x28
    s32 listHead; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pPcdHandle; ///< 0x40
    f32 unk48; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    sub_FB7E00_ret_t_50_t *pMemInfo; ///< 0x50
    f32 unk58; ///< 0x58
    f32 unk5c; ///< 0x5C
    sub_FB7E00_ret_t_60_t *pVertex; ///< 0x60
    u8 unk68[8]; ///< 0x68
    sub_FB7E00_ret_t_70_t *unk70; ///< 0x70
    u8 unk78[12]; ///< 0x78
    u8 enabled; ///< 0x84
    u8 unk85[45]; ///< 0x85
    s16 hitType; ///< 0xB2
    s32 hitIndex; ///< 0xB4
    s64 hitData; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    sub_FB7E00_ret_t_C8_t *randVal; ///< 0xC8
    u8 unkd0[56]; ///< 0xD0
    s64 unk108; ///< 0x108
    u8 unk110[44]; ///< 0x110
    u8 isVisible; ///< 0x13C
    u8 unk13d[3]; ///< 0x13D
    s64 pList; ///< 0x140
    s64 pOwner; ///< 0x148
    u8 unk150[152]; ///< 0x150
    s64 pHiz; ///< 0x1E8
    u8 unk1f0[1008]; ///< 0x1F0
    s64 pResrc; ///< 0x5E0
    u8 unk5e8[848]; ///< 0x5E8
    u8 copyBuf[64]; ///< 0x938
    u8 unk978[2716]; ///< 0x978
    s16 flags; ///< 0x1414
    u8 unk1416[9778]; ///< 0x1416
    s64 pTask; ///< 0x3A48
    u8 unk3a50[1032]; ///< 0x3A50
    s32 extraNum; ///< 0x3E58
    u8 pad_3e5c[4]; ///< 0x3E5C
};
SIZE_ASSERT(sub_FB7E00_ret_t, 15968);
OFFSET_ASSERT(sub_FB7E00_ret_t, pCmrData, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t, pDataPtr, 8);
OFFSET_ASSERT(sub_FB7E00_ret_t, idA, 16);
OFFSET_ASSERT(sub_FB7E00_ret_t, codeA, 18);
OFFSET_ASSERT(sub_FB7E00_ret_t, idB, 20);
OFFSET_ASSERT(sub_FB7E00_ret_t, codeB, 22);
OFFSET_ASSERT(sub_FB7E00_ret_t, pCacheInfo, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t, pCacheRes, 32);
OFFSET_ASSERT(sub_FB7E00_ret_t, pSetup, 40);
OFFSET_ASSERT(sub_FB7E00_ret_t, listHead, 48);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk34, 52);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk38, 56);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk3c, 60);
OFFSET_ASSERT(sub_FB7E00_ret_t, pPcdHandle, 64);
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
OFFSET_ASSERT(sub_FB7E00_ret_t, hitType, 178);
OFFSET_ASSERT(sub_FB7E00_ret_t, hitIndex, 180);
OFFSET_ASSERT(sub_FB7E00_ret_t, hitData, 184);
OFFSET_ASSERT(sub_FB7E00_ret_t, unkc0, 192);
OFFSET_ASSERT(sub_FB7E00_ret_t, randVal, 200);
OFFSET_ASSERT(sub_FB7E00_ret_t, unkd0, 208);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk108, 264);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk110, 272);
OFFSET_ASSERT(sub_FB7E00_ret_t, isVisible, 316);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk13d, 317);
OFFSET_ASSERT(sub_FB7E00_ret_t, pList, 320);
OFFSET_ASSERT(sub_FB7E00_ret_t, pOwner, 328);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk150, 336);
OFFSET_ASSERT(sub_FB7E00_ret_t, pHiz, 488);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk1f0, 496);
OFFSET_ASSERT(sub_FB7E00_ret_t, pResrc, 1504);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk5e8, 1512);
OFFSET_ASSERT(sub_FB7E00_ret_t, copyBuf, 2360);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk978, 2424);
OFFSET_ASSERT(sub_FB7E00_ret_t, flags, 5140);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk1416, 5142);
OFFSET_ASSERT(sub_FB7E00_ret_t, pTask, 14920);
OFFSET_ASSERT(sub_FB7E00_ret_t, unk3a50, 14928);
OFFSET_ASSERT(sub_FB7E00_ret_t, extraNum, 15960);

/// Size 0x18.
struct sub_FB7E00_ret_t_18_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_FB7E00_ret_t_18_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_18_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_18_t, unk10, 16);

/// Size 0x58.
struct sub_FB7E00_ret_t_20_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
    u8 unk18[56]; ///< 0x18
    sub_FB7E00_ret_t_20_t_50_t *unk50; ///< 0x50
};
SIZE_ASSERT(sub_FB7E00_ret_t_20_t, 88);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk10, 16);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk18, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t, unk50, 80);

/// Size 0x8.
struct sub_FB7E00_ret_t_20_t_50_t
{
    sub_FB7E00_ret_t_20_t_50_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_FB7E00_ret_t_20_t_50_t, 8);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t_50_t, unk0, 0);

/// Size 0x18.
struct sub_FB7E00_ret_t_20_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_FB7E00_ret_t_20_t_50_t_0_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_20_t_50_t_0_t, unk10, 16);

/// Size 0x18.
struct sub_FB7E00_ret_t_28_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_FB7E00_ret_t_28_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_28_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_28_t, unk10, 16);

/// Size 0x8.
struct sub_FB7E00_ret_t_50_t
{
    sub_FB7E00_ret_t_50_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_FB7E00_ret_t_50_t, 8);
OFFSET_ASSERT(sub_FB7E00_ret_t_50_t, unk0, 0);

/// Size 0x18.
struct sub_FB7E00_ret_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_FB7E00_ret_t_50_t_0_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_50_t_0_t, unk10, 16);

/// Size 0x250.
struct sub_FB7E00_ret_t_60_t
{
    u8 unk0[68]; ///< 0x0
    s32 unk44; ///< 0x44
    u8 unk48[96]; ///< 0x48
    s32 unka8; ///< 0xA8
    s32 unkac; ///< 0xAC
    u8 unkb0[96]; ///< 0xB0
    s32 unk110; ///< 0x110
    s32 unk114; ///< 0x114
    u8 unk118[96]; ///< 0x118
    s32 unk178; ///< 0x178
    s32 unk17c; ///< 0x17C
    u8 unk180[96]; ///< 0x180
    s32 unk1e0; ///< 0x1E0
    s32 unk1e4; ///< 0x1E4
    u8 unk1e8[96]; ///< 0x1E8
    s32 unk248; ///< 0x248
    s32 unk24c; ///< 0x24C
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

/// Size 0x18.
struct sub_FB7E00_ret_t_70_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(sub_FB7E00_ret_t_70_t, 24);
OFFSET_ASSERT(sub_FB7E00_ret_t_70_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_70_t, unk10, 16);

/// Size 0x7748.
struct sub_FB7E00_ret_t_C8_t
{
    u8 unk0[30528]; ///< 0x0
    s64 unk7740; ///< 0x7740
};
SIZE_ASSERT(sub_FB7E00_ret_t_C8_t, 30536);
OFFSET_ASSERT(sub_FB7E00_ret_t_C8_t, unk0, 0);
OFFSET_ASSERT(sub_FB7E00_ret_t_C8_t, unk7740, 30528);

#ifdef __cplusplus
extern "C" {
#endif
gfdMemAllocCore_ret_t *gfdMemAllocCore(s64 a1);
sub_FB7DE0_ret_t *j_gfdRsdxHeapAllocAlign(s64 a1, s64 a2);
s64 gfdMemRealloc(s64 a1, s64 a2);
sub_FB7E00_ret_t *gfdMemCalloc(s64 a1, s64 a2);
void gfdMemFree(void *p);
gfdChipAllocCore_ret_t *gfdChipAllocCore(u32 size, u32 hint, char *pFILE, u32 LINE);
void gfdChipFree(void *p);
gfdFreeList *gfdFreeListSystemInitialize(void);
void gfdFreeListSystemRelease(void);
extern gfdFreeList *gfdChipFreeList HIDDEN;
extern gfdFreeList *gfdTaskFreeList HIDDEN;
#ifdef __cplusplus
}
#endif
