#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomExAcb_ReleaseUnused(void);
s32 criAtomExAcb_CalculateWorkSizeForLoadAcbFile(CriFsBinderHnObjTag *a0, char *a1, s64 a2, s64 a3);
s32 criAtomExAcb_CalculateWorkSizeForLoadAcbData(s64 a0, s64 a1, s64 a2, char *a3);
CriAtomExAcbTag *criatomexacb_LoadAcbFile(CriFsBinderHnObjTag *a0, char *a1, CriFsBinderHnObjTag *a2, char *a3, void *a4, s32 a5);
s64 criAtomExAcb_LoadAcbDataThunk(void);
CriAtomExAcbTag *criatomexacb_load_acb_data(void *a0, s32 a1, CriFsBinderHnObjTag *a2, char *a3, void *a4, s32 a5);
s64 criAtomExAcb_Release(s64 a1);
CriAtomAwbTag *criAtomExAcb_GetOnMemoryAwbHandle(CriAtomExAcbTag *a0);
s64 criAtomExAcb_SetAwbStorage(u64 a0, s64 a1);
void criAtomExAcb_AddToList(s64 a0);
void criAtomExAcb_ReleaseAll(void);
bool criAtomExAcb_IsReleasable(void **a0);
s64 criAtomExAcb_IsIdle(void **a0);
CriAtomCueSheetObjTag *criAtomExAcb_GetCueSheet(CriAtomExAcbTag *a0);
s32 criAtomEx_SearchCueSheetByCueId(u64 a0, u32 a1);
s64 criAtomExAcb_FindAcbByCueId(u32 a0);
s64 criAtomExAcb_FindAcbByCueName(s64 a0);
CriAtomExAcbTag *criAtomExAcb_FindAcbByName(char *a0);
char *criAtomExAcb_GetName(CriAtomExAcbTag *a0);
s32 criAtomExAcb_GetCueIndexById(CriAtomExAcbTag *a0, s32 a1);
s32 criAtomExAcb_GetCueIndexByName(CriAtomExAcbTag *a0, char *a1);
s64 criAtomExAcb_GetLengthById(CriAtomExAcbTag *a0, s32 a1);
s32 criAtomExAcb_ReadFileSync(CriFsBinderHnObjTag *binder, char *path, void *buffer, s32 size);
s32 criAtomExAcb_GetCueInfoById(CriAtomExAcbTag *a0, s32 a1, CriAtomExCueInfoTag *a2);
s64 criAtomExAcb_HasCueById(s64 a0);
s32 criAtomAwb_GenerateKeyTable(s64 a0, u8 *a1);
s64 criAtomExAcb_RemoveFromList(u64 a0);
s64 criAtomEx_CalculateDelayBufferSize(void);
void *criAtom_Initialize(void *heap, s32 heapSize);
extern void *criAtomExAcb_lock HIDDEN;
#ifdef __cplusplus
}
#endif
