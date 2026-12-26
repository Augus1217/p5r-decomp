#include "include_asm.h"
#include "app/device/nx/savedata/appSavePanelTableExtra.h"
#include "app/device/nx/savedata/appSavePanel.h"

INCLUDE_ASM(_ZN22appSavePanelTableExtra9SetBufferEPvm);
INCLUDE_ASM(_ZN22appSavePanelTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN22appSavePanelTableExtra5StoreEv);
INCLUDE_ASM(_ZN22appSavePanelTableExtra4LoadEv);
u32 *appSavePanelTableExtra::SwapEndian()
{
    u32 *data = (u32 *)m_pData;
    if (data != nullptr)
    {
        appSaveSwapWordPairs(data);
        return (u32 *)1;
    }
    return data;
}
