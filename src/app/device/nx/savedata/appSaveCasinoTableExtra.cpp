#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCasinoTableExtra.h"

INCLUDE_ASM(_ZN23appSaveCasinoTableExtra9SetBufferElm);
s64 appSaveCasinoTableExtra::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN23appSaveCasinoTableExtra5StoreEv);
INCLUDE_ASM(_ZN23appSaveCasinoTableExtra4LoadEv);
INCLUDE_ASM(_ZN23appSaveCasinoTableExtra10SwapEndianEv);
