#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataEntryChecksum.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN24appSaveDataEntryChecksum9SetBufferElm);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum7GetSizeEv);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum7IsValidEv);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum15IsValidChecksumEv);
bool appSaveDataEntryChecksum::SwapEndian()
{
    if (m_pData != nullptr)
    {
        gameSaveSystemExtSwap(m_pData);
        return true;
    }
    return false;
}
