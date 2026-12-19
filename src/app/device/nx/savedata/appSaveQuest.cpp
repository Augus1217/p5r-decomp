#include "include_asm.h"
#include "app/device/nx/savedata/appSaveQuest.h"

INCLUDE_ASM(_ZN12appSaveQuest9SetBufferEPvm);
INCLUDE_ASM(_ZN12appSaveQuest7GetSizeEv);
INCLUDE_ASM(_ZN12appSaveQuest5StoreEv);
INCLUDE_ASM(_ZN12appSaveQuest4LoadEv);

#ifdef NON_MATCHING
// 16/23 words differ
s64 appSaveQuest::SwapBytes()
{
    u16 *data = reinterpret_cast<u16 *>(m_pData);
    if (data == nullptr)
    {
        return 0;
    }
    *data = __builtin_bswap16(*data);
    for (u32 i = 0; i < 100; i++)
    {
        u16 *entry = data + i * 4;
        u16 size = __builtin_bswap16(entry[4]);
        entry[3] = __builtin_bswap16(entry[3]);
        entry[4] = size;
    }
    return 1;
}

#else
INCLUDE_ASM(_ZN12appSaveQuest9SwapBytesEv);
#endif
