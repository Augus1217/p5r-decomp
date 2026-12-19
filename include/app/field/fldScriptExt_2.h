#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_KFEVT_181_INIT(void);
s64 fldScript_KFEVT_181_INIT_SYNC(void);
s64 fldScript_KFEVT_181_SET_TAKEOUT_INFO(void);
s64 fldScript_KFEVT_181_RESET_TAKEOUT_INFO(void);
s64 fldScript_KFEVT_181_GET_TAKEOUT_CATEGORY(void);
s64 fldScript_KFEVT_181_GET_TAKEOUT_ID(void);
s64 fldScript_KFEVT_181_CHECK_TAKEOUT_INFO(void);
s64 fldScript_KFEVT_181_EVALUATION(void);
s64 fldScript_KFEVT_181_GET_BONUS_TYPE(void);
s64 fldScript_KFEVT_181_CHECK_BONUS_TYPE(void);
u32 fldLocalKfevtEvalMask(u32 count, u32 isSet);
s64 fldScript_KFEVT_181_GET_REWARD_TYPE(void);
s64 fldScript_KFEVT_181_GET_REWARD_VALUE(void);
s64 fldScript_KFEVT_181_RESET_MSG_INFO(void);
s64 fldScript_KFEVT_181_SET_MSG_INFO(void);
s64 fldScript_KFEVT_181_GET_MSG_ID(void);
s64 fldScript_KFEVT_181_GET_MSG_NUM(void);
s64 fldScript_KFEVT_181_GET_BONUS_TYPE_NUM(void);
s64 fldScript_KFEVT_181_GET_BONUS_FORMATION_COUNT(void);
s64 fldScript_KFEVT_181_SET_FAVORABILITY_FLAG(void);
s64 fldScript_KFEVT_181_GET_FAVORABILITY(void);
s64 fldScript_KFEVT_181_RESET_DESIGNATION_MENU(void);
s64 fldScript_KFEVT_181_SET_DESIGNATION_MENU(void);
s64 fldScript_KFEVT_181_GET_RAND_DESIGNATION_MENU(void);
s64 fldScript_KFEVT_181_SET_VAR_FOOD_NAME(void);
s64 fldScript_KFEVT_181_FOOD_VISIBLE(void);
s64 fldScript_KFEVT_181_FOOD_ALL_VISIBLE(void);
s64 fldScript_KFEVT_181_DISH_CLONE(void);
s64 fldScript_KFEVT_181_DISH_CLONE_SYNC(void);
s64 fldScript_KFEVT_181_DISH_DRAWSET(void);
s64 fldScript_KFEVT_181_DISH_EFFECT(void);
s64 fldScript_KFEVT_181_GET_DISTANCE_X(void);
s64 fldScript_KFEVT_181_GET_DISTANCE_Z(void);
s64 fldScript_KFEVT_SET_NANPA_TACTICS(void);
s64 fldScript_KFEVT_GET_NANPA_QUEST_VAL(void);
s64 fldScript_KFEVT_GET_NANPA_BEST_SEL(void);
s64 fldScript_KFEVT_NANPA_BITON(void);
s64 fldScript_KFEVT_NANPA_BITCHECK(void);
s64 fldScript_SET_VTAG_HERO_CALL_PC(void);
extern fldDishCloneParam fldKfevtDishCloneParam HIDDEN;
extern u32 FLD_KFEVT_NANPA_QUEST_TABLE[36] HIDDEN;
extern const char *fldKfevtFoodNodeNames[22] HIDDEN;
extern const char *fldVtagCallPcSubNames[11] HIDDEN;
extern const char *fldVtagCallPcHeroNames[11] HIDDEN;
extern const char *fldVtagCallPcStaffNames[11] HIDDEN;
extern const char *fldVtagCallPcGuestNames[11] HIDDEN;
extern const char *fldVtagCallPcMiscNames[11] HIDDEN;
extern const char *fldVtagCallPcMainNames[16] HIDDEN;
extern const char *fldVtagCallPcNpcNames[16] HIDDEN;
extern const char *fldVtagCallPcDottorNames[16] HIDDEN;
extern const char *fldVtagCallPcDoctorNames[16] HIDDEN;
extern const char *fldVtagCallPcDrNames[16] HIDDEN;
extern const char *fldVtagCallPcAltNames[16] HIDDEN;
extern const char *fldVtagCallPcKitNames[16] HIDDEN;
extern const char *fldVtagCallPcBeachNames[16] HIDDEN;
extern void(*fldKfevtAnimEndProc)(void *) HIDDEN;
extern fldKfevtTables *fldLocalKfevtTables HIDDEN;
#ifdef __cplusplus
}
#endif
