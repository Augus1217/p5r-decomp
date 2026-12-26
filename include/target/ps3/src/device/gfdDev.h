#pragma once

#include "types.h"
#include "forward.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

/// Size 0x10.
typedef struct gfdAlphaTestCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdAlphaTestEntry *pEntry; ///< 0x8
} gfdAlphaTestCmd;
SIZE_ASSERT(gfdAlphaTestCmd, 16);
OFFSET_ASSERT(gfdAlphaTestCmd, unk0, 0);
OFFSET_ASSERT(gfdAlphaTestCmd, pEntry, 8);

/// Size 0xB.
typedef struct gfdAlphaTestEntry_tag
{
    u8 unk0[10]; ///< 0x0
    u8 value; ///< 0xA
} gfdAlphaTestEntry;
SIZE_ASSERT(gfdAlphaTestEntry, 11);
OFFSET_ASSERT(gfdAlphaTestEntry, unk0, 0);
OFFSET_ASSERT(gfdAlphaTestEntry, value, 10);

/// Size 0x10.
typedef struct gfdBlendFuncCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdBlendFuncEntry *pEntry; ///< 0x8
} gfdBlendFuncCmd;
SIZE_ASSERT(gfdBlendFuncCmd, 16);
OFFSET_ASSERT(gfdBlendFuncCmd, unk0, 0);
OFFSET_ASSERT(gfdBlendFuncCmd, pEntry, 8);

/// Size 0x10.
typedef struct gfdBlendFuncEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s16 srcRgb; ///< 0x8
    s16 dstRgb; ///< 0xA
    s16 srcAlpha; ///< 0xC
    s16 dstAlpha; ///< 0xE
} gfdBlendFuncEntry;
SIZE_ASSERT(gfdBlendFuncEntry, 16);
OFFSET_ASSERT(gfdBlendFuncEntry, unk0, 0);
OFFSET_ASSERT(gfdBlendFuncEntry, srcRgb, 8);
OFFSET_ASSERT(gfdBlendFuncEntry, dstRgb, 10);
OFFSET_ASSERT(gfdBlendFuncEntry, srcAlpha, 12);
OFFSET_ASSERT(gfdBlendFuncEntry, dstAlpha, 14);

/// Size 0x10.
typedef struct gfdBlendModeCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdBlendModeParam *pParam; ///< 0x8
} gfdBlendModeCmd;
SIZE_ASSERT(gfdBlendModeCmd, 16);
OFFSET_ASSERT(gfdBlendModeCmd, unk0, 0);
OFFSET_ASSERT(gfdBlendModeCmd, pParam, 8);

/// Size 0x10.
typedef struct gfdBlendModeParam_tag
{
    u8 unk0[8]; ///< 0x0
    s32 mode; ///< 0x8
    u8 enabled; ///< 0xC
    u8 unkd[3]; ///< 0xD
} gfdBlendModeParam;
SIZE_ASSERT(gfdBlendModeParam, 16);
OFFSET_ASSERT(gfdBlendModeParam, unk0, 0);
OFFSET_ASSERT(gfdBlendModeParam, mode, 8);
OFFSET_ASSERT(gfdBlendModeParam, enabled, 12);
OFFSET_ASSERT(gfdBlendModeParam, unkd, 13);

/// Size 0x10.
typedef struct gfdBlendOpCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdBlendOpEntry *pEntry; ///< 0x8
} gfdBlendOpCmd;
SIZE_ASSERT(gfdBlendOpCmd, 16);
OFFSET_ASSERT(gfdBlendOpCmd, unk0, 0);
OFFSET_ASSERT(gfdBlendOpCmd, pEntry, 8);

/// Size 0x10.
typedef struct gfdBlendOpEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s16 src; ///< 0x8
    s16 dst; ///< 0xA
    u8 unkc[4]; ///< 0xC
} gfdBlendOpEntry;
SIZE_ASSERT(gfdBlendOpEntry, 16);
OFFSET_ASSERT(gfdBlendOpEntry, unk0, 0);
OFFSET_ASSERT(gfdBlendOpEntry, src, 8);
OFFSET_ASSERT(gfdBlendOpEntry, dst, 10);
OFFSET_ASSERT(gfdBlendOpEntry, unkc, 12);

