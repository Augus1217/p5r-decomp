#include "include_asm.h"
#include "app/device/nx/savedata/appSavePanelMain.h"
#include "app/device/nx/savedata/appSavePanel.h"

INCLUDE_ASM(_ZN16appSavePanelMain9SetBufferEPvm);
u64 appSavePanelMain::GetRecordSize()
{
    return 288;
}

INCLUDE_ASM(_ZN16appSavePanelMain5StoreEv);
INCLUDE_ASM(_ZN16appSavePanelMain4LoadEv);
u32 *appSavePanelMain::SwapEndian()
{
    u32 *data = (u32 *)m_pRecord;
    if (data != nullptr)
    {
        appSaveSwapWordPairs(data);
        return (u32 *)1;
    }
    return data;
}
