#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criFsBinder_CalcWorkSize(s32 a0, s32 a1);
s32 criFsBinder_Initialize(s32 a0, s32 a1, void *a2, s32 a3);
s32 criFsBinder_SetUserHeapFunc(void *a0, void *a1, void *a2);
void criFsBinder_Finalize(void);
s32 criFsBinder_CleanImplicitUnbindList(void);
void criFsBinder_DestroyTree(s64 *binder);
void criFsBinder_UnbindAll(void);
void criFsBinder_SetNumRootBinders(s32 a0);
s32 criFsBinder_Create(void **a0);
s32 criFsBinder_Destroy(CriFsBinderHnObjTag *a0);
s32 crifsbinder_BindCpkInternal(CriFsBinderHnObjTag *a0, CriFsBinderHnObjTag *a1, char *a2, void *a3, s32 a4, u32 *a5, s32 a6);
s64 criFsBinder_CheckCpkType(s64 a0, u32 *a1);
s32 criFsBinder_GetWorkSizeForBindFiles(CriFsBinderHnObjTag *a0, char *a1, s32 *a2);
s32 criFsBinder_GetWorkSizeForBindFile(CriFsBinderHnObjTag *a0, char *a1, s32 *a2);
s32 criFsBinder_BindCpkInternal(s64 a0, s64 a1, u8 *a2, char *a3, s32 a4, u32 *a5);
s32 criFsBinder_BindDirectory(CriFsBinderHnObjTag *a0, CriFsBinderHnObjTag *a1, char *a2, void *a3, s32 a4, u32 *a5);
s64 crifsbinder_SetupBinderSafe(s64 a0, s64 a1, s64 a2, s64 a3, s64 a4, CriFsBinderKind a5, s32 a6);
s32 criFsBinder_GetStatus(u32 a0, s32 *a1);
s64 criFsBinder_UpdateBinder(u32 a0, s64 a1);
s64 criFsBinder_GetIoError(u32 a0, u32 *a1);
s32 criFsBinder_Unbind(u32 a0);
s32 criFsBinder_UnbindId(s64 *binder, u32 id);
s32 criFsBinder_UnbindAsync(u32 a0);
s32 criFsBinder_ProcessPending(s64 a0);
s64 criFsBinder_Find(s64 a0, s64 a1, void **a2, u32 *a3);
s64 criFsBinder_ResolvePath(CriFsBinderHnObjTag *a0, const char *a1, s32 a2, s64 a3, u64 *a4, s32 *a5);
void *criFsBinder_GetStaticObj(void);
s32 criFsBinder_FindById(CriFsBinderHnObjTag *a0, s32 a1, void *a2, s32 *a3);
s32 criFsBinder_GetFileSize(CriFsBinderHnObjTag *a0, char *a1, s64 *a2);
s32 criFsBinder_GetFileSizeByPath(char *path, u64 *size);
s32 criFsBinder_GetHandle(u32 a0, void **a1);
s64 criFsBinder_GetContentsInfo(s64 a0, u32 *a1);
s32 crifsbinder_getContentsFileCrc32Common(CriFsBinderHnObjTag *a0, CriFsBinderCrc32CommonTag *a1, u32 *a2);
s64 criFsBinder_GetFileCrc32(u32 a0, s64 a1, u32 *a2);
s64 criFsBinder_GetFileInfoByPath(s64 a0, char *a1, s64 a2, char *a3, s32 a4, u32 *a5);
s64 criFsBinder_FindFileInfo(CriFsBinderHnObjTag *a0, s32 a1, s64 a2, u32 *a3);
u64 *criFsBinder_IsCpkReady(void *a0);
s32 criFsBinder_IsPrimaryCpkActive(u32 a0, s32 *a1);
void *criFsBinder_Alloc(_CriMemoryAllocatorObj *allocator, u32 size) HIDDEN;
void criFsBinder_Free(_CriMemoryAllocatorObj *allocator, void *ptr) HIDDEN;
s32 criFsBinder_GetCpkFlag(u32 a0);
s32 criFsBinder_GetContentsFileInfoByIndexForInternal(s32 a0, s32 a1, void *a2, s32 a3);
s32 criFsBinder_SetCrcCheckMasterSwitch(s32 a0);
s32 criFsBinder_GetWorkSizeForCpkIdAccessTable(u32 a0, s32 a1, s32 *a2);
s32 criFsBinder_GetStepsFromWorkSizeForCpkIdAccessTable(s32 a0, s32 a1);
s32 criFsBinder_SetupCpkIdAccessTable(u32 a0, s32 a1, void *a2, s32 a3);
s32 criFsBinder_GetCpkId(CriFsBinderHnObjTag *a0, const char *a1);
void criFsBinder_Reset(s64 *binder);
s64 crifsbinder_get(s64 a0);
s64 crifsbinder_FinishAndDestroy(u64 a0) HIDDEN;
s64 crifsbinder_UpdateEntryStatus(CriFsLoaderObjTag *a0, void **a1, char *a2, s32 *a3);
s64 crifsbinder_ActivateTree(u64 a0, u32 a1);
s32 crifsbinder_ReleaseUnused(s64 *entry);
s64 crifsbinder_RunEntryCallbacks(u64 *entry);
s64 crifsbinder_MarkUnbound(u64 a0);
s32 crifsbinder_ProcessPendingTree(s64 a0);
s32 crifsbinder_findEntry(CriFsBinderHnObjTag *a0, CriFsFindArgTag *a1, void **a2, s32 *a3);
s64 criFsBinder_FindEntryInNode(s64 a0, s64 a1);
s64 criFsBinder_FindEntryInTree(s64 a0, s64 a1);
#ifdef __cplusplus
}
#endif