/// Size 0x10.
typedef struct gfdColorMaskCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdColorMaskEntry *pEntry; ///< 0x8
} gfdColorMaskCmd;
SIZE_ASSERT(gfdColorMaskCmd, 16);
OFFSET_ASSERT(gfdColorMaskCmd, unk0, 0);
OFFSET_ASSERT(gfdColorMaskCmd, pEntry, 8);

/// Size 0xC.
typedef struct gfdColorMaskEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s32 mask; ///< 0x8
} gfdColorMaskEntry;
SIZE_ASSERT(gfdColorMaskEntry, 12);
OFFSET_ASSERT(gfdColorMaskEntry, unk0, 0);
OFFSET_ASSERT(gfdColorMaskEntry, mask, 8);

/// Size 0xA.
typedef struct gfdDevCmdCullEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s16 cullMode; ///< 0x8
} gfdDevCmdCullEntry;
SIZE_ASSERT(gfdDevCmdCullEntry, 10);
OFFSET_ASSERT(gfdDevCmdCullEntry, unk0, 0);
OFFSET_ASSERT(gfdDevCmdCullEntry, cullMode, 8);

/// Size 0x10.
typedef struct gfdDevCmdCullStream_tag
{
    u8 unk0[8]; ///< 0x0
    gfdDevCmdCullEntry *pEntry; ///< 0x8
} gfdDevCmdCullStream;
SIZE_ASSERT(gfdDevCmdCullStream, 16);
OFFSET_ASSERT(gfdDevCmdCullStream, unk0, 0);
OFFSET_ASSERT(gfdDevCmdCullStream, pEntry, 8);

/// Size 0x68.
typedef struct gfdDevCmdDrawJob_tag
{
    s64 pExec; ///< 0x0
    s16 flags; ///< 0x8
    u8 unka[6]; ///< 0xA
    s64 pExecVertexBuffers; ///< 0x10
    s64 pCmd; ///< 0x18
    s64 stateData; ///< 0x20
    s64 pExecDraw; ///< 0x28
    s64 argData; ///< 0x30
    s64 pDebugName; ///< 0x38
    u8 resType; ///< 0x40
    u8 unk41[3]; ///< 0x41
    s32 indexCount; ///< 0x44
    s64 dims; ///< 0x48
    s64 pNext; ///< 0x50
    s32 baseVertex; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pExecResetCull; ///< 0x60
} gfdDevCmdDrawJob;
SIZE_ASSERT(gfdDevCmdDrawJob, 104);
OFFSET_ASSERT(gfdDevCmdDrawJob, pExec, 0);
OFFSET_ASSERT(gfdDevCmdDrawJob, flags, 8);
OFFSET_ASSERT(gfdDevCmdDrawJob, unka, 10);
OFFSET_ASSERT(gfdDevCmdDrawJob, pExecVertexBuffers, 16);
OFFSET_ASSERT(gfdDevCmdDrawJob, pCmd, 24);
OFFSET_ASSERT(gfdDevCmdDrawJob, stateData, 32);
OFFSET_ASSERT(gfdDevCmdDrawJob, pExecDraw, 40);
OFFSET_ASSERT(gfdDevCmdDrawJob, argData, 48);
OFFSET_ASSERT(gfdDevCmdDrawJob, pDebugName, 56);
OFFSET_ASSERT(gfdDevCmdDrawJob, resType, 64);
OFFSET_ASSERT(gfdDevCmdDrawJob, unk41, 65);
OFFSET_ASSERT(gfdDevCmdDrawJob, indexCount, 68);
OFFSET_ASSERT(gfdDevCmdDrawJob, dims, 72);
OFFSET_ASSERT(gfdDevCmdDrawJob, pNext, 80);
OFFSET_ASSERT(gfdDevCmdDrawJob, baseVertex, 88);
OFFSET_ASSERT(gfdDevCmdDrawJob, unk5c, 92);
OFFSET_ASSERT(gfdDevCmdDrawJob, pExecResetCull, 96);

