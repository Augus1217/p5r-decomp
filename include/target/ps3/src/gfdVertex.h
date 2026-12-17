#pragma once

#include "types.h"
#include "forward.h"

struct gfdDeviceTextureSize_tag
{
    s64 byteSize;
    s32 width;
    s32 height;
};
SIZE_ASSERT(gfdDeviceTextureSize_tag, 16);
OFFSET_ASSERT(gfdDeviceTextureSize_tag, byteSize, 0);
OFFSET_ASSERT(gfdDeviceTextureSize_tag, width, 8);
OFFSET_ASSERT(gfdDeviceTextureSize_tag, height, 12);

struct gfdEplJobArgs_tag
{
    gfdEplJobParam_tag *pParam;
    s64 slotIndex;
    s32 slotTableId;
    u8 pad_14[4];
};
SIZE_ASSERT(gfdEplJobArgs_tag, 24);
OFFSET_ASSERT(gfdEplJobArgs_tag, pParam, 0);
OFFSET_ASSERT(gfdEplJobArgs_tag, slotIndex, 8);
OFFSET_ASSERT(gfdEplJobArgs_tag, slotTableId, 16);

struct gfdEplJobEntry_tag
{
    u8 unk0[40];
    gfdEplJobValues_tag *unk28;
};
SIZE_ASSERT(gfdEplJobEntry_tag, 48);
OFFSET_ASSERT(gfdEplJobEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdEplJobEntry_tag, unk28, 40);

struct gfdEplJobParamEntry_tag
{
    u8 unk0[8];
    s64 pParamData;
};
SIZE_ASSERT(gfdEplJobParamEntry_tag, 16);
OFFSET_ASSERT(gfdEplJobParamEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdEplJobParamEntry_tag, pParamData, 8);

struct gfdEplJobParam_tag
{
    u8 unk0[12];
    u8 isEnabled;
    u8 unkd[3];
    gfdEplJobEntry_tag *pJobEntry;
    gfdEplJobParamEntry_tag *pParamEntry;
};
SIZE_ASSERT(gfdEplJobParam_tag, 32);
OFFSET_ASSERT(gfdEplJobParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEplJobParam_tag, isEnabled, 12);
OFFSET_ASSERT(gfdEplJobParam_tag, unkd, 13);
OFFSET_ASSERT(gfdEplJobParam_tag, pJobEntry, 16);
OFFSET_ASSERT(gfdEplJobParam_tag, pParamEntry, 24);

struct gfdEplJobValues_tag
{
    u8 unk0[16];
    s32 unk10;
    u8 unk14[8];
    f32 unk1c;
};
SIZE_ASSERT(gfdEplJobValues_tag, 32);
OFFSET_ASSERT(gfdEplJobValues_tag, unk0, 0);
OFFSET_ASSERT(gfdEplJobValues_tag, unk10, 16);
OFFSET_ASSERT(gfdEplJobValues_tag, unk14, 20);
OFFSET_ASSERT(gfdEplJobValues_tag, unk1c, 28);

struct gfdRenderFrameData_tag
{
    s64 pEntries;
    s32 num;
    u8 pad_c[4];
};
SIZE_ASSERT(gfdRenderFrameData_tag, 16);
OFFSET_ASSERT(gfdRenderFrameData_tag, pEntries, 0);
OFFSET_ASSERT(gfdRenderFrameData_tag, num, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdVertexPoolCreate(gfdDeviceTextureSize_tag *a0, u32 a1);
void gfdVertexPoolRelease(void **a1);
s64 gfdVertexPoolAlloc(s64 *a0, gfdRenderFrameData_tag *a1, s32 a2);
void gfdDevUploadConstantArrays(gfdRenderFrameData_tag *a0, gfdRenderFrameData_tag *a1);
s64 gfdDeviceRenderDrawGamma(gfdExtensionPair_tag *a0, s64 a1, f32 a2);
s64 *(*(*gfdCrowdJobSetup(s64 *(*(*result))(gfdEplJobArgs_tag *), s64 *(*a1)(gfdEplJobArgs_tag *))))(gfdEplJobArgs_tag *);
s64 *gfdCrowdJobUpdate(gfdEplJobArgs_tag *a0);
s64 gfdFloatDiffToInt(f32 *a1, f32 *a1_);
#ifdef __cplusplus
}
#endif
