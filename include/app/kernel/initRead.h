#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void callInitRead(void *pData);
char checkInitRead(void);
void exitInitRead(void);
s64 initReadTaskUpdate(gfdTask *a1) HIDDEN;
void initReadShutdown(gfdTask *pTask) HIDDEN;
void appSetLangId(s32 langId);
s32 appGetLangId(void);
bool appIsLangIdLatin(void);
void *appGetLangTableEntry(s32 langId);
s64 nnMain(void);
extern void(*initReadFuncTable[34])(void) HIDDEN;
extern const char *appLangTable[11] HIDDEN;
extern u32 *appLangIdPtr HIDDEN;
extern void *appMainEntryTable[1] HIDDEN;
extern s64(*appMainEntry)(u32, s64) HIDDEN;
extern s32 appLangId;
extern s64(*appMainHostCallback)(u32, s64);
#ifdef __cplusplus
}
#endif
