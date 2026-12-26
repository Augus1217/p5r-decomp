#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscPlayer.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN17appSaveMiscPlayer9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveMiscPlayer7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveMiscPlayer5StoreEv);
INCLUDE_ASM(_ZN17appSaveMiscPlayer4LoadEv);
u16 *appSaveMiscPlayer::SwapByteOrder()
{
    appSaveMiscRecord *data = reinterpret_cast<appSaveMiscRecord *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapHalfWordRecords(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
