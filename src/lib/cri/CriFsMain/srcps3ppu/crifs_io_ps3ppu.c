#include "include_asm.h"
#include "lib/cri/CriFsMain/srcps3ppu/crifs_io_ps3ppu.h"

INCLUDE_ASM(criFsIo_FinalizeDefaultIoNative); // void criFsIo_FinalizeDefaultIoNative()
INCLUDE_ASM(criFsIo_GetDefaultInterface); // CriFsIoInterfaceTag *criFsIo_GetDefaultInterface()
INCLUDE_ASM(criFs_IsDeviceFile); // __int64 criFs_IsDeviceFile(char *, _BOOL4 *)
INCLUDE_ASM(criFs_DeleteFile); // __int64 criFs_DeleteFile(char *)
INCLUDE_ASM(criFs_RenameFile); // __int64 criFs_RenameFile(char *, char *)
INCLUDE_ASM(criFs_OpenFile); // __int64 criFs_OpenFile(char *, unsigned int, __int64, __int64 **)
INCLUDE_ASM(criFs_CloseFile); // __int64 criFs_CloseFile(nn::fs::FileHandle **)
INCLUDE_ASM(criFs_GetAux); // __int64 criFs_GetAux(__int64, _QWORD *)
INCLUDE_ASM(criFs_Read); // void criFs_Read(__int64, __int64, signed __int64, void *, signed __int64)
INCLUDE_ASM(criFsIo_IsAvailable); // __int64 criFsIo_IsAvailable(__int64, _DWORD *)
INCLUDE_ASM(criFs_GetReadSize); // __int64 criFs_GetReadSize(__int64, _QWORD *)
INCLUDE_ASM(criFs_Write); // unsigned __int64 criFs_Write(__int64, __int64, signed __int64, void *, signed __int64)
