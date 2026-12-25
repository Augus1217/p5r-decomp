#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN11appSaveMisc9SetBufferElm);
INCLUDE_ASM(_ZN11appSaveMisc11GetSaveSizeEv);
INCLUDE_ASM(_ZN11appSaveMisc5StoreEv);
INCLUDE_ASM(_ZN11appSaveMisc4LoadEv);
u16 *appSaveMisc::SwapEndian()
{
    appSaveMiscRecord *data = reinterpret_cast<appSaveMiscRecord *>(m_pData);
    if (data != nullptr)
    {
        appSaveSwapHalfWordRecords(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}

INCLUDE_ASM(appSaveSwapHalfWordRecords);
