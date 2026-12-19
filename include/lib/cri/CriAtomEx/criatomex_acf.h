#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomExAcf_MakeSubModule(void *a0, s32 a1);
s32 criAtomEx_CalculateWorkSizeForRegisterAcfFile(CriFsBinderHnObjTag *pBinder, char *pPath);
s32 criAtomEx_ReadAcfFile(CriFsBinderHnObjTag *pBinder, char *pPath, void *pBuffer, s32 bufferSize);
void criAtomEx_FinalizeAcf(void);
s64 criAtomEx_RegisterAcfData(s64 a0, s64 a1, s64 a2, u32 a3);
s32 criAtomEx_LoadAcf(s64 a0, s64 *a1, u32 *a2);
s32 criAtomEx_LoadAcfData(CriFsBinderHnObjTag *a0, char *a1, void *a2, s32 a3, u64 *a4, s32 *a5, u64 *a6, u32 *a7);
s32 criAtomEx_RegisterAcf(void);
extern s32 criAtomEx_numBuses HIDDEN;
extern s32 criAtomEx_acfState HIDDEN;
extern u8 *criAtomEx_acfData HIDDEN;
#ifdef __cplusplus
}
#endif
