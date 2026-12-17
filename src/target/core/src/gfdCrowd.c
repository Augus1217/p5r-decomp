#include "include_asm.h"
#include "target/core/src/gfdCrowd.h"

INCLUDE_ASM(gfdCrowdObjectCreate); // __int64 gfdCrowdObjectCreate(__int64 desc, __int64 owner, __int64 count)
INCLUDE_ASM(gfdCrowdObjectRelease); // __int64 gfdCrowdObjectRelease(gfdDelayedFree_tag *)
INCLUDE_ASM(gfdCrowdObjectTick); // __int64 gfdCrowdObjectTick(gfdDelayedFree_tag *, float)
INCLUDE_ASM(gfdCrowdUnitEffectDraw); // void gfdCrowdUnitEffectDraw(__int64, gfdCrowdUnitEffectDrawParam_tag *)
INCLUDE_ASM(gfdCrowdObjectFree); // void gfdCrowdObjectFree(gfdCrowdObjectRef_tag *obj)
