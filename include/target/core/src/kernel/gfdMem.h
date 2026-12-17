#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 j_gfdMemAllocCore_0(s64 a1);
s64 appAllocAligned(s64 a1, s64 a1_);
s64 gfdMemCallocCore(s64 a1, s64 a1_);
s64 j_gfdMemFree_2(s64 a1);
s64 appGetEvtFileCache(void);
s64 appPakFileCacheCreate(void);
s64 appIsEvtFileCacheEnabled(void);
void appPakReadSyncNoop(void);
#ifdef __cplusplus
}
#endif
