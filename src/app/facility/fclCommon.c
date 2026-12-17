#include "include_asm.h"
#include "app/facility/fclCommon.h"

INCLUDE_ASM(fclCommonInitRead); // gfdTask_tag *fclCommonInitRead(gfdTask_tag *proc)
INCLUDE_ASM(fclCommonInitReadMain); // __int64 fclCommonInitReadMain(gfdTask_tag *proc, float deltaTime)
INCLUDE_ASM(fclCommonInitReadDell); // void fclCommonInitReadDell(gfdTask_tag *proc)
INCLUDE_ASM(fclCommonGetLvResultId); // __int64 fclCommonGetLvResultId(__int64 a1)
INCLUDE_ASM(fclCommonGetRaceEntry); // __int64 fclCommonGetRaceEntry(__int64 a1)
INCLUDE_ASM(fclCommonCheckBuyItem); // char fclCommonCheckBuyItem(__int16 itemID)
