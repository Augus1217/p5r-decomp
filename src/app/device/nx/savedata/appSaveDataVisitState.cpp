#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataVisitState.h"
#include "app/field/fldLocalVisit.h"

INCLUDE_ASM(_ZN21appSaveDataVisitState9SetBufferEPvm);
s64 appSaveDataVisitState::GetSize()
{
    return 576;
}

INCLUDE_ASM(_ZN21appSaveDataVisitState5StoreEv);
INCLUDE_ASM(_ZN21appSaveDataVisitState4LoadEv);
bool appSaveDataVisitState::ByteSwap()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return true;
    }
    return false;
}
