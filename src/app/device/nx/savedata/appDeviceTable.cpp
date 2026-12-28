#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceTable.h"

INCLUDE_ASM(_ZN14appDeviceTableD0Ev);
INCLUDE_ASM(_ZN14appDeviceTable5ResetEv);
s64 appDeviceTable::GetCount()
{
    return 9;
}

INCLUDE_ASM(_ZN14appDeviceTable8GetEntryEl);
INCLUDE_ASM(_ZN14appDeviceTable9FindEntryEj);
INCLUDE_ASM(_ZN18gameDeviceSaveWork9SetBufferElm);
s64 gameDeviceSaveWork::GetBlockSize()
{
    return 64;
}

INCLUDE_ASM(_ZN18gameDeviceSaveWork7ProcessEv);
INCLUDE_ASM(_ZN18gameDeviceSaveWork4LoadEv);
INCLUDE_ASM(_ZN17appSaveDataRecord13SwapByteOrderEv);
