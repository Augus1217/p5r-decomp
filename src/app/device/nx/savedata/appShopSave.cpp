#include "include_asm.h"
#include "app/device/nx/savedata/appShopSave.h"

s64 appShopSave::SetBuffer(void* a0, unsigned long a1)
{
    if (a1 < 0x8FFF || a0 == NULL)
    {
        a0 = NULL;
    }
    m_pBuffer = (s64)a0;
    return (s64)this;
}

INCLUDE_ASM(_ZN11appShopSave7GetSizeEv);
INCLUDE_ASM(_ZN11appShopSave5StoreEv);
INCLUDE_ASM(_ZN11appShopSave4LoadEv);
bool appShopSave::HasBuffer()
{
    return m_pBuffer != 0;
}
