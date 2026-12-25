#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriFsDeviceTag *criFsDevice_CreateFromWork(CriFsDeviceConfigTag *a0, void *a1, s32 a2);
void criFsDevice_Destroy(CriFsDeviceTag *a0);
char *criFsDevice_Create(char *a0, s64 *a1);
void criFsDevice_Execute(void) HIDDEN;
void j_criCond_Signal_0(void *a0) HIDDEN;
void j_criCond_Wait_0(void *a0) HIDDEN;
void criFsDevice_AddTask(CriFsDeviceTag *a0, CriFsTaskTag *a1);
void criFsDevice_ProcessRequest(s64 a0);
void criFsDevice_SetThreadPriority(CriFsDeviceTag *a0, s32 a1);
#ifdef __cplusplus
}
#endif
