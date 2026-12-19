#include "include_asm.h"
#include "lib/cri/CriMemory/cri_memoryallocator.h"

INCLUDE_ASM(criMemoryAllocator_Create);
INCLUDE_ASM(criMemoryAllocator_SetUserMallocFunction);
INCLUDE_ASM(criMemoryAllocator_SetUserFreeFunction);
INCLUDE_ASM(criMemoryAllocator_Alloc);
INCLUDE_ASM(criMemoryAllocator_Free);
INCLUDE_ASM(criMemoryAllocator_IsValid);
INCLUDE_ASM(criAtomEx_CreateTaggedObject);
INCLUDE_ASM(criAtomEx_NoOp);
INCLUDE_ASM(criAtomExRng_GetNextValue);
INCLUDE_ASM(criAtomExRng_InitState);
