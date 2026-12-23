#include "include_asm.h"
#include "app/device/nx/savedata/appRecordTable.h"
#include "target/core/src/gfd.h"
#include "app/device/nx/savedata/appSave.h"
#include "app/device/nx/savedata/appSave_2.h"
#include "app/device/nx/savedata/appHandle.h"
#include "app/device/nx/savedata/appDeviceAlt.h"

void nxTrophyRequestStub()
{
}

bool nxNetStubReturnFalse()
{
    return 0;
}

s32 nxNetStubReturnTrue()
{
    return 1;
}

void nxUserNoop(s64 arg)
{
}

#ifdef NON_MATCHING
// 3/3 words differ
void nxUserInitDataDevice(void)
{
    nxDataDeviceSetApp0();
}
#else
INCLUDE_ASM(nxUserInitDataDevice);
#endif

#ifdef NON_MATCHING
// 2/3 words differ
void nxDataDeviceSetApp0(void)
{
    gfdSetDataDevice("app0:");
}
#else
INCLUDE_ASM(nxDataDeviceSetApp0);
#endif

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

appSaveBlockEntry *appRecordTable::GetRecord(s32 index)
{
    return m_pRecEntries[index];
}

appSaveBlockEntry *appRecordTable::FindRecord(s32 kind)
{
    appSaveBlockEntry **pFirst = &m_pRecEntries[96];
    u64 count = 96;
    do
    {
        u64 half = count >> 1;
        appSaveBlockEntry **pMid = pFirst + half;
        count += ~half;
        if ((*pMid)->kind < (u32)kind)
        {
            pFirst = pMid + 1;
        }
        else
        {
            count = half;
        }
    } while (count);
    if (pFirst == &m_pRecEntries[192])
    {
        return nullptr;
    }
    return *pFirst;
}

void appNullFunc(s64 arg)
{
}

void appResetTarget(appResetTarget_t *pTarget)
{
    pTarget->resetVal = 0;
}
