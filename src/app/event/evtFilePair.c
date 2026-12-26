#include "include_asm.h"
#include "app/event/evtFilePair.h"
#include "app/event/evtFileCommand.h"
#include "app/event/evtMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"
#include "app/resource/resrcApp.h"
#include "app/unknown/appResrc.h"

void evtFileResetPairWork(s64 a0, evtFileResetPairParam *a1)
{
    evtFileResetPair *pPair = a1->pPair;

    gfdDevMemSetZero(pPair, 16);
    pPair->key = 0;
    pPair->value = 0;
}

INCLUDE_ASM(evtFileReadMixedPair);
void evtFileWriteMixedPair(void *a0, evtFileWriteMixedPairCmd *a1, u8 a2)
{
    evtFileWriteMixedPair_t *pData = a1->pData;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pData->first, a2);
    evtMiscSetUInt32(a0, &index, pData->second, a2);
    evtMiscSetInt32_(a0, &index, pData->third, a2);
    evtMiscSetInt32_(a0, &index, pData->fourth, a2);
}

INCLUDE_ASM(evtFileUpdateMovieResrc);
#ifdef NON_MATCHING
// 5/48 words differ
s64 evtFileAssetUpdateMovie(evtModelCommand *a0)
{
    evtModelCommandData *pData = a0->pData;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(a0->fileWork, pData->assetId);
    appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);

    if (!pResrc) {
        return 1;
    }
    if (!(pResrc->stat & 1)) {
        return 1;
    }
    if (appResrcMovieIsReady(pResrc)) {
        evtFileWork_s *pFile = a0->fileWork;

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

void evtFileResetArgWork(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *pParam = a1->pParam;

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
    a1->status = 0;
}

INCLUDE_ASM(evtFileReadCommandArgs);
void evtMiscWriteFlagRecord(void *a0, evtMiscFlagRecordCmd *a1, char a2)
{
    evtMiscFlagRecord *pRecord = a1->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pRecord->flagId, a2);
    evtMiscSetUInt32(a0, &index, pRecord->mask, a2);
    evtMiscSetInt8(a0, &index, pRecord->op);
    evtMiscSetInt8(a0, &index, pRecord->state);
    evtMiscWriteInt16Swap(a0, &index, pRecord->index, a2);
    evtMiscSetUInt32(a0, &index, pRecord->count, a2);
}
