#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagPlayer.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN17appSaveFlagPlayer9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveFlagPlayer7GetSizeEv);
bool appSaveFlagPlayer::Store()
{
    void *buf = (void *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 size = m_Size;
        if (size != 0)
        {
            u8 *end = datGlobalStoreFlag(45, size, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveFlagPlayer::Load()
{
    void *buf = (void *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 size = m_Size;
        if (size != 0)
        {
            u8 *end = datGlobalLoadFlag(45, size, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveFlagPlayer::SwapEndian(long double a0)
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return true;
    }
    return false;
}
