#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagTableSub.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN19appSaveFlagTableSub9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveFlagTableSub7GetSizeEv);
INCLUDE_ASM(_ZN19appSaveFlagTableSub5StoreEv);
INCLUDE_ASM(_ZN19appSaveFlagTableSub4LoadEv);
bool appSaveFlagTableSub::ByteSwap(long double a0)
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return true;
    }
    return false;
}
