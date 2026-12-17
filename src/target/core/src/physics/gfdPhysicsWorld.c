#include "include_asm.h"
#include "target/core/src/physics/gfdPhysicsWorld.h"

INCLUDE_ASM(gfdPhysicsWorldSetGravity); // void gfdPhysicsWorldSetGravity(_VmathVector3 *pGravity)
INCLUDE_ASM(gfdPhysicsWorldGetGravity); // void gfdPhysicsWorldGetGravity(_VmathVector3 *pGravity)
INCLUDE_ASM(gfdPhysicsWorldGetWind); // void gfdPhysicsWorldGetWind(gfdEPLPostEffectTargetParam_tag *)
INCLUDE_ASM(gfdShakeUpdate); // void gfdShakeUpdate(__int64, float)
