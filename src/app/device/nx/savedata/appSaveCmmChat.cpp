#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCmmChat.h"

INCLUDE_ASM(_ZN14appSaveCmmChat9SetBufferEPvm);
u64 appSaveCmmChat::GetSize()
{
    return 936;
}

INCLUDE_ASM(_ZN14appSaveCmmChat5StoreEv);
INCLUDE_ASM(_ZN14appSaveCmmChat4LoadEv);
INCLUDE_ASM(_ZN14appSaveCmmChat9SwapBytesEv);
