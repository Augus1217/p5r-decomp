#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockBig.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN15appSaveBlockBig9SetBufferEPvm);
INCLUDE_ASM(_ZN15appSaveBlockBig7GetSizeEv);
INCLUDE_ASM(_ZN15appSaveBlockBig4LoadEv);
INCLUDE_ASM(_ZN15appSaveBlockBig4SaveEv);
bool appSaveBlockBig::Finalize()
{
    appSaveBlockData *data = m_pBuffer;
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return true;
    }
    return false;
}
