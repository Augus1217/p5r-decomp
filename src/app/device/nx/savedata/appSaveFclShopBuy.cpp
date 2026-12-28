#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFclShopBuy.h"

INCLUDE_ASM(_ZN17appSaveFclShopBuy9SetBufferElm);
u64 appSaveFclShopBuy::GetSaveSize()
{
    return 484;
}

INCLUDE_ASM(_ZN17appSaveFclShopBuy5StoreEv);
INCLUDE_ASM(_ZN17appSaveFclShopBuy4LoadEv);

bool appSaveFclShopBuy::SwapEndian()
{
    u32 *words = m_pBuffer;
    if (words == nullptr)
    {
        return false;
    }
    for (u32 i = 0; i != 30; i++)
    {
        u16 *entry = reinterpret_cast<u16 *>(words + i * 4);
        entry[0] = __builtin_bswap16(entry[0]);
        words[i * 4 + 1] = __builtin_bswap32(words[i * 4 + 1]);
        words[i * 4 + 3] = __builtin_bswap32(words[i * 4 + 3]);
    }
    words[120] = __builtin_bswap32(words[120]);
    return true;
}

