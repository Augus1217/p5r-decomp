#include "include_asm.h"
#include "app/utility/utlSlot.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(utlSlotWorkCreate);
void utlFreeBuffers(utlBufferSet *pBuffers)
{
    if (pBuffers->pBufData) {
        gfdMemFree(pBuffers->pBufData);
    }
    if (pBuffers->pBufTail) {
        gfdMemFree(pBuffers->pBufTail);
    }
    if (pBuffers->pBufHead) {
        gfdMemFree(pBuffers->pBufHead);
    }
    if (pBuffers->pBufWork) {
        gfdMemFree(pBuffers->pBufWork);
        pBuffers->pBufWork = NULL;
    }
    if (pBuffers->pBufSave) {
        gfdMemFree(pBuffers->pBufSave);
        pBuffers->pBufSave = NULL;
    }
    gfdMemFree(pBuffers);
}

INCLUDE_ASM(utlSlotInit);
INCLUDE_ASM(utlSlotAnimInit);
INCLUDE_ASM(utlSlotPoseInit);
INCLUDE_ASM(utlSlotAnimInitEx);
