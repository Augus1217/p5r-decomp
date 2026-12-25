#include "include_asm.h"
#include "app/device/nx/savedata/appSaveStampPad.h"

INCLUDE_ASM(_ZN15appSaveStampPad9SetBufferEPvm);
u64 appSaveStampPad::GetSize()
{
    return 256;
}

INCLUDE_ASM(_ZN15appSaveStampPad4LoadEv);
INCLUDE_ASM(_ZN15appSaveStampPad4SaveEv);
bool appSaveStampPad::IsBound()
{
    return m_pData != 0;
}
