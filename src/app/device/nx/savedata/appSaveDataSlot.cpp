#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataSlot.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN15appSaveDataSlot9SetBufferEPvm);
INCLUDE_ASM(_ZN15appSaveDataSlot7GetSizeEv);
INCLUDE_ASM(_ZN15appSaveDataSlot6VerifyEv);
INCLUDE_ASM(_ZN15appSaveDataSlot12VerifyDigestEv);
bool appSaveDataSlot::Finalize()
{
    datTableU16Row *data = m_pBuffer;
    if (data != nullptr)
    {
        gameSaveTableSwap(data);
        return true;
    }
    return false;
}
