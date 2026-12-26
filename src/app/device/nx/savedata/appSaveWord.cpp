#include "include_asm.h"
#include "app/device/nx/savedata/appSaveWord.h"
#include "app/field/fldProcSave.h"

appSaveWord *appSaveWord::SetBuffer(void *a0, u64 a1)
{
    u32 *buffer = static_cast<u32 *>(a0);

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = buffer;
    return this;
}

s64 appSaveWord::GetSize()
{
    return 4;
}

bool appSaveWord::Save()
{
    u32 *pBuffer = m_pBuffer;

    if (pBuffer != nullptr && m_Id != 0)
    {
        u32 *end = fldProcOptionPointSave(7, (u32)m_Id, pBuffer);

        if (end != nullptr && (u64)end - (u64)pBuffer <= (u64)GetSize())
        {
            return true;
        }
    }
    return false;
}

bool appSaveWord::Load()
{
    u32 *pBuffer = m_pBuffer;

    if (pBuffer != nullptr && m_Id != 0)
    {
        u32 *end = fldProcOptionPointLoad(7, (u32)m_Id, pBuffer);

        if (end != nullptr && (u64)end - (u64)pBuffer <= (u64)GetSize())
        {
            return true;
        }
    }
    return false;
}

bool appSaveWord::SwapEndian()
{
    u32 *pData = m_pBuffer;

    if (pData == nullptr)
    {
        return 0;
    }
    *pData = __builtin_bswap32(*pData);
    return 1;
}
