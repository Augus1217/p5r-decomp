#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataTableChecksum.h"
#include "app/data/datTable.h"

INCLUDE_ASM(_ZN24appSaveDataTableChecksum9SetBufferElm);
INCLUDE_ASM(_ZN24appSaveDataTableChecksum7GetSizeEv);
INCLUDE_ASM(_ZN24appSaveDataTableChecksum7IsValidEv);
INCLUDE_ASM(_ZN24appSaveDataTableChecksum15IsValidChecksumEv);
bool appSaveDataTableChecksum::SwapEndian()
{
    datTableU16Row *pData = reinterpret_cast<datTableU16Row *>(m_pData);
    if (pData != nullptr)
    {
        gameSaveTableSwap(pData);
        return true;
    }
    return false;
}
