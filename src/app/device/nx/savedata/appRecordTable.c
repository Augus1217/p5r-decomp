#include "include_asm.h"
#include "app/device/nx/savedata/appRecordTable.h"

INCLUDE_ASM(nxTrophyRequestStub);
INCLUDE_ASM(nxNetStubReturnFalse);

s32 nxNetStubReturnTrue()
{
    return 1;
}

void nxUserNoop(s64 arg)
{
}

INCLUDE_ASM(nxUserInitDataDevice);
INCLUDE_ASM(nxDataDeviceSetApp0);
INCLUDE_ASM(appOperatorDeleteThunk);
INCLUDE_ASM(appSaveDataSerialize);
INCLUDE_ASM(_ZN14appRecordTableC1Ev);
INCLUDE_ASM(appSaveDataParse);
INCLUDE_ASM(_ZN15appSaveBlockSubC1Ev);
INCLUDE_ASM(_ZN14appRecordTableD0Ev);
INCLUDE_ASM(_ZN14appRecordTable5ResetEv);
INCLUDE_ASM(_ZN14appRecordTable8GetCountEv);
INCLUDE_ASM(_ZN14appRecordTable9GetRecordEi);
INCLUDE_ASM(_ZN14appRecordTable10FindRecordEi);

void appNullFunc(s64 arg)
{
}

INCLUDE_ASM(appResetTarget);
