#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 scrCommand_CHK_CMB_SPECIAL_TIME(void);
s64 scrCommand_GET_ITEM_TYPE(void);
s64 scrCommand_GET_EQUIP_ENABLE_PLAYER(void);
s64 scrCommand_GET_ITEM_ATTACK(void);
s64 scrCommand_CHANGE_EQUIP_ITEM(void);
s64 scrCommand_DAY_DISP_CHANGE_TYPE(void);
extern u32 SCR_ITEM_TYPE_BY_CATEGORY[9] HIDDEN;
#ifdef __cplusplus
}
#endif
