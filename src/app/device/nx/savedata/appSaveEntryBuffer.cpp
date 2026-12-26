#include "include_asm.h"
#include "app/device/nx/savedata/appSaveEntryBuffer.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN18appSaveEntryBuffer9SetBufferEPvm);
INCLUDE_ASM(_ZN18appSaveEntryBuffer7GetSizeEv);
INCLUDE_ASM(_ZN18appSaveEntryBuffer9CheckReadEv);
INCLUDE_ASM(_ZN18appSaveEntryBuffer10CheckWriteEv);
u32 *appSaveEntryBuffer::Convert()
{
    u32 *pWords = reinterpret_cast<u32 *>(m_pBuffer);
    if (pWords != nullptr)
    {
        gameSaveSystemExtSwap(pWords);
        return reinterpret_cast<u32 *>(1);
    }
    return pWords;
}
