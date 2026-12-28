#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagPadTableSub.h"
#include "app/data/datGlobal.h"

appSaveItemBagPadTableSub *appSaveItemBagPadTableSub::SetBuffer(void *pBuffer, u64 size)
{
    void *buffer = pBuffer;

    if (size < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = buffer;
    return this;
}

s64 appSaveItemBagPadTableSub::GetSize()
{
    return 4;
}

bool appSaveItemBagPadTableSub::Save()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalStoreItemBagPad(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveItemBagPadTableSub::Load()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalLoadItemBagPad(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 1/9 words differ
bool appSaveItemBagPadTableSub::SwapEndian()
{
    u32 *pData = (u32 *)m_pBuffer;

    if (pData == nullptr)
    {
        return false;
    }
    *pData = __builtin_bswap32(*pData);
    return true;
}

#else
bool appSaveItemBagPadTableSub::SwapEndian()
{
    u32 *pWord = (u32 *)m_pBuffer;
    if (pWord == nullptr)
        return false;
    *pWord = __builtin_bswap32(*pWord);
    return true;
}

#endif
