#include "include_asm.h"
#include "target/core/src/animation/gfdBipedIK.h"

INCLUDE_ASM(gfdBipedIKRelease);
INCLUDE_ASM(gfdPhysicsNodeUpdate);
INCLUDE_ASM(gfdTransformInverse);
void gfdUnitSetActive(char *units, u32 a1, bool a2)
{
    u64 offset = (u64)a1 * 208;
    units[offset + 32] = (units[offset + 32] & ~4) | (a2 ? 0 : 4);
}
