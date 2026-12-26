#include "include_asm.h"
#include "app/device/nx/savedata/appSaveStampPadReversed.h"

INCLUDE_ASM(_ZN23appSaveStampPadReversed9SetBufferElm);
INCLUDE_ASM(_ZN23appSaveStampPadReversed7GetSizeEv);
INCLUDE_ASM(_ZN23appSaveStampPadReversed4LoadEv);
INCLUDE_ASM(_ZN23appSaveStampPadReversed5StoreEv);
bool appSaveStampPadReversed::Prepare()
{
    return m_pData != 0;
}
