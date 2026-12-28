#include "include_asm.h"
#include "app/device/nx/savedata/appHeroNameSave.h"

INCLUDE_ASM(_ZN15appHeroNameSave9SetBufferEPvm);
s64 appHeroNameSave::GetSize()
{
    return 400;
}

INCLUDE_ASM(_ZN15appHeroNameSave5StoreEv);
INCLUDE_ASM(_ZN15appHeroNameSave4LoadEv);
bool appHeroNameSave::HasBuffer()
{
    return m_pBuffer != 0;
}
