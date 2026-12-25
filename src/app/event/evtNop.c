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
void evtLocalStoreMixed(void *a0, evtLocalStoreMixedCmd *a1, u8 a2)
{
    evtStoreMixedLocal *pLocal = a1->pLocal;
    u32 index = 0;
    evtMiscSetUInt32(a0, &index, pLocal->uintA, a2);
    evtMiscSetInt32_(a0, &index, pLocal->intA, a2);
    evtMiscSetInt32_(a0, &index, pLocal->intB, a2);
    evtMiscSetInt32_(a0, &index, pLocal->intC, a2);
    evtMiscSetInt32_(a0, &index, pLocal->intD, a2);
    evtMiscSetInt32_(a0, &index, pLocal->intE, a2);
    evtMiscSetFloat_(a0, &index, pLocal->floatA, a2);
    evtMiscSetInt32_(a0, &index, pLocal->intF, a2);
}

INCLUDE_ASM(evtNopReturnZero);
INCLUDE_ASM(evtCommandUpdateFreeAction);

void evtNopVoidE(s64 arg)
{
}

void evtSpriteDestroy(evtSpriteDestroyParam *a0)
{
    evtSpriteHandleLocal *pHandle = a0->pHandle;
    sprDestroyHandle__((sprWork_s *)pHandle->pSpr);
    pHandle->pSpr = 0;
}

INCLUDE_ASM(evtFlashDraw);
INCLUDE_ASM(evtFieldInit);
INCLUDE_ASM(evtConfigLoad);
INCLUDE_ASM(evtConfigStore);
INCLUDE_ASM(evtCopyShorts);
INCLUDE_ASM(evtFieldReset);
