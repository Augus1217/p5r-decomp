#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind7.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind7C1Ev);
INCLUDE_ASM(appSaveDataParseSystem);
INCLUDE_ASM(_ZN18appDeviceEnumKind7D0Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind712ClearEntriesEv);
s32 appDeviceEnumKind7::GetCount()
{
    return 13;
}

INCLUDE_ASM(_ZN18appDeviceEnumKind78GetEntryEi);
INCLUDE_ASM(_ZN18appDeviceEnumKind79FindEntryEj);
