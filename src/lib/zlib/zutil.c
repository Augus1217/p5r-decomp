#include "include_asm.h"
#include "lib/zlib/zutil.h"

INCLUDE_ASM(zlibVersion); // const char *zlibVersion()
INCLUDE_ASM(zmemcpy); // char *zmemcpy(char *result, char *a2, int a3)
INCLUDE_ASM(zmemzero); // void zmemzero(char *dest, unsigned int len)
