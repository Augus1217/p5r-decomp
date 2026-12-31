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
appSaveCopy::~appSaveCopy()
{
}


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

appDeviceExporter::~appDeviceExporter()
{
}

// D0 is emitted with the D1 definition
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
#ifdef NON_MATCHING
// 74/80 words differ
u32 *appDeviceReadGlobalRecord(appGlobalRecordReader *pReader, u32 *pRecord)
{
    appSaveDataRecord *pDst = (appSaveDataRecord *)pRecord;
    appSaveDataRecord *pSrc;

    if ((pDst->m_Id | 0x8000) == 0x1801C)
    {
        pSrc = (appSaveDataRecord *)((appDeviceTable *)pReader->pStore)->FindEntry(pDst->m_Id);
        if (pSrc == nullptr)
        {
            return nullptr;
        }
        if (pDst->m_Id != pSrc->m_Id)
        {
            return nullptr;
        }
        datGlobalRecordInit((datGlobalRecord *)pDst->GetValue(), (u8 *)pSrc->GetValue());
        return (u32 *)1;
    }
    pSrc = (appSaveDataRecord *)((appDeviceTable *)pReader->pStore)->FindEntry(pDst->m_Id);
    if (pSrc == nullptr)
    {
        return nullptr;
    }
    if (pDst->m_Id != pSrc->m_Id)
    {
        return nullptr;
    }
    if (pDst->GetSize() != pSrc->GetSize())
    {
        return nullptr;
    }
    void *pDstData = (void *)pDst->GetValue();
    const void *pSrcData = (const void *)pSrc->GetValue();
    gfdDevMemCopy(pDstData, pSrcData, pDst->GetSize());
    return (u32 *)1;
}
#else
INCLUDE_ASM(appDeviceReadGlobalRecord);
#endif

INCLUDE_ASM(appSaveDataReadV47);
#ifdef NON_MATCHING
// 1/99 words differ
u32 *appDeviceReadGlobalRecordName(appGlobalRecordNameReader *pReader, u32 *pRecord)
{
    appSaveDataRecord *pDst = (appSaveDataRecord *)pRecord;
    appSaveDataRecord *pSrc;

    if (pDst->m_Id != 0x1801C && pDst->m_Id != 0x1001C)
    {
        if (pDst->m_Id == 0x1000)
        {
            if (pDst->GetSize() == 68)
            {
                void *pData = (void *)pDst->GetValue();
                gfdDevMemSetZero(pData, pDst->GetSize());
                return (u32 *)1;
            }
        }
        else
        {
            pSrc = (appSaveDataRecord *)((appDeviceTable *)pReader->pStore)->FindEntry(pDst->m_Id);
            if (pSrc == nullptr)
            {
                return nullptr;
            }
            s64 size = pDst->GetSize();
            if (size == pSrc->GetSize())
            {
                void *pDstData = (void *)pDst->GetValue();
                const void *pSrcData = (const void *)pSrc->GetValue();
                gfdDevMemCopy(pDstData, pSrcData, pDst->GetSize());
                return (u32 *)1;
            }
        }
        return nullptr;
    }
    pSrc = (appSaveDataRecord *)((appDeviceTable *)pReader->pStore)->FindEntry(pDst->m_Id);
    if (pSrc == nullptr)
    {
        return nullptr;
    }
    if (pDst->m_Id != pSrc->m_Id)
    {
        return nullptr;
    }
    datGlobalNameSrc *pName = (datGlobalNameSrc *)pSrc->GetValue();
    datGlobalRecordFromName((datGlobalRecordCopy_t *)pDst->GetValue(), pName);
    return (u32 *)1;
}
#else
INCLUDE_ASM(appDeviceReadGlobalRecordName);
#endif
