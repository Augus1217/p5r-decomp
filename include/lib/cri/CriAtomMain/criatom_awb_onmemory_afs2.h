#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u16 criAtomAwbMemAfs2_GetNumContents(CriAtomAwbTag *a0);
s32 criAtomAwbMemAfs2_GetSoundDataInfo(CriAtomAwbTag *a0, s32 a1, void **a2, u32 *a3);
s64 criAtomAwb_GetContentIdByIndex(s64 a0, u16 a1);
s64 criAtomAwbAfs2_GetHashCode(s64 a0);
CriAtomAwbTag *criAtomAwb_LoadFromMemory(void *a0, s32 a1, void *a2, s32 a3);
void criAtomAwb_Destroy(s64 a0);
#ifdef __cplusplus
}
#endif
