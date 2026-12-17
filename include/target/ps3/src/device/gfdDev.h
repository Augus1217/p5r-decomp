#pragma once

#include "types.h"
#include "forward.h"

struct gfdAlphaTestCmd_tag
{
    u8 unk0[8];
    gfdAlphaTestEntry_tag *pEntry;
};
SIZE_ASSERT(gfdAlphaTestCmd_tag, 16);
OFFSET_ASSERT(gfdAlphaTestCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdAlphaTestCmd_tag, pEntry, 8);

struct gfdAlphaTestEntry_tag
{
    u8 unk0[10];
    u8 value;
};
SIZE_ASSERT(gfdAlphaTestEntry_tag, 11);
OFFSET_ASSERT(gfdAlphaTestEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdAlphaTestEntry_tag, value, 10);

struct gfdBlendFuncCmd_tag
{
    u8 unk0[8];
    gfdBlendFuncEntry_tag *pEntry;
};
SIZE_ASSERT(gfdBlendFuncCmd_tag, 16);
OFFSET_ASSERT(gfdBlendFuncCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdBlendFuncCmd_tag, pEntry, 8);

struct gfdBlendFuncEntry_tag
{
    u8 unk0[8];
    s16 srcRgb;
    s16 dstRgb;
    s16 srcAlpha;
    s16 dstAlpha;
};
SIZE_ASSERT(gfdBlendFuncEntry_tag, 16);
OFFSET_ASSERT(gfdBlendFuncEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdBlendFuncEntry_tag, srcRgb, 8);
OFFSET_ASSERT(gfdBlendFuncEntry_tag, dstRgb, 10);
OFFSET_ASSERT(gfdBlendFuncEntry_tag, srcAlpha, 12);
OFFSET_ASSERT(gfdBlendFuncEntry_tag, dstAlpha, 14);

struct gfdBlendModeCmd_tag
{
    u8 unk0[8];
    s64 pParam;
};
SIZE_ASSERT(gfdBlendModeCmd_tag, 16);
OFFSET_ASSERT(gfdBlendModeCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdBlendModeCmd_tag, pParam, 8);

struct gfdBlendOpCmd_tag
{
    u8 unk0[8];
    gfdBlendOpEntry_tag *pEntry;
};
SIZE_ASSERT(gfdBlendOpCmd_tag, 16);
OFFSET_ASSERT(gfdBlendOpCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdBlendOpCmd_tag, pEntry, 8);

struct gfdBlendOpEntry_tag
{
    u8 unk0[8];
    s16 src;
    s16 dst;
};
SIZE_ASSERT(gfdBlendOpEntry_tag, 12);
OFFSET_ASSERT(gfdBlendOpEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdBlendOpEntry_tag, src, 8);
OFFSET_ASSERT(gfdBlendOpEntry_tag, dst, 10);

struct gfdColorMaskCmd_tag
{
    u8 unk0[8];
    gfdColorMaskEntry_tag *pEntry;
};
SIZE_ASSERT(gfdColorMaskCmd_tag, 16);
OFFSET_ASSERT(gfdColorMaskCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdColorMaskCmd_tag, pEntry, 8);

struct gfdColorMaskEntry_tag
{
    u8 unk0[8];
    s32 mask;
};
SIZE_ASSERT(gfdColorMaskEntry_tag, 12);
OFFSET_ASSERT(gfdColorMaskEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdColorMaskEntry_tag, mask, 8);

struct gfdDevCmdCullEntry_tag
{
    u8 unk0[8];
    s16 cullMode;
};
SIZE_ASSERT(gfdDevCmdCullEntry_tag, 10);
OFFSET_ASSERT(gfdDevCmdCullEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdCullEntry_tag, cullMode, 8);

struct gfdDevCmdCullStream_tag
{
    u8 unk0[8];
    gfdDevCmdCullEntry_tag *pEntry;
};
SIZE_ASSERT(gfdDevCmdCullStream_tag, 16);
OFFSET_ASSERT(gfdDevCmdCullStream_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdCullStream_tag, pEntry, 8);

