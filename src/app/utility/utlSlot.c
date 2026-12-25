#include "include_asm.h"
#include "app/utility/utlSlot.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(utlSlotWorkCreate);
void utlFreeBuffers(utlBufferSet *a0)
{
    if (a0->pBufData) {
        gfdMemFree(a0->pBufData);
    }
    if (a0->pBufTail) {
        gfdMemFree(a0->pBufTail);
    }
    if (a0->pBufHead) {
        gfdMemFree(a0->pBufHead);
    }
    if (a0->pBufWork) {
        gfdMemFree(a0->pBufWork);
        a0->pBufWork = NULL;
    }
    if (a0->pBufSave) {
        gfdMemFree(a0->pBufSave);
        a0->pBufSave = NULL;
    }
    gfdMemFree(a0);
}

INCLUDE_ASM(utlSlotInit);
INCLUDE_ASM(utlSlotAnimInit);
INCLUDE_ASM(utlSlotPoseInit);
INCLUDE_ASM(utlSlotAnimInitEx);
