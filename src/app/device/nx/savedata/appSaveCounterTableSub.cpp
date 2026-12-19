#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCounterTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN22appSaveCounterTableSub9SetBufferElm);
INCLUDE_ASM(_ZN22appSaveCounterTableSub7GetSizeEv);

bool appSaveCounterTableSub::Store()
{
    u32 *buf = (u32 *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Size;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalStoreCounter(47, id, buf);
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

bool appSaveCounterTableSub::Load()
{
    u32 *buf = (u32 *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Size;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalLoadCounter(47, id, buf);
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

#ifdef NON_MATCHING
// 13/16 words differ
s64 appSaveCounterTableSub::ByteSwap()
{
    u32 *buf = (u32 *)m_pBuffer;
    if (buf == nullptr)
    {
        return 0;
    }
    for (u32 i = 0; i < 384; i += 3)
    {
        buf[i] = __builtin_bswap32(buf[i]);
        buf[i + 1] = __builtin_bswap32(buf[i + 1]);
        buf[i + 2] = __builtin_bswap32(buf[i + 2]);
    }
    return 1;
}

#else
INCLUDE_ASM(_ZN22appSaveCounterTableSub8ByteSwapEv);
#endif
