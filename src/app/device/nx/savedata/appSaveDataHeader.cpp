#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataHeader.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN17appSaveDataHeader9SetBufferElm); // __int64 appSaveDataHeader::SetBuffer(appSaveDataHeader *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN17appSaveDataHeader7GetSizeEv); // __int64 appSaveDataHeader::GetSize(appSaveDataHeader *this)
bool appSaveDataHeader::CheckRead()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = gameSaveTableHeadWrite(7, id, buf);
            if (end != 0)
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
bool appSaveDataHeader::CheckWrite()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = gameSaveTableHeadRead(7, id, buf);
            if (end != 0)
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
#ifdef NON_MATCHING
// 11/17 words differ
s64 appSaveDataHeader::Finish()
{
    u32 *buf = (u32 *)m_pBuffer;
    if (buf == nullptr)
    {
        return 0;
    }
    buf[0] = __builtin_bswap32(buf[0]);
    buf[1] = __builtin_bswap32(buf[1]);
    buf[2] = __builtin_bswap32(buf[2]);
    buf[3] = __builtin_bswap32(buf[3]);
    buf[4] = __builtin_bswap32(buf[4]);
    return 1;
}
#else
INCLUDE_ASM(_ZN17appSaveDataHeader6FinishEv); // __int64 appSaveDataHeader::Finish(appSaveDataHeader *this)
#endif
