#include "include_asm.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN14appSaveAnalyze9SetBufferEPvm);
INCLUDE_ASM(_ZN14appSaveAnalyze7GetSizeEv);
INCLUDE_ASM(_ZN14appSaveAnalyze5StoreEv);
INCLUDE_ASM(_ZN14appSaveAnalyze4LoadEv);
u32 *appSaveAnalyze::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapTripleTables(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}

INCLUDE_ASM(appSaveSwapTripleTables);
