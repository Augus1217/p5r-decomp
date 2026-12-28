#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeaderStore.h"

INCLUDE_ASM(_ZN18appSaveHeaderStore9SetBufferEPvm);
s64 appSaveHeaderStore::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN18appSaveHeaderStore4LoadEv);
INCLUDE_ASM(_ZN18appSaveHeaderStore5StoreEv);
INCLUDE_ASM(_ZN18appSaveHeaderStore8FinalizeEv);
