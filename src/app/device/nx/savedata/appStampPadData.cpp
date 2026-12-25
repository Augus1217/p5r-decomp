#include "include_asm.h"
#include "app/device/nx/savedata/appStampPadData.h"

INCLUDE_ASM(_ZN15appStampPadData9SetBufferEPvm);
INCLUDE_ASM(_ZN15appStampPadData7GetSizeEv);
INCLUDE_ASM(_ZN15appStampPadData4LoadEv);
INCLUDE_ASM(_ZN15appStampPadData5StoreEv);
bool appStampPadData::Prepare()
{
    return m_pBuffer != 0;
}
