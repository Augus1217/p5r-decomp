#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_decode_device.h"

INCLUDE_ASM(criFsDecodeDevice_Initialize); // int criFsDecodeDevice_Initialize(int)
INCLUDE_ASM(criFsDecodeDevice_Finalize); // int criFsDecodeDevice_Finalize()
INCLUDE_ASM(criFsDecodeDevice_GetDeviceHandle); // CriFsDeviceTag *criFsDecodeDevice_GetDeviceHandle(int)
INCLUDE_ASM(criFsDecodeDevice_GetDecoder); // __int64 criFsDecodeDevice_GetDecoder(int, CriCpkCodecType)
INCLUDE_ASM(criFsDecodeDevice_ExecuteServer); // void criFsDecodeDevice_ExecuteServer()
INCLUDE_ASM(criFsDecodeDevice_AddTask); // void criFsDecodeDevice_AddTask(CriFsDeviceTag *, CriFsTaskTag *)
