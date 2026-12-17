#include "include_asm.h"
#include "target/core/src/animation/gfdBipedIK.h"

INCLUDE_ASM(gfdBipedIKRelease); // void gfdBipedIKRelease(gfdBipedIK_tag *pBipedIK)
INCLUDE_ASM(gfdPhysicsNodeUpdate); // __int64 gfdPhysicsNodeUpdate(gfdPhysicsWorld_tag *)
INCLUDE_ASM(gfdTransformInverse); // void gfdTransformInverse(gfdEplMatrixIn_tag *, gfdEplMatrixOut_tag *)
INCLUDE_ASM(gfdUnitSetActive); // void gfdUnitSetActive(char *units, unsigned int, char)
