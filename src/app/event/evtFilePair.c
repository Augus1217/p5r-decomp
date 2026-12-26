#include "include_asm.h"
#include "app/event/evtFilePair.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"
#include "app/resource/resrcApp.h"
#include "app/unknown/appResrc.h"

void evtFileResetPairWork(s64 a0, evtFileResetPairParam *pFileResetPairParam)
{
    evtFileResetPair *pPair = pFileResetPairParam->pPair;

    gfdDevMemSetZero(pPair, 16);
    pPair->key = 0;
    pPair->value = 0;
}

INCLUDE_ASM(evtFileReadMixedPair);
void evtFileWriteMixedPair(void *pBuffer, evtFileWriteMixedPairCmd *pFileWriteMixedPairCmd, u8 endianType)
{
    evtFileWriteMixedPair_t *pData = pFileWriteMixedPairCmd->pData;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pData->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pData->second, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->third, endianType);
    evtMiscSetInt32_(pBuffer, &index, pData->fourth, endianType);
}

INCLUDE_ASM(evtFileUpdateMovieResrc);
#ifdef NON_MATCHING
// 5/48 words differ
s64 evtFileAssetUpdateMovie(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData = pModelCommand->pData;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pModelCommand->fileWork, pData->assetId);
    appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);

    if (!pResrc) {
        return 1;
    }
    if (!(pResrc->stat & 1)) {
        return 1;
    }
    if (appResrcMovieIsReady(pResrc)) {
        evtFileWork_s *pFile = pModelCommand->fileWork;

        if (!(appResrcMovieGetStateFlag((appResrcMovieState *)pResrc) & 1)) {
            return 1;
        }
        if (!(evtFileCheckDebug(pFile) & 1)) {
            appResrcMovieStop(pResrc);
        } else {
            appResrcMovieReset(pResrc);
        }
        return 1;
    }
    if (appResrcMovieIsSeekReady(pResrc[1].unitInfo)) {
        moviePlayerStart(pResrc[1].unitInfo);
    }
    return 0;
}

#else
INCLUDE_ASM(evtFileAssetUpdateMovie);
#endif

void evtFileResetArgWork(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *pParam = pWork->pParam;

    gfdDevMemSetZero(pParam, 16);
    pParam->index = 0;
    pParam->value = 0;
    pParam->mode = 0;
    pParam->paramA = 0;
    pParam->camKind = 0;
    pParam->paramB = 0;
    pParam->camMode = 0;
    pParam->paramC = 0;
    pParam->camSub = 0;
    pWork->status = 0;
}

INCLUDE_ASM(evtFileReadCommandArgs);
void evtMiscWriteFlagRecord(void *pBuffer, evtMiscFlagRecordCmd *pMiscFlagRecordCmd, char endianType)
{
    evtMiscFlagRecord *pRecord = pMiscFlagRecordCmd->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->flagId, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->mask, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->op);
    evtMiscSetInt8(pBuffer, &index, pRecord->state);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->index, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->count, endianType);
}
