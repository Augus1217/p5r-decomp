#include "include_asm.h"
#include "app/field/fldProcHeat.h"

INCLUDE_ASM(fldProcSetSaveLock);
INCLUDE_ASM(fldProcSetMenuEnable);
void fldProcUpdateRain(fldProcRainWork *a0)
{
    if (a0)
    {
        fldRainUpdate((fldRainParticleTask *)a0->pRainTask);
    }
}

INCLUDE_ASM(fldRainUpdate);
INCLUDE_ASM(fldProcParsePakEntries);
INCLUDE_ASM(fldSnowTaskCreate);
INCLUDE_ASM(fldEnvTaskUpdate);
INCLUDE_ASM(fldRainDrawBatch);
INCLUDE_ASM(fldProcFreeWork);
INCLUDE_ASM(fldProcSetSyncSlot);
INCLUDE_ASM(fldWeatherCheckSkip);
INCLUDE_ASM(fldProcSetSaveHold);
INCLUDE_ASM(fldProcSetMenuFlag);
void fldSnowUpdateTask(fldSnowTask *a0)
{
    if (a0)
    {
        fldSnowUpdate(a0->pWork);
    }
}

INCLUDE_ASM(fldSnowUpdate);
INCLUDE_ASM(fldHeatIslandTaskCreate);
INCLUDE_ASM(fldWeatherEffectTaskUpdate);
INCLUDE_ASM(fldHeatIslandTaskDestroy);
INCLUDE_ASM(fldProcCheckNotHeatIsland);
INCLUDE_ASM(fldStubReturnZero);
INCLUDE_ASM(fldHeatIslandSetFlag);
INCLUDE_ASM(fldHeatIslandSetColor);
