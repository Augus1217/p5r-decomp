#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *j_gfdMemAllocCore_0(s64 size);
void *appAllocAligned(u32 size, s64 align);
void *gfdMemCallocCore(u32 count, s64 size);
void j_gfdMemFree_2(void *p);
evtFileCacheManager *appGetEvtFileCache(void);
evtFileCacheManager *appPakFileCacheCreate(void);
s32 appIsEvtFileCacheEnabled(void);
void appPakReadSyncNoop(void);
extern evtFileCacheManager *appEvtFileCache HIDDEN;
#ifdef __cplusplus
}
#endif
