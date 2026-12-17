#include "include_asm.h"
#include "target/ps3/src/gfdRsdx.h"

INCLUDE_ASM(gfdRsdxHeapAlloc); // __int64 gfdRsdxHeapAlloc(__int64 a1)
INCLUDE_ASM(gfdRsdxHeapAllocAlign); // __int64 gfdRsdxHeapAllocAlign(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdRsdxHeapFree); // __int64 gfdRsdxHeapFree(__int64 a1)
INCLUDE_ASM(gfdRsdxHeapRealloc); // __int64 gfdRsdxHeapRealloc(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdRsdxHeapCalloc); // __int64 gfdRsdxHeapCalloc(__int64 a1, __int64 a2)
INCLUDE_ASM(gfdRsdxHeapGetSize); // __int64 gfdRsdxHeapGetSize(__int64 a1)
