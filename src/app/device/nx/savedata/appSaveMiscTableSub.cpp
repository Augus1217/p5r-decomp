#include "include_asm.h"
#include "app/device/nx/savedata/appSaveMiscTableSub.h"
#include "app/device/nx/savedata/appSaveMisc.h"

INCLUDE_ASM(_ZN19appSaveMiscTableSub9SetBufferElm);
INCLUDE_ASM(_ZN19appSaveMiscTableSub7GetSizeEv);
INCLUDE_ASM(_ZN19appSaveMiscTableSub5StoreEv);
INCLUDE_ASM(_ZN19appSaveMiscTableSub4LoadEv);
u16 *appSaveMiscTableSub::Finish()
{
    appSaveMiscRecord *data = reinterpret_cast<appSaveMiscRecord *>(m_pData);
    if (data != nullptr)
    {
        appSaveSwapHalfWordRecords(data);
        return reinterpret_cast<u16 *>(1);
    }
    return nullptr;
}
