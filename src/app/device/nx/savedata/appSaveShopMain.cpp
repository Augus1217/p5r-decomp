#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShopMain.h"

INCLUDE_ASM(_ZN15appSaveShopMain9SetBufferElm);
u64 appSaveShopMain::GetSize()
{
    return 0x8FFF;
}

INCLUDE_ASM(_ZN15appSaveShopMain5StoreEv);
INCLUDE_ASM(_ZN15appSaveShopMain4LoadEv);
bool appSaveShopMain::PostLoad()
{
    return m_pBuffer != 0;
}
