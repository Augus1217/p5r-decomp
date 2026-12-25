#include "include_asm.h"
#include "app/device/nx/savedata/appScheduleSaveRecord.h"

INCLUDE_ASM(_ZN21appScheduleSaveRecord9SetBufferElm);
INCLUDE_ASM(_ZN21appScheduleSaveRecord7GetSizeEv);
INCLUDE_ASM(_ZN21appScheduleSaveRecord5StoreEv);
INCLUDE_ASM(_ZN21appScheduleSaveRecord4LoadEv);
bool appScheduleSaveRecord::IsBound()
{
    return m_pData != 0;
}
