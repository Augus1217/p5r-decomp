#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataTableU16Row.h"
#include "app/data/datTable.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN22appSaveDataTableU16Row9SetBufferElm);
INCLUDE_ASM(_ZN22appSaveDataTableU16Row7GetSizeEv);
bool appSaveDataTableU16Row::CheckRead()
{
    datTableU16Row *pRow = m_pBuffer;
    if (pRow != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = gameSaveTableWrite(7, id, (s64)pRow);
            if (end != 0)
            {
                if ((u64)(end - (s64)pRow) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataTableU16Row::CheckWrite()
{
    datTableU16Row *pRow = m_pBuffer;
    if (pRow != nullptr)
    {
        u32 id = m_Id;
        if (id != 0)
        {
            s64 end = gameSaveTableRead(7, id, (s64)pRow);
            if (end != 0)
            {
                if ((u64)(end - (s64)pRow) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveDataTableU16Row::Finish()
{
    datTableU16Row *pRow = m_pBuffer;
    if (pRow != nullptr)
    {
        gameSaveTableSwap(pRow);
        return true;
    }
    return false;
}
