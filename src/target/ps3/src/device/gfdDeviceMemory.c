#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(gfdDevMemSet); // void gfdDevMemSet(void *p, int c, unsigned int size)
INCLUDE_ASM(gfdDevMemSetZero); // void gfdDevMemSetZero(void *p, unsigned int size)
INCLUDE_ASM(gfdDevMemCopy); // __int64 gfdDevMemCopy(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(gfdDevMemMove); // void gfdDevMemMove(void *d, void *s, unsigned int size)
INCLUDE_ASM(gfdDevMemCompare); // __int64 gfdDevMemCompare(__int64 a1, __int64 a2, __int64 a3)
