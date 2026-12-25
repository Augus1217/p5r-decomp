#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShop.h"

INCLUDE_ASM(_ZN11appSaveShop9SetBufferEPvm);
u64 appSaveShop::GetSize()
{
    return 12200;
}

INCLUDE_ASM(_ZN11appSaveShop5StoreEv);
INCLUDE_ASM(_ZN11appSaveShop4LoadEv);
INCLUDE_ASM(_ZN11appSaveShop9SwapBytesEv);
