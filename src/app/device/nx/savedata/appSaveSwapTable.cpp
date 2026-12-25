#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSwapTable.h"
#include "app/field/fldProcSave.h"

INCLUDE_ASM(_ZN16appSaveSwapTable9SetBufferEPvm);
u64 appSaveSwapTable::GetSize()
{
    return 640;
}

INCLUDE_ASM(_ZN16appSaveSwapTable4ReadEv);
INCLUDE_ASM(_ZN16appSaveSwapTable5WriteEv);
u16 *appSaveSwapTable::Swap()
{
    appSaveBlockData *data = (appSaveBlockData *)m_pTable;
    if (data == nullptr)
    {
        return nullptr;
    }
    fldProcOptionTableSwapEndian(data);
    return (u16 *)1;
}
