#include "include_asm.h"
#include "app/event/evtNop.h"
#include "app/event/evtMisc.h"
#include "app/graphics/sprite/sprMain.h"

void evtNopVoidC(s64 arg)
{
}

void evtNopVoidD(s64 arg)
{
}

INCLUDE_ASM(evtSpriteInit);
INCLUDE_ASM(evtLocalLoadMixed);
void evtLocalStoreMixed(void *pBuffer, evtLocalStoreMixedCmd *pLocalStoreMixedCmd, u8 endianType)
{
    evtStoreMixedLocal *pLocal = pLocalStoreMixedCmd->pLocal;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pLocal->uintA, endianType);
    evtMiscSetInt32_(pBuffer, &index, pLocal->intA, endianType);
    evtMiscSetInt32_(pBuffer, &index, pLocal->intB, endianType);
    evtMiscSetInt32_(pBuffer, &index, pLocal->intC, endianType);
    evtMiscSetInt32_(pBuffer, &index, pLocal->intD, endianType);
    evtMiscSetInt32_(pBuffer, &index, pLocal->intE, endianType);
    evtMiscSetFloat_(pBuffer, &index, pLocal->floatA, endianType);
    evtMiscSetInt32_(pBuffer, &index, pLocal->intF, endianType);
}

INCLUDE_ASM(evtNopReturnZero);
INCLUDE_ASM(evtCommandUpdateFreeAction);

void evtNopVoidE(s64 arg)
{
}

void evtSpriteDestroy(evtSpriteDestroyParam *pSpriteDestroyParam)
{
    evtSpriteHandleLocal *pHandle = pSpriteDestroyParam->pHandle;
    sprDestroyHandle__((sprWork_s *)pHandle->pSpr);
    pHandle->pSpr = 0;
}

INCLUDE_ASM(evtFlashDraw);
INCLUDE_ASM(evtFieldInit);
INCLUDE_ASM(evtConfigLoad);
INCLUDE_ASM(evtConfigStore);
INCLUDE_ASM(evtCopyShorts);
INCLUDE_ASM(evtFieldReset);
