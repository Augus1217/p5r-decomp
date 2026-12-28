#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscTableExtra.h"
#include "app/device/nx/savedata/appSaveMisc.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN21appSaveMiscTableExtra9SetBufferElm);
s64 appSaveMiscTableExtra::GetSize()
{
    return 144;
}

bool appSaveMiscTableExtra::Store()
{
    void *pBuf = m_pBuffer;
    if (pBuf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *pEnd = (u8 *)datGlobalMiscSaveStore(46, id, pBuf);
            if (pEnd != nullptr)
            {
                if ((u64)(pEnd - (u8 *)pBuf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveMiscTableExtra::Load()
{
    void *pBuf = m_pBuffer;
    if (pBuf != nullptr)
    {
        s32 id = m_Id;
        if (id != 0)
        {
            u8 *pEnd = datGlobalMiscSaveLoad(46, id, pBuf);
            if (pEnd != nullptr)
            {
                if ((u64)(pEnd - (u8 *)pBuf) <= (u64)GetSize())
                {
                    return true;
                }
            }
        }
    }
    return false;
}

bool appSaveMiscTableExtra::SwapEndian()
{
    if (m_pBuffer != nullptr)
    {
        appSaveSwapHalfWordRecords(m_pBuffer);
        return true;
    }
    return false;
}