/// Size 0x10.
typedef struct gfdDevCmdMaterialArgs_tag
{
    u8 unk0[8]; ///< 0x0
    gfdMaterialSlot *pSlot; ///< 0x8
} gfdDevCmdMaterialArgs;
SIZE_ASSERT(gfdDevCmdMaterialArgs, 16);
OFFSET_ASSERT(gfdDevCmdMaterialArgs, unk0, 0);
OFFSET_ASSERT(gfdDevCmdMaterialArgs, pSlot, 8);

/// Size 0x10.
typedef struct gfdDevCmdMorphArgs_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCursor; ///< 0x8
} gfdDevCmdMorphArgs;
SIZE_ASSERT(gfdDevCmdMorphArgs, 16);
OFFSET_ASSERT(gfdDevCmdMorphArgs, unk0, 0);
OFFSET_ASSERT(gfdDevCmdMorphArgs, pCursor, 8);

/// Size 0x10.
typedef struct gfdDevCmdResetMaterialArgs_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCursor; ///< 0x8
} gfdDevCmdResetMaterialArgs;
SIZE_ASSERT(gfdDevCmdResetMaterialArgs, 16);
OFFSET_ASSERT(gfdDevCmdResetMaterialArgs, unk0, 0);
OFFSET_ASSERT(gfdDevCmdResetMaterialArgs, pCursor, 8);

/// Size 0x10.
typedef struct gfdDevCmdResetStream_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCursor; ///< 0x8
} gfdDevCmdResetStream;
SIZE_ASSERT(gfdDevCmdResetStream, 16);
OFFSET_ASSERT(gfdDevCmdResetStream, unk0, 0);
OFFSET_ASSERT(gfdDevCmdResetStream, pCursor, 8);

/// Size 0x10.
typedef struct gfdDevCmdSkinnedArgs_tag
{
    u8 unk0[8]; ///< 0x0
    gfdSkinnedCmdBlock *pCursor; ///< 0x8
} gfdDevCmdSkinnedArgs;
SIZE_ASSERT(gfdDevCmdSkinnedArgs, 16);
OFFSET_ASSERT(gfdDevCmdSkinnedArgs, unk0, 0);
OFFSET_ASSERT(gfdDevCmdSkinnedArgs, pCursor, 8);

/// Size 0x10.
typedef struct gfdDevCmdVertexBufferArgs_tag
{
    u8 unk0[8]; ///< 0x0
    gfdVertexBufferSlots *pSlots; ///< 0x8
} gfdDevCmdVertexBufferArgs;
SIZE_ASSERT(gfdDevCmdVertexBufferArgs, 16);
OFFSET_ASSERT(gfdDevCmdVertexBufferArgs, unk0, 0);
OFFSET_ASSERT(gfdDevCmdVertexBufferArgs, pSlots, 8);

/// Size 0x10.
typedef struct gfdDevCmdVertexBufferList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pIdTriples; ///< 0x8
} gfdDevCmdVertexBufferList;
SIZE_ASSERT(gfdDevCmdVertexBufferList, 16);
OFFSET_ASSERT(gfdDevCmdVertexBufferList, unk0, 0);
OFFSET_ASSERT(gfdDevCmdVertexBufferList, pIdTriples, 8);

/// Size 0x10.
typedef struct gfdDevCmdWorldArgs_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTriple; ///< 0x8
} gfdDevCmdWorldArgs;
SIZE_ASSERT(gfdDevCmdWorldArgs, 16);
OFFSET_ASSERT(gfdDevCmdWorldArgs, unk0, 0);
OFFSET_ASSERT(gfdDevCmdWorldArgs, pTriple, 8);

