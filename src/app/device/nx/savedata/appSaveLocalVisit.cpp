#include "include_asm.h"
#include "app/device/nx/savedata/appSaveLocalVisit.h"
#include "app/field/fldLocalVisit.h"

INCLUDE_ASM(_ZN17appSaveLocalVisit9SetBufferEPvm);
s64 appSaveLocalVisit::GetSize()
{
    return 576;
}

INCLUDE_ASM(_ZN17appSaveLocalVisit4SaveEv);
INCLUDE_ASM(_ZN17appSaveLocalVisit4LoadEv);
u32 *appSaveLocalVisit::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
