#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomAwbAfs2Toc_GetStatus(CriAtomAwbTag *a0);
u16 criAtomAwbAfs2Toc_GetNumContents(CriAtomAwbTag *a0);
s64 criAtomAwbAfs2Toc_GetWaveFileTable(s64 a0, u32 *a1);
s32 criAtomAwbAfs2Toc_GetWaveFileInfo(CriAtomAwbTag *a0, s32 a1, s64 *a2, u32 *a3);
s64 criAtomAwbAfs2Toc_GetWaveId(s64 toc, u16 index);
s32 criAtomAwbAfs2Toc_GetIoError(CriAtomAwbTag *a0);
s64 criAtomAwb_GetAfs2HashCode(CriAtomAwbTag *awb);
void criAtomAwb_ReleaseLoader(void *awb, s32 freeBuffer);
s64 criAtomAwb_UnbindAndWait(void *awb);
CriAtomAwbTag *criAtomAwb_LoadTocAsync(CriFsBinderHnObjTag *a0, char *a1, void *a2, s32 a3);
CriFsBinderHnObjTag *criAtomAwbToc_GetBinderHandle(CriAtomAwbTag *a0, u32 *a1);
s32 criAtomAwb_GetWaveFileInfo(CriAtomAwbTag *a0, s32 a1, s64 *a2, u32 *a3);
CriAtomAwbTag *criAtomAwb_LoadTocFromMemory(void *a0, s32 a1, CriFsBinderHnObjTag *a2, char *a3, void *a4, s32 a5);
CriAtomAwbTag *criAtomAfs2Toc_Create(s32 a0, void *a1, s32 a2);
s64 criAtomAwb_SetBinder(s64 a0, s64 a1, s64 a2);
s64 criAtomAwb_BindCpk(s64 a0, s64 a1, u8 *a2);
extern s32 awb_status__criatom_awb_loader_afs2[5] HIDDEN;
#ifdef __cplusplus
}
#endif
