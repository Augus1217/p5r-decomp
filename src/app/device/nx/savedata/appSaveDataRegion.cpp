#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataRegion.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN17appSaveDataRegion9SetBufferElm);
INCLUDE_ASM(_ZN17appSaveDataRegion7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveDataRegion4ReadEv);
INCLUDE_ASM(_ZN17appSaveDataRegion4LoadEv);
u32 *appSaveDataRegion::SwapByteOrder()
{
    datTableU16Row *data = reinterpret_cast<datTableU16Row *>(m_pBuffer);
    if (data != nullptr)
    {
        gameSaveTableSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return nullptr;
}
