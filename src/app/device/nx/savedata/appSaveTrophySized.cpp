#include "include_asm.h"
#include "app/device/nx/savedata/appSaveTrophySized.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN18appSaveTrophySized9SetBufferEPvm);
INCLUDE_ASM(_ZN18appSaveTrophySized7GetSizeEv);

bool appSaveTrophySized::Store()
{
    void *buf = m_pRecord;
    if (buf != nullptr)
    {
        s32 id = m_Size;
        if (id != 0)
        {
            u8 *end = datGlobalScrTrophyStore(46, id, buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveTrophySized::Load()
{
    void *buf = m_pRecord;
    if (buf != nullptr)
    {
        s32 id = m_Size;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalScrTrophyLoad(46, id, (datGlobalTrophyRecord *)buf);
            if (end != nullptr)
            {
                if ((u64)(end - (u8 *)buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveTrophySized::SwapEndian()
{
    datGlobalTrophyRecord *record = m_pRecord;
    if (record == nullptr)
    {
        return false;
    }
    record->score = __builtin_bswap16(record->score);
    record->field_7c = __builtin_bswap16(record->field_7c);
    return true;
}
