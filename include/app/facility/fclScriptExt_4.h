#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CALL_DARTS_TASK_START(void);
s64 fclScript_CALL_DARTS_PLAY(void);
s64 fclScript_DARTS_LOOP_COUNT_ADD(void);
s64 fclScript_DARTS_LOOP_COUNT_CHK(void);
s64 fclScript_CALL_DARTS_TASK_END(void);
s64 fclScript_DARTS_SET_NPC_SCORE(void);
s64 fclScript_CALL_DARTS_TASK_START_EX(void);
s64 fclScript_CALL_DARTS_TASK_START_RESRC(void);
s64 fclScript_CALL_DARTS_TASK_START_RESRC_EX(void);
s64 fclScript_CALL_DARTS_TASK_START_ROUND(void);
s64 fclScript_CALL_DARTS_PLAY_EX(void);
s64 fclScript_CALL_DARTS_PLAY_ROUND(void);
s64 fclScript_CHK_DARTS_BUST(void);
s64 fclScript_CALL_DARTS_WIPE_FADE_IN(void);
s64 fclScript_CALL_DARTS_WIPE_START(void);
s64 fclScript_DARTS_WIPE_SYNC(void);
s64 fclScript_CALL_DARTS_WIPE_END(void);
s64 fclScript_DARTS_WIPE_TIMER_CHECK(void);
s32 fclScript_DARTS_WIPE_START_FADE_IN(void);
s64 fclScript_CALL_BILLIARDS_START(void);
s64 fclScript_CALL_DARTS_MEMB_LIST(void);
s64 fclScript_CALL_DARTS_MEMB_LIST_CONF(void);
s64 fclScript_DARTS_CMD_INITIALIZE(void);
s64 fclScript_DARTS_CMD_GET_PCID(void);
s64 fclScript_DARTS_CMD_GET_POSITION(void);
s64 fclScript_DARTS_CMD_RELEASE(void);
s64 fclScript_DARTS_CMD_CHK_NPC_FINISH(void);
s64 fclScript_DARTS_CMD_SET_FINISH_MODE(void);
s64 fclScript_DARTS_CMD_GET_CHALLENGE_POINT(void);
s64 fclScript_DARTS_CMD_COMPARISON(void);
s64 fclScript_DARTS_CMD_GET_CHALLENGE_HIGH_RANK(void);
#ifdef __cplusplus
}
#endif
