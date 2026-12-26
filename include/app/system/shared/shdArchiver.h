#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 *shdNameToPtrArc(u32 *a1, s64 a2, u32 *a3);
s32 shdGetDataNumArc(u32 *pArchive);
u32 *itfGetArcEntry(u32 *arc, s32 index);
bool j_datGetFlag(s32 flagNo);
#ifdef __cplusplus
}
#endif
