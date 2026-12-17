#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criFsStmIo_GetWorkSize(void);
CriFsStmIoTag *criFsStmIo_Create(void *a0, void *a1, s32 a2);
void criFsStmIo_Destroy(CriFsStmIoTag *a0);
void criFsStmIo_SetFileInfo(CriFsStmIoTag *a0, void *a1, char *a2);
void criFsStmIo_SetFileInfoById(s64 a0, CriFsBinderHnObjTag *a1, s64 a2);
void criFsStmIo_Open(CriFsStmIoTag *a0);
void criFsStmIo_Close(CriFsStmIoTag *a0);
void criFsStmIo_SetReadEndCallback(CriFsStmIoTag *a0, void *a1, void *a2);
void criFsStmIo_Read(CriFsStmIoTag *a0, s64 a1, s64 a2, void *a3, s64 a4, s32 a5);
void criFsStmIo_ReadEndCallback(void *a0, CriFsLoaderObjTag *a1);
s64 criFsStmIo_GetFileSize(CriFsStmIoTag *a0);
s64 criFsStmIo_GetReadSize(CriFsStmIoTag *a0);
s64 criFsStmIo_Execute(s32 *a0);
s32 criFsStmIo_GetStatus(CriFsStmIoTag *a0);
u64 *criFs_InitRequest(void *a0, s32 a1, s64 a2, s64 a3);
s64 criFs_GetMinObjectSize(void);
s64 criFs_GetExtraWorkSize(void);
s64 criFs_Nop(void);
#ifdef __cplusplus
}
#endif
