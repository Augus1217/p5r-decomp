#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataRecord.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN17appSaveDataRecord9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveDataRecord7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveDataRecord9CheckReadEv);
INCLUDE_ASM(_ZN17appSaveDataRecord10CheckWriteEv);
u32 *appSaveDataRecord::Finish()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        gameSaveSystemExtSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
