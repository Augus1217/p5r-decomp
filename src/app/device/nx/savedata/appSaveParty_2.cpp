#include "include_asm.h"
#include "app/device/nx/savedata/appSaveParty_2.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN14gameDeviceSlot9SetBufferElm);
u64 gameDeviceSlot::GetSize()
{
    return 20;
}

bool gameDeviceSlot::Validate()
{
    u16 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 index = m_Index;
        if (index != 0)
        {
            u16 *end = datGlobalStoreParty(45, index, (datGlobalPartyRecord *)buf);
            if (end != nullptr)
            {
                if ((u64)((u8 *)end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

INCLUDE_ASM(_ZN12appSaveParty4LoadEv_1);
INCLUDE_ASM(_ZN14gameDeviceSlot10SwapEndianEv);
