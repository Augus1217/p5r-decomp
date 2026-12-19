#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
_CriMemoryAllocatorObj *criMemoryAllocator_Create(_CriMemoryAllocatorObj *a0);
void criMemoryAllocator_SetUserMallocFunction(_CriMemoryAllocatorObj *a0, void *a1, void *a2);
void criMemoryAllocator_SetUserFreeFunction(_CriMemoryAllocatorObj *a0, void *a1, void *a2);
void *criMemoryAllocator_Alloc(_CriMemoryAllocatorObj *a0, u32 a1);
void criMemoryAllocator_Free(_CriMemoryAllocatorObj *a0, void *a1);
bool criMemoryAllocator_IsValid(void **allocator);
u64 *criAtomEx_CreateTaggedObject(void *a0, s32 a1);
void criAtomEx_NoOp(void);
s32 criAtomExRng_GetNextValue(u32 *a0);
u32 *criAtomExRng_InitState(void *a0, u32 a1);
#ifdef __cplusplus
}
#endif
