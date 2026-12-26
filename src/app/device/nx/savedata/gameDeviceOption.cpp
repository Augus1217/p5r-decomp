#include "include_asm.h"
#include "app/device/nx/savedata/gameDeviceOption.h"
#include "app/data/datGet.h"

gameDeviceOption *gameDeviceOption::SetBuffer(s64 pBuffer, u64 size)
{
    u32 *buffer = (u32 *)pBuffer;
    if (size < 64 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = buffer;
    return this;
}

u64 gameDeviceOption::GetSize()
{
    return 64;
}

bool gameDeviceOption::Validate()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datSaveProcOptionFlags(7, id, (s64)buf);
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

bool gameDeviceOption::Load()
{
    u32 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datLoadProcOptionFlags(7, id, (s64)buf);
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

bool gameDeviceOption::SwapEndian()
{
    if (m_pBuffer == nullptr)
    {
        return false;
    }
    m_pBuffer[0] = __builtin_bswap32(m_pBuffer[0]);
    m_pBuffer[1] = __builtin_bswap32(m_pBuffer[1]);
    m_pBuffer[2] = __builtin_bswap32(m_pBuffer[2]);
    m_pBuffer[3] = __builtin_bswap32(m_pBuffer[3]);
    m_pBuffer[4] = __builtin_bswap32(m_pBuffer[4]);
    m_pBuffer[5] = __builtin_bswap32(m_pBuffer[5]);
    m_pBuffer[6] = __builtin_bswap32(m_pBuffer[6]);
    m_pBuffer[7] = __builtin_bswap32(m_pBuffer[7]);
    m_pBuffer[8] = __builtin_bswap32(m_pBuffer[8]);
    m_pBuffer[9] = __builtin_bswap32(m_pBuffer[9]);
    m_pBuffer[10] = __builtin_bswap32(m_pBuffer[10]);
    m_pBuffer[11] = __builtin_bswap32(m_pBuffer[11]);
    m_pBuffer[12] = __builtin_bswap32(m_pBuffer[12]);
    m_pBuffer[13] = __builtin_bswap32(m_pBuffer[13]);
    m_pBuffer[14] = __builtin_bswap32(m_pBuffer[14]);
    m_pBuffer[15] = __builtin_bswap32(m_pBuffer[15]);
    return true;
}
