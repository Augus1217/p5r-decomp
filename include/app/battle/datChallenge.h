#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 datChallengeCheckRecordFlag(s64 challengeIndex, s64 mask);
void datChallengeSetAwardFlag(s64 challengeIndex, s64 awardIndex);
s32 datChallengeGetAwardFlag(s64 challengeIndex, s64 awardIndex);
void datChallengeCalcAttackScore(datUnit *a0, u32 a1, datUnit *a2, btlAttackResult *a3, s32 a4, btlChallengeBonusLog *a5, char a6);
void datChallengeInitResult(uint32_t *pResult);
datChallenge *datChallengeGetBonusCount(u32 a1);
long double btlGuiGetHelpText(u64 a0, u64 a1, btlHelpTextBuffer *a2);
s32 datChallengeGetId(s64 challengeIndex);
s64 datChallengeGetBonusTargetPtr(s64 challengeIndex, s64 bonusIndex);
s32 datChallengeGetGlobalCount(s64 index);
s32 datChallengeFindIndex(s64 challengeId, s64 categoryId);
s32 datChallengeGetAwardRequiredScore(s64 challengeIndex, s64 awardIndex);
s32 datChallengeGetAward(s64 challengeIndex, s64 awardIndex);
extern btlGuiHelpTakedownScore btlGuiHelpDataTakedownScoreEs HIDDEN;
extern btlGuiHelpWindCn btlGuiHelpDataWindCn HIDDEN;
extern btlGuiHelpTextEntry btlGuiHelpDataTechAttackScoreEs HIDDEN;
extern btlGuiHelpAlmightyEn btlGuiHelpDataAlmightyEn HIDDEN;
#ifdef __cplusplus
}
#endif
