#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN22appSaveItemBagTableSub9SetBufferEPvm); // __int64 appSaveItemBagTableSub::SetBuffer(appSaveItemBagTableSub *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN22appSaveItemBagTableSub7GetSizeEv); // __int64 appSaveItemBagTableSub::GetSize(appSaveItemBagTableSub *this)
bool appSaveItemBagTableSub::Save()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            s64 end = datGlobalStoreItemBag(47, id, (u8 *)buf);
            if (end != 0)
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
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            s64 end = datGlobalLoadItemBag(47, id, (u8 *)buf);
            if (end != 0)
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
INCLUDE_ASM(_ZN22appSaveItemBagTableSub10SwapEndianEv); // unsigned int *appSaveItemBagTableSub::SwapEndian(appSaveItemBagTableSub *this)
