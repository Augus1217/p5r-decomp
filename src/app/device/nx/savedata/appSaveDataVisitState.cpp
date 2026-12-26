#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataVisitState.h"
#include "app/field/fldLocalVisit.h"

INCLUDE_ASM(_ZN21appSaveDataVisitState9SetBufferEPvm);
INCLUDE_ASM(_ZN21appSaveDataVisitState7GetSizeEv);
INCLUDE_ASM(_ZN21appSaveDataVisitState5StoreEv);
INCLUDE_ASM(_ZN21appSaveDataVisitState4LoadEv);
u32 *appSaveDataVisitState::ByteSwap()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        fldLocalVisitStateByteSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
