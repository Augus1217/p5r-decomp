#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscPlayer.h"
#include "app/device/nx/savedata/appSaveMisc.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN17appSaveMiscPlayer9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveMiscPlayer7GetSizeEv);
#ifdef NON_MATCHING
// 20/27 words differ
bool appSaveMiscPlayer::Store()
{
    void *pBuffer = reinterpret_cast<void *>(m_pBuffer);
    if (pBuffer != nullptr && m_Id != 0)
    {
        s64 end = datGlobalMiscSaveStore(0x2D, m_Id, pBuffer);
        if (end != 0 && static_cast<u64>(end - m_pBuffer) <= static_cast<u64>(GetSize()))
        {
            return true;
        }
    }
    return false;
}
#else
INCLUDE_ASM(_ZN17appSaveMiscPlayer5StoreEv);
#endif

bool appSaveMiscPlayer::Load()
{
    void *pBuffer = reinterpret_cast<void *>(m_pBuffer);
    if (pBuffer != nullptr && m_Id != 0)
    {
        u8 *end = datGlobalMiscSaveLoad(0x2D, m_Id, pBuffer);
        if (end != nullptr && static_cast<u64>(end - static_cast<u8 *>(pBuffer)) <= static_cast<u64>(GetSize()))
        {
            return true;
        }
    }
    return false;
}

bool appSaveMiscPlayer::SwapByteOrder()
{
    appSaveMiscRecord *data = reinterpret_cast<appSaveMiscRecord *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapHalfWordRecords(data);
        return true;
    }
    return false;
}