struct gfdDevCmdMaterialArgs_tag
{
    u8 unk0[8];
    gfdMaterialSlot_tag *pSlot;
};
SIZE_ASSERT(gfdDevCmdMaterialArgs_tag, 16);
OFFSET_ASSERT(gfdDevCmdMaterialArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdMaterialArgs_tag, pSlot, 8);

struct gfdDevCmdMorphArgs_tag
{
    u8 unk0[8];
    s64 pCursor;
};
SIZE_ASSERT(gfdDevCmdMorphArgs_tag, 16);
OFFSET_ASSERT(gfdDevCmdMorphArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdMorphArgs_tag, pCursor, 8);

struct gfdDevCmdResetMaterialArgs_tag
{
    u8 unk0[8];
    s64 pCursor;
};
SIZE_ASSERT(gfdDevCmdResetMaterialArgs_tag, 16);
OFFSET_ASSERT(gfdDevCmdResetMaterialArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdResetMaterialArgs_tag, pCursor, 8);

struct gfdDevCmdResetStream_tag
{
    u8 unk0[8];
    s64 pCursor;
};
SIZE_ASSERT(gfdDevCmdResetStream_tag, 16);
OFFSET_ASSERT(gfdDevCmdResetStream_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdResetStream_tag, pCursor, 8);

struct gfdDevCmdSkinnedArgs_tag
{
    u8 unk0[8];
    gfdSkinnedCmdBlock_tag *pCursor;
};
SIZE_ASSERT(gfdDevCmdSkinnedArgs_tag, 16);
OFFSET_ASSERT(gfdDevCmdSkinnedArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdSkinnedArgs_tag, pCursor, 8);

struct gfdDevCmdVertexBufferArgs_tag
{
    u8 unk0[8];
    gfdVertexBufferSlots_tag *pSlots;
};
SIZE_ASSERT(gfdDevCmdVertexBufferArgs_tag, 16);
OFFSET_ASSERT(gfdDevCmdVertexBufferArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdVertexBufferArgs_tag, pSlots, 8);

struct gfdDevCmdVertexBufferList_tag
{
    u8 unk0[8];
    s64 pIdTriples;
};
SIZE_ASSERT(gfdDevCmdVertexBufferList_tag, 16);
OFFSET_ASSERT(gfdDevCmdVertexBufferList_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdVertexBufferList_tag, pIdTriples, 8);

struct gfdDevCmdWorldArgs_tag
{
    u8 unk0[8];
    s64 pTriple;
};
SIZE_ASSERT(gfdDevCmdWorldArgs_tag, 16);
OFFSET_ASSERT(gfdDevCmdWorldArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdDevCmdWorldArgs_tag, pTriple, 8);

struct gfdDrawArgList_tag
{
    u8 unk0[40];
    gfdDrawIndexTable_tag *pIndexTable;
};
SIZE_ASSERT(gfdDrawArgList_tag, 48);
OFFSET_ASSERT(gfdDrawArgList_tag, unk0, 0);
OFFSET_ASSERT(gfdDrawArgList_tag, pIndexTable, 40);

struct gfdDrawCmd_tag
{
    u8 unk0[8];
    gfdDrawArgList_tag *pArgList;
};
SIZE_ASSERT(gfdDrawCmd_tag, 16);
OFFSET_ASSERT(gfdDrawCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdDrawCmd_tag, pArgList, 8);

struct gfdDrawIndexTable_tag
{
    u8 unk0[400];
    s64 pEntries;
};
SIZE_ASSERT(gfdDrawIndexTable_tag, 408);
OFFSET_ASSERT(gfdDrawIndexTable_tag, unk0, 0);
OFFSET_ASSERT(gfdDrawIndexTable_tag, pEntries, 400);

