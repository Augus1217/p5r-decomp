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
INCLUDE_ASM(fldWeatherCheckSkip);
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
#ifdef NON_MATCHING
// 2/21 words differ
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

#else
#ifdef NON_MATCHING
// 2/24 words differ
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
    return *(u32 *)(a0->pCtrl + 64) > 1;
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
bool fldProcCheckNotHeatIsland(fldAreaWork *a0)
{
    if (a0 == NULL)
    {
        return true;
    }
    if (gfdNameCompareString((gfdName *)&a0->unk0[16], "FLD HEAT-ISLAND") != 0)
    {
        return true;
    }
    return ((u32 *)a0->pCtrl)[16] > 1;
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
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

#else
#ifdef NON_MATCHING
// 2/24 words differ
bool fldProcCheckNotHeatIsland(fldAreaWork *pArea)
{
    if (pArea == NULL)
    {
        return true;
    }
    if (gfdNameCompareString((gfdName *)&pArea->unk0[16], "FLD HEAT-ISLAND") != 0)
    {
        return true;
    }
    return *(u32 *)(pArea->pCtrl + 64) > 1;
}
#else
INCLUDE_ASM(fldProcCheckNotHeatIsland);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldStubReturnZero);
INCLUDE_ASM(fldHeatIslandSetFlag);
INCLUDE_ASM(fldHeatIslandSetColor);
