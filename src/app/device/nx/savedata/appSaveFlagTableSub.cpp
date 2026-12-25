#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN19appSaveFlagTableSub9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveFlagTableSub7GetSizeEv);
bool appSaveFlagTableSub::Store()
{
    u8 *buf = (u8 *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 size = m_Size;
        if (size != 0)
        {
            u8 *end = (u8 *)datGlobalStoreFlag(47, size, buf);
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

bool appSaveFlagTableSub::Load()
{
    u8 *buf = (u8 *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 size = m_Size;
        if (size != 0)
        {
            u8 *end = (u8 *)datGlobalLoadFlag(47, size, buf);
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

bool appSaveFlagTableSub::ByteSwap(long double a0)
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return true;
    }
    return false;
}
