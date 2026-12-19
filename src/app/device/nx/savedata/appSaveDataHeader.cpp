#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataHeader.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN17appSaveDataHeader9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveDataHeader7GetSizeEv);

bool appSaveDataHeader::CheckRead()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)gameSaveTableHeadWrite(7, id, (s64)buf);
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

bool appSaveDataHeader::CheckWrite()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)gameSaveTableHeadRead(7, id, (s64)buf);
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

bool appSaveDataHeader::Finish()
{
    u32 *buf = m_pBuffer;
    if (buf == nullptr)
    {
        return false;
    }
    buf[0] = __builtin_bswap32(buf[0]);
    buf[1] = __builtin_bswap32(buf[1]);
    buf[2] = __builtin_bswap32(buf[2]);
    buf[3] = __builtin_bswap32(buf[3]);
    buf[4] = __builtin_bswap32(buf[4]);
    return true;
}
