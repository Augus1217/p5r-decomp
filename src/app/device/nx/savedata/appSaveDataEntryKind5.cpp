#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataEntryKind5.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN21appSaveDataEntryKind59SetBufferEPvm);
INCLUDE_ASM(_ZN21appSaveDataEntryKind57GetSizeEv);
bool appSaveDataEntryKind5::Verify()
{
    u32 *pBuf = m_pBuffer;
    if (pBuf != nullptr && m_Id != 0)
    {
        u8 *pEnd = gameSaveSystemExtWrite(5, m_Id, pBuf);
        if (pEnd != nullptr)
        {
            u64 used = pEnd - reinterpret_cast<u8 *>(pBuf);
            if (used <= static_cast<u64>(GetSize()))
            {
                return true;
            }
        }
    }
    return false;
}

bool appSaveDataEntryKind5::VerifyDigest()
{
    u32 *pBuf = m_pBuffer;
    if (pBuf != nullptr && m_Id != 0)
    {
        u8 *pEnd = gameSaveSystemExtRead(5, m_Id, pBuf);
        if (pEnd != nullptr)
        {
            u64 used = pEnd - reinterpret_cast<u8 *>(pBuf);
            if (used <= static_cast<u64>(GetSize()))
            {
                return true;
            }
        }
    }
    return false;
}

bool appSaveDataEntryKind5::Finalize()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        gameSaveSystemExtSwap(data);
        return true;
    }
    return false;
}
