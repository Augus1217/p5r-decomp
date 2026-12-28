#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSectionPlayTime.h"

INCLUDE_ASM(_ZN22appSaveSectionPlayTime9SetBufferElm);
s64 appSaveSectionPlayTime::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN22appSaveSectionPlayTime5StoreEv);
INCLUDE_ASM(_ZN22appSaveSectionPlayTime4LoadEv);
INCLUDE_ASM(_ZN22appSaveSectionPlayTime10SwapEndianEv);
