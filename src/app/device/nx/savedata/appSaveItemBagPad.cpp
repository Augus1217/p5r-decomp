#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagPad.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN17appSaveItemBagPad9SetBufferElm);
s64 appSaveItemBagPad::GetSize()
{
    return 4;
}

bool appSaveItemBagPad::Store()
{
    u8 *buffer = reinterpret_cast<u8 *>(m_pBuffer);
    if (buffer != nullptr && m_Size != 0)
    {
        u8 *end = datGlobalStoreItemBagPad(48, m_Size, buffer);
        if (end != nullptr && static_cast<u64>(end - buffer) <= static_cast<u64>(GetSize()))
        {
            return true;
        }
    }
    return false;
}

bool appSaveItemBagPad::Load()
{
    u8 *buffer = reinterpret_cast<u8 *>(m_pBuffer);
    if (buffer != nullptr && m_Size != 0)
    {
        u8 *end = datGlobalLoadItemBagPad(48, m_Size, buffer);
        if (end != nullptr && static_cast<u64>(end - buffer) <= static_cast<u64>(GetSize()))
        {
            return true;
        }
    }
    return false;
}

bool appSaveItemBagPad::ByteSwap()
{
    u32 *pWord = m_pBuffer;
    if (pWord == nullptr)
        return false;
    *pWord = __builtin_bswap32(*pWord);
    return true;
}
