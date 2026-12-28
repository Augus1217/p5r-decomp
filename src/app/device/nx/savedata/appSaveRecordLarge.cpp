#include "include_asm.h"
#include "app/device/nx/savedata/appSaveRecordLarge.h"

INCLUDE_ASM(_ZN18appSaveRecordLarge9SetBufferElm);
s64 appSaveRecordLarge::GetMaxSize()
{
    return 320;
}

INCLUDE_ASM(_ZN18appSaveRecordLarge4LoadEv);
INCLUDE_ASM(_ZN18appSaveRecordLarge4SaveEv);
INCLUDE_ASM(_ZN18appSaveRecordLarge10SwapEndianEv);
