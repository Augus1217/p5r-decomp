#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 *shdNameToPtrArc(u32 *a1, s64 a1_, u32 *a3);
s64 shdGetDataNumArc(u32 *a1);
u32 *itfGetArcEntry(u32 *arc, s32 index);
s64 j_datGetFlag(s64 a1);
#ifdef __cplusplus
}
#endif
