#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gfdGeometryBuffer_tag
{
    u8 unk0[16]; ///< 0x0
    s64 handle; ///< 0x10
} gfdGeometryBuffer;
SIZE_ASSERT(gfdGeometryBuffer, 24);
OFFSET_ASSERT(gfdGeometryBuffer, unk0, 0);
OFFSET_ASSERT(gfdGeometryBuffer, handle, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdShaderAddressToOffset2(s64 a1);
void gfdDevShaderStateSetFragmentShader(s64 a0);
s64 gfdShaderCreateDeviceObject(s64 a1, s64 a2, s64 a3);
s64 j_needleReleaseRef_0(s64 a1);
s64 gfdDevSetCurrentGeometryBuffer(gfdGeometryBuffer *a0);
s32 gfdDevIsPostEffectSizeChanged(void);
extern void *gfdGeometryBufferCurrent HIDDEN;
#ifdef __cplusplus
}
#endif
