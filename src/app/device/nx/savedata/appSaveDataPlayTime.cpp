#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataPlayTime.h"

INCLUDE_ASM(_ZN19appSaveDataPlayTime9SetBufferEPvm);
u64 appSaveDataPlayTime::GetSize() {
    return 4;
}

INCLUDE_ASM(_ZN19appSaveDataPlayTime5StoreEv);
INCLUDE_ASM(_ZN19appSaveDataPlayTime4LoadEv);
INCLUDE_ASM(_ZN19appSaveDataPlayTime10SwapEndianEv);
