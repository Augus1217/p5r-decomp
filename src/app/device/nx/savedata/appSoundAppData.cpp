#include "include_asm.h"
#include "app/device/nx/savedata/appSoundAppData.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN15appSoundAppData9SetBufferEPvm);
s64 appSoundAppData::GetSize()
{
    return 16;
}

bool appSoundAppData::Load()
{
    u8 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = datGlobalSoundAppStore(47, id, buf);
            if (end != nullptr)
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
    u8 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_SlotId;
        if (id != 0)
        {
            u8 *end = datGlobalSoundAppLoad(47, id, buf);
            if (end != nullptr)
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

bool appSoundAppData::Prepare()
{
    u32 *words = reinterpret_cast<u32 *>(m_pBuffer);
    if (words == nullptr)
    {
        return false;
    }
    u16 *halves = reinterpret_cast<u16 *>(m_pBuffer);
    words[0] = __builtin_bswap32(words[0]);
    words[1] = __builtin_bswap32(words[1]);
    halves[4] = __builtin_bswap16(halves[4]);
    words[3] = __builtin_bswap32(words[3]);
    return true;
}
