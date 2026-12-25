#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeroNameTableExtra.h"

INCLUDE_ASM(_ZN25appSaveHeroNameTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN25appSaveHeroNameTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN25appSaveHeroNameTableExtra5StoreEv);
INCLUDE_ASM(_ZN25appSaveHeroNameTableExtra4LoadEv);
bool appSaveHeroNameTableExtra::HasBuffer()
{
    return m_pBuffer != 0;
}
