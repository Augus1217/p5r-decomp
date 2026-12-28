#include "include_asm.h"
#include "app/device/nx/savedata/appNetActionData.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN16appNetActionData9SetBufferEPvm);
INCLUDE_ASM(_ZN16appNetActionData7GetSizeEv);

bool appNetActionData::Load()
{
    u16 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalLoadNetAction(47, id, buf);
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

bool appNetActionData::Store()
{
    u16 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalStoreNetAction(47, id, buf);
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
// 41/43 words differ
bool appNetActionData::Prepare()
{
    u16 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    for (s32 i = 0; i < 365; i++)
    {
        buf[i] = __builtin_bswap32(buf[i]) >> 16;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 70/81 words differ
bool appNetActionData::Prepare()
{
    u16 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    for (s32 i = 0; i < 365; i++)
    {
        buf[i] = __builtin_bswap32(buf[i]) >> 16;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 42/54 words differ
bool appNetActionData::Prepare()
{
    u16 *pBuf = m_pBuffer;
    if (pBuf == nullptr)
    {
        return false;
    }
    for (s32 i = 0; i < 365; i++)
    {
        pBuf[i] = (u16)(__builtin_bswap32(pBuf[i]) >> 16);
    }
    return true;
}
#else
INCLUDE_ASM(_ZN16appNetActionData7PrepareEv);
#endif

#endif

#endif
