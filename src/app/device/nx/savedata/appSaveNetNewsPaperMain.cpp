#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNetNewsPaperMain.h"

INCLUDE_ASM(_ZN23appSaveNetNewsPaperMain9SetBufferEPvm);
INCLUDE_ASM(_ZN23appSaveNetNewsPaperMain7GetSizeEv);
INCLUDE_ASM(_ZN23appSaveNetNewsPaperMain5StoreEv);
INCLUDE_ASM(_ZN23appSaveNetNewsPaperMain4LoadEv);
bool appSaveNetNewsPaperMain::OnLoaded()
{
    return m_pData != 0;
}
