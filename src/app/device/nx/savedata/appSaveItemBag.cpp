#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBag.h"
#include "app/device/nx/savedata/appItemBag.h"

INCLUDE_ASM(_ZN14appSaveItemBag9SetBufferElm);
INCLUDE_ASM(_ZN14appSaveItemBag7GetSizeEv);
INCLUDE_ASM(_ZN14appSaveItemBag5StoreEv);
INCLUDE_ASM(_ZN14appSaveItemBag4LoadEv);
u32 *appSaveItemBag::ByteSwap()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapTailWords(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
