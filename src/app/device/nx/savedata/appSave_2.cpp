#include "include_asm.h"
#include "app/device/nx/savedata/appSave_2.h"
#include "app/device/nx/savedata/appDeviceTicket.h"
#include "app/device/nx/savedata/appHandle.h"

INCLUDE_ASM(j_appSaveDataNop);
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
INCLUDE_ASM(appSaveDataCopyRecord);
INCLUDE_ASM(appSaveDataPackAbort);
INCLUDE_ASM(_ZN11appSaveCopyD0Ev);
INCLUDE_ASM(_ZN11appSaveCopy5CloneEv);
INCLUDE_ASM(_ZN11appSaveCopy6CopyToEP17nxSaveCopyArg_tag);
INCLUDE_ASM(_ZN11appSaveCopy7OnResetEv);
INCLUDE_ASM(_ZN11appSaveCopy7DestroyEv);
INCLUDE_ASM(_ZN11appSaveCopy8DispatchEPl);
INCLUDE_ASM(_ZN17appDeviceExporterD1Ev);

INCLUDE_ASM(_ZN17appDeviceExporterD0Ev);
INCLUDE_ASM(_ZN17appDeviceExporter5CloneEv);
INCLUDE_ASM(_ZN17appDeviceExporter6ExportEP18appDeviceParam_tag);
void appDeviceExporter::OnReset()
{
}

INCLUDE_ASM(_ZN17appDeviceExporter7DestroyEv);
s64 appDeviceExporter::Dispatch(s64 *a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotAC1El);
INCLUDE_ASM(_ZN14appDeviceSlotAD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotAD0Ev);
INCLUDE_ASM(appSaveDataReadV46);
INCLUDE_ASM(appDeviceReadGlobalRecord);
INCLUDE_ASM(appSaveDataReadV47);
INCLUDE_ASM(appDeviceReadGlobalRecordName);
