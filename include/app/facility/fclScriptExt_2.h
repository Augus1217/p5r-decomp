#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_OPEN_QUEST_LIST_DISP(void);
s64 fclScript_OPEN_FAILED_QUEST_LIST(void);
s64 fclScript_SYNC_FAILED_QUEST_LIST(void);
s64 fclScript_RESTART_FAILED_QUEST_LIST(void);
s64 fclScript_CLOSE_FAILED_QUEST_LIST(void);
s64 cmpMiscGetListEnd(void);
#ifdef __cplusplus
}
#endif
