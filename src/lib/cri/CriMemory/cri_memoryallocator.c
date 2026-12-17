#include "include_asm.h"
#include "lib/cri/CriMemory/cri_memoryallocator.h"

INCLUDE_ASM(criMemoryAllocator_Create); // _CriMemoryAllocatorObj *criMemoryAllocator_Create(_CriMemoryAllocatorObj *)
INCLUDE_ASM(criMemoryAllocator_SetUserMallocFunction); // void criMemoryAllocator_SetUserMallocFunction(_CriMemoryAllocatorObj *, void *, void *)
INCLUDE_ASM(criMemoryAllocator_SetUserFreeFunction); // void criMemoryAllocator_SetUserFreeFunction(_CriMemoryAllocatorObj *, void *, void *)
INCLUDE_ASM(criMemoryAllocator_Alloc); // void *criMemoryAllocator_Alloc(_CriMemoryAllocatorObj *, unsigned int)
INCLUDE_ASM(criMemoryAllocator_Free); // void criMemoryAllocator_Free(_CriMemoryAllocatorObj *, void *)
INCLUDE_ASM(criMemoryAllocator_IsValid); // bool criMemoryAllocator_IsValid(void **allocator)
INCLUDE_ASM(criAtomEx_CreateTaggedObject); // _QWORD *criAtomEx_CreateTaggedObject(void *, int)
INCLUDE_ASM(criAtomEx_NoOp); // void criAtomEx_NoOp()
INCLUDE_ASM(criAtomExRng_GetNextValue); // __int64 criAtomExRng_GetNextValue(_DWORD *)
INCLUDE_ASM(criAtomExRng_InitState); // unsigned int *criAtomExRng_InitState(void *, unsigned int)
