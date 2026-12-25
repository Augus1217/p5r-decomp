#include "include_asm.h"
#include "app/field/panel/fldPanelEff.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"
#include "app/kernel/sequence.h"
#include "app/field/fldMisc.h"
#include "app/resource/resrcApp.h"

#ifdef NON_MATCHING
// 14/40 words differ
gfdTask *fldPanelStampBCreate(gfdTask *a0)
{
    gfdTask *pTask = gfdTaskFindByName("fldPanelStampB");

    if (!pTask)
    {
        u16 *pWork = (u16 *)gfdMemCalloc(1, 20);

        pWork[2] = 0;
        pTask = gfdTaskStartCore(a0, "fldPanelStampB", 16, 0, 0, 0, (s32(*)(gfdTask *, f32))fldPanelStampBUpdate, NULL, (void(*)(gfdTask *))fldPanelStampBDestroy, pWork, NULL);
        fldPanelStampBTask = pTask;
    }
    return pTask;
}
#else
INCLUDE_ASM(fldPanelStampBCreate);
#endif

INCLUDE_ASM(fldPanelStampBUpdate);
INCLUDE_ASM(fldPanelStampBDestroy);
void fldPanelSearchObjTimerStart(void)
{
    gfdTask *pTask = (gfdTask *)fldPanelStampBTask;

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        *(u8 *)&pWork->pRes = 1;
        *((f32 *)&pWork->pWorkPart + 1) = 5.0f;
    }
}

void fldPanelSearchObjTimerStop(void)
{
    gfdTask *pTask = (gfdTask *)fldPanelStampBTask;

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        *(u8 *)&pWork->pRes = 0;
        *((s32 *)&pWork->pWorkPart + 1) = 0;
    }
}

void fldPanelCloseWindow(void)
{
    gfdTask *pTask = (gfdTask *)fldPanelStampBTask;

    if (pTask)
    {
        u16 *pState = (u16 *)&pTask->workData->flags;

        pState[2] = 4;
    }
}

INCLUDE_ASM(fldPanelSearchObjStub);
INCLUDE_ASM(fldPanelMmtEffDraw);
#ifdef NON_MATCHING
// 16/36 words differ
gfdTask *fldPanelSuisenCreate(gfdTask *a0, u64 a1)
{
    u32 *pWork = (u32 *)gfdMemAllocCore(2112);

    gfdDevMemSetZero(pWork, 2112);
    pWork[4] = (u32)a1;
    return gfdTaskStartCore(a0, "draw Suisen", 11, 0, 0, 0, (s32(*)(gfdTask *, f32))fldPanelMmtEffUpdate, NULL, (void(*)(gfdTask *))fldPanelSuisenDestroy, pWork, NULL);
}
#else
INCLUDE_ASM(fldPanelSuisenCreate);
#endif

INCLUDE_ASM(fldPanelMmtEffUpdate);
INCLUDE_ASM(fldPanelSuisenDestroy);
bool fldPanelSearchObjTaskIsState1(gfdTask *result)
{
    if (result)
    {
        u32 *pFlags = (u32 *)&result->workData->flags;

        return pFlags[1] == 1;
    }
    return false;
}

s32 fldPanelMmtEffCheckEnd(fldPanelMmtEffEntryArray *a0)
{
    s32 result = 0;

    if ((a0->flags & 0x176) == 0
        && (a0->flagsB & 0x176) == 0
        && (a0->flagsC & 0x176) == 0
        && (a0->flagsD & 0x176) == 0
        && (a0->flagsE & 0x176) == 0)
    {
    if ((a0->flagsF & 0x176) == 0
        && (a0->flagsG & 0x176) == 0
        && (a0->flagsH & 0x176) == 0
        && (a0->flagsI & 0x176) == 0
        && (a0->flagsJ & 0x176) == 0)
    {
    if ((a0->flagsK & 0x176) == 0
        && (a0->flagsL & 0x176) == 0
        && (a0->flagsM & 0x176) == 0
        && (a0->flagsN & 0x176) == 0
        && (a0->flagsO & 0x176) == 0)
    {
    if ((a0->flagsP & 0x176) == 0
        && (a0->flagsQ & 0x176) == 0
        && (a0->flagsR & 0x176) == 0
        && (a0->flagsS & 0x176) == 0
        && (a0->flagsT & 0x176) == 0)
    {
    if ((a0->flagsU & 0x176) == 0)
    {
        result = 1;
    }
    }
    }
    }
    }
    return result;
}

INCLUDE_ASM(fldPanelSearchObjTaskSetFlag);
INCLUDE_ASM(fldTaskGetSprStatus);
INCLUDE_ASM(fldPanelMmtEffReset);
INCLUDE_ASM(fldPanelMmtEffInitStar);
INCLUDE_ASM(fldPanelMmtEffSetState);
INCLUDE_ASM(fldPanelMmtEffInitSparkA);
INCLUDE_ASM(fldPanelMmtEffInitSparkB);
INCLUDE_ASM(fldPanelResetVisibleState);
gfdTask *fldPanelTaskMarkEnd(gfdTask *result)
{
    if (result)
    {
        u32 *pFlags = (u32 *)&result->workData->flags;

        pFlags[1] |= 2;
    }
    return result;
}

void fldFreeBufferAndSelfB(fldPanelBuffer *a0)
{
    if (a0)
    {
        void *pData = (void *)a0->pData;

        if (pData)
        {
            gfdMemFree(pData);
        }
        gfdMemFree(a0);
    }
}

INCLUDE_ASM(fldObjAnimSetMeshVisible);
