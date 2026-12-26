#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockKind5.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN17appSaveBlockKind59SetBufferEPvm);
INCLUDE_ASM(_ZN17appSaveBlockKind57GetSizeEv);
INCLUDE_ASM(_ZN17appSaveBlockKind54LoadEv);
INCLUDE_ASM(_ZN17appSaveBlockKind55StoreEv);
u16 *appSaveBlockKind5::Finalize()
{
    appSaveBlockData *data = (appSaveBlockData *)m_pBuffer;
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return (u16 *)1;
    }
    return nullptr;
}
