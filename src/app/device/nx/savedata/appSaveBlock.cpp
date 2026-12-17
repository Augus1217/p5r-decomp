#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlock.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN12appSaveBlock9SetBufferEPvm); // __int64 appSaveBlock::SetBuffer(appSaveBlock *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN12appSaveBlock7GetSizeEv); // __int64 appSaveBlock::GetSize(appSaveBlock *this)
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
INCLUDE_ASM(_ZN12appSaveBlock10SwapEndianEv); // unsigned __int16 *appSaveBlock::SwapEndian(appSaveBlock *this)
