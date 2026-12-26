#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataAnalyze.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN18appSaveDataAnalyze9SetBufferElm);
INCLUDE_ASM(_ZN18appSaveDataAnalyze7GetSizeEv);
INCLUDE_ASM(_ZN18appSaveDataAnalyze5StoreEv);
INCLUDE_ASM(_ZN18appSaveDataAnalyze4LoadEv);
u32 *appSaveDataAnalyze::Process()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        appSaveSwapTripleTables(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
