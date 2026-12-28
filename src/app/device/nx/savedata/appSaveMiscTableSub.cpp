#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscTableSub.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN19appSaveMiscTableSub9SetBufferElm);
s64 appSaveMiscTableSub::GetSize()
{
    return 144;
}

INCLUDE_ASM(_ZN19appSaveMiscTableSub5StoreEv);
INCLUDE_ASM(_ZN19appSaveMiscTableSub4LoadEv);
bool appSaveMiscTableSub::Finish()
{
    if (m_pData != nullptr)
    {
        appSaveSwapHalfWordRecords(m_pData);
        return true;
    }
    return false;
}
