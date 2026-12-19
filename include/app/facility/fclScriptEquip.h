#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CALL_GLOBAL_MONEY_PANEL(void);
s64 fclScript_CALL_GLOBAL_MONEY_PANEL_EX(void);
gfdTask *fclScript_DEL_GLOBAL_MONEY_PANEL(void);
s64 fclScript_CHANGE_GLOBAL_MONEY(void);
s64 fclScript_CHANGE_GLOBAL_MONEY_EX(void);
s64 fclScript_CALL_GLOBAL_ITEM_PANEL(void);
gfdTask *fclScript_DEL_GLOBAL_ITEM_PANEL(void);
s64 fclScript_CHANGE_GLOBAL_ITEM(void);
s64 fclScript_CHANGE_GLOBAL_ITEM_EX(void);
void cmpEquipHandlesInit(cmpEquipHandles *a0, s64 a1);
void cmpAcquireEquipRef(cmpEquipState *a1, u64 *a2);
extern s64 cmpEquipDefaultPair[2];
#ifdef __cplusplus
}
#endif
