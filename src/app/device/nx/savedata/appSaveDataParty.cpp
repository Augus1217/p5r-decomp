#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataParty.h"

INCLUDE_ASM(_ZN27appDeviceSlotNarrowPartyAlt9SetBufferEPvm);
u64 appDeviceSlotNarrowPartyAlt::GetRecordSize()
{
    return 20;
}

INCLUDE_ASM(_ZN27appDeviceSlotNarrowPartyAlt8HasEntryEv);
INCLUDE_ASM(_ZN16appSaveDataParty4LoadEv);
INCLUDE_ASM(_ZN16appSaveDataParty8ByteSwapEv);
