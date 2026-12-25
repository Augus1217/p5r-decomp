#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNetNewsPaperTableSub.h"

INCLUDE_ASM(_ZN27appSaveNetNewsPaperTableSub9SetBufferElm);
INCLUDE_ASM(_ZN27appSaveNetNewsPaperTableSub13GetRecordSizeEv);
INCLUDE_ASM(_ZN27appSaveNetNewsPaperTableSub5StoreEv);
INCLUDE_ASM(_ZN27appSaveNetNewsPaperTableSub4LoadEv);
bool appSaveNetNewsPaperTableSub::Process()
{
    return m_pBuffer != 0;
}
