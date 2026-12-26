#include "include_asm.h"
#include "app/device/nx/savedata/appSaveVisitState.h"
#include "app/field/fldLocalVisit.h"

INCLUDE_ASM(_ZN17appSaveVisitState9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveVisitState7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveVisitState4SaveEv);
INCLUDE_ASM(_ZN17appSaveVisitState4LoadEv);
bool appSaveVisitState::ByteSwap()
{
    u32 *data = m_pData;
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return true;
    }
    return false;
}
