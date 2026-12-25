#include "include_asm.h"
#include "app/device/nx/savedata/appSaveVisitState.h"
#include "app/field/fldLocalVisit.h"

INCLUDE_ASM(_ZN17appSaveVisitState9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveVisitState7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveVisitState4SaveEv);
INCLUDE_ASM(_ZN17appSaveVisitState4LoadEv);
u32 *appSaveVisitState::ByteSwap()
{
    u32 *data = reinterpret_cast<u32 *>(m_pData);
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
