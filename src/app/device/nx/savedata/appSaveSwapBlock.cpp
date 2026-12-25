#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSwapBlock.h"

INCLUDE_ASM(_ZN16appSaveSwapBlock9SetBufferEPvm);
u64 appSaveSwapBlock::GetSize()
{
    return 6400;
}

INCLUDE_ASM(_ZN16appSaveSwapBlock4ReadEv);
INCLUDE_ASM(_ZN16appSaveSwapBlock5WriteEv);
INCLUDE_ASM(_ZN16appSaveSwapBlock4SwapEv);
