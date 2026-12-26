#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeroNameTableSub.h"
#include "app/data/datGlobal.h"

appSaveHeroNameTableSub *appSaveHeroNameTableSub::SetBuffer(void *pBuffer, u64 size)
{
    void *buffer = pBuffer;
    if (size < 208 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = buffer;
    return this;
}

u64 appSaveHeroNameTableSub::GetDataSize()
{
    return 208;
}

bool appSaveHeroNameTableSub::Store()
{
    s64 buf = (s64)m_pBuffer;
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
    s64 buf = (s64)m_pBuffer;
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

bool appSaveHeroNameTableSub::HasBuffer()
{
    return m_pBuffer != nullptr;
}
