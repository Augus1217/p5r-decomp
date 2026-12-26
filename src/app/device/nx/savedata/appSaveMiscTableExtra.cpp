#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscTableExtra.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN21appSaveMiscTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN21appSaveMiscTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN21appSaveMiscTableExtra5StoreEv);
INCLUDE_ASM(_ZN21appSaveMiscTableExtra4LoadEv);
bool appSaveMiscTableExtra::SwapEndian()
{
    if (m_pBuffer != nullptr)
    {
        appSaveSwapHalfWordRecords(m_pBuffer);
        return true;
    }
    return false;
}
