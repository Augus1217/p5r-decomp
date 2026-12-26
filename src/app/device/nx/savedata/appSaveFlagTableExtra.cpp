#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagTableExtra.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN21appSaveFlagTableExtra9SetBufferEPvm);
INCLUDE_ASM(_ZN21appSaveFlagTableExtra11GetDataSizeEv);
INCLUDE_ASM(_ZN21appSaveFlagTableExtra5StoreEv);
INCLUDE_ASM(_ZN21appSaveFlagTableExtra4LoadEv);
u32 *appSaveFlagTableExtra::ByteSwap()
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return (u32 *)1;
    }
    return data;
}
