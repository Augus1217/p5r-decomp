#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagTableSub.h"
#include "app/data/datGlobal.h"
#include "app/device/nx/savedata/appItemBag.h"

INCLUDE_ASM(_ZN22appSaveItemBagTableSub9SetBufferEPvm);
INCLUDE_ASM(_ZN22appSaveItemBagTableSub7GetSizeEv);

bool appSaveItemBagTableSub::Save()
{
    u8 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalStoreItemBag(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveItemBagTableSub::Load()
{
    u8 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalLoadItemBag(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

u32 *appSaveItemBagTableSub::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapTailWords(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
