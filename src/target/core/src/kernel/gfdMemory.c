#include "include_asm.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdMemAllocCore);
INCLUDE_ASM(j_gfdRsdxHeapAllocAlign);
INCLUDE_ASM(gfdMemRealloc);
INCLUDE_ASM(gfdMemCalloc);
INCLUDE_ASM(gfdMemFree);
INCLUDE_ASM(gfdChipAllocCore);
INCLUDE_ASM(gfdChipFree);
INCLUDE_ASM(gfdFreeListSystemInitialize);
INCLUDE_ASM(gfdFreeListSystemRelease);
