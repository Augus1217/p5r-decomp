#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlag.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN11appSaveFlag9SetBufferEPvm);
INCLUDE_ASM(_ZN11appSaveFlag7GetSizeEv);
INCLUDE_ASM(_ZN11appSaveFlag5StoreEv);
INCLUDE_ASM(_ZN11appSaveFlag4LoadEv);
u32 *appSaveFlag::SwapEndian(long double a0)
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        datGlobalByteSwapFlag(data);
        return (u32 *)1;
    }
    return data;
}
