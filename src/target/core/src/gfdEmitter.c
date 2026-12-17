#include "include_asm.h"
#include "target/core/src/gfdEmitter.h"

INCLUDE_ASM(gfdEmitterDataRead); // void gfdEmitterDataRead(gfdStream *, gfdEmitterData *)
INCLUDE_ASM(gfdEmitterDataWrite); // __int64 gfdEmitterDataWrite(gfdStream *a1, gfdEmitterDataSave *a2)
INCLUDE_ASM(gfdEmitterSpawnUpdate); // void gfdEmitterSpawnUpdate(gfdEmitterState *, float)
INCLUDE_ASM(gfdEmitterSizeScaleParams); // float gfdEmitterSizeScaleParams(gfdEmitterScale *, float)
INCLUDE_ASM(gfdEmitterSpawnSet); // void gfdEmitterSpawnSet(gfdEmitterSpawnState *a1, unsigned int index, float a3)
INCLUDE_ASM(gfdParticleInitPose); // void gfdParticleInitPose(float *, gfdEmitterTransform *, unsigned int *)
INCLUDE_ASM(gfdEmitterDataExtRead); // void gfdEmitterDataExtRead(gfdStream *, gfdEmitterDataExt *)
INCLUDE_ASM(gfdEmitterDataExtWrite); // __int64 gfdEmitterDataExtWrite(gfdStream *a1, gfdRange *a2)
INCLUDE_ASM(gfdEmitterParticlesUpdate); // void gfdEmitterParticlesUpdate(gfdEmitterState *, float)
INCLUDE_ASM(gfdEmitterColorScaleParams); // float gfdEmitterColorScaleParams(gfdEmitterScale *, float)
INCLUDE_ASM(gfdEmitterBatchSpawn); // void gfdEmitterBatchSpawn(gfdEmitterBatch *a1, unsigned int a2, float a3)
INCLUDE_ASM(gfdParticleInit); // void gfdParticleInit(gfdParticle *, gfdEmitterParams *, unsigned int *, float)
INCLUDE_ASM(gfdEmitterDataFullRead); // void gfdEmitterDataFullRead(gfdStream *, gfdEmitterDataFull *)
INCLUDE_ASM(gfdEmitterDataFullWrite); // __int64 gfdEmitterDataFullWrite(gfdStream *a1, gfdEmitterDataFullSave *a2)
INCLUDE_ASM(gfdEmitterRotParticlesUpdate); // void gfdEmitterRotParticlesUpdate(gfdEmitterState *, float)
