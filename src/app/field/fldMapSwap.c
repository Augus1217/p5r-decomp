#include "include_asm.h"
#include "app/field/fldMapSwap.h"
#include "app/system/shared/shdFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldMapTableValueGet);
INCLUDE_ASM(fldMapGetLocalTableValue);
INCLUDE_ASM(fldMapGetNpcRefId);
INCLUDE_ASM(fldMapGetEntryRecord);
INCLUDE_ASM(fldMapGetNpcRefFlag);
INCLUDE_ASM(fldMapGetNpcRefValue);
INCLUDE_ASM(itfStartTutorialMain);
INCLUDE_ASM(itfMesManagerLoadTask);
void itfFreeTutorialMain(gfdTask *a0)
{
    itfMesManagerLoadWork *pWork = (itfMesManagerLoadWork *)a0->workData;
    if (pWork->pFile != NULL)
    {
        shdFileFree(pWork->pFile);
        pWork->pFile = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(itfIsTutorialMainEnded);
INCLUDE_ASM(itfMesManagerGetTutorialRight);
INCLUDE_ASM(itfMesManagerGetTutorialLeft);
INCLUDE_ASM(itfNextIdSet);
INCLUDE_ASM(itfNextIdAlloc);
INCLUDE_ASM(fclScript_CALL_TUTORIAL);
INCLUDE_ASM(itfTutorialStart);
INCLUDE_ASM(fldSwapWordPairA);
INCLUDE_ASM(fldMapPosSwapA);
INCLUDE_ASM(fldSwapWordPairB);
INCLUDE_ASM(fldMapPosSwapB);
INCLUDE_ASM(fldSwapWordPairC);
INCLUDE_ASM(fldMapPosSwapC);
INCLUDE_ASM(fldSwapWordPairD);
INCLUDE_ASM(fldMapPosSwapD);
INCLUDE_ASM(fldSwapWordPairE);
INCLUDE_ASM(fldMapPosSwapE);
INCLUDE_ASM(fldSwapWordPairF);
INCLUDE_ASM(fldMapPosSwapF);
INCLUDE_ASM(fldSwapWordPairG);
INCLUDE_ASM(fldMapPosByteSwapInPlace);
s64 subButtonTaskStub()
{
    return -1;
}

INCLUDE_ASM(subApplyButtonsTaskStart);
