#include "include_asm.h"
#include "lib/cri/CriThread/srcps3ppu/cri_cond_ps3ppu.h"

INCLUDE_ASM(criCond_Create);
INCLUDE_ASM(criCond_Destroy);
INCLUDE_ASM(criCond_Wait);
INCLUDE_ASM(criCond_Signal);
INCLUDE_ASM(criCond_TimedWait);
INCLUDE_ASM(criThread_CreateWithConfig);
INCLUDE_ASM(_Z17crithread_processPv);
