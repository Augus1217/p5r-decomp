#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeroNameTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN23appSaveHeroNameTableSub9SetBufferEPvm); // __int64 appSaveHeroNameTableSub::SetBuffer(appSaveHeroNameTableSub *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN23appSaveHeroNameTableSub11GetDataSizeEv); // unsigned __int64 appSaveHeroNameTableSub::GetDataSize(appSaveHeroNameTableSub *this)
bool appSaveHeroNameTableSub::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 index = m_Index;
        if (index != 0)
        {
            s64 end = datGlobalHeroNameStore(47, index, buf);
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
bool appSaveHeroNameTableSub::Load()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        u32 index = m_Index;
        if (index != 0)
        {
            s64 end = datGlobalLoad(47, index, buf);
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
INCLUDE_ASM(_ZN23appSaveHeroNameTableSub9HasBufferEv); // bool appSaveHeroNameTableSub::HasBuffer(appSaveHeroNameTableSub *this)
