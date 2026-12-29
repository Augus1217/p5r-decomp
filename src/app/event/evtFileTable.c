#include "include_asm.h"
#include "app/event/evtFileTable.h"
#include "app/system/font/mdlSelectTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtMisc.h"

#ifdef NON_MATCHING
// 3/15 words differ
void evtFileResetParamWork(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;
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
    pWork->status = 0;
}

#else
INCLUDE_ASM(evtFileResetParamWork);
#endif

INCLUDE_ASM(evtFileReadParamInt32Table);
void evtFileWriteInt32Table(void *pBuffer, evtFileInt32TableWriteSrc *pSrc, u8 endianType)
{
    s32 *pTable = (s32 *)pSrc->pInt32Table;
    u32 index = 0;
    s32 i;

    for (i = 0; i < 12; i++) {
        evtMiscSetInt32_(pBuffer, &index, pTable[i], endianType);
    }
}

INCLUDE_ASM(evtFileNoopReturnZero);
INCLUDE_ASM(evtFileCheckAssetReadyWait);
s64 evtFileReleaseHandle(evtFileReleaseParam *pFileReleaseParam)
{
    u32 *pRelease = (u32 *)pFileReleaseParam->pRelease;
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
void evtFileWriteParamTable(void *pBuffer, evtFileParamTableWriteSrc *pFileParamTableWriteSrc, u8 endianType)
{
    evtFileWriteParamTable_t *pParamTable = pFileParamTableWriteSrc->pParamTable;
    u32 index = 0;
    evtMiscSetInt32_(pBuffer, &index, pParamTable->first, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParamTable->second, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParamTable->third, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParamTable->fourth, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParamTable->fifth, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParamTable->sixth, endianType);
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
