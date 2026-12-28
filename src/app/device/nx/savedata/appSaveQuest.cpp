#include "include_asm.h"
#include "app/device/nx/savedata/appSaveQuest.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN12appSaveQuest9SetBufferEPvm);
u64 appSaveQuest::GetSize()
{
    return 804;
}

bool appSaveQuest::Store()
{
    u16 *pData = m_pData;
    if (pData != nullptr && m_Size != 0)
    {
        u16 *end = datGlobalQuestStore(0x31, m_Size, pData);
        if (end != nullptr && static_cast<u64>(reinterpret_cast<u8 *>(end) - reinterpret_cast<u8 *>(pData)) <= GetSize())
        {
            return true;
        }
    }
    return false;
}

bool appSaveQuest::Load()
{
    u16 *pData = m_pData;
    if (pData != nullptr && m_Size != 0)
    {
        u16 *end = reinterpret_cast<u16 *>(datGlobalQuestLoad(0x31, m_Size, reinterpret_cast<s64>(pData)));
        if (end != nullptr && static_cast<u64>(reinterpret_cast<u8 *>(end) - reinterpret_cast<u8 *>(pData)) <= GetSize())
        {
            return true;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 16/23 words differ
bool appSaveQuest::SwapBytes()
{
    u16 *data = m_pData;
    if (data == nullptr)
    {
        return false;
    }
    *data = __builtin_bswap16(*data);
    for (u32 i = 0; i < 100; i++)
    {
        u16 *entry = data + i * 4;
        u16 size = __builtin_bswap16(entry[4]);
        entry[3] = __builtin_bswap16(entry[3]);
        entry[4] = size;
    }
    return true;
}

#else
bool appSaveQuest::SwapBytes()
{
    u16 *pData = m_pData;
    if (pData == nullptr)
    {
        return false;
    }
    pData[0] = __builtin_bswap16(pData[0]);
    for (u32 i = 0; i < 100; i++)
    {
        u16 *entry = pData + i * 4;
        entry[3] = __builtin_bswap16(entry[3]);
        entry[4] = __builtin_bswap16(entry[4]);
    }
    return true;
}

#endif
