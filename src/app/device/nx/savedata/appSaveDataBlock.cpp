#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataBlock.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN16appSaveDataBlock9SetBufferElm); // __int64 appSaveDataBlock::SetBuffer(appSaveDataBlock *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN16appSaveDataBlock7GetSizeEv); // __int64 appSaveDataBlock::GetSize(appSaveDataBlock *this)
bool appSaveDataBlock::CheckRead()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = gameSaveSlotWrite(7, id, buf);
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
bool appSaveDataBlock::CheckWrite()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = gameSaveSlotRead(7, id, buf);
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
// 25/36 words differ
s64 appSaveDataBlock::Finish()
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
    buf[5] = __builtin_bswap32(buf[5]);
    buf[6] = __builtin_bswap32(buf[6]);
    buf[7] = __builtin_bswap32(buf[7]);
    buf[8] = __builtin_bswap32(buf[8]);
    buf[9] = __builtin_bswap32(buf[9]);
    buf[10] = __builtin_bswap32(buf[10]);
    buf[11] = __builtin_bswap32(buf[11]);
    gameSaveSlotArraySwap(buf + 12);
    return 1;
}
#else
INCLUDE_ASM(_ZN16appSaveDataBlock6FinishEv); // __int64 appSaveDataBlock::Finish(appSaveDataBlock *this)
#endif
