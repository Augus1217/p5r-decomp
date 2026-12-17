#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdShaderVertexBind(s64 a1, s64 a1_);
void gfdShaderPushBind(s64 unused, s32 slot);
s64 gfdShaderFragmentBind(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
