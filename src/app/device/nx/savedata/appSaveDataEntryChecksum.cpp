#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataEntryChecksum.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN24appSaveDataEntryChecksum9SetBufferElm);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum7GetSizeEv);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum7IsValidEv);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum15IsValidChecksumEv);
u32 *appSaveDataEntryChecksum::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pData);
    if (data != nullptr)
    {
        gameSaveSystemExtSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
