#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCmmCommonTableExtra.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN26appSaveCmmCommonTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN26appSaveCmmCommonTableExtra7GetSizeEv);

bool appSaveCmmCommonTableExtra::Store()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalCmmCommonStore(46, id, buf);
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

bool appSaveCmmCommonTableExtra::Load()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalCmmCommonLoad(46, id, buf);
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
// 10/15 words differ
bool appSaveCmmCommonTableExtra::Process()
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
INCLUDE_ASM(_ZN26appSaveCmmCommonTableExtra7ProcessEv);
#endif
