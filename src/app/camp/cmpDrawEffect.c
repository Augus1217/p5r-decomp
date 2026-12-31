#include "include_asm.h"
#include "app/camp/cmpDrawEffect.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/camp/cmpDraw.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpMain.h"

INCLUDE_ASM(cmpDrawKeyHelpIcon);
u32 *cmpRefHolderRelease(cmpRefHolder *pHolder)
{
    pHolder->pVtbl = (s64)&cmpRefHolderVtbl[2];
    if (pHolder->pRef)
    {
        return utlRefCountedRelease((utlRefCounted2 *)pHolder->pRef);
    }
    return NULL;
}

INCLUDE_ASM(cmpRefHolderDestroy);
void j_cmpDrawResetStateCurrentPrio(void)
{
    cmpDrawResetStateCurrentPrio();
}

void cmpDrawStateUpdate(void *pState)
{
    gfdDevMemSet(pState, 0, 0xD0);
}

INCLUDE_ASM(cmpEffectSpawn);
void cmpEffectSpawnMisc(f32 *pParts, u32 flags)
{
    cmpEffectSpawn(pParts, cmpMiscEffectEmptyParts, flags & 1);
}
