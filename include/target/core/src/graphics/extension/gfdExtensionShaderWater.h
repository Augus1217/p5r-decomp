#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct gfdExtensionShaderWaterData_tag
{
    u8 unk0[24]; ///< 0x0
    s32 waterMode; ///< 0x18
    s32 waterCount; ///< 0x1C
} gfdExtensionShaderWaterData;
SIZE_ASSERT(gfdExtensionShaderWaterData, 32);
OFFSET_ASSERT(gfdExtensionShaderWaterData, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderWaterData, waterMode, 24);
OFFSET_ASSERT(gfdExtensionShaderWaterData, waterCount, 28);

/// Size 0x20.
typedef struct gfdExtensionShaderWaterDesc_tag
{
    u8 unk0[24]; ///< 0x0
    s32 waterMode; ///< 0x18
    s32 waterCount; ///< 0x1C
} gfdExtensionShaderWaterDesc;
SIZE_ASSERT(gfdExtensionShaderWaterDesc, 32);
OFFSET_ASSERT(gfdExtensionShaderWaterDesc, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderWaterDesc, waterMode, 24);
OFFSET_ASSERT(gfdExtensionShaderWaterDesc, waterCount, 28);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExtensionShaderWaterRelease_0(s64 a1);
u32 *gfdExtensionShaderWaterCreate(gfdExtensionShaderWaterDesc *pDesc, u32 a1, char *a2, u32 a3);
u32 *gfdExtensionShaderWaterStreamRead_0(gfdStream *pStream);
s32 gfdExtensionShaderWaterStreamWrite_0(gfdStream *pStream, gfdExtensionShaderWaterData *pData);
#ifdef __cplusplus
}
#endif
