#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSoundAppSized.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN20appSaveSoundAppSized9SetBufferElm);
INCLUDE_ASM(_ZN20appSaveSoundAppSized7GetSizeEv);

bool appSaveSoundAppSized::Store()
{
    u8 *buf = (u8 *)m_pBuffer;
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
    u8 *buf = (u8 *)m_pBuffer;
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

INCLUDE_ASM(_ZN20appSaveSoundAppSized10SwapEndianEv);
