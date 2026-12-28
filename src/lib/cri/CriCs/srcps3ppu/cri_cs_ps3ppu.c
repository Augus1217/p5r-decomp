#include "include_asm.h"
#include "lib/cri/CriCs/srcps3ppu/cri_cs_ps3ppu.h"

INCLUDE_ASM(j_criCs_Create_0);
INCLUDE_ASM(criCs_Create);
INCLUDE_ASM(criCs_Destroy);
INCLUDE_ASM(criCs_Enter);
void criCs_Leave(void * pMutex)
{
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(pMutex);
}
