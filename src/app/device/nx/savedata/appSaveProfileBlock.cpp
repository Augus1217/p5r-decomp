#include "include_asm.h"
#include "app/device/nx/savedata/appSaveProfileBlock.h"
#include "app/data/datTable.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN19appSaveProfileBlock9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveProfileBlock7GetSizeEv);
bool appSaveProfileBlock::Load()
{
    datTableU16Row *pData = m_pData;
    u8 *pEnd;

    if (pData != nullptr && m_Size != 0)
    {
        pEnd = gameSaveTableWrite(3, m_Size, pData);
        if (pEnd != nullptr && (u64)pEnd - (u64)pData <= (u64)GetSize())
        {
            return true;
        }
    }
    return false;
}

bool appSaveProfileBlock::Save()
{
    datTableU16Row *pData = m_pData;
    u8 *pEnd;

    if (pData != nullptr && m_Size != 0)
    {
        pEnd = gameSaveTableRead(3, m_Size, pData);
        if (pEnd != nullptr && (u64)pEnd - (u64)pData <= (u64)GetSize())
        {
            return true;
        }
    }
    return false;
}

u32 *appSaveProfileBlock::Convert()
{
    datTableU16Row *data = m_pData;
    if (data != nullptr)
    {
        gameSaveTableSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return nullptr;
}
