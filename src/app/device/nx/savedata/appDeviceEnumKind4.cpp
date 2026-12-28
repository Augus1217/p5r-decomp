#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind4.h"
#include "app/data/datGet.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind4D0Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind412ClearEntriesEv);
s32 appDeviceEnumKind4::GetCount()
{
    return 10;
}

INCLUDE_ASM(_ZN18appDeviceEnumKind48GetEntryEi);
INCLUDE_ASM(_ZN18appDeviceEnumKind49FindEntryEj);
INCLUDE_ASM(_ZN17gameDeviceSaveCmd9SetBufferElm);
s64 gameDeviceSaveCmd::GetBlockSize()
{
    return 64;
}

bool gameDeviceSaveCmd::Process()
{
    s64 data = m_pData;
    if (data != 0)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            s64 end = datSaveProcOptionFlags(4, count, data);
            if (end != 0)
            {
                if ((u64)(end - data) <= (u64)GetBlockSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool gameDeviceSaveCmd::Write()
{
    s64 data = m_pData;
    if (data != 0)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            s64 end = datLoadProcOptionFlags(4, count, data);
            if (end != 0)
            {
                if ((u64)(end - data) <= (u64)GetBlockSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool gameDeviceSaveCmd::Swap()
{
    u32 *pData = (u32 *)m_pData;

    if (pData == nullptr)
    {
        return false;
    }
    pData[0] = __builtin_bswap32(pData[0]);
    pData[1] = __builtin_bswap32(pData[1]);
    pData[2] = __builtin_bswap32(pData[2]);
    pData[3] = __builtin_bswap32(pData[3]);
    pData[4] = __builtin_bswap32(pData[4]);
    pData[5] = __builtin_bswap32(pData[5]);
    pData[6] = __builtin_bswap32(pData[6]);
    pData[7] = __builtin_bswap32(pData[7]);
    pData[8] = __builtin_bswap32(pData[8]);
    pData[9] = __builtin_bswap32(pData[9]);
    pData[10] = __builtin_bswap32(pData[10]);
    pData[11] = __builtin_bswap32(pData[11]);
    pData[12] = __builtin_bswap32(pData[12]);
    pData[13] = __builtin_bswap32(pData[13]);
    pData[14] = __builtin_bswap32(pData[14]);
    pData[15] = __builtin_bswap32(pData[15]);
    return true;
}
