#include "include_asm.h"
#include "app/field/panel/fldDngFilter.h"
#include "app/shared/shdPersona.h"

void fldDngFilterSetPending(void)
{
    if (fldDngFilterGamePtr != NULL)
    {
        fldDngFilterFlags |= 1;
    }
}

INCLUDE_ASM(fldDngFilterCreate);
INCLUDE_ASM(fldDngFilterUpdateCamera);
INCLUDE_ASM(fldDngFilterCalcParam);
INCLUDE_ASM(fldDngFilterUpdate);
INCLUDE_ASM(fldDngFilterRenderCallback);
INCLUDE_ASM(fldDngFilterRelease);
INCLUDE_ASM(fldDngFilterSetEnable);
gfdTask *fldMainSetStatus(gfdTask *pTask, u8 kind, u8 subKind, u8 level)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    u8 *pStatus = (u8 *)&pData->pOwner;
    pStatus[0] = kind;
    pStatus[1] = subKind;
    pStatus[2] = level;
    return pTask;
}

INCLUDE_ASM(fldDngFilterSetDefaultAlpha);
void fldGimmickObjectReset(fldGimmickObjectWork *pWork)
{
    pWork->pParam->stateId = 0xFF;
}

INCLUDE_ASM(fldGimmickObjectExtSetRate);
gfdTask *fldMainSetEnable(gfdTask *pTask, bool bEnable)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    u16 *pFlags = (u16 *)&pData->pChild;
    pFlags[2] = (pFlags[2] & 0xFFF7) | (bEnable ? 0 : 8);
    return pTask;
}

gfdTask *fldMainSetVisible(gfdTask *pTask, bool bVisible)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    u16 *pFlags = (u16 *)&pData->pChild;
    pFlags[2] = (pFlags[2] & 0xFFEF) | (bVisible ? 16 : 0);
    return pTask;
}

gfdTask *fldMainSetRatio(gfdTask *pTask, f32 ratio)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    *(f32 *)&pData->pChild = ratio;
    return pTask;
}

INCLUDE_ASM(fldTaskSetWorkFlagBit1);
s64 fldDngFilterNop()
{
    return 0;
}

INCLUDE_ASM(fldDngFilterRender);
INCLUDE_ASM(fldFlsBackTaskStart);
INCLUDE_ASM(fldFlsBackTaskUpdate);
INCLUDE_ASM(fldFlsBackTaskDestroy);
INCLUDE_ASM(fldTaskReqFlashback);
gfdTask *fldFlashbackReset(gfdTask *pTask)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    u16 *pFlags = (u16 *)&pData->pRes;
    pFlags[1] |= 4;
    return pTask;
}

gfdTask *fldFlashbackSetEnable(gfdTask *pTask, bool bEnable)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    u16 *pFlags = (u16 *)&pData->pRes;
    pFlags[1] = (pFlags[1] & 0xFFF7) | (bEnable ? 0 : 8);
    return pTask;
}

INCLUDE_ASM(fldTaskSetWaitTime);
