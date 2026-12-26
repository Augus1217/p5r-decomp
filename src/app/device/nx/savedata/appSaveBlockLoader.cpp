#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockLoader.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN18appSaveBlockLoader9SetBufferEPvm);
INCLUDE_ASM(_ZN18appSaveBlockLoader7GetSizeEv);
INCLUDE_ASM(_ZN18appSaveBlockLoader8IsLoadedEv);
INCLUDE_ASM(_ZN18appSaveBlockLoader7IsValidEv);
u16 *appSaveBlockLoader::Release()
{
    appSaveBlockData *data = reinterpret_cast<appSaveBlockData *>(m_pBuffer);
    if (data != nullptr)
    {
        fldProcOptionTableSwapEndian(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
