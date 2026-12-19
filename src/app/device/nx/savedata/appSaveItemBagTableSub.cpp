#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagTableSub.h"
#include "app/data/datGlobal.h"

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

INCLUDE_ASM(_ZN22appSaveItemBagTableSub10SwapEndianEv);
