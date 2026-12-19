#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_read_device.h"

INCLUDE_ASM(criFsReadDevice_Initialize);
INCLUDE_ASM(criFs_IsMemoryPath);
INCLUDE_ASM(criFsReadDevice_IsAvailable);
INCLUDE_ASM(criFs_AttachIoDevice);
INCLUDE_ASM(criFsReadDevice_Finalize);
INCLUDE_ASM(criFsReadDevice_GetDeviceHandle);
INCLUDE_ASM(criFsReadDevice_ExecuteServer);
INCLUDE_ASM(j_criFsDevice_AddTask);
INCLUDE_ASM(criFsIoDevice_SelectIoInterface);
INCLUDE_ASM(criFsIoDevice_CalculateWorkSize);
INCLUDE_ASM(criFsIoDevice_IsAvailable);
