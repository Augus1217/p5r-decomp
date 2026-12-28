#include "include_asm.h"
#include "target/core/src/graphics/gfdMorph.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdObject.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdSystem.h"

void gfdMorphControllerRelease(gfdMorphController *pMorphCtrl)
{
    gfdObjectSetNode((gfdObject *)pMorphCtrl, NULL);
    if (pMorphCtrl->pWeights != 0) {
        gfdMemFree(pMorphCtrl->pWeights);
    }
    if (pMorphCtrl->pBuffer != 0) {
        gfdMemFree(pMorphCtrl->pBuffer);
    }
    gfdNameClear((gfdName *)(pMorphCtrl + 1));
    gfdChipFree(pMorphCtrl);
}

#ifdef NON_MATCHING
// 33/48 words differ
gfdMorphController *gfdMorphControllerClone(gfdMorphController *pSrc)
{
    s32 numWeights = pSrc->numWeights;
    gfdMorphController *pMorphCtrl = (gfdMorphController *)gfdChipAllocCore(80);
    gfdName *pName;

    gfdObjectInitialize((gfdObject *)pMorphCtrl, 9);
    if (numWeights > 0) {
        pMorphCtrl->pWeights = gfdMemAllocCore(numWeights * 4);
        gfdDevMemSetZero(pMorphCtrl->pWeights, numWeights * 4);
        pMorphCtrl->pBuffer = gfdMemAllocCore(numWeights);
        gfdDevMemSetZero(pMorphCtrl->pBuffer, numWeights);
    } else {
        pMorphCtrl->pWeights = NULL;
    }
    pName = (gfdName *)(pMorphCtrl + 1);
    pName->flags = 0;
    pMorphCtrl->numWeights = numWeights;
    pName->string = NULL;
    pName->length = 0;
    pName->hash = 0;
    if (pSrc->numWeights != 0) {
        gfdDevMemCopy(pMorphCtrl->pWeights, pSrc->pWeights, pSrc->numWeights * 4);
    }
    gfdNameCopy(pName, (gfdName *)(pSrc + 1));
    return pMorphCtrl;
}

#else
INCLUDE_ASM(gfdMorphControllerClone);
#endif

#ifdef NON_MATCHING
// 8/48 words differ
void *gfdMorphControllerStreamRead(gfdStream *pStream)
{
    s32 numWeights = gfdStreamReadInt32(pStream);
    gfdMorphController *pMorphCtrl = (gfdMorphController *)gfdChipAllocCore(80);
    gfdName *pName;
    s32 size;

    gfdObjectInitialize((gfdObject *)pMorphCtrl, 9);
    size = numWeights * sizeof(f32);
    if (numWeights > 0) {
        s64 weightSize = size;
        u64 bufferSize = (u32)numWeights;

        pMorphCtrl->pWeights = gfdMemAllocCore(weightSize);
        gfdDevMemSetZero(pMorphCtrl->pWeights, weightSize);
        pMorphCtrl->pBuffer = gfdMemAllocCore(bufferSize);
        gfdDevMemSetZero(pMorphCtrl->pBuffer, bufferSize);
    } else {
        pMorphCtrl->pWeights = NULL;
    }
    pName = (gfdName *)(pMorphCtrl + 1);
    pName->flags = 0;
    pMorphCtrl->numWeights = numWeights;
    pName->string = NULL;
    pName->length = 0;
    pName->hash = 0;
    if (numWeights != 0) {
        gfdStreamReadFloatArray(pStream, (f32 *)pMorphCtrl->pWeights, size);
    }
    gfdNameStreamRead(pStream, pName);
    return pMorphCtrl;
}

#else
INCLUDE_ASM(gfdMorphControllerStreamRead);
#endif

s32 gfdMorphControllerStreamWrite(gfdStream *pStream, gfdMorphWeightStream *pWeightStream)
{
    gfdMorphController *pMorphCtrl = (gfdMorphController *)pWeightStream;
    s32 size;

    size = gfdStreamWriteInt32(pStream, pMorphCtrl->numWeights);
    if (pMorphCtrl->pWeights != NULL) {
        size += j_gfdStreamWriteBuffer(pStream, pMorphCtrl->pWeights, pMorphCtrl->numWeights * 4);
    }
    return gfdNameStreamWrite(pStream, (gfdName *)(pMorphCtrl + 1)) + size;
}

INCLUDE_ASM(gfdMorphTargetRelease);
INCLUDE_ASM(gfdMorphTargetSetInitialShape);
INCLUDE_ASM(gfdMorphTargetStreamRead);
INCLUDE_ASM(gfdMorphTargetStreamWrite);
s32 gfdMorphTargetAddRef(gfdMorphTarget * pContainer)
{
    return gfdAtomicIncrement(&pContainer->ref.count);
}
