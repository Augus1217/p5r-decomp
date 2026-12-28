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

INCLUDE_ASM(_ZN17gameDeviceSaveCmd5WriteEv);
INCLUDE_ASM(_ZN17gameDeviceSaveCmd4SwapEv);
