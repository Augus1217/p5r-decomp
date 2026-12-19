#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsDecodeDevice_Initialize(s32 a0);
s32 criFsDecodeDevice_Finalize(void);
CriFsDeviceTag *criFsDecodeDevice_GetDeviceHandle(s32 a0);
s64 criFsDecodeDevice_GetDecoder(s32 a0, CriCpkCodecType a1);
void criFsDecodeDevice_ExecuteServer(void);
void criFsDecodeDevice_AddTask(CriFsDeviceTag *a0, CriFsTaskTag *a1);
extern char criFsDecodeDevice_deviceBuffer[16776] HIDDEN;
extern u8 criFsDecodeDevice_laylaBuffer[312] HIDDEN;
extern s64 criFsDecodeDevice_devices[0] HIDDEN;
#ifdef __cplusplus
}
#endif
