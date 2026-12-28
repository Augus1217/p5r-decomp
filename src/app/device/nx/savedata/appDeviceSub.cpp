#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceSub.h"

appDeviceSub::~appDeviceSub()
{
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN12appDeviceSub5CloneEv);
INCLUDE_ASM(_ZN12appDeviceSub6ExportEP18appDeviceParam_tag);
void appDeviceSub::OnReset()
{
}

INCLUDE_ASM(_ZN12appDeviceSub7DestroyEv);
INCLUDE_ASM(_ZN12appDeviceSub8DispatchEPl);
INCLUDE_ASM(_ZN14appDeviceSlotBC1El);
INCLUDE_ASM(_ZN14appDeviceSlotBD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotBD0Ev);
INCLUDE_ASM(appSaveDataReadV48);
INCLUDE_ASM(appDeviceReadGlobalName);
INCLUDE_ASM(appSaveDataReadV49);
INCLUDE_ASM(appDeviceReadRecordById);
