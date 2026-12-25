#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind6.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind6C1Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind5C1Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind4C1Ev);
INCLUDE_ASM(_ZN14appDeviceTableC1Ev);
INCLUDE_ASM(_ZN20appDeviceLookupTableC1Ev);
INCLUDE_ASM(appSaveDataCheckSystemVersion);
INCLUDE_ASM(appSaveDataConvertSystem);
INCLUDE_ASM(appSaveDataGetConvertedSystemSize);
INCLUDE_ASM(appDeviceByteSwapSmallBlock);
INCLUDE_ASM(appDeviceByteSwapLargeBlock);
INCLUDE_ASM(_ZN18appDeviceEnumKind6D0Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind612ClearEntriesEv);
s32 appDeviceEnumKind6::GetCount()
{
    return 13;
}

INCLUDE_ASM(_ZN18appDeviceEnumKind68GetEntryEi);
INCLUDE_ASM(_ZN18appDeviceEnumKind69FindEntryEj);
