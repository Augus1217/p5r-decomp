#include "include_asm.h"
#include "lib/DebugDrawcallback.h"

INCLUDE_ASM(_ZN17DebugDrawcallbackD0Ev);
INCLUDE_ASM(_ZN17DebugDrawcallback15processTriangleEP9btVector3ii);
s64 DebugDrawcallback::internalProcessTriangleIndex(btVector3 *pTriangle, s32 partId, s32 triangleIndex)
{
    return processTriangle(pTriangle, partId, triangleIndex);
}

INCLUDE_ASM(_ZThn8_N17DebugDrawcallbackD1Ev);
INCLUDE_ASM(_ZThn8_N17DebugDrawcallbackD0Ev);
INCLUDE_ASM(_ZThn8_N17DebugDrawcallback28internalProcessTriangleIndexEP9btVector3ii);
INCLUDE_ASM(bulletPairIndexRehash);
