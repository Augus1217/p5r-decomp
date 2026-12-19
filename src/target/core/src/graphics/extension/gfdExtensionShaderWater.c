#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderWater.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/extension/gfdExtension.h"

INCLUDE_ASM(gfdExtensionShaderWaterRelease_0);
#ifdef NON_MATCHING
// 6/18 words differ
u32 *gfdExtensionShaderWaterCreate(gfdExtensionShaderWaterDesc *a0, u32 a1, char *a2, u32 a3)
{
    gfdExtensionObject *head = (gfdExtensionObject *)gfdChipAllocCore(32, a1, a2, a3);
    gfdExtensionShaderWaterData *data = (gfdExtensionShaderWaterData *)head;

    gfdDevMemSetZero(head, 32);
    head->id = 65538;
    data->waterMode = a0->waterMode;
    data->waterCount = a0->waterCount;
    return (u32 *)&head->id;
}

#else
INCLUDE_ASM(gfdExtensionShaderWaterCreate);
#endif

u32 *gfdExtensionShaderWaterStreamRead_0(gfdStream *a0)
{
    u32 hint;
    char *file;
    u32 line;
    gfdExtensionObject *head = (gfdExtensionObject *)gfdChipAllocCore(32, hint, file, line);
    gfdExtensionShaderWaterData *data = (gfdExtensionShaderWaterData *)head;

    gfdDevMemSetZero(head, 32);
    head->id = 65538;
    data->waterMode = gfdStreamReadUInt32(a0);
    data->waterCount = gfdStreamReadUInt32(a0);
    return (u32 *)&head->id;
}

s32 gfdExtensionShaderWaterStreamWrite_0(gfdStream *pStream, gfdExtensionShaderWaterData *a1)
{
    s32 written = gfdStreamWriteUInt32(pStream, a1->waterMode);

    return gfdStreamWriteUInt32(pStream, a1->waterCount) + written;
}
