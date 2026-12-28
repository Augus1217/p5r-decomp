#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCasinoTableSub.h"

INCLUDE_ASM(_ZN21appSaveCasinoTableSub9SetBufferElm);
s64 appSaveCasinoTableSub::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN21appSaveCasinoTableSub5StoreEv);
INCLUDE_ASM(_ZN21appSaveCasinoTableSub4LoadEv);
INCLUDE_ASM(_ZN21appSaveCasinoTableSub6FinishEv);
