#include "include_asm.h"
#include "app/device/nx/savedata/appSaveScrTrophyTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub9SetBufferElm);
INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub13GetRecordSizeEv);

bool appSaveScrTrophyTableSub::Store()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalScrTrophyStore(47, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetRecordSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveScrTrophyTableSub::Load()
{
    void *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalScrTrophyLoad(47, id, (datGlobalTrophyRecord *)buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetRecordSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub7ProcessEv);