struct gfdMaterialSlot_tag
{
    u8 unk0[432];
    gfdMaterialTextureRef_tag *unk1b0;
    u8 unk1b8[4];
    u8 unk1bc;
    u8 unk1bd;
    u8 unk1be;
    u8 pad_1bf[1];
};
SIZE_ASSERT(gfdMaterialSlot_tag, 448);
OFFSET_ASSERT(gfdMaterialSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialSlot_tag, unk1b0, 432);
OFFSET_ASSERT(gfdMaterialSlot_tag, unk1b8, 440);
OFFSET_ASSERT(gfdMaterialSlot_tag, unk1bc, 444);
OFFSET_ASSERT(gfdMaterialSlot_tag, unk1bd, 445);
OFFSET_ASSERT(gfdMaterialSlot_tag, unk1be, 446);

struct gfdMaterialTextureRef_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfdMaterialTextureRef_tag, 16);
OFFSET_ASSERT(gfdMaterialTextureRef_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialTextureRef_tag, unk8, 8);

struct gfdSamplerCmd_tag
{
    u8 unk0[8];
    gfdSamplerEntry_tag *pEntry;
};
SIZE_ASSERT(gfdSamplerCmd_tag, 16);
OFFSET_ASSERT(gfdSamplerCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdSamplerCmd_tag, pEntry, 8);

struct gfdSamplerEntry_tag
{
    u8 unk0[8];
    s64 pState;
};
SIZE_ASSERT(gfdSamplerEntry_tag, 16);
OFFSET_ASSERT(gfdSamplerEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdSamplerEntry_tag, pState, 8);

struct gfdSkinnedCmdBlockSlot_tag
{
    u8 unk0[24];
    s32 index;
};
SIZE_ASSERT(gfdSkinnedCmdBlockSlot_tag, 28);
OFFSET_ASSERT(gfdSkinnedCmdBlockSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdSkinnedCmdBlockSlot_tag, index, 24);

struct gfdSkinnedCmdBlock_tag
{
    u8 unk0[16];
    gfdSkinnedCmdBoneRange_tag *pBoneRange;
    gfdSkinnedCmdBlockSlot_tag *pSlot;
};
SIZE_ASSERT(gfdSkinnedCmdBlock_tag, 32);
OFFSET_ASSERT(gfdSkinnedCmdBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdSkinnedCmdBlock_tag, pBoneRange, 16);
OFFSET_ASSERT(gfdSkinnedCmdBlock_tag, pSlot, 24);

struct gfdSkinnedCmdBoneRange_tag
{
    u8 unk0[16];
    s32 flags;
    s32 count;
};
SIZE_ASSERT(gfdSkinnedCmdBoneRange_tag, 24);
OFFSET_ASSERT(gfdSkinnedCmdBoneRange_tag, unk0, 0);
OFFSET_ASSERT(gfdSkinnedCmdBoneRange_tag, flags, 16);
OFFSET_ASSERT(gfdSkinnedCmdBoneRange_tag, count, 20);

struct gfdStencilFuncCmd_tag
{
    u8 unk0[8];
    s64 pParam;
};
SIZE_ASSERT(gfdStencilFuncCmd_tag, 16);
OFFSET_ASSERT(gfdStencilFuncCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdStencilFuncCmd_tag, pParam, 8);

struct gfdStencilOpCmd_tag
{
    u8 unk0[8];
    gfdStencilOpEntry_tag *pEntry;
};
SIZE_ASSERT(gfdStencilOpCmd_tag, 16);
OFFSET_ASSERT(gfdStencilOpCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdStencilOpCmd_tag, pEntry, 8);

struct gfdStencilOpEntry_tag
{
    u8 unk0[8];
    s32 failOp;
    s32 depthFailOp;
    s32 passOp;
};
SIZE_ASSERT(gfdStencilOpEntry_tag, 20);
OFFSET_ASSERT(gfdStencilOpEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdStencilOpEntry_tag, failOp, 8);
OFFSET_ASSERT(gfdStencilOpEntry_tag, depthFailOp, 12);
OFFSET_ASSERT(gfdStencilOpEntry_tag, passOp, 16);

struct gfdStencilTestCmd_tag
{
    u8 unk0[8];
    gfdStencilTestEntry_tag *pEntry;
};
SIZE_ASSERT(gfdStencilTestCmd_tag, 16);
OFFSET_ASSERT(gfdStencilTestCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdStencilTestCmd_tag, pEntry, 8);

