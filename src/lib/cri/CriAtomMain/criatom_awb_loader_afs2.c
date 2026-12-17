#include "include_asm.h"
#include "lib/cri/CriAtomMain/criatom_awb_loader_afs2.h"

INCLUDE_ASM(criAtomAwbAfs2Toc_GetStatus); // int criAtomAwbAfs2Toc_GetStatus(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbAfs2Toc_GetNumContents); // unsigned __int16 criAtomAwbAfs2Toc_GetNumContents(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwbAfs2Toc_GetWaveFileTable); // __int64 criAtomAwbAfs2Toc_GetWaveFileTable(__int64, _DWORD *)
INCLUDE_ASM(criAtomAwbAfs2Toc_GetWaveFileInfo); // int criAtomAwbAfs2Toc_GetWaveFileInfo(CriAtomAwbTag *, int, s64 *, unsigned int *)
INCLUDE_ASM(criAtomAwbAfs2Toc_GetWaveId); // __int64 criAtomAwbAfs2Toc_GetWaveId(__int64 toc, unsigned __int16 index)
INCLUDE_ASM(criAtomAwbAfs2Toc_GetIoError); // int criAtomAwbAfs2Toc_GetIoError(CriAtomAwbTag *)
INCLUDE_ASM(criAtomAwb_GetAfs2HashCode); // __int64 criAtomAwb_GetAfs2HashCode(CriAtomAwbTag *awb)
INCLUDE_ASM(criAtomAwb_ReleaseLoader); // void criAtomAwb_ReleaseLoader(void *awb, int freeBuffer)
INCLUDE_ASM(criAtomAwb_UnbindAndWait); // __int64 criAtomAwb_UnbindAndWait(void *awb)
INCLUDE_ASM(criAtomAwb_LoadTocAsync); // CriAtomAwbTag *criAtomAwb_LoadTocAsync(CriFsBinderHnObjTag *, char *, void *, int)
INCLUDE_ASM(criAtomAwbToc_GetBinderHandle); // CriFsBinderHnObjTag *criAtomAwbToc_GetBinderHandle(CriAtomAwbTag *, unsigned int *)
INCLUDE_ASM(criAtomAwb_GetWaveFileInfo); // int criAtomAwb_GetWaveFileInfo(CriAtomAwbTag *, int, s64 *, unsigned int *)
INCLUDE_ASM(criAtomAwb_LoadTocFromMemory); // CriAtomAwbTag *criAtomAwb_LoadTocFromMemory(void *, int, CriFsBinderHnObjTag *, char *, void *, int)
INCLUDE_ASM(criAtomAfs2Toc_Create); // CriAtomAwbTag *criAtomAfs2Toc_Create(int, void *, int)
INCLUDE_ASM(criAtomAwb_SetBinder); // __int64 criAtomAwb_SetBinder(__int64, __int64, __int64)
INCLUDE_ASM(criAtomAwb_BindCpk); // __int64 criAtomAwb_BindCpk(__int64, __int64, _BYTE *)
