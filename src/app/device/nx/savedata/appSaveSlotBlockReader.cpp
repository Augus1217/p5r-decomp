#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSlotBlockReader.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN22appSaveSlotBlockReader9SetBufferElm);
INCLUDE_ASM(_ZN22appSaveSlotBlockReader7GetSizeEv);
INCLUDE_ASM(_ZN22appSaveSlotBlockReader9ReadBlockEv);
INCLUDE_ASM(_ZN22appSaveSlotBlockReader9LoadBlockEv);
u16 *appSaveSlotBlockReader::Finish()
{
    appSaveBlockData *pData = (appSaveBlockData *)m_pBuffer;
    if (pData == nullptr)
    {
        return nullptr;
    }
    fldProcOptionTableSwapEndian(pData);
    return (u16 *)1;
}
