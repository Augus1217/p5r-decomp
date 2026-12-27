#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataEntryKind5.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN21appSaveDataEntryKind59SetBufferEPvm);
INCLUDE_ASM(_ZN21appSaveDataEntryKind57GetSizeEv);
INCLUDE_ASM(_ZN21appSaveDataEntryKind56VerifyEv);
INCLUDE_ASM(_ZN21appSaveDataEntryKind512VerifyDigestEv);
bool appSaveDataEntryKind5::Finalize()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        gameSaveSystemExtSwap(data);
        return true;
    }
    return false;
}
