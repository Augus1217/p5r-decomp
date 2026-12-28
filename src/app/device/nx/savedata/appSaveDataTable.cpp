#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataTable.h"

INCLUDE_ASM(_ZN16appSaveDataTable9SetBufferElm);
s64 appSaveDataTable::GetSize()
{
    return 320;
}

INCLUDE_ASM(_ZN16appSaveDataTable4ReadEv);
INCLUDE_ASM(_ZN16appSaveDataTable4LoadEv);
INCLUDE_ASM(_ZN16appSaveDataTable13SwapByteOrderEv);
