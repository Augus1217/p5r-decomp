#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_read_device.h"

INCLUDE_ASM(criFsReadDevice_Initialize); // int criFsReadDevice_Initialize(int)
INCLUDE_ASM(criFs_IsMemoryPath); // __int64 criFs_IsMemoryPath(const char *, _BOOL4 *)
INCLUDE_ASM(criFsReadDevice_IsAvailable); // __int64 criFsReadDevice_IsAvailable(__int64, _DWORD *)
INCLUDE_ASM(criFs_AttachIoDevice); // int criFs_AttachIoDevice(CriFsIoDeviceConfigTag *, void *, int)
INCLUDE_ASM(criFsReadDevice_Finalize); // int criFsReadDevice_Finalize()
INCLUDE_ASM(criFsReadDevice_GetDeviceHandle); // CriFsDeviceTag *criFsReadDevice_GetDeviceHandle(int)
INCLUDE_ASM(criFsReadDevice_ExecuteServer); // void criFsReadDevice_ExecuteServer()
INCLUDE_ASM(j_criFsDevice_AddTask); // void j_criFsDevice_AddTask(CriFsDeviceTag *, CriFsTaskTag *)
INCLUDE_ASM(criFsIoDevice_SelectIoInterface); // int criFsIoDevice_SelectIoInterface(char *, int *, void **)
INCLUDE_ASM(criFsIoDevice_CalculateWorkSize); // int criFsIoDevice_CalculateWorkSize(CriFsIoDeviceConfigTag *)
INCLUDE_ASM(criFsIoDevice_IsAvailable); // __int64 criFsIoDevice_IsAvailable(__int64, _DWORD *)
