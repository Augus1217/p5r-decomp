#include "include_asm.h"
#include "app/device/nx/savedata/appSaveEntryU32.h"

INCLUDE_ASM(_ZN15appSaveEntryU329SetBufferEPvm);
u64 appSaveEntryU32::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN15appSaveEntryU329CheckReadEv);
INCLUDE_ASM(_ZN15appSaveEntryU3210CheckWriteEv);
INCLUDE_ASM(_ZN15appSaveEntryU327ConvertEv);
