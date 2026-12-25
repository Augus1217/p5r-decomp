#include "include_asm.h"
#include "app/camp/cmpDrawEffect.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(cmpDrawKeyHelpIcon);
INCLUDE_ASM(cmpRefHolderRelease);
INCLUDE_ASM(cmpRefHolderDestroy);
INCLUDE_ASM(j_cmpDrawResetStateCurrentPrio);
void cmpDrawStateUpdate(void *pState)
{
    gfdDevMemSet(pState, 0, 0xD0);
}

INCLUDE_ASM(cmpEffectSpawn);
INCLUDE_ASM(cmpEffectSpawnMisc);
