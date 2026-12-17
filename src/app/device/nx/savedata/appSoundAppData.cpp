#include "include_asm.h"
#include "app/device/nx/savedata/appSoundAppData.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN15appSoundAppData9SetBufferEPvm); // __int64 appSoundAppData::SetBuffer(appSoundAppData *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN15appSoundAppData7GetSizeEv); // __int64 appSoundAppData::GetSize(appSoundAppData *this)
bool appSoundAppData::Load()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            s64 end = (s64)datGlobalSoundAppStore(47, id, (u8 *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
bool appSoundAppData::Store()
{
    s64 buf = m_pBuffer;
    if (buf != 0)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            s64 end = (s64)datGlobalSoundAppLoad(47, id, (u8 *)buf);
            if (end != 0)
            {
                if ((u64)(end - buf) <= GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}
INCLUDE_ASM(_ZN15appSoundAppData7PrepareEv); // __int64 appSoundAppData::Prepare(appSoundAppData *this)
