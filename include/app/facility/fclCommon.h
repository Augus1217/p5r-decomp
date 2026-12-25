#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fclCommonInitRead(gfdTask *proc);
s64 fclCommonInitReadMain(gfdTask *proc, f32 deltaTime) HIDDEN;
void fclCommonInitReadDell(gfdTask *proc) HIDDEN;
s32 fclCommonGetLvResultId(s64 a1);
s64 fclCommonGetRaceEntry(s64 a1);
char fclCommonCheckBuyItem(s16 itemID);
extern void *fclCommonHelpArc HIDDEN;
extern void *fclCommonBookBonusRes HIDDEN;
extern void *fclCommonShopBaseRes HIDDEN;
extern void *fclCommonShopLineRes HIDDEN;
extern void *fclCommonShopItemRes HIDDEN;
extern void *fclCommonShopPriceRes HIDDEN;
extern void *fclCommonShopTalkRes HIDDEN;
extern void *fclCommonShopTalkSetRes HIDDEN;
extern void *fclCommonStateRes HIDDEN;
extern void *fclCommonStateDataRes HIDDEN;
extern void *fclCommonStateEventRes HIDDEN;
extern void *fclCommonStateFlagRes HIDDEN;
extern void *fclCommonStateMoneyRes HIDDEN;
extern void *fclCommonStateItemRes HIDDEN;
extern void *fclCommonStateSkillRes HIDDEN;
extern void *fclCommonStateCharRes HIDDEN;
extern void *fclCommonStateAreaRes HIDDEN;
extern void *fclCommonStateCalRes HIDDEN;
extern void *fclCommonStateCampRes HIDDEN;
extern void *fclCommonStateHelpRes HIDDEN;
extern void *fclCommonStateLvRes HIDDEN;
extern void *fclCommonStateTimeRes HIDDEN;
extern void *fclCommonStateTalkRes HIDDEN;
extern void *fclCommonStateCostRes HIDDEN;
extern void *fclCommonStateStockRes HIDDEN;
extern void *fclCommonStateTrophyRes HIDDEN;
extern void *fclCommonStateQuestRes HIDDEN;
extern void *fclCommonStateMapRes HIDDEN;
extern void *fclCommonStateSaveRes HIDDEN;
extern void *fclCommonStateWorkRes HIDDEN;
extern void *fclCommonStateTailRes HIDDEN;
extern void *fclCommonHelpPairRes HIDDEN;
extern void *fclCommonLvRes HIDDEN;
#ifdef __cplusplus
}
#endif
