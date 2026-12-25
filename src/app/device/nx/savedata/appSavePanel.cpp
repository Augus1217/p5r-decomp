#include "include_asm.h"
#include "app/device/nx/savedata/appSavePanel.h"

INCLUDE_ASM(_ZN12appSavePanel9SetBufferElm);
u64 appSavePanel::GetSaveSize()
{
    return 288;
}

INCLUDE_ASM(_ZN12appSavePanel5StoreEv);
INCLUDE_ASM(_ZN12appSavePanel4LoadEv);
u32 *appSavePanel::SwapEndian()
{
    u32 *data = (u32 *)m_pData;
    if (data != nullptr)
    {
        appSaveSwapWordPairs(data);
        return (u32 *)1;
    }
    return data;
}

INCLUDE_ASM(appSaveSwapWordPairs);
