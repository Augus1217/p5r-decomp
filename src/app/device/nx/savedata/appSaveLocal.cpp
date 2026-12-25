#include "include_asm.h"
#include "app/device/nx/savedata/appSaveLocal.h"
#include "app/field/fldLocalVisit.h"

INCLUDE_ASM(_ZN12appSaveLocal9SetBufferEPvm);
u64 appSaveLocal::GetSize()
{
    return 576;
}

INCLUDE_ASM(_ZN12appSaveLocal4SaveEv);
INCLUDE_ASM(_ZN12appSaveLocal4LoadEv);
u32 *appSaveLocal::SwapEndian()
{
    u32 *data = (u32 *)m_pBuffer;
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return (u32 *)1;
    }
    return data;
}
