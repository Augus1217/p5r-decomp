#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBag.h"
#include "app/device/nx/savedata/appItemBag.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN14appSaveItemBag9SetBufferElm);
INCLUDE_ASM(_ZN14appSaveItemBag7GetSizeEv);
bool appSaveItemBag::Store()
{
    u8 *buffer = reinterpret_cast<u8 *>(m_pBuffer);
    if (buffer != nullptr && m_Size != 0)
    {
        u8 *end = datGlobalStoreItemBag(48, m_Size, buffer);
        if (end != nullptr && static_cast<u64>(end - buffer) <= static_cast<u64>(GetSize()))
        {
            return true;
        }
    }
    return false;
}

bool appSaveItemBag::Load()
{
    u8 *buffer = reinterpret_cast<u8 *>(m_pBuffer);
    if (buffer != nullptr && m_Size != 0)
    {
        u8 *end = datGlobalLoadItemBag(48, m_Size, buffer);
        if (end != nullptr && static_cast<u64>(end - buffer) <= static_cast<u64>(GetSize()))
        {
            return true;
        }
    }
    return false;
}

u32 *appSaveItemBag::ByteSwap()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        appSaveSwapTailWords(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
