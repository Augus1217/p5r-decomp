#include "include_asm.h"
#include "lib/DebugDrawcallback.h"

INCLUDE_ASM(_ZN17DebugDrawcallbackD0Ev);
INCLUDE_ASM(_ZN17DebugDrawcallback15processTriangleEP9btVector3ii);
s64 DebugDrawcallback::internalProcessTriangleIndex(btVector3 *a0, s32 a1, s32 a2)
{
    return processTriangle(a0, a1, a2);
}

INCLUDE_ASM(_ZThn8_N17DebugDrawcallbackD1Ev);
INCLUDE_ASM(_ZThn8_N17DebugDrawcallbackD0Ev);
INCLUDE_ASM(_ZThn8_N17DebugDrawcallback28internalProcessTriangleIndexEP9btVector3ii);
INCLUDE_ASM(bulletPairIndexRehash);