/// Size 0x30.
typedef struct gfdDrawArgList_tag
{
    u32 index; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pVertexData; ///< 0x8
    u8 unk10[12]; ///< 0x10
    u32 indexCount; ///< 0x1C
    u32 vertexCount; ///< 0x20
    s32 baseVertex; ///< 0x24
    gfdDrawIndexTable *pIndexTable; ///< 0x28
} gfdDrawArgList;
SIZE_ASSERT(gfdDrawArgList, 48);
OFFSET_ASSERT(gfdDrawArgList, index, 0);
OFFSET_ASSERT(gfdDrawArgList, unk4, 4);
OFFSET_ASSERT(gfdDrawArgList, pVertexData, 8);
OFFSET_ASSERT(gfdDrawArgList, unk10, 16);
OFFSET_ASSERT(gfdDrawArgList, indexCount, 28);
OFFSET_ASSERT(gfdDrawArgList, vertexCount, 32);
OFFSET_ASSERT(gfdDrawArgList, baseVertex, 36);
OFFSET_ASSERT(gfdDrawArgList, pIndexTable, 40);

/// Size 0x10.
typedef struct gfdDrawCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdDrawArgList *pArgList; ///< 0x8
} gfdDrawCmd;
SIZE_ASSERT(gfdDrawCmd, 16);
OFFSET_ASSERT(gfdDrawCmd, unk0, 0);
OFFSET_ASSERT(gfdDrawCmd, pArgList, 8);

/// Size 0x198.
typedef struct gfdDrawIndexTable_tag
{
    u8 unk0[400]; ///< 0x0
    s64 pEntries; ///< 0x190
} gfdDrawIndexTable;
SIZE_ASSERT(gfdDrawIndexTable, 408);
OFFSET_ASSERT(gfdDrawIndexTable, unk0, 0);
OFFSET_ASSERT(gfdDrawIndexTable, pEntries, 400);

/// Size 0x1C0.
typedef struct gfdMaterialSlot_tag
{
    u8 unk0[224]; ///< 0x0
    s16 slotType; ///< 0xE0
    u8 unke2[26]; ///< 0xE2
    u8 isAlphaTest; ///< 0xFC
    u8 isAlphaBlend; ///< 0xFD
    u8 unkfe[2]; ///< 0xFE
    s32 renderFlags; ///< 0x100
    u8 unk104[8]; ///< 0x104
    u8 texCoordIndex; ///< 0x10C
    u8 unk10d[1]; ///< 0x10D
    u16 texNum; ///< 0x10E
    s16 alphaRef; ///< 0x110
    u16 alphaFunc; ///< 0x112
    u8 unk114[108]; ///< 0x114
    gfdPreviewRef previewRef; ///< 0x180
    u8 unk188[40]; ///< 0x188
    gfdMaterialTextureRef *unk1b0; ///< 0x1B0
    u8 unk1b8[4]; ///< 0x1B8
    u8 unk1bc; ///< 0x1BC
    u8 unk1bd; ///< 0x1BD
    u8 unk1be; ///< 0x1BE
    u8 pad_1bf[1]; ///< 0x1BF
} gfdMaterialSlot;
SIZE_ASSERT(gfdMaterialSlot, 448);
OFFSET_ASSERT(gfdMaterialSlot, unk0, 0);
OFFSET_ASSERT(gfdMaterialSlot, slotType, 224);
OFFSET_ASSERT(gfdMaterialSlot, unke2, 226);
OFFSET_ASSERT(gfdMaterialSlot, isAlphaTest, 252);
OFFSET_ASSERT(gfdMaterialSlot, isAlphaBlend, 253);
OFFSET_ASSERT(gfdMaterialSlot, unkfe, 254);
OFFSET_ASSERT(gfdMaterialSlot, renderFlags, 256);
OFFSET_ASSERT(gfdMaterialSlot, unk104, 260);
OFFSET_ASSERT(gfdMaterialSlot, texCoordIndex, 268);
OFFSET_ASSERT(gfdMaterialSlot, unk10d, 269);
OFFSET_ASSERT(gfdMaterialSlot, texNum, 270);
OFFSET_ASSERT(gfdMaterialSlot, alphaRef, 272);
OFFSET_ASSERT(gfdMaterialSlot, alphaFunc, 274);
OFFSET_ASSERT(gfdMaterialSlot, unk114, 276);
OFFSET_ASSERT(gfdMaterialSlot, previewRef, 384);
OFFSET_ASSERT(gfdMaterialSlot, unk188, 392);
OFFSET_ASSERT(gfdMaterialSlot, unk1b0, 432);
OFFSET_ASSERT(gfdMaterialSlot, unk1b8, 440);
OFFSET_ASSERT(gfdMaterialSlot, unk1bc, 444);
OFFSET_ASSERT(gfdMaterialSlot, unk1bd, 445);
OFFSET_ASSERT(gfdMaterialSlot, unk1be, 446);

