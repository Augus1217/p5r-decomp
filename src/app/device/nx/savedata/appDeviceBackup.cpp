#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceBackup.h"

appDeviceBackup::~appDeviceBackup()
{
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN15appDeviceBackup10CreateCopyEv);
INCLUDE_ASM(_ZN15appDeviceBackup6CopyToEP18appDeviceParam_tag);
INCLUDE_ASM(_ZN15appDeviceBackup5ResetEv);
INCLUDE_ASM(_ZN15appDeviceBackup7DestroyEv);
INCLUDE_ASM(_ZN15appDeviceBackup8DispatchEPm);
INCLUDE_ASM(_ZN13appDeviceRootC1El);
INCLUDE_ASM(_ZN13appDeviceRootD1Ev);
INCLUDE_ASM(_ZN13appDeviceRootD0Ev);
INCLUDE_ASM(appDeviceLoadHandlerRunB);
INCLUDE_ASM(appDeviceLoadBlockCopyFixup);

void appDeviceNop(s64)
{
}
