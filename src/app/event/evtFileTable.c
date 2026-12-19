#include "include_asm.h"
#include "app/event/evtFileTable.h"
#include "app/system/font/mdlSelectTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtMisc.h"

#ifdef NON_MATCHING
// 3/15 words differ
void evtFileResetParamWork(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *pParam = a1->pParam;
    gfdDevMemSetZero(pParam, 48);
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pParam->paramC = 0;
    pParam->camSub = 0;
    pParam->paramD = 0;
    pParam->camLevel = 0;
    pParam->index = 0;
    pParam->posX = 0;
    pParam->posY = 0;
    pParam->posZ = 0;
    pParam->scaleX = 0;
    pParam->dofMode = 0;
    pParam->dofNear = 0;
    pParam->dofFar = 0;
    pParam->dofFocusDist = 0;
    a1->status = 0;
}
#else
INCLUDE_ASM(evtFileResetParamWork);
#endif

INCLUDE_ASM(evtFileReadParamInt32Table);
INCLUDE_ASM(evtFileWriteInt32Table);
INCLUDE_ASM(evtFileNoopReturnZero);
INCLUDE_ASM(evtFileCheckAssetReadyWait);
s64 evtFileReleaseHandle(evtFileReleaseParam *a0)
{
    u32 *pRelease = (u32 *)a0->pRelease;
    s64 result = *pRelease;
    if (!(result & 0x80000000))
    {
        result = itfSelectTaskSetFlag(result);
        *pRelease = -1;
    }
    return result;
}

INCLUDE_ASM(evtFileInitRange);
INCLUDE_ASM(evtFileReadParamHeader);
void evtFileWriteParamTable(void *a0, evtFileParamTableWriteSrc *a1, u8 a2)
{
    evtFileWriteParamTable_t *pParamTable = a1->pParamTable;
    u32 index = 0;
    evtMiscSetInt32_(a0, &index, pParamTable->first, a2);
    evtMiscSetInt32_(a0, &index, pParamTable->second, a2);
    evtMiscSetInt32_(a0, &index, pParamTable->third, a2);
    evtMiscSetInt32_(a0, &index, pParamTable->fourth, a2);
    evtMiscSetInt32_(a0, &index, pParamTable->fifth, a2);
    evtMiscSetUInt32(a0, &index, pParamTable->sixth, a2);
}

INCLUDE_ASM(evtFileBuildFlags);
INCLUDE_ASM(evtCommandUpdate_FREE_MOTION);

void evtFileStubInit(s64 arg)
{
}

void evtFileStubDestroy(s64 arg)
{
}

INCLUDE_ASM(evtFileInitMoviePlayParam);
