#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataTableU16Row.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN22appSaveDataTableU16Row9SetBufferElm);
INCLUDE_ASM(_ZN22appSaveDataTableU16Row7GetSizeEv);
INCLUDE_ASM(_ZN22appSaveDataTableU16Row9CheckReadEv);
INCLUDE_ASM(_ZN22appSaveDataTableU16Row10CheckWriteEv);
bool appSaveDataTableU16Row::Finish()
{
    datTableU16Row *pRow = reinterpret_cast<datTableU16Row *>(m_pBuffer);
    if (pRow != nullptr)
    {
        gameSaveTableSwap(pRow);
        return true;
    }
    return false;
}
