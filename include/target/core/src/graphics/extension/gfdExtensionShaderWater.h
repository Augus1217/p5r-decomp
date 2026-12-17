#pragma once

#include "types.h"
#include "forward.h"

struct gfdExtensionShaderWaterData_tag
{
    u8 unk0[24];
    s32 waterMode;
    s32 waterCount;
};
SIZE_ASSERT(gfdExtensionShaderWaterData_tag, 32);
OFFSET_ASSERT(gfdExtensionShaderWaterData_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderWaterData_tag, waterMode, 24);
OFFSET_ASSERT(gfdExtensionShaderWaterData_tag, waterCount, 28);

struct gfdExtensionShaderWaterDesc_tag
{
    u8 unk0[24];
    s32 waterMode;
    s32 waterCount;
};
SIZE_ASSERT(gfdExtensionShaderWaterDesc_tag, 32);
OFFSET_ASSERT(gfdExtensionShaderWaterDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderWaterDesc_tag, waterMode, 24);
OFFSET_ASSERT(gfdExtensionShaderWaterDesc_tag, waterCount, 28);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExtensionShaderWaterRelease_0(s64 a1);
u32 *gfdExtensionShaderWaterCreate(gfdExtensionShaderWaterDesc_tag *a0, u32 a1, char *a2, u32 a3);
u32 *gfdExtensionShaderWaterStreamRead_0(gfdStream_tag *a0);
s32 gfdExtensionShaderWaterStreamWrite_0(gfdStream_tag *pStream, gfdExtensionShaderWaterData_tag *a1);
#ifdef __cplusplus
}
#endif
