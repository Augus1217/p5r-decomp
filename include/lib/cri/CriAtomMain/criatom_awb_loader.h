#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomAwbCpkToc_GetStatus(CriAtomAwbTag *a0);
s64 criAtomAwbCpkToc_GetNumContents(u64 *a0);
CriFsBinderHnObjTag *criAtomAwbCpkToc_GetBinderHandle(CriAtomAwbTag *a0, u32 *a1);
s32 criAtomAwbCpkToc_GetWaveFileInfo(CriAtomAwbTag *a0, s32 a1, s64 *a2, u32 *a3);
s64 criAtomAwbCpkToc_GetContentId(CriAtomAwbTag *a0, u16 a1);
s32 criAtomAwbCpkToc_GetIoError(CriAtomAwbTag *a0);
s64 criAtomAwbCpkToc_GetHashCode(void);
s32 criAtomAwb_CalculateWorkSizeForLoadToc(s32 a0);
s32 criAtomAwb_CalculateWorkSizeForBindAwb(s32 a0);
CriAtomAwbTag *criAtomAwb_LoadToc(CriFsBinderHnObjTag *a0, char *a1, void *a2, s32 a3);
extern u32 CRIATOM_AWB_TOC_STATUS_TABLE[7] HIDDEN;
#ifdef __cplusplus
}
#endif
