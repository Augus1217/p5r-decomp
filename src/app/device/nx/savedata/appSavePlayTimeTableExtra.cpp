#include "include_asm.h"
#include "app/device/nx/savedata/appSavePlayTimeTableExtra.h"

INCLUDE_ASM(_ZN25appSavePlayTimeTableExtra9SetBufferElm);
s64 appSavePlayTimeTableExtra::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN25appSavePlayTimeTableExtra5StoreEv);
INCLUDE_ASM(_ZN25appSavePlayTimeTableExtra4LoadEv);
INCLUDE_ASM(_ZN25appSavePlayTimeTableExtra4SwapEv);