struct gfdStencilTestEntry_tag
{
    u8 unk0[8];
    u8 func;
};
SIZE_ASSERT(gfdStencilTestEntry_tag, 9);
OFFSET_ASSERT(gfdStencilTestEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdStencilTestEntry_tag, func, 8);

struct gfdTextureCmd_tag
{
    u8 unk0[8];
    s64 pCursor;
};
SIZE_ASSERT(gfdTextureCmd_tag, 16);
OFFSET_ASSERT(gfdTextureCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureCmd_tag, pCursor, 8);

struct gfdThJobListEntry_tag
{
    u8 unk0[48];
    s64 pNext;
};
SIZE_ASSERT(gfdThJobListEntry_tag, 56);
OFFSET_ASSERT(gfdThJobListEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobListEntry_tag, pNext, 48);

struct gfdVertexBufferSlots_tag
{
    u8 unk0[8];
    s64 pBufferState;
};
SIZE_ASSERT(gfdVertexBufferSlots_tag, 16);
OFFSET_ASSERT(gfdVertexBufferSlots_tag, unk0, 0);
OFFSET_ASSERT(gfdVertexBufferSlots_tag, pBufferState, 8);

struct gfdVertexFormatCmd_tag
{
    u8 unk0[8];
    s64 pParam;
};
SIZE_ASSERT(gfdVertexFormatCmd_tag, 16);
OFFSET_ASSERT(gfdVertexFormatCmd_tag, unk0, 0);
OFFSET_ASSERT(gfdVertexFormatCmd_tag, pParam, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDevCmdAllocCrowdRes(void);
void gfdDevCmdUpdateCrowdRes(s64 *a0, gfdThJobListEntry_tag *a1, u64 a2, u32 a3);
s64(*(*gfdDevCmdExecute(s64(*(*result))(u64))))(u64);
s64 gfdDevCmdExecSetMorphGeometry(gfdDevCmdMorphArgs_tag *a0, long double a1);
s64 gfdDevCmdExecSetSkinnedGeometry(gfdDevCmdSkinnedArgs_tag *a0);
s64 gfdDevCmdExecSetWorldMatrix(gfdDevCmdWorldArgs_tag *a0);
s64 gfdDevCmdExecSetGeometryVertexBuffers(gfdDevCmdVertexBufferArgs_tag *a0);
s64 gfdDevCmdExecSetMaterial(gfdDevCmdMaterialArgs_tag *a0);
s64 gfdDevCmdExecResetMaterial(gfdDevCmdResetMaterialArgs_tag *a0);
s64 gfdDevCmdExecSetImmediateVertexFormat(gfdVertexFormatCmd_tag *a0);
s64 gfdDevCmdExecDraw(gfdDrawCmd_tag *a0);
s64 gfdDevCmdExecSetTextureSampler(gfdSamplerCmd_tag *a0);
s64 gfdDevCmdExecSetTexture(gfdTextureCmd_tag *a0);
u8 *gfdDevCmdExecSetBlendFunc(gfdBlendFuncCmd_tag *a0);
u8 *gfdDevCmdExecSetBlendOp(gfdBlendOpCmd_tag *a0);
u8 *gfdDevCmdExecSetBlendMode(gfdBlendModeCmd_tag *a0);
s64 gfdDevCmdExecSetAlphaTest(gfdAlphaTestCmd_tag *a0, f32 a1);
s64 gfdDevCmdExecSetColorMask(gfdColorMaskCmd_tag *a0);
s64 gfdDevCmdExecSetStencilTestEnable(gfdStencilTestCmd_tag *a0);
s64 gfdDevCmdExecSetStencilOp(gfdStencilOpCmd_tag *a0);
u8 *gfdDevCmdExecSetStencilFunc(gfdStencilFuncCmd_tag *a0);
s64 gfdDevCmdExecSetCullMode(gfdDevCmdCullStream_tag *a0);
s64 gfdDevCmdExecSetVertexBuffers(gfdDevCmdVertexBufferList_tag *a0);
s64 gfdDevCmdExecResetCullMode(gfdDevCmdResetStream_tag *a0);
#ifdef __cplusplus
}
#endif
