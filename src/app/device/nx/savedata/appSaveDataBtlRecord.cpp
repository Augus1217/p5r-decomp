#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataBtlRecord.h"

INCLUDE_ASM(_ZN20appSaveDataBtlRecord9SetBufferEPvm);
s64 appSaveDataBtlRecord::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN20appSaveDataBtlRecord5StoreEv);
INCLUDE_ASM(_ZN23appDeviceSlotWideBtlAlt14HasSecondEntryEv);
INCLUDE_ASM(_ZN23appDeviceSlotWideBtlAlt10SwapEndianEv);
INCLUDE_ASM(appSlotSortCompare);
