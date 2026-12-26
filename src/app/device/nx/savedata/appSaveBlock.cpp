#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlock.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN12appSaveBlock9SetBufferEPvm);
INCLUDE_ASM(_ZN12appSaveBlock7GetSizeEv);

bool appSaveBlock::Save()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = fldProcOptionTableSave(7, id, buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= (u64)GetSize())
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
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = fldProcOptionTableLoad(7, id, buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

u16 *appSaveBlock::SwapEndian()
{
    appSaveBlockData *data = reinterpret_cast<appSaveBlockData *>(m_pBuffer);
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
