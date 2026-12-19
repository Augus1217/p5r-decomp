#include "include_asm.h"
#include "app/device/nx/savedata/appSaveScheduler.h"

INCLUDE_ASM(_ZN16appSaveScheduler9SetBufferEPvm);
INCLUDE_ASM(_ZN16appSaveScheduler7GetSizeEv);
INCLUDE_ASM(_ZN16appSaveScheduler5StoreEv);
INCLUDE_ASM(_ZN16appSaveScheduler4LoadEv);

#ifdef NON_MATCHING
// 28/31 words differ
s64 appSaveScheduler::Swap()
{
    u32 *words = reinterpret_cast<u32 *>(m_pData);
    if (words == nullptr)
    {
        return 0;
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
    return 1;
}

#else
INCLUDE_ASM(_ZN16appSaveScheduler4SwapEv);
#endif
