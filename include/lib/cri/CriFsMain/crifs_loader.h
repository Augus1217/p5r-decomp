#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsLoader_CalculateWorkSize(u64 a0, s32 a1, u32 *a2);
s32 criFsLoader_Initialize(u64 a0, s32 a1, char *a2, s32 a3);
s32 criFsLoader_Finalize(void);
s32 *criFsLoader_DestroyPrimaryAll(void);
s64 criFsLoader_DestroyObj(s64 a0, CriFsLoaderObjTag *a1) HIDDEN;
s32 *criFsLoader_DestroySecondaryAll(void);
s32 criFsLoader_GetMaxPathLength(s32 *a0);
s32 criFsLoader_Create(void **a0);
s32 crifsloader_Create(void **a0, s32 a1);
s32 criFsLoader_Destroy(CriFsLoaderObjTag *a0);
s32 criFsLoader_LoadRegisteredFile(CriFsLoaderObjTag *a0, s64 a1, s64 a2, void *a3, s64 a4);
s32 criFsLoader_SetLoadEndCallback(CriFsLoaderObjTag *a0, void *a1, void *a2);
s32 criFsLoader_Load(CriFsLoaderObjTag *a0, CriFsBinderHnObjTag *a1, char *a2, s64 a3, s64 a4, void *a5, s64 a6);
s32 crifsloader_register_file(CriFsLoaderObjTag *a0, CriFsBinderHnObjTag *a1, char *a2, s32 a3, void *a4);
s32 criFsLoader_LoadByFileHandle(CriFsLoaderObjTag *a0, void *a1, char *a2, s64 a3, s64 a4, void *a5, s64 a6);
s32 criFsLoader_RegisterFile(CriFsLoaderObjTag *a0, CriFsBinderHnObjTag *a1, char *a2);
s32 criFsLoader_RegisterFileById(CriFsLoaderObjTag *a0, CriFsBinderHnObjTag *a1, s32 a2);
s32 criFsLoader_UnregisterFile(CriFsLoaderObjTag *a0);
s32 crifsloader_LoadRegisteredFile32(CriFsLoaderObjTag *a0, s64 a1, s32 a2, void *a3, s32 a4);
s32 criFsLoader_GetRegisteredFileSize(CriFsLoaderObjTag *a0, s64 *a1);
s32 criFsLoader_WaitForCompletion(CriFsLoaderObjTag *a0, void *a1);
s32 criFsLoader_GetStatus(CriFsLoaderObjTag *a0, void *a1);
s32 criFsLoader_Stop(CriFsLoaderObjTag *a0);
s32 criFsLoader_ExecuteServer(void);
s32 criFsLoader_GetLoadSize(CriFsLoaderObjTag *a0, s64 *a1);
s32 criFsLoader_SetCloseFlag(CriFsLoaderObjTag *a0, s32 a1);
s32 criFsLoader_SetIgnoreEofFlag(CriFsLoaderObjTag *a0, s32 a1);
s32 criFsLoader_GetFileHandle(CriFsLoaderObjTag *a0, void **a1);
s32 criFsLoader_GetIoError(CriFsLoaderObjTag *a0, void *a1);
s32 criFsLoader_SetPriority(void *a0, s32 a1);
s32 criFsLoader_SetPrioritySint32(CriFsLoaderObjTag *a0, s32 a1);
s32 criFsLoader_SetReadUnitSize(CriFsLoaderObjTag *a0, s64 a1);
s64 criFsLoader_InvokeIoCallback(u64 a0, s64 a1, s32 a2, s64 a3, s64 a4, s32 a5) HIDDEN;
s32 crifsloader_task_func(void *a0) HIDDEN;
extern s64(*criFsLoader_allocFunc)(u64, u64) HIDDEN;
extern s64(*criFsLoader_freeFunc)(u64) HIDDEN;
extern s64(*criFsLoader_readFunc)(u64, u64, u64, u64, u64, u64, u64, u64, u64, u64, u32) HIDDEN;
#ifdef __cplusplus
}
#endif