/// Size 0x10.
typedef struct gfdMaterialTextureRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfdMaterialTextureRef;
SIZE_ASSERT(gfdMaterialTextureRef, 16);
OFFSET_ASSERT(gfdMaterialTextureRef, unk0, 0);
OFFSET_ASSERT(gfdMaterialTextureRef, unk8, 8);

/// Size 0x10.
typedef struct gfdSamplerCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdSamplerEntry *pEntry; ///< 0x8
} gfdSamplerCmd;
SIZE_ASSERT(gfdSamplerCmd, 16);
OFFSET_ASSERT(gfdSamplerCmd, unk0, 0);
OFFSET_ASSERT(gfdSamplerCmd, pEntry, 8);

/// Size 0x10.
typedef struct gfdSamplerEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pState; ///< 0x8
} gfdSamplerEntry;
SIZE_ASSERT(gfdSamplerEntry, 16);
OFFSET_ASSERT(gfdSamplerEntry, unk0, 0);
OFFSET_ASSERT(gfdSamplerEntry, pState, 8);

/// Size 0x1C.
typedef struct gfdSkinnedCmdBlockSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s32 index; ///< 0x18
} gfdSkinnedCmdBlockSlot;
SIZE_ASSERT(gfdSkinnedCmdBlockSlot, 28);
OFFSET_ASSERT(gfdSkinnedCmdBlockSlot, unk0, 0);
OFFSET_ASSERT(gfdSkinnedCmdBlockSlot, index, 24);

/// Size 0x20.
typedef struct gfdSkinnedCmdBlock_tag
{
    gfdSkinnedStateCounter *pStateCounter; ///< 0x0
    u64 *pValues; ///< 0x8
    gfdSkinnedCmdBoneRange *pBoneRange; ///< 0x10
    gfdSkinnedCmdBlockSlot *pSlot; ///< 0x18
} gfdSkinnedCmdBlock;
SIZE_ASSERT(gfdSkinnedCmdBlock, 32);
OFFSET_ASSERT(gfdSkinnedCmdBlock, pStateCounter, 0);
OFFSET_ASSERT(gfdSkinnedCmdBlock, pValues, 8);
OFFSET_ASSERT(gfdSkinnedCmdBlock, pBoneRange, 16);
OFFSET_ASSERT(gfdSkinnedCmdBlock, pSlot, 24);

/// Size 0x18.
typedef struct gfdSkinnedCmdBoneRange_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    s32 count; ///< 0x14
} gfdSkinnedCmdBoneRange;
SIZE_ASSERT(gfdSkinnedCmdBoneRange, 24);
OFFSET_ASSERT(gfdSkinnedCmdBoneRange, unk0, 0);
OFFSET_ASSERT(gfdSkinnedCmdBoneRange, flags, 16);
OFFSET_ASSERT(gfdSkinnedCmdBoneRange, count, 20);

