#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSlot.h"

INCLUDE_ASM(_ZN11appSaveSlot9SetBufferEPvm);
s64 appSaveSlot::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN11appSaveSlot4SaveEv);
INCLUDE_ASM(_ZN11appSaveSlot4LoadEv);
INCLUDE_ASM(_ZN11appSaveSlot10SwapEndianEv);
