#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 scrCommand_CHECK_EXIST_BEFORE_SAVEDATA(void);
s64 scrCommand_PURGE_RESRC_CACHE(void);
s64 scrCommand_GET_LOCAL_TIME(f64 a1);
s64 scrCommand_GET_AWARD_UNLOCK_COUNT(void);
s64 scrCommand_CHECK_AWARD_UNLOCK(void);
s64 scrCommand_CHECK_MYP_CONTENTS_COMPLETE(void);
s64 scrCommand_GET_SYS_SCRIPT_FLAG(void);
s64 scrCommand_SET_SYS_SCRIPT_FLAG(void);
s64 scrCommand_GET_PC_LEVEL(void);
s64 scrCommand_E_LIGHT_RESET(void);
s64 scrCommand_GET_PLATFORM(void);
s64 scrCommand_GET_TEXT_PLATFORM(void);
s64 scrCommand_PRESS_WIRE(void);
#ifdef __cplusplus
}
#endif
