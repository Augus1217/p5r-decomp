#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCasinoMain.h"

INCLUDE_ASM(_ZN17appSaveCasinoMain9SetBufferElm);
s64 appSaveCasinoMain::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN17appSaveCasinoMain5StoreEv);
INCLUDE_ASM(_ZN17appSaveCasinoMain4LoadEv);
INCLUDE_ASM(_ZN17appSaveCasinoMain10SwapEndianEv);
