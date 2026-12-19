#include "include_asm.h"
#include "lib/cri/CriThread/srcps3ppu/cri_atomic_ps3ppu.h"

INCLUDE_ASM(criAtomic_Initialize);
INCLUDE_ASM(criAtomic_Finalize);
INCLUDE_ASM(criAtomic_TestAndSet);
INCLUDE_ASM(criAtomic_ExchangeSint32);
INCLUDE_ASM(criAtomic_FlagTestAndSet);
INCLUDE_ASM(criAtomic_FlagClear);
INCLUDE_ASM(criAtomic_StoreSint32);
INCLUDE_ASM(criAtomic_LoadSint32);
INCLUDE_ASM(criAtomic_IncrementSint32);
INCLUDE_ASM(criAtomic_DecrementSint32);
