#include "include_asm.h"
#include "app/field/fldProcHeat.h"
#include "app/field/fldLocal.h"
#include "app/field/fldMain.h"

INCLUDE_ASM(fldProcSetSaveLock);
INCLUDE_ASM(fldProcSetMenuEnable);
void fldProcUpdateRain(fldProcRainWork *a0)
{
    if (a0)
    {
        fldRainUpdate(a0->pRainTask);
    }
}

INCLUDE_ASM(fldRainUpdate);
INCLUDE_ASM(fldProcParsePakEntries);
INCLUDE_ASM(fldSnowTaskCreate);
INCLUDE_ASM(fldEnvTaskUpdate);
INCLUDE_ASM(fldRainDrawBatch);
INCLUDE_ASM(fldProcFreeWork);
INCLUDE_ASM(fldProcSetSyncSlot);
#ifdef NON_MATCHING
// 19/32 words differ
bool fldWeatherCheckSkip(fldWeatherCheckTask *pTask)
{
    fldWeatherCheckState *pState;
    u8 weather;

    return pTask == NULL
        || (pState = pTask->pState,
            weather = fldLocalGetWeather_0(),
            (fldMainCheckFieldTable(pState->fieldX, pState->fieldY) & 1) == 0)
        || ((weather > 12 || ((1 << weather) & 0x10CA) == 0) && !pState->skipFlag)
        || (u32)pState->mode > 2;
}

#else
#ifdef NON_MATCHING
// 19/32 words differ
bool fldWeatherCheckSkip(fldWeatherCheckTask *pTask)
{
    if (pTask != NULL)
    {
        fldWeatherCheckState *pState = pTask->pState;
        u8 weather = fldLocalGetWeather_0();
        if (fldMainCheckFieldTable(pState->fieldX, pState->fieldY) & 1)
        {
            if ((weather <= 12 && ((1 << weather) & 0x10CA)) || pState->skipFlag)
            {
                return (u32)pState->mode > 2;
            }
        }
    }
    return true;
}
#else
INCLUDE_ASM(fldWeatherCheckSkip);
#endif

#endif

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
bool fldProcCheckNotHeatIsland(fldAreaWork *a0)
{
    if (!a0)
    {
        return true;
    }
    if (gfdNameCompareString((gfdName *)&a0->unk0[16], "FLD HEAT-ISLAND"))
    {
        return true;
    }
    return ((u32 *)a0->pCtrl)[16] > 1u;
}


INCLUDE_ASM(fldStubReturnZero);
INCLUDE_ASM(fldHeatIslandSetFlag);
INCLUDE_ASM(fldHeatIslandSetColor);
