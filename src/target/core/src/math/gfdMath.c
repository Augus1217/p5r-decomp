#include "include_asm.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(gfdRandNextU32); // unsigned int gfdRandNextU32(unsigned int *pState)
INCLUDE_ASM(gfdRandNextFloat); // float gfdRandNextFloat(gfdRandState_tag *pState)
INCLUDE_ASM(gfdRandNextSignedFloat); // float gfdRandNextSignedFloat(gfdRandState_tag *pState)
INCLUDE_ASM(gfdRandSeed); // int *gfdRandSeed(gfdRandState_tag *state, int seed)
INCLUDE_ASM(gfdRand); // unsigned int gfdRand()
INCLUDE_ASM(gfdUnitRand); // float gfdUnitRand()
INCLUDE_ASM(gfdSymmetricRand); // float gfdSymmetricRand()
INCLUDE_ASM(gfdRandInitialize); // void gfdRandInitialize()
INCLUDE_ASM(gfdQuatMakeFromM3); // void gfdQuatMakeFromM3(_VmathQuat *result, VmathMatrix3_tag *mat)
