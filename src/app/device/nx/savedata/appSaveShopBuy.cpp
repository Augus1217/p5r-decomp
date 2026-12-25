#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShopBuy.h"

INCLUDE_ASM(_ZN14appSaveShopBuy9SetBufferEPvm);
u64 appSaveShopBuy::GetRecordSize()
{
    return 484;
}

INCLUDE_ASM(_ZN14appSaveShopBuy5StoreEv);
INCLUDE_ASM(_ZN14appSaveShopBuy4LoadEv);
INCLUDE_ASM(_ZN14appSaveShopBuy10SwapEndianEv);
