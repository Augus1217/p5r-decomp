#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataShopTableExtra.h"

INCLUDE_ASM(_ZN25appSaveDataShopTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN25appSaveDataShopTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN25appSaveDataShopTableExtra5StoreEv);
INCLUDE_ASM(_ZN25appSaveDataShopTableExtra4LoadEv);
bool appSaveDataShopTableExtra::Process()
{
    return m_pBuffer != 0;
}
