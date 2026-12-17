#include "include_asm.h"
#include "app/battle/datChallenge.h"

INCLUDE_ASM(datChallengeCheckRecordFlag); // __int64 datChallengeCheckRecordFlag(__int64 a1, __int64 a2)
INCLUDE_ASM(datChallengeSetAwardFlag); // void datChallengeSetAwardFlag(__int64 a1, __int64 a2)
INCLUDE_ASM(datChallengeGetAwardFlag); // __int64 datChallengeGetAwardFlag(__int64 a1, __int64 a2)
INCLUDE_ASM(datChallengeCalcAttackScore); // void datChallengeCalcAttackScore(datUnit *, unsigned int, datUnit *, btlAttackResult *, int, btlChallengeBonusLog *, char)
INCLUDE_ASM(datChallengeInitResult); // void datChallengeInitResult(uint32_t *a1)
INCLUDE_ASM(datChallengeGetBonusCount); // datChallenge *datChallengeGetBonusCount(unsigned int a1)
INCLUDE_ASM(btlGuiGetHelpText); // long double btlGuiGetHelpText(_QWORD, _QWORD, btlHelpTextBuffer *)
INCLUDE_ASM(datChallengeGetId); // __int64 datChallengeGetId(__int64 a1)
INCLUDE_ASM(datChallengeGetBonusTargetPtr); // __int64 datChallengeGetBonusTargetPtr(__int64 a1, __int64 a2)
INCLUDE_ASM(datChallengeGetGlobalCount); // __int64 datChallengeGetGlobalCount(__int64 a1)
INCLUDE_ASM(datChallengeFindIndex); // __int64 datChallengeFindIndex(__int64 a1, __int64 a2)
INCLUDE_ASM(datChallengeGetAwardRequiredScore); // __int64 datChallengeGetAwardRequiredScore(__int64 a1, __int64 a2)
INCLUDE_ASM(datChallengeGetAward); // __int64 datChallengeGetAward(__int64 a1, __int64 a2)
