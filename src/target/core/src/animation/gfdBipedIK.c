#include "include_asm.h"
#include "target/core/src/animation/gfdBipedIK.h"

INCLUDE_ASM(gfdBipedIKRelease);
INCLUDE_ASM(gfdPhysicsNodeUpdate);
INCLUDE_ASM(gfdTransformInverse);
void gfdUnitSetActive(char *units, u32 index, bool bActive)
{
    u64 offset = (u64)index * 208;
    units[offset + 32] = (units[offset + 32] & ~4) | (bActive ? 0 : 4);
}
