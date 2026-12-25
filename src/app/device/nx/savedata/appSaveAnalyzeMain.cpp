#include "include_asm.h"
#include "app/device/nx/savedata/appSaveAnalyzeMain.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN18appSaveAnalyzeMain9SetBufferElm);
u64 appSaveAnalyzeMain::GetSize()
{
    return 3340;
}

INCLUDE_ASM(_ZN18appSaveAnalyzeMain5StoreEv);
INCLUDE_ASM(_ZN18appSaveAnalyzeMain4LoadEv);
u32 *appSaveAnalyzeMain::PostLoad()
{
    u32 *pBuffer = reinterpret_cast<u32 *>(m_pBuffer);
    if (pBuffer) {
        appSaveSwapTripleTables(pBuffer);
        return reinterpret_cast<u32 *>(1);
    }
    return pBuffer;
}
