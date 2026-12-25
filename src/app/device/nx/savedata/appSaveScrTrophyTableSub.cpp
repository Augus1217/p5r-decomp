#include "include_asm.h"
#include "app/device/nx/savedata/appSaveScrTrophyTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN24appSaveScrTrophyTableSub9SetBufferElm);
u64 appSaveScrTrophyTableSub::GetRecordSize()
{
    return 136;
}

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
            u8 *end = datGlobalScrTrophyLoad(47, id, (datGlobalTrophyRecord *)buf);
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

bool appSaveScrTrophyTableSub::Process()
{
    datGlobalTrophyRecord *record = m_pBuffer;
    if (record == nullptr)
    {
        return false;
    }
    record->score = __builtin_bswap16(record->score);
    record->field_7c = __builtin_bswap16(record->field_7c);
    return true;
}
