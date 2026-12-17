#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShopTableSub.h"
#include "app/data/datGlobal.h"

s64 appSaveShopTableSub::SetBuffer(void *a0, unsigned long a1)
{
    if (a1 < 0x8FFF || a0 == nullptr)
    {
        a0 = nullptr;
    }
    m_pBuffer = (s64)a0;
    return (s64)this;
}
INCLUDE_ASM(_ZN19appSaveShopTableSub11GetDataSizeEv); // unsigned __int64 appSaveShopTableSub::GetDataSize(appSaveShopTableSub *this)
bool appSaveShopTableSub::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 index = m_Index;
        if (index != 0)
        {
            s64 end = datGlobalStoreShop(47, index, (void *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
bool appSaveShopTableSub::Load()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 index = m_Index;
        if (index != 0)
        {
            s64 end = datGlobalShopDataLoad(47, index, buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
INCLUDE_ASM(_ZN19appSaveShopTableSub9HasBufferEv); // bool appSaveShopTableSub::HasBuffer(appSaveShopTableSub *this)
