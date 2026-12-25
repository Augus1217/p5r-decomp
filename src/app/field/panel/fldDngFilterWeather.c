#include "include_asm.h"
#include "app/field/panel/fldDngFilterWeather.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 1/24 words differ
s32 fldDngFilterCheck(fldMobObjectWork *a0)
{
    if (a0 != NULL)
    {
        fldMobFilterInfo *info = a0->pFilterInfo;
        s8 type = info->filterType - 1;
        if ((u8)type <= 11 && ((0xFFDu >> (u8)type) & 1) != 0)
        {
            s32 (*check)(s64) = (s32 (*)(s64))fldDngFilterFuncTable[5 * FLD_WEATHER_FILTER_INDEX[type] + 1];
            return check(info->filterParam);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldDngFilterCheck);
#endif

INCLUDE_ASM(fldWeatherSet);
INCLUDE_ASM(fldWeatherSetPause);
#ifdef NON_MATCHING
// 2/48 words differ
void fldDngFilterSetVisible(gfdTask *id, char flag)
{
    if (id != NULL)
    {
        fldMobFilterInfo *info = (fldMobFilterInfo *)id->workData;
        s8 type = info->filterType - 1;
        if ((u8)type <= 11 && ((0xFFDu >> (u8)type) & 1) != 0)
        {
            void (*setVisible)(s64, s32) = (void (*)(s64, s32))fldDngFilterFuncTable[5 * FLD_WEATHER_FILTER_INDEX[type] + 3];
            setVisible(info->filterParam, flag & 1);
        }
    }
}
#else
INCLUDE_ASM(fldDngFilterSetVisible);
#endif

INCLUDE_ASM(fldEffectDataRelease);
INCLUDE_ASM(fldLocalKfevtLoad);
