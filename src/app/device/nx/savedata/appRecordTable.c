#include "include_asm.h"
#include "app/device/nx/savedata/appRecordTable.h"

INCLUDE_ASM(nxTrophyRequestStub); // void nxTrophyRequestStub()
INCLUDE_ASM(nxNetStubReturnFalse); // __int64 nxNetStubReturnFalse()
s64 nxNetStubReturnTrue()
{
    return 1;
}
void nxUserNoop(s64 s64)
{
}
INCLUDE_ASM(nxUserInitDataDevice); // __int64 nxUserInitDataDevice()
INCLUDE_ASM(nxDataDeviceSetApp0); // __int64 nxDataDeviceSetApp0()
INCLUDE_ASM(appOperatorDeleteThunk); // __int64 appOperatorDeleteThunk(__int64 a1)
INCLUDE_ASM(appSaveDataSerialize); // __int64 appSaveDataSerialize(__int64 *a1)
INCLUDE_ASM(_ZN14appRecordTableC1Ev); // __int64 appRecordTable::appRecordTable(appRecordTable *)
INCLUDE_ASM(appSaveDataParse); // __int64 appSaveDataParse(__int64 a1, __int64 a2)
INCLUDE_ASM(_ZN15appSaveBlockSubC1Ev); // void appSaveBlockSub::appSaveBlockSub(appRecordList *)
INCLUDE_ASM(_ZN14appRecordTableD0Ev); // __int64 appRecordTable::~appRecordTable(appRecordTable *this)
INCLUDE_ASM(_ZN14appRecordTable5ResetEv); // __int64 appRecordTable::Reset(appRecordTable *this)
INCLUDE_ASM(_ZN14appRecordTable8GetCountEv); // __int64 appRecordTable::GetCount(appRecordTable *this)
INCLUDE_ASM(_ZN14appRecordTable9GetRecordEi); // __int64 appRecordTable::GetRecord(appRecordTable *this, __int64 a2)
INCLUDE_ASM(_ZN14appRecordTable10FindRecordEi); // __int64 appRecordTable::FindRecord(appRecordTable *this, __int64 a2)
void appNullFunc(s64 s64)
{
}
INCLUDE_ASM(appResetTarget); // __int64 appResetTarget(appResetTarget_t *)
