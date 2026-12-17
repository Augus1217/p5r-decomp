#include "include_asm.h"
#include "app/device/nx/savedata/gameDeviceOption.h"
#include "app/data/datGet.h"

INCLUDE_ASM(_ZN16gameDeviceOption9SetBufferElm); // __int64 gameDeviceOption::SetBuffer(gameDeviceOption *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN16gameDeviceOption7GetSizeEv); // unsigned __int64 gameDeviceOption::GetSize(gameDeviceOption *this)
bool gameDeviceOption::Validate()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = datSaveProcOptionFlags(7, id, buf);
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
bool gameDeviceOption::Load()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = datLoadProcOptionFlags(7, id, buf);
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
// 33/38 words differ
s64 gameDeviceOption::SwapEndian()
{
    if (m_pBuffer == 0)
    {
        return 0;
    }
    ((u32 *)m_pBuffer)[0] = __builtin_bswap32(((u32 *)m_pBuffer)[0]);
    ((u32 *)m_pBuffer)[1] = __builtin_bswap32(((u32 *)m_pBuffer)[1]);
    ((u32 *)m_pBuffer)[2] = __builtin_bswap32(((u32 *)m_pBuffer)[2]);
    ((u32 *)m_pBuffer)[3] = __builtin_bswap32(((u32 *)m_pBuffer)[3]);
    ((u32 *)m_pBuffer)[4] = __builtin_bswap32(((u32 *)m_pBuffer)[4]);
    ((u32 *)m_pBuffer)[5] = __builtin_bswap32(((u32 *)m_pBuffer)[5]);
    ((u32 *)m_pBuffer)[6] = __builtin_bswap32(((u32 *)m_pBuffer)[6]);
    ((u32 *)m_pBuffer)[7] = __builtin_bswap32(((u32 *)m_pBuffer)[7]);
    ((u32 *)m_pBuffer)[8] = __builtin_bswap32(((u32 *)m_pBuffer)[8]);
    ((u32 *)m_pBuffer)[9] = __builtin_bswap32(((u32 *)m_pBuffer)[9]);
    ((u32 *)m_pBuffer)[10] = __builtin_bswap32(((u32 *)m_pBuffer)[10]);
    ((u32 *)m_pBuffer)[11] = __builtin_bswap32(((u32 *)m_pBuffer)[11]);
    ((u32 *)m_pBuffer)[12] = __builtin_bswap32(((u32 *)m_pBuffer)[12]);
    ((u32 *)m_pBuffer)[13] = __builtin_bswap32(((u32 *)m_pBuffer)[13]);
    ((u32 *)m_pBuffer)[14] = __builtin_bswap32(((u32 *)m_pBuffer)[14]);
    ((u32 *)m_pBuffer)[15] = __builtin_bswap32(((u32 *)m_pBuffer)[15]);
    return 1;
}
#else
INCLUDE_ASM(_ZN16gameDeviceOption10SwapEndianEv); // __int64 gameDeviceOption::SwapEndian(gameDeviceOption *this)
#endif
