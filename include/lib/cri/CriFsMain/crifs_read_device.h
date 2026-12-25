#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsReadDevice_Initialize(s32 a0);
s64 criFs_IsMemoryPath(const char *a0, u32 *a1) HIDDEN;
s64 criFsReadDevice_IsAvailable(s64 a0, u32 *a1) HIDDEN;
s32 criFs_AttachIoDevice(CriFsIoDeviceConfigTag *a0, void *a1, s32 a2);
s32 criFsReadDevice_Finalize(void);
CriFsDeviceTag *criFsReadDevice_GetDeviceHandle(s32 a0);
void criFsReadDevice_ExecuteServer(void);
void j_criFsDevice_AddTask(CriFsDeviceTag *a0, CriFsTaskTag *a1);
s32 criFsIoDevice_SelectIoInterface(char *a0, s32 *a1, void **a2);
s32 criFsIoDevice_CalculateWorkSize(CriFsIoDeviceConfigTag *a0);
s64 criFsIoDevice_IsAvailable(s64 a0, u32 *a1);
extern u32 CRIFS_DEVICE_ENABLED_TABLE[8] HIDDEN;
extern s64 criFsReadDevice_devices[0] HIDDEN;
#ifdef __cplusplus
}
#endif
