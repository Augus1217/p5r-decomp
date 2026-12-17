#include "include_asm.h"
#include "lib/cri/CriMemory/cri_fixed_allocator.h"

INCLUDE_ASM(criFixedAllocator_Create); // void criFixedAllocator_Create(void *, int, CriFixedAllocator *)
INCLUDE_ASM(criFixedAllocator_Destroy); // void criFixedAllocator_Destroy(CriFixedAllocator *)
INCLUDE_ASM(criFixedAllocator_Allocate); // void *criFixedAllocator_Allocate(CriFixedAllocator *, int, unsigned int)
