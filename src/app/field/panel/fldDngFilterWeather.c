#include "include_asm.h"
#include "app/field/panel/fldDngFilterWeather.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldScriptExt_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdScene.h"

#ifdef NON_MATCHING
// 1/24 words differ
s32 fldDngFilterCheck(fldMobObjectWork *pWork)
{
    if (pWork != NULL)
    {
        fldMobFilterInfo *info = pWork->pFilterInfo;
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
#ifdef NON_MATCHING
// 11/24 words differ
s32 fldDngFilterCheck(fldMobObjectWork *pWork)
{
    if (pWork != NULL)
    {
        fldMobFilterInfo *info = pWork->pFilterInfo;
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
#ifdef NON_MATCHING
// 2/24 words differ
s32 fldDngFilterCheck(fldMobObjectWork *pWork)
{
    if (pWork != NULL)
    {
        fldMobFilterInfo *info = pWork->pFilterInfo;
        u32 type = info->filterType - 1;
        s8 index = type;

        if (type <= 11 && ((0xFFDu >> type) & 1) != 0)
        {
            s32 (*check)(s64) = (s32 (*)(s64))fldDngFilterFuncTable[5 * FLD_WEATHER_FILTER_INDEX[index] + 1];

            return check(info->filterParam);
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 11/24 words differ
s32 fldDngFilterCheck(fldMobObjectWork *pWork)
{
    if (pWork != NULL)
    {
        fldMobFilterInfo *info = pWork->pFilterInfo;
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
#ifdef NON_MATCHING
// 1/24 words differ
s32 fldDngFilterCheck(fldMobObjectWork *pWork)
{
    if (pWork != NULL)
    {
        fldMobFilterInfo *pInfo = pWork->pFilterInfo;
        s8 type = pInfo->filterType - 1;

        if ((u8)type <= 11 && ((0xFFDu >> (u8)type) & 1) != 0)
        {
            s32 (*check)(s64) = (s32 (*)(s64))fldDngFilterFuncTable[5 * FLD_WEATHER_FILTER_INDEX[type] + 1];

            return check(pInfo->filterParam);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldDngFilterCheck);
#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 11/48 words differ
void fldDngFilterSetVisible(gfdTask *id, char flag)
{
    if (id != NULL)
    {
        fldMobFilterInfo *info = (fldMobFilterInfo *)id->workData;
        u32 type = info->filterType - 1;
        if (type <= 11 && ((0xFFDu >> type) & 1) != 0)
        {
            void (*setVisible)(s64, s32) = (void (*)(s64, s32))fldDngFilterFuncTable[5 * FLD_WEATHER_FILTER_INDEX[(s8)type] + 3];
            setVisible(info->filterParam, flag & 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 3/48 words differ
void fldDngFilterSetVisible(gfdTask *id, char flag)
{
    if (id != NULL)
    {
        fldMobFilterInfo *info = (fldMobFilterInfo *)id->workData;
        u32 type = info->filterType - 1;
        s32 index = (s8)type;

        if (type <= 11 && ((0xFFDu >> type) & 1) != 0)
        {
            void (*setVisible)(s64, s32) = (void (*)(s64, s32))fldDngFilterFuncTable[5 * FLD_WEATHER_FILTER_INDEX[index] + 3];

            setVisible(info->filterParam, flag & 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/48 words differ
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

#endif

#endif

#endif

void fldEffectDataRelease(fldEffectDataWork *pWork)
{
    gfdMemFree((void *)fldLocalKfevtTables->pCounts);
    gfdMemFree(pWork->pBuf);
    gfdMemFree(pWork->pTemp);
    gfdScene *state = gfdRenderGetState(0);
    gfdMeshSetNode(fldLocalKfevtTables->pMesh, NULL);
    gfdNodeRelease(fldLocalKfevtTables->pNode);
    gfdSceneRemoveDelayed(state, (gfdObject *)fldLocalKfevtTables->pMesh);
    gfdMeshRelease(fldLocalKfevtTables->pMesh);
    gfdTaskKill(pWork->pTask);
    gfdMemFree(pWork);
    fldLocalKfevtTables = NULL;
}

INCLUDE_ASM(fldLocalKfevtLoad);
