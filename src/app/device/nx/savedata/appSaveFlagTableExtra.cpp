#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagTableExtra.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN21appSaveFlagTableExtra9SetBufferEPvm);
INCLUDE_ASM(_ZN21appSaveFlagTableExtra11GetDataSizeEv);
INCLUDE_ASM(_ZN21appSaveFlagTableExtra5StoreEv);
INCLUDE_ASM(_ZN21appSaveFlagTableExtra4LoadEv);
bool appSaveFlagTableExtra::ByteSwap()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return true;
    }
    return false;
}
