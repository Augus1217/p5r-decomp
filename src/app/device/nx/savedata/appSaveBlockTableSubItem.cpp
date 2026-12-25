#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockTableSubItem.h"

INCLUDE_ASM(_ZN24appSaveBlockTableSubItemC1Ev);
INCLUDE_ASM(_ZN20appSaveBlockTableSubD0Ev);
INCLUDE_ASM(_ZN20appSaveBlockTableSub5ResetEv);
INCLUDE_ASM(_ZN20appSaveBlockTableSub8GetCountEv);
INCLUDE_ASM(_ZN20appSaveBlockTableSub8GetEntryEl);
INCLUDE_ASM(_ZN20appSaveBlockTableSub9FindEntryEl);
INCLUDE_ASM(_ZN20appDeviceSlotWideApp9SetBufferEPvm);
INCLUDE_ASM(_ZN20appDeviceSlotWideApp13GetRecordSizeEv);
INCLUDE_ASM(_ZN20appDeviceSlotWideApp8HasEntryEv);
INCLUDE_ASM(_ZN20appDeviceSlotWideApp14HasSecondEntryEv);
INCLUDE_ASM(_ZN20appDeviceSlotWideApp10SwapEndianEv);
INCLUDE_ASM(_ZN24appSaveBlockTableSubItem9SetBufferEPvm);
u64 appSaveBlockTableSubItem::GetSize()
{
    return 672;
}

INCLUDE_ASM(_ZN24appSaveBlockTableSubItem5StoreEv);
INCLUDE_ASM(_ZN24appSaveBlockTableSubItem4LoadEv);
INCLUDE_ASM(_ZN24appSaveBlockTableSubItem13SwapByteOrderEv);
