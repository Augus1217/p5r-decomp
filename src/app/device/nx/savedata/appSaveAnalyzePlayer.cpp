#include "include_asm.h"
#include "app/device/nx/savedata/appSaveAnalyzePlayer.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN20appSaveAnalyzePlayer9SetBufferElm);
INCLUDE_ASM(_ZN20appSaveAnalyzePlayer7GetSizeEv);
INCLUDE_ASM(_ZN20appSaveAnalyzePlayer5StoreEv);
INCLUDE_ASM(_ZN20appSaveAnalyzePlayer4LoadEv);
bool appSaveAnalyzePlayer::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pData);
    if (data != nullptr)
    {
        appSaveSwapTripleTables(data);
        return true;
    }
    return false;
}
