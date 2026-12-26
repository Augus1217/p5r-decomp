#include "include_asm.h"
#include "app/device/nx/savedata/appSave_2.h"
#include "app/device/nx/savedata/appDeviceTicket.h"
#include "app/device/nx/savedata/appHandle.h"
#include "lib/nn/gfx/detail.h"
#include "app/data/datGlobal.h"
#include "app/device/nx/savedata/appSaveDataRecord.h"
#include "app/device/nx/savedata/appDeviceTable.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void j_appSaveDataNop(void)
{
    appSaveDataNop();
}

INCLUDE_ASM(_ZN13appDeviceUnitD0Ev);
INCLUDE_ASM(appSaveDataCheckMagic);
INCLUDE_ASM(appSaveArchiveCalcSize);
INCLUDE_ASM(appSaveLoadFromBuffer);
INCLUDE_ASM(appSaveCheckHeaderMagic);
INCLUDE_ASM(appSaveDataPackGetSize);
INCLUDE_ASM(appSaveDataPackWriteDefault);
INCLUDE_ASM(appSaveDataStreamFlush);
INCLUDE_ASM(appSaveDataPackWrite);
INCLUDE_ASM(appSaveDataPackIsItemsReady);
INCLUDE_ASM(appSaveDataPackCheckRead);
INCLUDE_ASM(appSaveDataPackCheckWritten);
INCLUDE_ASM(_ZN18appSaveDataManagerC1El);
INCLUDE_ASM(_ZN18appSaveDataManagerD0Ev);
INCLUDE_ASM(appSaveDataPackWriteWithState);
INCLUDE_ASM(appSaveDataConvertRecord);
INCLUDE_ASM(appSaveDataPackWriteWithStateAlt);
bool appSaveDataCopyRecord(appSaveDataCopySource *pSource, appSaveDataRecord *pDst)
{
    appSaveDataRecord *pEntry;

    if (pDst->m_Id == 0x1001C || pDst->m_Id == 0x1801C)
    {
        pEntry = (appSaveDataRecord *)pSource->pSource->FindEntry(pDst->m_Id);
        if (pEntry == nullptr)
        {
            return false;
        }
        if (pDst->m_Id != pEntry->m_Id)
        {
            return false;
        }
        s64 src = pEntry->GetValue();
        datGlobalRecordCopy(pDst->GetValue(), src);
        return true;
    }
    pEntry = (appSaveDataRecord *)pSource->pSource->FindEntry(pDst->m_Id);
    if (pEntry == nullptr)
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

INCLUDE_ASM(appSaveDataPackAbort);
#ifdef NON_MATCHING
// 1/1 words differ
appSaveCopy::~appSaveCopy()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
appSaveCopy::~appSaveCopy()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
appSaveCopy::~appSaveCopy()
{
}
#else
INCLUDE_ASM(_ZN11appSaveCopyD0Ev);
#endif

#endif

#endif

INCLUDE_ASM(_ZN11appSaveCopy5CloneEv);
INCLUDE_ASM(_ZN11appSaveCopy6CopyToEP17nxSaveCopyArg_tag);
void appSaveCopy::OnReset()
{
}

void appSaveCopy::Destroy()
{
    j__ZdlPv_got(this);
}

s64 appSaveCopy::Dispatch(s64 *pArg)
{
    s64 arg = *pArg;
    s64 (*pFunc)(s64, s64) = reinterpret_cast<s64 (*)(s64, s64)>(m_pFnCopy);
    return pFunc(m_pCopyArg, arg);
}

INCLUDE_ASM(_ZN17appDeviceExporterD1Ev);

INCLUDE_ASM(_ZN17appDeviceExporterD0Ev);
INCLUDE_ASM(_ZN17appDeviceExporter5CloneEv);
INCLUDE_ASM(_ZN17appDeviceExporter6ExportEP18appDeviceParam_tag);
void appDeviceExporter::OnReset()
{
}

void appDeviceExporter::Destroy()
{
    j__ZdlPv_got(this);
}

s64 appDeviceExporter::Dispatch(s64 *pArg)
{
    s64 arg = *pArg;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotAC1El);
INCLUDE_ASM(_ZN14appDeviceSlotAD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotAD0Ev);
INCLUDE_ASM(appSaveDataReadV46);
INCLUDE_ASM(appDeviceReadGlobalRecord);
INCLUDE_ASM(appSaveDataReadV47);
INCLUDE_ASM(appDeviceReadGlobalRecordName);
