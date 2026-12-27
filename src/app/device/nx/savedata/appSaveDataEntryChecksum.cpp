#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataEntryChecksum.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN24appSaveDataEntryChecksum9SetBufferElm);
INCLUDE_ASM(_ZN24appSaveDataEntryChecksum7GetSizeEv);
bool appSaveDataEntryChecksum::IsValid()
{
    u32 *data = m_pData;
    if (data != nullptr && m_Size != 0) {
        u8 *end = gameSaveSystemExtWrite(2, m_Size, data);
        if (end != nullptr && (u64)(end - (u8 *)data) <= (u64)GetSize()) {
            return true;
        }
    }
    return false;
}

bool appSaveDataEntryChecksum::IsValidChecksum()
{
    u32 *data = m_pData;
    if (data != nullptr && m_Size != 0) {
        u8 *end = gameSaveSystemExtRead(2, m_Size, data);
        if (end != nullptr && (u64)(end - (u8 *)data) <= (u64)GetSize()) {
            return true;
        }
    }
    return false;
}

bool appSaveDataEntryChecksum::SwapEndian()
{
    if (m_pData != nullptr)
    {
        gameSaveSystemExtSwap(m_pData);
        return true;
    }
    return false;
}
