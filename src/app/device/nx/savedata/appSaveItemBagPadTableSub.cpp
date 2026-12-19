#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagPadTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN25appSaveItemBagPadTableSub9SetBufferEPvm);
INCLUDE_ASM(_ZN25appSaveItemBagPadTableSub7GetSizeEv);

bool appSaveItemBagPadTableSub::Save()
{
    void *buf = (void *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalStoreItemBagPad(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveItemBagPadTableSub::Load()
{
    void *buf = (void *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalLoadItemBagPad(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

INCLUDE_ASM(_ZN25appSaveItemBagPadTableSub10SwapEndianEv);
