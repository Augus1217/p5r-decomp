#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCalendarTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN23appSaveCalendarTableSub9SetBufferEPvm); // __int64 appSaveCalendarTableSub::SetBuffer(appSaveCalendarTableSub *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN23appSaveCalendarTableSub11GetDataSizeEv); // unsigned __int64 appSaveCalendarTableSub::GetDataSize(appSaveCalendarTableSub *this)
bool appSaveCalendarTableSub::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Index;
        if (id != 0)
        {
            s64 end = (s64)datGlobalStoreCalendar(47, id, (datGlobalCalendarBlob *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
bool appSaveCalendarTableSub::Load()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_Index;
        if (id != 0)
        {
            s64 end = datGlobalLoadCalendar(47, id, (void *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetDataSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
#ifdef NON_MATCHING
// 9/14 words differ
s64 appSaveCalendarTableSub::SwapEndian()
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
INCLUDE_ASM(_ZN23appSaveCalendarTableSub10SwapEndianEv); // __int64 appSaveCalendarTableSub::SwapEndian(appSaveCalendarTableSub *this)
#endif
