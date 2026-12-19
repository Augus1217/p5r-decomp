#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataCalendar.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN19appSaveDataCalendar9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveDataCalendar7GetSizeEv);

bool appSaveDataCalendar::Store()
{
    void *buf = (void *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = (u8 *)datGlobalStoreCalendar(46, id, (datGlobalCalendarBlob *)buf);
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

bool appSaveDataCalendar::Load()
{
    void *buf = (void *)m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = datGlobalLoadCalendar(46, id, buf);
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

#ifdef NON_MATCHING
// 1/14 words differ
s64 appSaveDataCalendar::Process()
{
    datGlobalCalendarBlob *blob = (datGlobalCalendarBlob *)m_pBuffer;
    if (blob == nullptr)
    {
        return 0;
    }
    blob->calYear = __builtin_bswap16(blob->calYear);
    blob->calDay = __builtin_bswap16(blob->calDay);
    return 1;
}

#else
INCLUDE_ASM(_ZN19appSaveDataCalendar7ProcessEv);
#endif
