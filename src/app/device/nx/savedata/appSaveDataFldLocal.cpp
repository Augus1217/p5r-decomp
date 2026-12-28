#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataFldLocal.h"

INCLUDE_ASM(_ZN19appSaveDataFldLocal9SetBufferEPvm);
u64 appSaveDataFldLocal::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN19appSaveDataFldLocal5StoreEv);
INCLUDE_ASM(_ZN19appSaveDataFldLocal4LoadEv);
INCLUDE_ASM(_ZN19appSaveDataFldLocal10SwapEndianEv);
