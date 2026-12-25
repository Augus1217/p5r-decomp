#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscMain.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN15appSaveMiscMain9SetBufferElm);
INCLUDE_ASM(_ZN15appSaveMiscMain7GetSizeEv);
INCLUDE_ASM(_ZN15appSaveMiscMain5StoreEv);
INCLUDE_ASM(_ZN15appSaveMiscMain4LoadEv);
u16 *appSaveMiscMain::SwapEndian()
{
    appSaveMiscRecord *data = reinterpret_cast<appSaveMiscRecord *>(m_pData);
    if (data != nullptr)
    {
        appSaveSwapHalfWordRecords(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
