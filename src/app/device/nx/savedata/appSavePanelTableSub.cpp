#include "include_asm.h"
#include "app/device/nx/savedata/appSavePanelTableSub.h"
#include "app/device/nx/savedata/appSavePanel.h"

INCLUDE_ASM(_ZN20appSavePanelTableSub9SetBufferElm);
INCLUDE_ASM(_ZN20appSavePanelTableSub7GetSizeEv);
INCLUDE_ASM(_ZN20appSavePanelTableSub5StoreEv);
INCLUDE_ASM(_ZN20appSavePanelTableSub4LoadEv);
u32 *appSavePanelTableSub::Finish()
{
    if (m_pData) {
        appSaveSwapWordPairs((u32 *)m_pData);
        return (u32 *)1;
    }
    return (u32 *)m_pData;
}
