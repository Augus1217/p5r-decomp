#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_io_mem.h"

INCLUDE_ASM(criFsIoMem_Open); // __int64 criFsIoMem_Open(char *, __int64, __int64, unsigned __int64 **)
INCLUDE_ASM(criFsIoMem_Close); // int criFsIoMem_Close(void *)
INCLUDE_ASM(criFsIoMem_GetFileSize); // int criFsIoMem_GetFileSize(void *, __int64 *)
INCLUDE_ASM(criFsIoMem_Read); // int criFsIoMem_Read(void *, s64, s64, void *, s64)
INCLUDE_ASM(criFsIoMem_IsReadComplete); // int criFsIoMem_IsReadComplete(void *, int *)
INCLUDE_ASM(criFsIoMem_GetReadSize); // int criFsIoMem_GetReadSize(void *, __int64 *)
INCLUDE_ASM(criFsIo_GetMemoryIoInterface); // CriFsIoInterfaceTag *criFsIo_GetMemoryIoInterface()
