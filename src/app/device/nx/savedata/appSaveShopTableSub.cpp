#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShopTableSub.h"
#include "app/data/datGlobal.h"

appSaveShopTableSub *appSaveShopTableSub::SetBuffer(void *pBuffer, u64 size)
{
    if (size < 0x8FFF || pBuffer == nullptr)
    {
        pBuffer = nullptr;
    }
    m_pBuffer = pBuffer;
    return this;
}

INCLUDE_ASM(_ZN19appSaveShopTableSub11GetDataSizeEv);

bool appSaveShopTableSub::Store()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 index = m_Index;
        if (index != 0)
        {
            u8 *end = datGlobalStoreShop(47, index, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetDataSize())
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
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 index = m_Index;
        if (index != 0)
        {
            u8 *end = (u8 *)datGlobalShopDataLoad(47, index, (s64)buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

INCLUDE_ASM(_ZN19appSaveShopTableSub9HasBufferEv);
