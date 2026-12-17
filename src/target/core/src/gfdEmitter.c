#include "include_asm.h"
#include "target/core/src/gfdEmitter.h"

INCLUDE_ASM(gfdEmitterDataRead); // void gfdEmitterDataRead(gfdStream_tag *, gfdEmitterData_tag *)
INCLUDE_ASM(gfdEmitterDataWrite); // __int64 gfdEmitterDataWrite(gfdStream_tag *a1, gfdEmitterDataSave_tag *a2)
INCLUDE_ASM(gfdEmitterSpawnUpdate); // void gfdEmitterSpawnUpdate(gfdEmitterState_tag *, float)
INCLUDE_ASM(gfdEmitterSizeScaleParams); // float gfdEmitterSizeScaleParams(gfdEmitterScale_tag *, float)
INCLUDE_ASM(gfdEmitterSpawnSet); // void gfdEmitterSpawnSet(gfdEmitterSpawnState_tag *a1, unsigned int index, float a3)
INCLUDE_ASM(gfdParticleInitPose); // void gfdParticleInitPose(float *, gfdEmitterTransform_tag *, unsigned int *)
INCLUDE_ASM(gfdEmitterDataExtRead); // void gfdEmitterDataExtRead(gfdStream_tag *, gfdEmitterDataExt_tag *)
INCLUDE_ASM(gfdEmitterDataExtWrite); // __int64 gfdEmitterDataExtWrite(gfdStream_tag *a1, gfdRange_tag *a2)
INCLUDE_ASM(gfdEmitterParticlesUpdate); // void gfdEmitterParticlesUpdate(gfdEmitterState_tag *, float)
INCLUDE_ASM(gfdEmitterColorScaleParams); // float gfdEmitterColorScaleParams(gfdEmitterScale_tag *, float)
INCLUDE_ASM(gfdEmitterBatchSpawn); // void gfdEmitterBatchSpawn(gfdEmitterBatch_tag *a1, unsigned int a2, float a3)
INCLUDE_ASM(gfdParticleInit); // void gfdParticleInit(gfdParticle_tag *, gfdEmitterParams_tag *, unsigned int *, float)
INCLUDE_ASM(gfdEmitterDataFullRead); // void gfdEmitterDataFullRead(gfdStream_tag *, gfdEmitterDataFull_tag *)
INCLUDE_ASM(gfdEmitterDataFullWrite); // __int64 gfdEmitterDataFullWrite(gfdStream_tag *a1, gfdEmitterDataFullSave_tag *a2)
INCLUDE_ASM(gfdEmitterRotParticlesUpdate); // void gfdEmitterRotParticlesUpdate(gfdEmitterState_tag *, float)
