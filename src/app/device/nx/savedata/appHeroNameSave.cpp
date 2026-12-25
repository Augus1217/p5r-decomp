#include "include_asm.h"
#include "app/device/nx/savedata/appHeroNameSave.h"

INCLUDE_ASM(_ZN15appHeroNameSave9SetBufferEPvm);
INCLUDE_ASM(_ZN15appHeroNameSave7GetSizeEv);
INCLUDE_ASM(_ZN15appHeroNameSave5StoreEv);
INCLUDE_ASM(_ZN15appHeroNameSave4LoadEv);
bool appHeroNameSave::HasBuffer()
{
    return m_pBuffer != 0;
}
