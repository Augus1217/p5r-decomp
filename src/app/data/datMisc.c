#include "include_asm.h"
#include "app/data/datMisc.h"

INCLUDE_ASM(datGetRand);
u32 datGetRandInt(u32 limit)
{
    return (u32)datRandNext() % limit;
}
