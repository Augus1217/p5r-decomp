#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CONFIRM_PS_STATUS(void);
s64 fclFriendSelectStart(gfdTask_tag *a0, u64 a1, u64 a2);
s64 fclFriendSelectUpdate(gfdTask_tag *a1, s64 a1_, char *a3, s64 a4);
s64 fclFriendSelectDestroy(gfdTask_tag *a0);
s64 fclScript_SELECT_FRIEND(void);
s64 fclPsParamUpStart(gfdTask_tag *result, s16 a1, u16 *a3, s32 a4);
s64 fclPsParamUpUpdate(gfdTask_tag *a1);
s64 fclMenuTaskDestroyWithFlag(gfdTask_tag *a0);
s64 fclScript_COMFIRM_PS_PARAM_UP(void);
#ifdef __cplusplus
}
#endif
