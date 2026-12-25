#include "include_asm.h"
#include "app/device/nx/savedata/appSaveStampPadPrepared.h"

INCLUDE_ASM(_ZN23appSaveStampPadPrepared9SetBufferEPhm);
u64 appSaveStampPadPrepared::GetRecordSize()
{
    return 256;
}

INCLUDE_ASM(_ZN23appSaveStampPadPrepared5StoreEv);
INCLUDE_ASM(_ZN23appSaveStampPadPrepared4LoadEv);
bool appSaveStampPadPrepared::Prepare()
{
    return m_pBuffer != 0;
}
