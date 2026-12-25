#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNetNewsPaperTableExtra.h"

INCLUDE_ASM(_ZN29appSaveNetNewsPaperTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN29appSaveNetNewsPaperTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN29appSaveNetNewsPaperTableExtra5StoreEv);
INCLUDE_ASM(_ZN29appSaveNetNewsPaperTableExtra4LoadEv);
bool appSaveNetNewsPaperTableExtra::Process()
{
    return m_pBuffer != 0;
}
