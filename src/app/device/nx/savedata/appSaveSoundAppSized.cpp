#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSoundAppSized.h"
#include "app/data/datGlobal.h"
#include "app/device/nx/savedata/appSaveSoundApp.h"

INCLUDE_ASM(_ZN20appSaveSoundAppSized9SetBufferElm);
s64 appSaveSoundAppSized::GetSize()
{
    return 16;
}

bool appSaveSoundAppSized::Store()
{
    u8 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalSoundAppStore(46, id, buf);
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

bool appSaveSoundAppSized::Load()
{
    u8 *buf = m_pBuffer;
    if (buf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *end = datGlobalSoundAppLoad(46, id, buf);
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

bool appSaveSoundAppSized::SwapEndian()
{
    appSoundAppHeader *header = reinterpret_cast<appSoundAppHeader *>(m_pBuffer);
    if (header == nullptr)
    {
        return false;
    }
    header->magic = __builtin_bswap32(header->magic);
    header->dataSize = __builtin_bswap32(header->dataSize);
    header->count = __builtin_bswap16(header->count);
    header->dataOffset = __builtin_bswap32(header->dataOffset);
    return true;
}
