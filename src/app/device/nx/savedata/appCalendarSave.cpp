#include "include_asm.h"
#include "app/device/nx/savedata/appCalendarSave.h"

INCLUDE_ASM(_ZN15appCalendarSave9SetBufferEPvm);
s64 appCalendarSave::GetSize()
{
    return 8;
}

INCLUDE_ASM(_ZN15appCalendarSave5StoreEv);
INCLUDE_ASM(_ZN15appCalendarSave4LoadEv);
INCLUDE_ASM(_ZN15appCalendarSave10SwapEndianEv);
