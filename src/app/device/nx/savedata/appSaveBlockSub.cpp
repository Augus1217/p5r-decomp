#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockSub.h"

INCLUDE_ASM(_ZN15appSaveBlockSub9SetBufferEPvm);
INCLUDE_ASM(appGetValue);
u64 appSaveBlockSub::GetSize()
{
    return 672;
}

INCLUDE_ASM(_ZN15appSaveBlockSub5StoreEv);
INCLUDE_ASM(_ZN15appSaveBlockSub4LoadEv);
INCLUDE_ASM(_ZN15appSaveBlockSub13SwapByteOrderEv);
INCLUDE_ASM(_ZN19appDevicePartyStore9SetBufferElm);
INCLUDE_ASM(_ZN19appDevicePartyStore13GetRecordSizeEv);
INCLUDE_ASM(_ZN19appDevicePartyStore5StoreEv);
INCLUDE_ASM(_ZN11appPartyBag4LoadEv);
INCLUDE_ASM(_ZN11appPartyBag10SwapEndianEv);
