#include "include_asm.h"
#include "lib/zlib/adler32.h"

INCLUDE_ASM(adler32_z); // unsigned __int64 adler32_z(unsigned __int64 adler, const unsigned __int8 *buf, unsigned __int64 len)
INCLUDE_ASM(adler32); // unsigned __int64 adler32(unsigned __int64, unsigned __int8 *, unsigned __int64)
