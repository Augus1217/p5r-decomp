#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockKind5.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN17appSaveBlockKind59SetBufferEPvm);
INCLUDE_ASM(_ZN17appSaveBlockKind57GetSizeEv);
bool appSaveBlockKind5::Load()
{
    appSaveBlockData *pBuf = m_pBuffer;
    if (pBuf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *pEnd = (u8 *)fldProcOptionTableSave(5, (u32)id, (s64)pBuf);
            if (pEnd != nullptr)
            {
                u8 *pStart = (u8 *)pBuf;
                if ((u64)(pEnd - pStart) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveBlockKind5::Store()
{
    appSaveBlockData *pBuf = m_pBuffer;
    if (pBuf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *pEnd = (u8 *)fldProcOptionTableLoad(5, (u32)id, (s64)pBuf);
            if (pEnd != nullptr)
            {
                u8 *pStart = (u8 *)pBuf;
                if ((u64)(pEnd - pStart) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

u16 *appSaveBlockKind5::Finalize()
{
    appSaveBlockData *data = m_pBuffer;
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return (u16 *)1;
    }
    return nullptr;
}