/// Size 0x18.
typedef struct gfdSkinnedStateCounter_tag
{
    s64 value; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s16 count; ///< 0x10
    u8 unk12[6]; ///< 0x12
} gfdSkinnedStateCounter;
SIZE_ASSERT(gfdSkinnedStateCounter, 24);
OFFSET_ASSERT(gfdSkinnedStateCounter, value, 0);
OFFSET_ASSERT(gfdSkinnedStateCounter, unk8, 8);
OFFSET_ASSERT(gfdSkinnedStateCounter, count, 16);
OFFSET_ASSERT(gfdSkinnedStateCounter, unk12, 18);

/// Size 0x10.
typedef struct gfdStencilFuncCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdStencilFuncParam *pParam; ///< 0x8
} gfdStencilFuncCmd;
SIZE_ASSERT(gfdStencilFuncCmd, 16);
OFFSET_ASSERT(gfdStencilFuncCmd, unk0, 0);
OFFSET_ASSERT(gfdStencilFuncCmd, pParam, 8);

/// Size 0x10.
typedef struct gfdStencilFuncParam_tag
{
    u8 unk0[8]; ///< 0x0
    s32 func; ///< 0x8
    u8 ref; ///< 0xC
    u8 readMask; ///< 0xD
    u8 writeMask; ///< 0xE
    u8 unkf[1]; ///< 0xF
} gfdStencilFuncParam;
SIZE_ASSERT(gfdStencilFuncParam, 16);
OFFSET_ASSERT(gfdStencilFuncParam, unk0, 0);
OFFSET_ASSERT(gfdStencilFuncParam, func, 8);
OFFSET_ASSERT(gfdStencilFuncParam, ref, 12);
OFFSET_ASSERT(gfdStencilFuncParam, readMask, 13);
OFFSET_ASSERT(gfdStencilFuncParam, writeMask, 14);
OFFSET_ASSERT(gfdStencilFuncParam, unkf, 15);

/// Size 0x10.
typedef struct gfdStencilOpCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdStencilOpEntry *pEntry; ///< 0x8
} gfdStencilOpCmd;
SIZE_ASSERT(gfdStencilOpCmd, 16);
OFFSET_ASSERT(gfdStencilOpCmd, unk0, 0);
OFFSET_ASSERT(gfdStencilOpCmd, pEntry, 8);

/// Size 0x14.
typedef struct gfdStencilOpEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s32 failOp; ///< 0x8
    s32 depthFailOp; ///< 0xC
    s32 passOp; ///< 0x10
} gfdStencilOpEntry;
SIZE_ASSERT(gfdStencilOpEntry, 20);
OFFSET_ASSERT(gfdStencilOpEntry, unk0, 0);
OFFSET_ASSERT(gfdStencilOpEntry, failOp, 8);
OFFSET_ASSERT(gfdStencilOpEntry, depthFailOp, 12);
OFFSET_ASSERT(gfdStencilOpEntry, passOp, 16);

/// Size 0x10.
typedef struct gfdStencilTestCmd_tag
{
    u8 unk0[8]; ///< 0x0
    gfdStencilTestEntry *pEntry; ///< 0x8
} gfdStencilTestCmd;
SIZE_ASSERT(gfdStencilTestCmd, 16);
OFFSET_ASSERT(gfdStencilTestCmd, unk0, 0);
OFFSET_ASSERT(gfdStencilTestCmd, pEntry, 8);

/// Size 0x9.
typedef struct gfdStencilTestEntry_tag
{
    u8 unk0[8]; ///< 0x0
    u8 func; ///< 0x8
} gfdStencilTestEntry;
SIZE_ASSERT(gfdStencilTestEntry, 9);
OFFSET_ASSERT(gfdStencilTestEntry, unk0, 0);
OFFSET_ASSERT(gfdStencilTestEntry, func, 8);

/// Size 0x10.
typedef struct gfdTextureCmd_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCursor; ///< 0x8
} gfdTextureCmd;
SIZE_ASSERT(gfdTextureCmd, 16);
OFFSET_ASSERT(gfdTextureCmd, unk0, 0);
OFFSET_ASSERT(gfdTextureCmd, pCursor, 8);

