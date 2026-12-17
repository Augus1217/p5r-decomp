#include "include_asm.h"
#include "target/core/src/kernel/gfdMem_3.h"

INCLUDE_ASM(gfdMemAllocHeapChecked); // needleResource_tag *gfdMemAllocHeapChecked(__int64, __int64, __int64)
INCLUDE_ASM(gfdMemAllocSimpleChecked); // __int64 gfdMemAllocSimpleChecked(__int64 a1)
INCLUDE_ASM(needleHeapFreeForward); // __int64 needleHeapFreeForward(__int64 a1, __int64 a2)
INCLUDE_ASM(j_needleHeapGetStat); // __int64 j_needleHeapGetStat(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(j_needleHeapSetStat); // __int64 j_needleHeapSetStat(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gfdMemAllocChecked); // needleAllocBlock_tag *gfdMemAllocChecked(__int64, __int64)
INCLUDE_ASM(needleHeapFreeDefault); // __int64 needleHeapFreeDefault(__int64 a1)
