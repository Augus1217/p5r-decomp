#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceSub.h"
#include "app/device/nx/savedata/appSaveDataRecord.h"
#include "app/device/nx/savedata/appDeviceTable.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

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
#ifdef NON_MATCHING
// 1/80 words differ
bool appDeviceReadGlobalName(appGlobalNameReader *pReader, appSaveDataRecord *pDst)
{
    appSaveDataRecord *pEntry;

    if (pDst->m_Id == 0x1001C || pDst->m_Id == 0x1801C)
    {
        pEntry = (appSaveDataRecord *)((appDeviceTable *)pReader->pStore)->FindEntry(pDst->m_Id);
        if (pEntry == nullptr)
        {
            return false;
        }
        if (pDst->m_Id != pEntry->m_Id)
        {
            return false;
        }
        s64 src = pEntry->GetValue();
        datGlobalNameLoad((datGlobalNameBlock *)pDst->GetValue(), (datGlobalSaveRecord *)src);
        return true;
    }
    pEntry = (appSaveDataRecord *)((appDeviceTable *)pReader->pStore)->FindEntry(pDst->m_Id);
    if (pEntry == nullptr)
    {
        return false;
    }
    if (pDst->m_Id != pEntry->m_Id)
    {
        return false;
    }
    if (pDst->GetSize() != pEntry->GetSize())
    {
        return false;
    }
    void *pData = (void *)pDst->GetValue();
    const void *pSrc = (const void *)pEntry->GetValue();
    gfdDevMemCopy(pData, pSrc, pDst->GetSize());
    return true;
}
#else
INCLUDE_ASM(appDeviceReadGlobalName);
#endif

INCLUDE_ASM(appSaveDataReadV49);
INCLUDE_ASM(appDeviceReadRecordById);
