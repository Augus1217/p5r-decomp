#include "include_asm.h"
#include "app/device/nx/savedata/appSaveProfileBlock.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN19appSaveProfileBlock9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveProfileBlock7GetSizeEv);
INCLUDE_ASM(_ZN19appSaveProfileBlock4LoadEv);
INCLUDE_ASM(_ZN19appSaveProfileBlock4SaveEv);
u32 *appSaveProfileBlock::Convert()
{
    datTableU16Row *data = reinterpret_cast<datTableU16Row *>(m_pData);
    if (data != nullptr)
    {
        gameSaveTableSwap(data);
        return reinterpret_cast<u32 *>(1);
    }
    return nullptr;
}
