#include "include_asm.h"
#include "app/field/panel/fldDngFilter.h"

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
INCLUDE_ASM(fldMainSetStatus);
INCLUDE_ASM(fldDngFilterSetDefaultAlpha);
void fldGimmickObjectReset(fldGimmickObjectWork *pWork)
{
    pWork->pParam->stateId = 0xFF;
}

INCLUDE_ASM(fldGimmickObjectExtSetRate);
INCLUDE_ASM(fldMainSetEnable);
INCLUDE_ASM(fldMainSetVisible);
INCLUDE_ASM(fldMainSetRatio);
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
INCLUDE_ASM(fldFlashbackReset);
INCLUDE_ASM(fldFlashbackSetEnable);
INCLUDE_ASM(fldTaskSetWaitTime);
