#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataShop.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN15appSaveDataShop9SetBufferElm);
INCLUDE_ASM(_ZN15appSaveDataShop7GetSizeEv);

bool appSaveDataShop::Store()
{
    u8 *buf = (u8 *)m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datStore_shop(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataShop::Load()
{
    u8 *buf = (u8 *)m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datLoad_shop(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 19/20 words differ
bool appSaveDataShop::SwapByteOrder()
{
    fclPublicShopStock *stock = m_pBuffer;
    if (stock != nullptr)
    {
        for (s32 i = 100; i != 0; i--)
        {
            datGlobalByteSwapRecord((datShopStockHead *)stock);
            stock++;
        }
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 4/19 words differ
bool appSaveDataShop::SwapByteOrder()
{
    fclPublicShopStock *pStock = m_pBuffer;
    if (pStock == nullptr)
    {
        return false;
    }
    u32 count = 100;
    do
    {
        datGlobalByteSwapRecord((datShopStockHead *)pStock);
        count--;
        pStock++;
    } while (count != 0);
    return true;
}

#else
#ifdef NON_MATCHING
// 4/19 words differ
bool appSaveDataShop::SwapByteOrder()
{
    fclPublicShopStock *pStock = m_pBuffer;
    if (pStock == nullptr)
    {
        return false;
    }
    s64 remaining = 100;
    do
    {
        datGlobalByteSwapRecord((datShopStockHead *)pStock);
        remaining = remaining - 1;
        pStock = pStock + 1;
    } while (remaining != 0);
    return true;
}
#else
INCLUDE_ASM(_ZN15appSaveDataShop13SwapByteOrderEv);
#endif

#endif

#endif
