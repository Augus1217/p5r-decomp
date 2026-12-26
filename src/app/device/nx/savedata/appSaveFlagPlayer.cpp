#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagPlayer.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN17appSaveFlagPlayer9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveFlagPlayer7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveFlagPlayer5StoreEv);
INCLUDE_ASM(_ZN17appSaveFlagPlayer4LoadEv);
bool appSaveFlagPlayer::SwapEndian(long double a0)
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return true;
    }
    return false;
}
