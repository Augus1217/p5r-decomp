#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscTableExtra.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN21appSaveMiscTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN21appSaveMiscTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN21appSaveMiscTableExtra5StoreEv);
INCLUDE_ASM(_ZN21appSaveMiscTableExtra4LoadEv);
u16 *appSaveMiscTableExtra::SwapEndian()
{
    appSaveMiscRecord *data = reinterpret_cast<appSaveMiscRecord *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapHalfWordRecords(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
