#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSectionFldLocal.h"

INCLUDE_ASM(_ZN22appSaveSectionFldLocal9SetBufferElm);
s64 appSaveSectionFldLocal::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN22appSaveSectionFldLocal5StoreEv);
INCLUDE_ASM(_ZN22appSaveSectionFldLocal4LoadEv);
INCLUDE_ASM(_ZN22appSaveSectionFldLocal10SwapEndianEv);
