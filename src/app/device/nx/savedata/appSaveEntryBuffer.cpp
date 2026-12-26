#include "include_asm.h"
#include "app/device/nx/savedata/appSaveEntryBuffer.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN18appSaveEntryBuffer9SetBufferEPvm);
u64 appSaveEntryBuffer::GetSize()
{
    return 140;
}

bool appSaveEntryBuffer::CheckRead()
{
    u32 *pBuffer = m_pBuffer;
    if (pBuffer != nullptr)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            u8 *pEnd = reinterpret_cast<u8 *>(gameSaveSystemExtWrite(4, count, reinterpret_cast<s64>(pBuffer)));
            if (pEnd != nullptr)
            {
                if (static_cast<u64>(pEnd - reinterpret_cast<u8 *>(pBuffer)) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveEntryBuffer::CheckWrite()
{
    u32 *pBuffer = m_pBuffer;
    if (pBuffer != nullptr)
    {
        u32 count = m_Count;
        if (count != 0)
        {
            u8 *pEnd = reinterpret_cast<u8 *>(gameSaveSystemExtRead(4, count, reinterpret_cast<s64>(pBuffer)));
            if (pEnd != nullptr)
            {
                if (static_cast<u64>(pEnd - reinterpret_cast<u8 *>(pBuffer)) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

u32 *appSaveEntryBuffer::Convert()
{
    u32 *pWords = m_pBuffer;
    if (pWords != nullptr)
    {
        gameSaveSystemExtSwap(pWords);
        return reinterpret_cast<u32 *>(1);
    }
    return pWords;
}
