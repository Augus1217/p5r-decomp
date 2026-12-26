#include "include_asm.h"
#include "app/device/nx/savedata/appSaveData.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN11appSaveData9SetBufferElm);
INCLUDE_ASM(_ZN11appSaveData10GetMaxSizeEv);
INCLUDE_ASM(_ZN11appSaveData4LoadEv);
INCLUDE_ASM(_ZN11appSaveData4SaveEv);
bool appSaveData::SwapEndian()
{
    datTableU16Row *table = reinterpret_cast<datTableU16Row *>(m_pBuffer);
    if (table != nullptr)
    {
        gameSaveTableSwap(table);
        return true;
    }
    return false;
}
