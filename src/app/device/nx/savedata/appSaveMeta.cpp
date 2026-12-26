#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMeta.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN11appSaveMeta9SetBufferElm);
INCLUDE_ASM(_ZN11appSaveMeta10GetMaxSizeEv);
INCLUDE_ASM(_ZN11appSaveMeta4LoadEv);
INCLUDE_ASM(_ZN11appSaveMeta4SaveEv);
u32 *appSaveMeta::SwapEndian()
{
    u32 *data = reinterpret_cast<u32 *>(m_pBuffer);
    if (data != nullptr)
    {
        gameSaveSystemExtSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return data;
}
