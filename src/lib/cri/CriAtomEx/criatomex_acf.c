#include "include_asm.h"
#include "lib/cri/CriAtomEx/criatomex_acf.h"

INCLUDE_ASM(criAtomExAcf_MakeSubModule); // int criAtomExAcf_MakeSubModule(void *, int)
INCLUDE_ASM(criAtomEx_CalculateWorkSizeForRegisterAcfFile); // __int64 criAtomEx_CalculateWorkSizeForRegisterAcfFile(CriFsBinderHnObjTag *pBinder, char *pPath)
INCLUDE_ASM(criAtomEx_ReadAcfFile); // __int64 criAtomEx_ReadAcfFile(CriFsBinderHnObjTag *pBinder, char *pPath, void *pBuffer, int bufferSize)
INCLUDE_ASM(criAtomEx_FinalizeAcf); // void criAtomEx_FinalizeAcf()
INCLUDE_ASM(criAtomEx_RegisterAcfData); // __int64 criAtomEx_RegisterAcfData(__int64, __int64, __int64, unsigned int)
INCLUDE_ASM(criAtomEx_LoadAcf); // __int64 criAtomEx_LoadAcf(__int64, __int64 *, _DWORD *)
INCLUDE_ASM(criAtomEx_LoadAcfData); // __int64 criAtomEx_LoadAcfData(CriFsBinderHnObjTag *, char *, void *, int, _QWORD *, int *, _QWORD *, _DWORD *)
INCLUDE_ASM(criAtomEx_RegisterAcf); // __int64 criAtomEx_RegisterAcf()
