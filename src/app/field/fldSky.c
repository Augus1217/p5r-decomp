#include "include_asm.h"
#include "app/field/fldSky.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldSkyUpdate);
void fldSkyShutdown(gfdTask *pTask)
{
    fldSkyGrid *pGrid = (fldSkyGrid *)pTask->workData;

    if (pGrid->pColors != 0) {
        gfdMemFree(pGrid->pColors);
    }
    gfdMemFree(pGrid);
    fldSkyData = NULL;
}

s32 fldSkyGetVisible(void)
{
    return fldSkyData != NULL && ((fldSkyGrid *)fldSkyData->workData)->visible != 0;
}

void fldSkySetVisible(s32 visible)
{
    if (fldSkyData != NULL)
    {
        ((fldSkyGrid *)fldSkyData->workData)->visible = visible & 1;
    }
}

u32 fldSkyGetIndex(void)
{
    if (fldSkyData != NULL) {
        return ((fldSkyGrid *)fldSkyData->workData)->blendMode;
    }
    return 0;
}

void fldSkySetIndex(s32 index)
{
    if (fldSkyData != NULL) {
        ((fldSkyGrid *)fldSkyData->workData)->blendMode = index;
    }
}

f32 fldSkyGetAlpha(void)
{
    if (fldSkyData != NULL) {
        return ((fldSkyGrid *)fldSkyData->workData)->alpha;
    }
    return 0.0f;
}

void fldSkySetAlpha(f32 alpha)
{
    if (fldSkyData != NULL) {
        ((fldSkyGrid *)fldSkyData->workData)->alpha = alpha;
    }
}

u32 fldSkyGetBlendType(void)
{
    if (fldSkyData != NULL) {
        return ((fldSkyGrid *)fldSkyData->workData)->curIndex;
    }
    return 0;
}

void fldSkySetBlendType(s32 type)
{
    if (fldSkyData != NULL)
    {
        fldSkyGrid *grid = (fldSkyGrid *)fldSkyData->workData;
        s32 clamped;
        if (type < 0)
        {
            clamped = 0;
        }
        else
        {
            clamped = grid->blendTypeMax;
            if (clamped >= type)
            {
                clamped = type;
            }
        }
        grid->curIndex = clamped;
    }
}

#ifdef NON_MATCHING
// 35/56 words differ
gfdTask *fldSkyFilterInitRead(gfdTask *parent)
{
    if (fldSkyData == NULL)
    {
        fldSkyGrid *grid = (fldSkyGrid *)gfdMemAllocCore(48);
        gfdDevMemSetZero(grid, 48);
        grid->visible = 0;
        grid->blendMode = 2;
        grid->alpha = 1.0f;
        grid->curIndex = -1;
        grid->blendTypeMax = -1;
        fldSkyData = gfdTaskStartCore(NULL, "field sky filter", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyUpdate, NULL, (void (*)(gfdTask *))fldSkyShutdown, grid, NULL);
    }
    return gfdTaskStartCore(parent, "fldSky Init Read", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyCheckReady, NULL, NULL, NULL, NULL);
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *fldSkyFilterInitRead(gfdTask *parent)
{
    fldSkyGrid *pGrid;

    if (fldSkyData == NULL)
    {
        pGrid = (fldSkyGrid *)gfdMemAllocCore(48);
        gfdDevMemSetZero(pGrid, 48);
        pGrid->visible = 0;
        pGrid->curIndex = -1;
        pGrid->blendTypeMax = -1;
        pGrid->blendMode = 2;
        pGrid->alpha = 1.0f;
        fldSkyData = gfdTaskStartCore(NULL, "field sky filter", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyUpdate, NULL, (void (*)(gfdTask *))fldSkyShutdown, pGrid, NULL);
    }
    return gfdTaskStartCore(parent, "fldSky Init Read", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyCheckReady, 0, 0, 0, 0);
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *fldSkyFilterInitRead(gfdTask *parent)
{
    fldSkyGrid *pGrid;
    gfdTask *pTask;

    if (fldSkyData == NULL) {
        pGrid = (fldSkyGrid *)gfdMemAllocCore(sizeof(fldSkyGrid));
        gfdDevMemSetZero(pGrid, sizeof(fldSkyGrid));
        pGrid->visible = 0;
        pGrid->curIndex = -1;
        pGrid->blendTypeMax = -1;
        pGrid->blendMode = 2;
        pGrid->alpha = 1.0f;
        fldSkyData = gfdTaskStartCore(NULL, "field sky filter", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyUpdate, NULL, fldSkyShutdown, pGrid, NULL);
    }
    pTask = gfdTaskStartCore(parent, "fldSky Init Read", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyCheckReady, NULL, NULL, NULL, NULL);
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/56 words differ
gfdTask *fldSkyFilterInitRead(gfdTask *parent)
{
    fldSkyGrid *pGrid;
    gfdTask *pTask;

    if (!fldSkyData)
    {
        pGrid = (fldSkyGrid *)gfdMemAllocCore(48);
        gfdDevMemSetZero(pGrid, 48);
        pGrid->visible = 0;
        pGrid->curIndex = -1;
        pGrid->blendTypeMax = -1;
        pGrid->blendMode = 2;
        pGrid->alpha = 1.0f;
        pTask = gfdTaskStartCore(NULL, "field sky filter", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyUpdate, NULL, fldSkyShutdown, pGrid, NULL);
        fldSkyData = pTask;
    }
    return gfdTaskStartCore(parent, "fldSky Init Read", 1, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldSkyCheckReady, NULL, NULL, NULL, NULL);
}
#else
INCLUDE_ASM(fldSkyFilterInitRead);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldSkyCheckReady);
INCLUDE_ASM(filterDrawOT_callback);
