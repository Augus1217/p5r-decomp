#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataRecord.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN17appSaveDataRecord9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveDataRecord7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveDataRecord9CheckReadEv);
INCLUDE_ASM(_ZN17appSaveDataRecord10CheckWriteEv);
bool appSaveDataRecord::Finish()
{
    u32 *data = m_pBuffer;
    if (data != nullptr)
    {
        gameSaveSystemExtSwap(data);
        return true;
    }
    return false;
}
