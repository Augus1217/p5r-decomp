#include "include_asm.h"
#include "app/device/nx/savedata/appSavePcParamMain.h"

INCLUDE_ASM(_ZN18appSavePcParamMain4BindElm);
u64 appSavePcParamMain::GetSize()
{
    return 10;
}

INCLUDE_ASM(_ZN18appSavePcParamMain5StoreEv);
INCLUDE_ASM(_ZN18appSavePcParamMain4LoadEv);
INCLUDE_ASM(_ZN18appSavePcParamMain10SwapEndianEv);
