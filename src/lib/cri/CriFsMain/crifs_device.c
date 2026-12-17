#include "include_asm.h"
#include "lib/cri/CriFsMain/crifs_device.h"

INCLUDE_ASM(criFsDevice_CreateFromWork); // CriFsDeviceTag *criFsDevice_CreateFromWork(CriFsDeviceConfigTag *, void *, int)
INCLUDE_ASM(criFsDevice_Destroy); // void criFsDevice_Destroy(CriFsDeviceTag *)
INCLUDE_ASM(criFsDevice_Create); // char *criFsDevice_Create(char *, __int64 *)
INCLUDE_ASM(criFsDevice_Execute); // void criFsDevice_Execute()
INCLUDE_ASM(j_criCond_Signal_0); // void j_criCond_Signal_0(void *)
INCLUDE_ASM(j_criCond_Wait_0); // void j_criCond_Wait_0(void *)
INCLUDE_ASM(criFsDevice_AddTask); // void criFsDevice_AddTask(CriFsDeviceTag *, CriFsTaskTag *)
INCLUDE_ASM(criFsDevice_ProcessRequest); // void criFsDevice_ProcessRequest(__int64)
INCLUDE_ASM(criFsDevice_SetThreadPriority); // void criFsDevice_SetThreadPriority(CriFsDeviceTag *, int)
