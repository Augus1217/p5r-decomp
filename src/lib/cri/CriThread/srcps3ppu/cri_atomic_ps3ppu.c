#include "include_asm.h"
#include "lib/cri/CriThread/srcps3ppu/cri_atomic_ps3ppu.h"

INCLUDE_ASM(criAtomic_Initialize); // void criAtomic_Initialize()
INCLUDE_ASM(criAtomic_Finalize); // void criAtomic_Finalize()
INCLUDE_ASM(criAtomic_TestAndSet); // int criAtomic_TestAndSet(int *, int)
INCLUDE_ASM(criAtomic_ExchangeSint32); // __int64 criAtomic_ExchangeSint32(void *, int)
INCLUDE_ASM(criAtomic_FlagTestAndSet); // int criAtomic_FlagTestAndSet(void *)
INCLUDE_ASM(criAtomic_FlagClear); // void criAtomic_FlagClear(void *)
INCLUDE_ASM(criAtomic_StoreSint32); // void criAtomic_StoreSint32(void *, int)
INCLUDE_ASM(criAtomic_LoadSint32); // __int64 criAtomic_LoadSint32(void *)
INCLUDE_ASM(criAtomic_IncrementSint32); // __int64 criAtomic_IncrementSint32(unsigned int *pValue, int delta)
INCLUDE_ASM(criAtomic_DecrementSint32); // __int64 criAtomic_DecrementSint32(unsigned int *pValue, int delta)
