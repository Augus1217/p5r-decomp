#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBtlVisit.h"

INCLUDE_ASM(_ZN15appSaveBtlVisit9SetBufferEPvm);
s64 appSaveBtlVisit::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN15appSaveBtlVisit4SaveEv);
INCLUDE_ASM(_ZN20appDeviceSlotWideBtl14HasSecondEntryEv);
INCLUDE_ASM(_ZN20appDeviceSlotWideBtl10SwapEndianEv);
INCLUDE_ASM(appListSortCompare);
