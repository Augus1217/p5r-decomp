#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCommonBlock.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN18appSaveCommonBlock9SetBufferElm);
INCLUDE_ASM(_ZN18appSaveCommonBlock7GetSizeEv);
INCLUDE_ASM(_ZN18appSaveCommonBlock4LoadEv);
INCLUDE_ASM(_ZN18appSaveCommonBlock4SaveEv);
u32 *appSaveCommonBlock::Convert()
{
    u32 *pWords = reinterpret_cast<u32 *>(m_pBuffer);
    if (pWords != nullptr)
    {
        gameSaveSystemExtSwap(pWords);
        return reinterpret_cast<u32 *>(1);
    }
    return pWords;
}
