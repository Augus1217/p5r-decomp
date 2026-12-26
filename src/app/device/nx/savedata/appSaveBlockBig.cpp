#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockBig.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN15appSaveBlockBig9SetBufferEPvm);
INCLUDE_ASM(_ZN15appSaveBlockBig7GetSizeEv);
INCLUDE_ASM(_ZN15appSaveBlockBig4LoadEv);
INCLUDE_ASM(_ZN15appSaveBlockBig4SaveEv);
u16 *appSaveBlockBig::Finalize()
{
    appSaveBlockData *data = reinterpret_cast<appSaveBlockData *>(m_pBuffer);
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
