#include "include_asm.h"
#include "app/device/nx/savedata/appRecordTable.h"

void nxTrophyRequestStub()
{
}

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
s64 appRecordTable::GetCount()
{
    return 96;
}

s64 appRecordTable::GetRecord(s32 a0)
{
    return m_pRecEntries[a0];
}

INCLUDE_ASM(_ZN14appRecordTable10FindRecordEi);

void appNullFunc(s64 arg)
{
}

s64 appResetTarget(appResetTarget_t *a0)
{
    a0->resetVal = 0;
    return (s64)a0;
}
