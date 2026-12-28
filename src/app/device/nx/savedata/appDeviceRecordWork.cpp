#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceRecordWork.h"
#include "app/device/nx/savedata/appSave_2.h"

appDeviceRecordWork::~appDeviceRecordWork()
{
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN19appDeviceRecordWork5CloneEv);
INCLUDE_ASM(_ZN19appDeviceRecordWork8GetStateEP18appDeviceParam_tag);
void appDeviceRecordWork::OnReset()
{
}

INCLUDE_ASM(_ZN19appDeviceRecordWork7DestroyEv);
INCLUDE_ASM(_ZN19appDeviceRecordWork6InvokeEPm);
INCLUDE_ASM(_ZN14appDeviceSlotFC1El);
INCLUDE_ASM(_ZN14appDeviceSlotFD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotFD0Ev);
INCLUDE_ASM(appSerialReadBindEta);
INCLUDE_ASM(appDeviceLoadBlockCopyField);
INCLUDE_ASM(appDeviceLoadHandlerRunA);
INCLUDE_ASM(appDeviceLoadBlockCopyById);
