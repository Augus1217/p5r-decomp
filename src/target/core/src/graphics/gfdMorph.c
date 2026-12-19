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
        gfdMemFree((void *)pMorphCtrl->pWeights);
    }
    if (pMorphCtrl->pBuffer != 0) {
        gfdMemFree((void *)pMorphCtrl->pBuffer);
    }
    gfdNameClear((gfdName *)(pMorphCtrl + 1));
    gfdChipFree(pMorphCtrl);
}

INCLUDE_ASM(gfdMorphControllerClone);
INCLUDE_ASM(gfdMorphControllerStreamRead);
INCLUDE_ASM(gfdMorphControllerStreamWrite);
INCLUDE_ASM(gfdMorphTargetRelease);
INCLUDE_ASM(gfdMorphTargetSetInitialShape);
INCLUDE_ASM(gfdMorphTargetStreamRead);
INCLUDE_ASM(gfdMorphTargetStreamWrite);
INCLUDE_ASM(gfdMorphTargetAddRef);
