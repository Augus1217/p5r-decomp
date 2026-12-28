#include "include_asm.h"
#include "app/device/nx/savedata/appSaveScheduler.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN16appSaveScheduler9SetBufferEPvm);
INCLUDE_ASM(_ZN16appSaveScheduler7GetSizeEv);
bool appSaveScheduler::Store()
{
    u32 *pData = m_pData;
    if (pData != nullptr && m_Size != 0)
    {
        u32 *end = reinterpret_cast<u32 *>(datGlobalSchedulerStore(0x31, m_Size, reinterpret_cast<s64>(pData)));
        if (end != nullptr && static_cast<u64>(reinterpret_cast<u8 *>(end) - reinterpret_cast<u8 *>(pData)) <= GetSize())
        {
            return true;
        }
    }
    return false;
}

bool appSaveScheduler::Load()
{
    u32 *pData = m_pData;
    if (pData != nullptr && m_Size != 0)
    {
        u32 *end = reinterpret_cast<u32 *>(datGlobalSchedulerLoad(0x31, m_Size, reinterpret_cast<s64>(pData)));
        if (end != nullptr && static_cast<u64>(reinterpret_cast<u8 *>(end) - reinterpret_cast<u8 *>(pData)) <= GetSize())
        {
            return true;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 28/31 words differ
bool appSaveScheduler::Swap()
{
    u32 *words = m_pData;
    if (words == nullptr)
    {
        return false;
    }
    words[1] = __builtin_bswap32(words[1]);
    words[2] = __builtin_bswap32(words[2]);
    u16 *halves = reinterpret_cast<u16 *>(m_pData);
    for (u32 i = 0; i < 100; i++)
    {
        u16 *entry = halves + i * 2;
        u16 valueB = __builtin_bswap16(entry[7]);
        entry[6] = __builtin_bswap16(entry[6]);
        entry[7] = valueB;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 24/57 words differ
bool appSaveScheduler::Swap()
{
    u32 *pData = m_pData;
    if (pData == nullptr)
    {
        return false;
    }
    pData[1] = __builtin_bswap32(pData[1]);
    pData[2] = __builtin_bswap32(pData[2]);
    for (u32 i = 0; i < 400; i += 4)
    {
        u16 *entry = reinterpret_cast<u16 *>(reinterpret_cast<u8 *>(pData) + i);
        entry[6] = __builtin_bswap16(entry[6]);
        entry[7] = __builtin_bswap16(entry[7]);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 13/23 words differ
bool appSaveScheduler::Swap()
{
    u32 *pData = m_pData;
    if (pData == nullptr)
    {
        return false;
    }
    u32 value = pData[1];
    u32 limit = pData[2];
    pData[1] = __builtin_bswap32(value);
    pData[2] = __builtin_bswap32(limit);
    u16 *pEntry = reinterpret_cast<u16 *>(pData + 3);
    u16 *pEnd = pEntry + 200;
    do
    {
        u16 b = pEntry[1];
        pEntry[0] = __builtin_bswap32(pEntry[0]) >> 16;
        pEntry[1] = __builtin_bswap32(b) >> 16;
        pEntry += 2;
    } while (pEntry != pEnd);
    return true;
}
#else
INCLUDE_ASM(_ZN16appSaveScheduler4SwapEv);
#endif

#endif

#endif
