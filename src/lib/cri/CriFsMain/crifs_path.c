#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_path.h"

INCLUDE_ASM(criFsPath_Copy); // char *criFsPath_Copy(char *, size_t, char *)
INCLUDE_ASM(criFsPath_CopyRange); // __int64 criFsPath_CopyRange(__int64, unsigned __int64, __int64, unsigned __int64)
INCLUDE_ASM(criFsPath_Compare); // int criFsPath_Compare(char *, char *)
INCLUDE_ASM(criFsPath_GetChecksum); // int criFsPath_GetChecksum(char *)
INCLUDE_ASM(criFsPath_Concatenate); // void criFsPath_Concatenate(char *, size_t, char *, char *)
INCLUDE_ASM(criFsPath_AppendSeparator); // void criFsPath_AppendSeparator(char *, size_t)
