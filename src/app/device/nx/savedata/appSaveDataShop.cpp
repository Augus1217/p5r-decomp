#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataShop.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN15appSaveDataShop9SetBufferElm);
INCLUDE_ASM(_ZN15appSaveDataShop7GetSizeEv);

bool appSaveDataShop::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = datStore_shop(47, id, buf);
            if (end != 0)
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
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = datLoad_shop(47, id, buf);
            if (end != 0)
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
s64 appSaveDataShop::SwapByteOrder()
{
    fclPublicShopStock *stock = (fclPublicShopStock *)m_pBuffer;
    if (stock != nullptr)
    {
        for (s32 i = 100; i != 0; i--)
        {
            datGlobalByteSwapRecord((datShopStockHead *)stock);
            stock++;
        }
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN15appSaveDataShop13SwapByteOrderEv);
#endif
