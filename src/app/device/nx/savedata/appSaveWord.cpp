#include "include_asm.h"
#include "app/device/nx/savedata/appSaveWord.h"
#include "app/field/fldProcSave.h"

appSaveWord *appSaveWord::SetBuffer(void *a0, u64 a1)
{
    void *buffer = a0;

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
    s64 pBuffer = (s64)m_pBuffer;

    if (pBuffer != 0 && m_Id != 0)
    {
        s64 end = fldProcOptionPointSave(7, (u32)m_Id, pBuffer);

        if (end != 0 && (u64)(end - pBuffer) <= (u64)GetSize())
        {
            return true;
        }
    }
    return false;
}

bool appSaveWord::Load()
{
    s64 pBuffer = (s64)m_pBuffer;

    if (pBuffer != 0 && m_Id != 0)
    {
        s64 end = fldProcOptionPointLoad(7, (u32)m_Id, pBuffer);

        if (end != 0 && (u64)(end - pBuffer) <= (u64)GetSize())
        {
            return true;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 1/9 words differ
bool appSaveWord::SwapEndian()
{
    u32 *pData = (u32 *)m_pBuffer;

    if (pData == nullptr)
    {
        return 0;
    }
    *pData = __builtin_bswap32(*pData);
    return 1;
}
#else
INCLUDE_ASM(_ZN11appSaveWord10SwapEndianEv);
#endif
