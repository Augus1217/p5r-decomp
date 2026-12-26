#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagMain.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN15appSaveFlagMain9SetBufferElm);
INCLUDE_ASM(_ZN15appSaveFlagMain7GetSizeEv);
INCLUDE_ASM(_ZN15appSaveFlagMain5StoreEv);
INCLUDE_ASM(_ZN15appSaveFlagMain4LoadEv);
bool appSaveFlagMain::ByteSwap()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return true;
    }
    return false;
}
