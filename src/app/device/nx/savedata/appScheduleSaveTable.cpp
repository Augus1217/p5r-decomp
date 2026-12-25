#include "include_asm.h"
#include "app/device/nx/savedata/appScheduleSaveTable.h"

INCLUDE_ASM(_ZN20appScheduleSaveTable9SetBufferElm);
u64 appScheduleSaveTable::GetSize()
{
    return 412;
}

INCLUDE_ASM(_ZN20appScheduleSaveTable5StoreEv);
INCLUDE_ASM(_ZN20appScheduleSaveTable4LoadEv);
INCLUDE_ASM(_ZN20appScheduleSaveTable8ByteSwapEv);
