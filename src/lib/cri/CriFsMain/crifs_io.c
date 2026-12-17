#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_io.h"

INCLUDE_ASM(criFsIo_Initialize); // void criFsIo_Initialize(int, void *, int)
INCLUDE_ASM(criFsIo_Finalize); // void criFsIo_Finalize()
INCLUDE_ASM(criFsIo_AllocateHandle); // void *criFsIo_AllocateHandle(_DWORD *)
INCLUDE_ASM(criFsIo_FreeHandle); // __int64 criFsIo_FreeHandle(__int64)
INCLUDE_ASM(criFsIo_SelectIo); // int criFsIo_SelectIo(char *, int *, void **)
INCLUDE_ASM(criFsIo_Exists); // void *criFsIo_Exists(void *, __int64, _DWORD *)
INCLUDE_ASM(criFsIo_Open); // __int64 criFsIo_Open(__int64, __int64, unsigned int, unsigned int, _QWORD *)
INCLUDE_ASM(criFsIo_Close); // int criFsIo_Close(CriFsIoInterfaceTag *, void *)
INCLUDE_ASM(criFsIo_GetFileSize); // int criFsIo_GetFileSize(CriFsIoInterfaceTag *, void *, s64 *)
INCLUDE_ASM(criFsIo_Read); // __int64 criFsIo_Read(__int64, __int64, __int64, __int64, __int64, __int64)
INCLUDE_ASM(criFsIo_IsReadComplete); // int criFsIo_IsReadComplete(CriFsIoInterfaceTag *, void *, int *)
INCLUDE_ASM(criFsIo_CancelRead); // int criFsIo_CancelRead(CriFsIoInterfaceTag *, void *)
INCLUDE_ASM(criFsIo_GetReadSize); // int criFsIo_GetReadSize(CriFsIoInterfaceTag *, void *, s64 *)
INCLUDE_ASM(criFsIo_SetPriority); // __int64 criFsIo_SetPriority()
INCLUDE_ASM(criFs_InitListHead); // _QWORD *criFs_InitListHead(void *)
INCLUDE_ASM(criFs_ResetListHead); // _QWORD *criFs_ResetListHead(void *)
