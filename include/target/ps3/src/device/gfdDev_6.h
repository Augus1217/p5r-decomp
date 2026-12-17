#pragma once

#include "types.h"
#include "forward.h"

struct gfdGeometryBuffer_tag
{
    u8 unk0[16];
    s64 handle;
};
SIZE_ASSERT(gfdGeometryBuffer_tag, 24);
OFFSET_ASSERT(gfdGeometryBuffer_tag, unk0, 0);
OFFSET_ASSERT(gfdGeometryBuffer_tag, handle, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdShaderAddressToOffset2(s64 a1);
void gfdDevShaderStateSetFragmentShader(s64 a0);
s64 gfdShaderCreateDeviceObject(s64 a1, s64 a1_, s64 a3);
s64 j_needleReleaseRef_0(s64 a1);
s64 gfdDevSetCurrentGeometryBuffer(gfdGeometryBuffer_tag *a0);
s64 gfdDevIsPostEffectSizeChanged(void);
#ifdef __cplusplus
}
#endif
