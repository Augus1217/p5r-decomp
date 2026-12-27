#include "include_asm.h"
#include "app/device/nx/savedata/appItemBag.h"

INCLUDE_ASM(_ZN10appItemBag9SetBufferElm);
INCLUDE_ASM(_ZN10appItemBag7GetSizeEv);
INCLUDE_ASM(_ZN10appItemBag5StoreEv);
INCLUDE_ASM(_ZN10appItemBag4LoadEv);
u32 *appItemBag::GetBuffer()
{
    u32 *data = (u32 *)m_pData;
    if (data != nullptr)
    {
        appSaveSwapTailWords(data);
        return (u32 *)1;
    }
    return data;
}

extern "C" void appSaveSwapTailWords(u32 *pData)
{
    for (s32 i = 1664; i < 1694; i++)
    {
        pData[i] = __builtin_bswap32(pData[i]);
    }
}
