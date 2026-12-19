#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_EXEC_EVT_COMBINE(void);
s64 fclScript_CMB_CELL_ERASE(void);
s64 fclScript_CMB_GET_PBOOK_REGIST_RATE(void);
s32 fclCmbPrepareIsReleasable(void);
void fclCmbRootStateRelease(void);
s64 fclScript_CMB_PREPARE_START(s64 a1);
s64 fclScript_CMB_PREPARE_END(void);
extern char *fclCmbPrepareTaskName HIDDEN;
extern soundManagerBank fclCmbRootSoundBank HIDDEN;
#ifdef __cplusplus
}
#endif
