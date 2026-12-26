#include "include_asm.h"
#include "target/core/src/gfdSave.h"

INCLUDE_ASM(gfdSaveCreate);
INCLUDE_ASM(gfdSaveRelease);
INCLUDE_ASM(gfdSaveHandleRegister);
INCLUDE_ASM(gfdSaveUnregisterHandle);
#ifdef NON_MATCHING
// 5/6 words differ
void gfdSaveWriteRequestInit(gfdSaveWriteRequest *pRequest)
{
    pRequest->dataSize = 0;
    pRequest->pCallback = 0;
    pRequest->isBusy = 0;
    pRequest->status = 0;
    pRequest->pSaveData = 0;
    pRequest->pFileList = 0;
    pRequest->state = 0;
}

#else
#ifdef NON_MATCHING
// 5/6 words differ
void gfdSaveWriteRequestInit(gfdSaveWriteRequest *pRequest)
{
    pRequest->dataSize = 0;
    pRequest->pCallback = 0;
    pRequest->state = 0;
    pRequest->isBusy = 0;
    pRequest->status = 0;
    pRequest->pSaveData = 0;
    pRequest->pFileList = 0;
    pRequest->state = 0;
}
#else
INCLUDE_ASM(gfdSaveWriteRequestInit);
#endif

#endif

#ifdef NON_MATCHING
// 4/4 words differ
void gfdSaveReadRequestInit(gfdSaveReadParam *pParam)
{
    gfdSaveReadParam zero = {};

    *pParam = zero;
    pParam->state = 0;
}

#else
#ifdef NON_MATCHING
// 6/6 words differ
void gfdSaveReadRequestInit(gfdSaveReadParam *pParam)
{
    pParam->pReadBuf = 0;
    pParam->readSize = 0;
    pParam->pFileRequests = 0;
    pParam->fileCount = 0;
    pParam->state = 0;
    pParam->pSlotName = 0;
    pParam->state = 0;
}
#else
INCLUDE_ASM(gfdSaveReadRequestInit);
#endif

#endif

INCLUDE_ASM(gfdSaveWrite);
INCLUDE_ASM(gfdSaveRead);
