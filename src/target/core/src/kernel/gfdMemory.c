#include "include_asm.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdMemAllocCore); // gfdMemAllocCore_ret_t *gfdMemAllocCore(__int64 a1)
INCLUDE_ASM(j_gfdRsdxHeapAllocAlign); // sub_FB7DE0_ret_t *j_RsdxHeapAllocAlign(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdMemRealloc); // __int64 gfdMemRealloc(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdMemCalloc); // sub_FB7E00_ret_t *gfdMemCalloc(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdMemFree); // void gfdMemFree(void *p)
INCLUDE_ASM(gfdChipAllocCore); // gfdChipAllocCore_ret_t *gfdChipAllocCore(unsigned int size, unsigned int hint, char *pFILE, unsigned int LINE)
INCLUDE_ASM(gfdChipFree); // void gfdChipFree(void *p)
INCLUDE_ASM(gfdFreeListSystemInitialize); // gfdFreeList_tag *gfdFreeListSystemInitialize()
INCLUDE_ASM(gfdFreeListSystemRelease); // void gfdFreeListSystemRelease()
