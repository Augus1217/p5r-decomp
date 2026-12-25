#include "include_asm.h"
#include "app/device/nx/savedata/appSaveAnalyzeTableSub.h"
#include "app/device/nx/savedata/appSaveAnalyze.h"

INCLUDE_ASM(_ZN22appSaveAnalyzeTableSub9SetBufferElm);
INCLUDE_ASM(_ZN22appSaveAnalyzeTableSub7GetSizeEv);
INCLUDE_ASM(_ZN22appSaveAnalyzeTableSub5StoreEv);
INCLUDE_ASM(_ZN22appSaveAnalyzeTableSub4LoadEv);
bool appSaveAnalyzeTableSub::ByteSwap()
{
    u32 *data = reinterpret_cast<u32 *>(m_pData);
    if (data != nullptr)
    {
        appSaveSwapTripleTables(data);
        return true;
    }
    return false;
}
