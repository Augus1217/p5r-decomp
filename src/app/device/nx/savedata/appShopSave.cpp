#include "include_asm.h"
#include "app/device/nx/savedata/appShopSave.h"

s64 appShopSave::SetBuffer(void* buffer, unsigned long size)
{
    if (size < 0x8FFF || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

INCLUDE_ASM(_ZN11appShopSave7GetSizeEv);
INCLUDE_ASM(_ZN11appShopSave5StoreEv);
INCLUDE_ASM(_ZN11appShopSave4LoadEv);
bool appShopSave::HasBuffer()
{
    return m_pBuffer != 0;
}
