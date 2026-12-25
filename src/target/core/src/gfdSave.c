#include "include_asm.h"
#include "target/core/src/gfdSave.h"

INCLUDE_ASM(gfdSaveCreate);
INCLUDE_ASM(gfdSaveRelease);
INCLUDE_ASM(gfdSaveHandleRegister);
INCLUDE_ASM(gfdSaveUnregisterHandle);
#ifdef NON_MATCHING
// 5/6 words differ
void gfdSaveWriteRequestInit(gfdSaveWriteRequest *a0)
{
    a0->dataSize = 0;
    a0->pCallback = 0;
    a0->isBusy = 0;
    a0->status = 0;
    a0->pSaveData = 0;
    a0->pFileList = 0;
    a0->state = 0;
}

#else
#ifdef NON_MATCHING
// 5/6 words differ
void gfdSaveWriteRequestInit(gfdSaveWriteRequest *a0)
{
    a0->dataSize = 0;
    a0->pCallback = 0;
    a0->state = 0;
    a0->isBusy = 0;
    a0->status = 0;
    a0->pSaveData = 0;
    a0->pFileList = 0;
    a0->state = 0;
}
#else
INCLUDE_ASM(gfdSaveWriteRequestInit);
#endif

#endif

#ifdef NON_MATCHING
// 4/4 words differ
void gfdSaveReadRequestInit(gfdSaveReadParam *a0)
{
    gfdSaveReadParam zero = {};

    *a0 = zero;
    a0->state = 0;
}

#else
#ifdef NON_MATCHING
// 6/6 words differ
void gfdSaveReadRequestInit(gfdSaveReadParam *a0)
{
    a0->pReadBuf = 0;
    a0->readSize = 0;
    a0->pFileRequests = 0;
    a0->fileCount = 0;
    a0->state = 0;
    a0->pSlotName = 0;
    a0->state = 0;
}
#else
INCLUDE_ASM(gfdSaveReadRequestInit);
#endif

#endif

INCLUDE_ASM(gfdSaveWrite);
INCLUDE_ASM(gfdSaveRead);
