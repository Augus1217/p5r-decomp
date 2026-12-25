#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CONFIRM_PS_STATUS(void);
s64 fclFriendSelectStart(gfdTask *a0, u64 a1, u64 a2);
s64 fclFriendSelectUpdate(gfdTask *a1, s64 a2, char *a3, s64 a4) HIDDEN;
s64 fclFriendSelectDestroy(gfdTask *a0) HIDDEN;
s64 fclScript_SELECT_FRIEND(void);
s64 fclPsParamUpStart(gfdTask *result, s16 a1, u16 *a3, s32 a4);
s64 fclPsParamUpUpdate(gfdTask *a1) HIDDEN;
s64 fclMenuTaskDestroyWithFlag(gfdTask *a0) HIDDEN;
s64 fclScript_COMFIRM_PS_PARAM_UP(void);
extern void *cmpCheckPersonTask HIDDEN;
extern void *fclFriendSelectTask HIDDEN;
extern void *fclPsParamUpTask HIDDEN;
#ifdef __cplusplus
}
#endif
