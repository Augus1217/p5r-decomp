#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criFsLoaderCore_Update(void);
s32 criFsLoaderCore_GetDefaultReadUnitSize(void);
void criFsLoaderCore_SetDefaultReadUnitSize(s32 a0);
void criFsLoaderCore_SetIoCallback(CriFsLoaderCoreObjTag *a0, void *a1, void *a2);
s64 criFsLoaderCore_SetInplaceDecriptionCallback(u64 a0, s64 a1, s64 a2);
s64 criFsLoaderCore_Initialize(u64 a0);
void criFsLoaderCore_Destroy(CriFsLoaderCoreObjTag *a0);
void criFsLoaderCore_Stop(CriFsLoaderCoreObjTag *a0);
void *criFsLoaderCore_Execute(void *a0);
s32 criFsLoaderCore_GetStatus(CriFsLoaderCoreObjTag *a0);
void criFsLoaderCore_GetErrorDetails(CriFsLoaderCoreObjTag *a0, s32 *a1, void *a2);
s32 criFsLoaderCore_GetReadStatus(CriFsLoaderCoreObjTag *a0);
s64 criFsLoaderCore_GetLoadSize(s64 a0);
void *criFsLoaderCore_GetFileHandle(CriFsLoaderCoreObjTag *a0);
void criFsLoaderCore_SetReadUnitSize(CriFsLoaderCoreObjTag *a0, s32 a1);
s64 criFsLoaderCore_SetPriority(u64 a0, s32 a1);
s64 criFsLoaderCore_Load(s64 a0, CriFsIoInterfaceTag *a1, void *a2, char a3, char a4, s32 a5, s64 a6, char a7, s64 a8, s64 a9, char a10, s64 a11, s32 a12, s64 a13, s32 a14, s64 a15);
void criFsLoaderCore_Retry(CriFsLoaderCoreObjTag *a0, char *a1, void *a2, s64 a3);
#ifdef __cplusplus
}
#endif
