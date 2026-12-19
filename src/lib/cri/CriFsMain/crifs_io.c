#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_io.h"

INCLUDE_ASM(criFsIo_Initialize);
INCLUDE_ASM(criFsIo_Finalize);
INCLUDE_ASM(criFsIo_AllocateHandle);
INCLUDE_ASM(criFsIo_FreeHandle);
INCLUDE_ASM(criFsIo_SelectIo);
INCLUDE_ASM(criFsIo_Exists);
INCLUDE_ASM(criFsIo_Open);
INCLUDE_ASM(criFsIo_Close);
INCLUDE_ASM(criFsIo_GetFileSize);
INCLUDE_ASM(criFsIo_Read);
INCLUDE_ASM(criFsIo_IsReadComplete);
INCLUDE_ASM(criFsIo_CancelRead);
INCLUDE_ASM(criFsIo_GetReadSize);
INCLUDE_ASM(criFsIo_SetPriority);
INCLUDE_ASM(criFs_InitListHead);
INCLUDE_ASM(criFs_ResetListHead);
