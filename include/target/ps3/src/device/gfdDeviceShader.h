#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdDeviceShaderClear(void);
s64 gfdDeviceShaderVertexCreateFromID(void);
s64 gfdShaderCallDeviceVfunc176(void);
s64 gfdShaderCallDeviceVfunc184(void);
void *gfdDeviceShaderVertexRegist(gfdShaderID *pID, void *pCode, s32 size, u16 flags);
s64 gfdDeviceShaderVertexCreate(s64 a1, s64 a1_, s64 a3);
s64 gfdDeviceShaderReleaseRef(s64 a1);
void gfdDevShaderStateSetVertexShader(s64 a0);
s64 gfdShaderAddressToOffset(s64 a1);
s64 gfdDeviceShaderFragmentCreateFromID(void);
s64 gfdDeviceShaderFragmentRegist(s64 a1, s64 a1_, s64 a3);
s64 gfdDeviceShaderFragmentCreate(s64 a1, s64 a1_, s64 a3);
s64 j_needleReleaseRef(s64 a1);
#ifdef __cplusplus
}
#endif
