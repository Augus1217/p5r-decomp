#include "include_asm.h"
#include "app/data/datGet.h"

INCLUDE_ASM(datSetLevelCap); // void datSetLevelCap(_DWORD)
INCLUDE_ASM(datSetGameFlagBit); // void datSetGameFlagBit(__int64)
INCLUDE_ASM(datGetGameFlagBit); // __int64 datGetGameFlagBit()
INCLUDE_ASM(datGlobalFlagGet); // __int64 datGlobalFlagGet(int id, bool *pValue)
INCLUDE_ASM(datGlobalFlagSet); // __int64 datGlobalFlagSet(int id, bool value)
INCLUDE_ASM(datGetRecordRef); // __int64 datGetRecordRef(int a1, _DWORD *a2)
INCLUDE_ASM(datSetProcOptionFlag); // __int64 datSetProcOptionFlag(__int64 a1, __int64 a2)
INCLUDE_ASM(datCounterInc); // __int64 datCounterInc(int a1)
INCLUDE_ASM(datCounterDec); // __int64 datCounterDec(int a1)
INCLUDE_ASM(datSaveProcOptionFlags); // __int64 datSaveProcOptionFlags(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(datLoadProcOptionFlags); // __int64 datLoadProcOptionFlags(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(datGetVoiceLanguage); // int datGetVoiceLanguage()
