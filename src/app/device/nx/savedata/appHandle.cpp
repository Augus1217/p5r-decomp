#include "include_asm.h"
#include "app/device/nx/savedata/appHandle.h"

INCLUDE_ASM(_ZN9appHandle3SetEll);

s64 appHandle::IsReady()
{
    return 1;
}

s64 appHandle::IsEnabled()
{
    return 1;
}

s64 appHandle::IsDone()
{
    return 1;
}

bool appHandle::IsSet()
{
    return m_pHandle != 0;
}

INCLUDE_ASM(appEntrySortCompare);
#ifdef NON_MATCHING
// 2/3 words differ
void appSaveBufferInit(appBlobBuf *pBlobBuf)
{
    pBlobBuf->size = 0;
    pBlobBuf->state = 0;
    pBlobBuf->pData = nullptr;
}
#else
INCLUDE_ASM(appSaveBufferInit);
#endif

INCLUDE_ASM(_ZN9appDeviceC1El);
INCLUDE_ASM(appSaveDataNop);
INCLUDE_ASM(_ZN9appDeviceD0Ev);
INCLUDE_ASM(appObjectReset);
INCLUDE_ASM(appSaveDataCheckMagicBe);
INCLUDE_ASM(appSaveArchiveCalcSizeCompact);
