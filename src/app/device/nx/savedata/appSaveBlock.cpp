#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlock.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN12appSaveBlock9SetBufferEPvm);
INCLUDE_ASM(_ZN12appSaveBlock7GetSizeEv);

bool appSaveBlock::Save()
{
    appSaveBlockData *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *pStart = (u8 *)buf;
            u8 *end = fldProcOptionTableSave(7, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - pStart) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveBlock::Load()
{
    appSaveBlockData *buf = m_pBuffer;
    if (buf != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            u8 *pStart = (u8 *)buf;
            u8 *end = fldProcOptionTableLoad(7, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - pStart) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveBlock::SwapEndian()
{
    appSaveBlockData *data = m_pBuffer;
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return true;
    }
    return false;
}