/// Size 0x38.
typedef struct gfdThJobListEntry_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pNext; ///< 0x30
} gfdThJobListEntry;
SIZE_ASSERT(gfdThJobListEntry, 56);
OFFSET_ASSERT(gfdThJobListEntry, unk0, 0);
OFFSET_ASSERT(gfdThJobListEntry, pNext, 48);

/// Size 0x10.
typedef struct gfdVertexBufferSlots_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBufferState; ///< 0x8
} gfdVertexBufferSlots;
SIZE_ASSERT(gfdVertexBufferSlots, 16);
OFFSET_ASSERT(gfdVertexBufferSlots, unk0, 0);
OFFSET_ASSERT(gfdVertexBufferSlots, pBufferState, 8);

/// Size 0x10.
typedef struct gfdVertexFormatCmd_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pParam; ///< 0x8
} gfdVertexFormatCmd;
SIZE_ASSERT(gfdVertexFormatCmd, 16);
OFFSET_ASSERT(gfdVertexFormatCmd, unk0, 0);
OFFSET_ASSERT(gfdVertexFormatCmd, pParam, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdDevCmdAllocCrowdRes(void);
void gfdDevCmdUpdateCrowdRes(gfdDevCmdDrawJob **ppJob, gfdThJobListEntry *pEntry, u64 vertexAddr, u32 vertexNum);
void gfdDevCmdExecute(void *pStream);
s64 gfdDevCmdExecSetMorphGeometry(gfdDevCmdMorphArgs *a0, long double a1) HIDDEN;
s64 gfdDevCmdExecSetSkinnedGeometry(gfdDevCmdSkinnedArgs *a0) HIDDEN;
s64 gfdDevCmdExecSetWorldMatrix(gfdDevCmdWorldArgs *a0) HIDDEN;
s64 gfdDevCmdExecSetGeometryVertexBuffers(gfdDevCmdVertexBufferArgs *a0) HIDDEN;
s64 gfdDevCmdExecSetMaterial(gfdDevCmdMaterialArgs *a0) HIDDEN;
s64 gfdDevCmdExecResetMaterial(gfdDevCmdResetMaterialArgs *a0) HIDDEN;
s64 gfdDevCmdExecSetImmediateVertexFormat(gfdVertexFormatCmd *a0) HIDDEN;
s64 gfdDevCmdExecDraw(gfdDrawCmd *a0) HIDDEN;
s64 gfdDevCmdExecSetTextureSampler(gfdSamplerCmd *a0) HIDDEN;
s64 gfdDevCmdExecSetTexture(gfdTextureCmd *a0) HIDDEN;
void gfdDevCmdExecSetBlendFunc(gfdBlendFuncCmd *pCmd) HIDDEN;
void gfdDevCmdExecSetBlendOp(gfdBlendOpCmd *pCmd) HIDDEN;
void gfdDevCmdExecSetBlendMode(gfdBlendModeCmd *pCmd) HIDDEN;
s64 gfdDevCmdExecSetAlphaTest(gfdAlphaTestCmd *a0, f32 a1) HIDDEN;
s64 gfdDevCmdExecSetColorMask(gfdColorMaskCmd *a0) HIDDEN;
s64 gfdDevCmdExecSetStencilTestEnable(gfdStencilTestCmd *a0) HIDDEN;
s64 gfdDevCmdExecSetStencilOp(gfdStencilOpCmd *a0) HIDDEN;
void gfdDevCmdExecSetStencilFunc(gfdStencilFuncCmd *pCmd) HIDDEN;
s64 gfdDevCmdExecSetCullMode(gfdDevCmdCullStream *a0) HIDDEN;
s64 gfdDevCmdExecSetVertexBuffers(gfdDevCmdVertexBufferList *a0) HIDDEN;
s64 gfdDevCmdExecResetCullMode(gfdDevCmdResetStream *a0) HIDDEN;
#ifdef __cplusplus
}
#endif
