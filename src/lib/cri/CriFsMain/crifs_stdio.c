#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_stdio.h"

INCLUDE_ASM(criFsStdio_GetSupportFlag); // __int64 criFsStdio_GetSupportFlag(__int64, _DWORD *)
INCLUDE_ASM(criFsStdio_GetFileHandle); // __int64 criFsStdio_GetFileHandle(__int64, _QWORD *)
INCLUDE_ASM(criFsStdio_FlushFile); // __int64 criFsStdio_FlushFile(nn::fs::FileHandle **pHandle)
INCLUDE_ASM(criFsStdio_SetFileSize); // void criFsStdio_SetFileSize(nn::fs::FileHandle **pHandle, __int64 size)
INCLUDE_ASM(criFsStdio_GetContext); // __int64 criFsStdio_GetContext(__int64, _QWORD *)
