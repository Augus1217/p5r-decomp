#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNetNewsPaper.h"

INCLUDE_ASM(_ZN19appSaveNetNewsPaper9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveNetNewsPaper13GetRecordSizeEv);
INCLUDE_ASM(_ZN19appSaveNetNewsPaper5StoreEv);
INCLUDE_ASM(_ZN19appSaveNetNewsPaper4LoadEv);
bool appSaveNetNewsPaper::HasBuffer()
{
    return m_pBuffer != 0;
}
