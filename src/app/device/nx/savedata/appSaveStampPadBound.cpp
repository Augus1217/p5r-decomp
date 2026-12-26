#include "include_asm.h"
#include "app/device/nx/savedata/appSaveStampPadBound.h"

INCLUDE_ASM(_ZN20appSaveStampPadBound9SetBufferElm);
INCLUDE_ASM(_ZN20appSaveStampPadBound7GetSizeEv);
INCLUDE_ASM(_ZN20appSaveStampPadBound4LoadEv);
INCLUDE_ASM(_ZN20appSaveStampPadBound5StoreEv);
bool appSaveStampPadBound::HasBuffer()
{
    return m_pData != 0;
}
