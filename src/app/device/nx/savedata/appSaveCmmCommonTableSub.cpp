#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCmmCommonTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN24appSaveCmmCommonTableSub9SetBufferEPvm); // __int64 appSaveCmmCommonTableSub::SetBuffer(appSaveCmmCommonTableSub *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN24appSaveCmmCommonTableSub7GetSizeEv); // unsigned __int64 appSaveCmmCommonTableSub::GetSize(appSaveCmmCommonTableSub *this)
bool appSaveCmmCommonTableSub::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            s64 end = datGlobalCmmCommonStore(47, id, (void *)buf);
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
bool appSaveCmmCommonTableSub::Load()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            s64 end = datGlobalCmmCommonLoad(47, id, (void *)buf);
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
#ifdef NON_MATCHING
// 10/15 words differ
s64 appSaveCmmCommonTableSub::SwapEndian()
{
    s64 buf = m_pBuffer;
    if (buf == 0)
    {
        return 0;
    }
    u32 offset = 0;
    do
    {
        u32 *pair = (u32 *)(buf + offset);
        offset += 8;
        u32 second = pair[1];
        pair[0] = __builtin_bswap32(pair[0]);
        pair[1] = __builtin_bswap32(second);
    } while (offset != 512);
    return 1;
}
#else
INCLUDE_ASM(_ZN24appSaveCmmCommonTableSub10SwapEndianEv); // __int64 appSaveCmmCommonTableSub::SwapEndian(appSaveCmmCommonTableSub *this)
#endif
