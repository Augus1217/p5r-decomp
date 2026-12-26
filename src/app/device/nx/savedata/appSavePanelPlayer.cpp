#include "include_asm.h"
#include "app/device/nx/savedata/appSavePanelPlayer.h"
#include "app/device/nx/savedata/appSavePanel.h"

INCLUDE_ASM(_ZN18appSavePanelPlayer9SetBufferElm);
INCLUDE_ASM(_ZN18appSavePanelPlayer7GetSizeEv);
INCLUDE_ASM(_ZN18appSavePanelPlayer5StoreEv);
INCLUDE_ASM(_ZN18appSavePanelPlayer4LoadEv);
bool appSavePanelPlayer::SwapByteOrder()
{
    u32 *pData = (u32 *)m_pBuffer;
    if (pData != nullptr)
    {
        appSaveSwapWordPairs(pData);
        return true;
    }
    return false;
}
