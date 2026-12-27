#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataRegion.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN17appSaveDataRegion9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveDataRegion7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveDataRegion4ReadEv);
INCLUDE_ASM(_ZN17appSaveDataRegion4LoadEv);
bool appSaveDataRegion::SwapByteOrder()
{
    datTableU16Row *data = m_pBuffer;
    if (data != nullptr)
    {
        gameSaveTableSwap(data);
        return true;
    }
    return false;
}
