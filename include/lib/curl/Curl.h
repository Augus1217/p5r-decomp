#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_SigloAllocatorInitializeDefaults(void);
void *Curl_SigloMalloc(u64 a0);
void Curl_SigloFree(void *a0);
void *Curl_SigloRealloc(void *a0, u64 a1);
char *Curl_SigloStrdup(char *a0);
void *Curl_SigloCalloc(u64 a0, u64 a1);
void *Curl_SigloAllocAligned(u64 a0, u64 a1);
void Curl_SigloFreeBlock(void *p);
s32 Curl_GetTotalThreadCount(void);
u64 *Curl_SigloThreadContextConstructor(u64 a1, s64 a2, s64 a3, s64 a4);
void Curl_SigloThreadEntryThunk(void *a0);
void Curl_SigloThreadContextDestructor(Curl_SigloThreadContext *a0);
Curl_SigloThreadGC *Curl_SigloThreadGCInitialize(void);
u32 Curl_SigloThreadGCRunLoop(void *a0);
void Curl_SigloThreadContextLListNoopDtor(void *a0, void *a1) HIDDEN;
void Curl_SigloThreadContextLListDtor(void *unused, Curl_SigloThreadContext *ctx) HIDDEN;
s64 Curl_SigloThreadGCRegister(Curl_SigloThreadContext *ctx);
s32 Curl_SigloThreadGCSetInactive(Curl_SigloThreadContext *a0);
void Curl_SigloThreadGCFinalize(void);
#ifdef __cplusplus
}
#endif
