#include "include_asm.h"
#include "app/device/nx/savedata/appSavePanelTableSub.h"
#include "app/device/nx/savedata/appSavePanel.h"

INCLUDE_ASM(_ZN20appSavePanelTableSub9SetBufferElm);
INCLUDE_ASM(_ZN20appSavePanelTableSub7GetSizeEv);
INCLUDE_ASM(_ZN20appSavePanelTableSub5StoreEv);
INCLUDE_ASM(_ZN20appSavePanelTableSub4LoadEv);
bool appSavePanelTableSub::Finish()
{
    if (m_pData) {
        appSaveSwapWordPairs(m_pData);
        return true;
    }
    return false;
}
