#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdShaderVertexBind(u32 prio, s32 slot);
void gfdShaderPushBind(s64 unused, s32 slot) HIDDEN;
void gfdShaderFragmentBind(u32 prio, s32 slot);
#ifdef __cplusplus
}
#endif
