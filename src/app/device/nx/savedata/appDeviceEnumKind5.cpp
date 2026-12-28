#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind5.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind5D0Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind512ClearEntriesEv);
s32 appDeviceEnumKind5::GetCount()
{
    return 12;
}

INCLUDE_ASM(_ZN18appDeviceEnumKind58GetEntryEi);
INCLUDE_ASM(_ZN18appDeviceEnumKind59FindEntryEj);
INCLUDE_ASM(_ZN18gameDeviceSaveTask9SetBufferElm);
s64 gameDeviceSaveTask::GetBlockSize()
{
    return 64;
}

INCLUDE_ASM(_ZN18gameDeviceSaveTask7ProcessEv);
INCLUDE_ASM(_ZN18gameDeviceSaveTask4LoadEv);
INCLUDE_ASM(_ZN17appSaveDataRecord10SwapEndianEv);
