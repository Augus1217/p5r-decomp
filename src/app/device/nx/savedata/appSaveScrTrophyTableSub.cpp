#include "include_asm.h"
#include "app/device/nx/savedata/appSaveScrTrophyTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub9SetBufferElm); // __int64 appSaveScrTrophyTableSub::SetBuffer(appSaveScrTrophyTableSub *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub13GetRecordSizeEv); // unsigned __int64 appSaveScrTrophyTableSub::GetRecordSize(appSaveScrTrophyTableSub *this)
bool appSaveScrTrophyTableSub::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            s64 end = datGlobalScrTrophyStore(47, id, (void *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetRecordSize())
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
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            s64 end = datGlobalScrTrophyLoad(47, id, (datGlobalTrophyRecord *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetRecordSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub7ProcessEv); // __int64 appSaveScrTrophyTableSub::Process(appSaveScrTrophyTableSub *this)
