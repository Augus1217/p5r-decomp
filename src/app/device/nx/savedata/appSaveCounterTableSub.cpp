#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCounterTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN22appSaveCounterTableSub9SetBufferElm);
INCLUDE_ASM(_ZN22appSaveCounterTableSub7GetSizeEv);

bool appSaveCounterTableSub::Store()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Size;
        if (id != 0)
        {
            u8 *end = datGlobalStoreCounter(47, id, buf);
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

bool appSaveCounterTableSub::Load()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Size;
        if (id != 0)
        {
            u8 *end = datGlobalLoadCounter(47, id, buf);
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
// 13/16 words differ
bool appSaveCounterTableSub::ByteSwap()
{
    u32 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    for (u32 i = 0; i < 384; i += 3)
    {
        buf[i] = __builtin_bswap32(buf[i]);
        buf[i + 1] = __builtin_bswap32(buf[i + 1]);
        buf[i + 2] = __builtin_bswap32(buf[i + 2]);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 13/18 words differ
bool appSaveCounterTableSub::ByteSwap()
{
    u32 *pBuffer = m_pBuffer;
    if (pBuffer == nullptr)
    {
        return false;
    }
    u32 offset = 0;
    do
    {
        u32 *pEntry = pBuffer + offset / 4;
        offset += 12;
        pEntry[0] = __builtin_bswap32(pEntry[0]);
        pEntry[1] = __builtin_bswap32(pEntry[1]);
        pEntry[2] = __builtin_bswap32(pEntry[2]);
    } while (offset != 1536);
    return true;
}

#else
#ifdef NON_MATCHING
// 13/18 words differ
bool appSaveCounterTableSub::ByteSwap()
{
    if (m_pBuffer == nullptr)
    {
        return false;
    }
    for (s32 i = 0; i < 128; i++)
    {
        u32 *pEntry = &m_pBuffer[i * 3];
        u32 value = __builtin_bswap32(pEntry[1]);
        u32 limit = __builtin_bswap32(pEntry[2]);
        pEntry[0] = __builtin_bswap32(pEntry[0]);
        pEntry[1] = value;
        pEntry[2] = limit;
    }
    return true;
}
#else
INCLUDE_ASM(_ZN22appSaveCounterTableSub8ByteSwapEv);
#endif

#endif

#endif
