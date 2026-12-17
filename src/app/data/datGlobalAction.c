#include "include_asm.h"
#include "app/data/datGlobalAction.h"

INCLUDE_ASM(datGlobalStampPadSync); // void datGlobalStampPadSync(unsigned __int8 *pBuf)
INCLUDE_ASM(datSetCustomType); // void datSetCustomType(__int16, char, char)
INCLUDE_ASM(datGetCustomType); // unsigned __int8 datGetCustomType(__int64 id)
INCLUDE_ASM(datGlobalClearNetAction); // __int64 datGlobalClearNetAction()
INCLUDE_ASM(datGlobalByteSwap); // void datGlobalByteSwap(__int64)
INCLUDE_ASM(datGlobalSetNetActionToday); // void datGlobalSetNetActionToday(char slot, unsigned __int8 value)
INCLUDE_ASM(datGlobalGetNetActionDay); // __int64 datGlobalGetNetActionDay(unsigned int day, unsigned int month, char slot)
INCLUDE_ASM(datGlobalApplyForcedParty); // int datGlobalApplyForcedParty(void *pEncount)
