#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagPlayer.h"
#include "app/device/nx/savedata/appItemBag.h"

INCLUDE_ASM(_ZN20appSaveItemBagPlayer9SetBufferEPvm);
u64 appSaveItemBagPlayer::GetSize()
{
    return 6776;
}

INCLUDE_ASM(_ZN20appSaveItemBagPlayer4SaveEv);
INCLUDE_ASM(_ZN20appSaveItemBagPlayer4LoadEv);
u32 *appSaveItemBagPlayer::SwapEndian()
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        appSaveSwapTailWords(data);
        return (u32 *)1;
    }
    return data;
}
