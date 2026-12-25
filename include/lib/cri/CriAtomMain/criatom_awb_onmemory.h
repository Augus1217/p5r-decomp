#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomAwbMem_Release(CriAtomAwbTag *a0);
s64 criAtomAwbMem_GetType(void);
u16 criAtomAwbMemCpk_GetNumContents(CriAtomAwbTag *a0);
s32 criAtomAwbMemCpk_GetSoundDataInfo(CriAtomAwbTag *a0, s32 a1, void **a2, u32 *a3);
s64 criAtomAwbMem_GetContentsId(CriAtomAwbTag *a0, u16 a1);
s64 criAtomAwbMem_GetHashCode(void);
void criAtomAwb_Initialize(void);
void criAtomAwb_Finalize(void);
s64 criAtomAwb_GetStorage(void);
CriAtomAwbTag *criAtomAwbCpk_LoadFromMemory(void *a0, s32 a1, void *a2, s32 a3);
s64 criAtomAwbCpk_GetHeaderInfo(void *a0, s64 a1, CriCpkHeaderInfoTag *a2);
void *criAtomAwb_AllocateCpkBlock(_criCHeapBlock *a0, s32 a1, s64 a2, s32 a3) HIDDEN;
s64 j_criCHeap_Free(_criCHeapBlock *a0, void *a1) HIDDEN;
s64 criAtomAwb_IsLoaded(CriAtomAwbTag *awb);
void criAtomAwb_ReleaseToc(void *awb);
#ifdef __cplusplus
}
#endif
