#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCommonBlock.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN18appSaveCommonBlock9SetBufferElm);
INCLUDE_ASM(_ZN18appSaveCommonBlock7GetSizeEv);
INCLUDE_ASM(_ZN18appSaveCommonBlock4LoadEv);
INCLUDE_ASM(_ZN18appSaveCommonBlock4SaveEv);
bool appSaveCommonBlock::Convert()
{
    u32 *pWords = m_pBuffer;
    if (pWords != nullptr)
    {
        gameSaveSystemExtSwap(pWords);
        return true;
    }
    return false;
}
