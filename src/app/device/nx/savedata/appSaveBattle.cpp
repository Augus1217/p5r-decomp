#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBattle.h"

INCLUDE_ASM(_ZN13appSaveBattle9SetBufferElm);
s64 appSaveBattle::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN13appSaveBattle4SaveEv);
INCLUDE_ASM(_ZN13appSaveBattle4LoadEv);
INCLUDE_ASM(_ZN13appSaveBattle8ByteSwapEv);
INCLUDE_ASM(appMenuSortCompare);
INCLUDE_ASM(appFindMatchLevel);
