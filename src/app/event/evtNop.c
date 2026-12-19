#include "include_asm.h"
#include "app/event/evtNop.h"

void evtNopVoidC(s64 arg)
{
}

void evtNopVoidD(s64 arg)
{
}

INCLUDE_ASM(evtSpriteInit);
INCLUDE_ASM(evtLocalLoadMixed);
INCLUDE_ASM(evtLocalStoreMixed);
INCLUDE_ASM(evtNopReturnZero);
INCLUDE_ASM(evtCommandUpdateFreeAction);

void evtNopVoidE(s64 arg)
{
}

INCLUDE_ASM(evtSpriteDestroy);
INCLUDE_ASM(evtFlashDraw);
INCLUDE_ASM(evtFieldInit);
INCLUDE_ASM(evtConfigLoad);
INCLUDE_ASM(evtConfigStore);
INCLUDE_ASM(evtCopyShorts);
INCLUDE_ASM(evtFieldReset);
