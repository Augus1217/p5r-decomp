#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCmmCommonTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN24appSaveCmmCommonTableSub9SetBufferEPvm);
u64 appSaveCmmCommonTableSub::GetSize()
{
    return 640;
}

bool appSaveCmmCommonTableSub::Store()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalCmmCommonStore(47, id, buf);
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

bool appSaveCmmCommonTableSub::Load()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalCmmCommonLoad(47, id, buf);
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
// 6/15 words differ
bool appSaveCmmCommonTableSub::SwapEndian()
{
    u32 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    for (u32 i = 0; i < 128; i += 2)
    {
        buf[i] = __builtin_bswap32(buf[i]);
        buf[i + 1] = __builtin_bswap32(buf[i + 1]);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 165/179 words differ
bool appSaveCmmCommonTableSub::SwapEndian()
{
    u32 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    for (u32 i = 0; i < 128; i += 2)
    {
        u32 lo = buf[i];
        u32 hi = buf[i + 1];
        buf[i] = __builtin_bswap32(lo);
        buf[i + 1] = __builtin_bswap32(hi);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 6/15 words differ
bool appSaveCmmCommonTableSub::SwapEndian()
{
    u32 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    for (u32 offset = 0; offset != 512; offset += 8)
    {
        u32 *pair = &buf[offset / 4];
        u32 second = __builtin_bswap32(pair[1]);
        pair[0] = __builtin_bswap32(pair[0]);
        pair[1] = second;
    }
    return true;
}
#else
INCLUDE_ASM(_ZN24appSaveCmmCommonTableSub10SwapEndianEv);
#endif

#endif

#endif
