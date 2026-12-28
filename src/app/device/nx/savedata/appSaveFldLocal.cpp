#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFldLocal.h"

INCLUDE_ASM(_ZN15appSaveFldLocal9SetBufferEPvm);
s64 appSaveFldLocal::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN15appSaveFldLocal5StoreEv);
INCLUDE_ASM(_ZN15appSaveFldLocal4LoadEv);
INCLUDE_ASM(_ZN15appSaveFldLocal8OnLoadedEv);
