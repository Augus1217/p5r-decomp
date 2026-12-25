#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeroName.h"

INCLUDE_ASM(_ZN15appSaveHeroName4BindElm);
u64 appSaveHeroName::GetSize()
{
    return 400;
}

INCLUDE_ASM(_ZN15appSaveHeroName5StoreEv);
INCLUDE_ASM(_ZN15appSaveHeroName4LoadEv);
bool appSaveHeroName::IsSet()
{
    return m_pBuffer != 0;
}
