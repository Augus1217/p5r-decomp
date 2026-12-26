#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagTableExtra.h"
#include "app/device/nx/savedata/appItemBag.h"

INCLUDE_ASM(_ZN24appSaveItemBagTableExtra9SetBufferEPvm);
INCLUDE_ASM(_ZN24appSaveItemBagTableExtra11GetDataSizeEv);
INCLUDE_ASM(_ZN24appSaveItemBagTableExtra5StoreEv);
INCLUDE_ASM(_ZN24appSaveItemBagTableExtra4LoadEv);
u32 *appSaveItemBagTableExtra::ByteSwap()
{
    u32 *pBuffer = (u32 *)m_pBuffer;

    if (pBuffer)
    {
        appSaveSwapTailWords(pBuffer);
        return (u32 *)1;
    }
    return pBuffer;
}
