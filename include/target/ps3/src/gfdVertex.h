#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdDeviceTextureSize_tag
{
    s64 byteSize; ///< 0x0
    s32 width; ///< 0x8
    s32 height; ///< 0xC
} gfdDeviceTextureSize;
SIZE_ASSERT(gfdDeviceTextureSize, 16);
OFFSET_ASSERT(gfdDeviceTextureSize, byteSize, 0);
OFFSET_ASSERT(gfdDeviceTextureSize, width, 8);
OFFSET_ASSERT(gfdDeviceTextureSize, height, 12);

/// Size 0x18.
typedef struct gfdEplJobArgs_tag
{
    gfdEplJobParam *pParam; ///< 0x0
    s64 slotIndex; ///< 0x8
    s32 slotTableId; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} gfdEplJobArgs;
SIZE_ASSERT(gfdEplJobArgs, 24);
OFFSET_ASSERT(gfdEplJobArgs, pParam, 0);
OFFSET_ASSERT(gfdEplJobArgs, slotIndex, 8);
OFFSET_ASSERT(gfdEplJobArgs, slotTableId, 16);

/// Size 0x30.
typedef struct gfdEplJobEntry_tag
{
    u8 unk0[40]; ///< 0x0
    gfdEplJobValues *unk28; ///< 0x28
} gfdEplJobEntry;
SIZE_ASSERT(gfdEplJobEntry, 48);
OFFSET_ASSERT(gfdEplJobEntry, unk0, 0);
OFFSET_ASSERT(gfdEplJobEntry, unk28, 40);

/// Size 0x10.
typedef struct gfdEplJobParamEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pParamData; ///< 0x8
} gfdEplJobParamEntry;
SIZE_ASSERT(gfdEplJobParamEntry, 16);
OFFSET_ASSERT(gfdEplJobParamEntry, unk0, 0);
OFFSET_ASSERT(gfdEplJobParamEntry, pParamData, 8);

/// Size 0x20.
typedef struct gfdEplJobParam_tag
{
    void *pJob; ///< 0x0
    f32 scale; ///< 0x8
    u8 isEnabled; ///< 0xC
    u8 unkd[3]; ///< 0xD
    gfdEplJobEntry *pJobEntry; ///< 0x10
    gfdEplJobParamEntry *pParamEntry; ///< 0x18
} gfdEplJobParam;
SIZE_ASSERT(gfdEplJobParam, 32);
OFFSET_ASSERT(gfdEplJobParam, pJob, 0);
OFFSET_ASSERT(gfdEplJobParam, scale, 8);
OFFSET_ASSERT(gfdEplJobParam, isEnabled, 12);
OFFSET_ASSERT(gfdEplJobParam, unkd, 13);
OFFSET_ASSERT(gfdEplJobParam, pJobEntry, 16);
OFFSET_ASSERT(gfdEplJobParam, pParamEntry, 24);

/// Size 0x20.
typedef struct gfdEplJobValues_tag
{
    u8 unk0[16]; ///< 0x0
    s32 unk10; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 unk1c; ///< 0x1C
} gfdEplJobValues;
SIZE_ASSERT(gfdEplJobValues, 32);
OFFSET_ASSERT(gfdEplJobValues, unk0, 0);
OFFSET_ASSERT(gfdEplJobValues, unk10, 16);
OFFSET_ASSERT(gfdEplJobValues, unk14, 20);
OFFSET_ASSERT(gfdEplJobValues, unk1c, 28);

/// Size 0x10.
typedef struct gfdRenderFrameData_tag
{
    s64 pEntries; ///< 0x0
    s32 num; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} gfdRenderFrameData;
SIZE_ASSERT(gfdRenderFrameData, 16);
OFFSET_ASSERT(gfdRenderFrameData, pEntries, 0);
OFFSET_ASSERT(gfdRenderFrameData, num, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdVertexPoolCreate(gfdDeviceTextureSize *pPool, u32 count);
void gfdVertexPoolRelease(void **pPool);
s32 gfdVertexPoolAlloc(s64 *pPool, gfdRenderFrameData *pFrame, s32 count);
void gfdDevUploadConstantArrays(gfdRenderFrameData *a0, gfdRenderFrameData *a1);
s64 gfdDeviceRenderDrawGamma(gfdExtensionPair *a0, s64 a1, f32 a2);
s64 *(*(*gfdCrowdJobSetup(s64 *(*(*result))(gfdEplJobArgs *), s64 *(*a1)(gfdEplJobArgs *))))(gfdEplJobArgs *);
s64 *gfdCrowdJobUpdate(gfdEplJobArgs *a0) HIDDEN;
s64 gfdFloatDiffToInt(f32 *pFrom, f32 *pTo) HIDDEN;
#ifdef __cplusplus
}
#endif
