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

INCLUDE_ASM(fldPanelStampBCreate);
INCLUDE_ASM(fldPanelStampBUpdate);
INCLUDE_ASM(fldPanelStampBDestroy);
INCLUDE_ASM(fldPanelSearchObjTimerStart);
INCLUDE_ASM(fldPanelSearchObjTimerStop);
INCLUDE_ASM(fldPanelCloseWindow);
INCLUDE_ASM(fldPanelSearchObjStub);
INCLUDE_ASM(fldPanelMmtEffDraw);
INCLUDE_ASM(fldPanelSuisenCreate);
INCLUDE_ASM(fldPanelMmtEffUpdate);
INCLUDE_ASM(fldPanelSuisenDestroy);
INCLUDE_ASM(fldPanelSearchObjTaskIsState1);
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
INCLUDE_ASM(fldPanelTaskMarkEnd);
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
