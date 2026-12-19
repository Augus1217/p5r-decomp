#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 datChallengeCheckRecordFlag(s64 a1, s64 a2);
void datChallengeSetAwardFlag(s64 a1, s64 a2);
s32 datChallengeGetAwardFlag(s64 a1, s64 a2);
void datChallengeCalcAttackScore(datUnit *a0, u32 a1, datUnit *a2, btlAttackResult *a3, s32 a4, btlChallengeBonusLog *a5, char a6);
void datChallengeInitResult(uint32_t *a1);
datChallenge *datChallengeGetBonusCount(u32 a1);
long double btlGuiGetHelpText(u64 a0, u64 a1, btlHelpTextBuffer *a2);
s32 datChallengeGetId(s64 a1);
s64 datChallengeGetBonusTargetPtr(s64 a1, s64 a2);
s32 datChallengeGetGlobalCount(s64 a1);
s32 datChallengeFindIndex(s64 a1, s64 a2);
s32 datChallengeGetAwardRequiredScore(s64 a1, s64 a2);
s32 datChallengeGetAward(s64 a1, s64 a2);
extern btlGuiHelpTakedownScore btlGuiHelpDataTakedownScoreEs HIDDEN;
extern btlGuiHelpWindCn btlGuiHelpDataWindCn HIDDEN;
extern btlGuiHelpTextEntry btlGuiHelpDataTechAttackScoreEs HIDDEN;
extern btlGuiHelpAlmightyEn btlGuiHelpDataAlmightyEn HIDDEN;
#ifdef __cplusplus
}
#endif
