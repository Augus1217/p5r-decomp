#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataBlock.h"
#include "app/data/datTable.h"

appSaveDataBlock *appSaveDataBlock::SetBuffer(s64 pBuffer, u64 size)
{
    u32 *buffer = (u32 *)pBuffer;
    if (size < 320 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = buffer;
    return this;
}

s64 appSaveDataBlock::GetSize()
{
    return 320;
}

bool appSaveDataBlock::CheckRead()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = gameSaveSlotWrite(7, id, (void *)buf);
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

bool appSaveDataBlock::CheckWrite()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = gameSaveSlotRead(7, id, (void *)buf);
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

bool appSaveDataBlock::Finish()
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
    buf[5] = __builtin_bswap32(buf[5]);
    buf[6] = __builtin_bswap32(buf[6]);
    buf[7] = __builtin_bswap32(buf[7]);
    buf[8] = __builtin_bswap32(buf[8]);
    buf[9] = __builtin_bswap32(buf[9]);
    buf[10] = __builtin_bswap32(buf[10]);
    buf[11] = __builtin_bswap32(buf[11]);
    gameSaveSlotArraySwap(buf + 12);
    return true;
}
