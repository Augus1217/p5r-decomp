#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataAnalyze.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN18appSaveDataAnalyze9SetBufferElm);
INCLUDE_ASM(_ZN18appSaveDataAnalyze7GetSizeEv);
INCLUDE_ASM(_ZN18appSaveDataAnalyze5StoreEv);
INCLUDE_ASM(_ZN18appSaveDataAnalyze4LoadEv);
bool appSaveDataAnalyze::Process()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        appSaveSwapTripleTables(data);
        return true;
    }
    return false;
}
