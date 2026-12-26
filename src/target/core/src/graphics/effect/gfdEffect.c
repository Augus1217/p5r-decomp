#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdEffect.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdEffectInitialize);
s64 gfdEffectAllocCallback(s64 a1, s64 size)
{
    return gfdMemAllocCore(size);
}

INCLUDE_ASM(gfdEffectFreeCallback);
INCLUDE_ASM(gfdEffectRelease);
