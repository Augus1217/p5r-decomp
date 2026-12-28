#include "include_asm.h"
#include "app/device/nx/savedata/appSaveParty.h"

INCLUDE_ASM(_ZN24appDeviceSlotNarrowParty9SetBufferEPvm);
u64 appDeviceSlotNarrowParty::GetRecordSize()
{
    return 20;
}

INCLUDE_ASM(_ZN24appDeviceSlotNarrowParty8HasEntryEv);
INCLUDE_ASM(_ZN12appSaveParty4LoadEv_0);
INCLUDE_ASM(_ZN12appSaveParty10SwapEndianEv);
