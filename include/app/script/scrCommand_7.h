#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *scrCommand_SEL_GENERIC_EX(void);
void scrSelGenericProcStart(s64 a1, s64 a2, s64 a3);
s64 scrCommand_SEL_GENERIC(void);
gfdTask *scrCommand_SEL_GENERIC_NOT_CANCEL(void);
gfdTask *scrCommand_SEL_GENERIC_NOT_HELP(void);
s64 scrCommand_SEL_GENERIC_MASK(void);
s64 scrCommand_SEL_GENERIC_DISABLE(void);
s64 scrCommand_INIT_ITEM_SELECT(void);
s64 scrCommand_SET_ITEM_SELECT(void);
s64 scrCommand_START_ITEM_SELECT(void);
s64 scrCommand_SEL_HERO(void);
s64 royalSelHeroUpdate(s64 a1, s64 a2, s64 a3);
s64 scrCommand_SEL_HERO_MASK(void);
s64 scrCommand_SEL_HERO_NOTSEL(void);
extern scrBankManagerScriptState fclBankManagerScriptState HIDDEN;
#ifdef __cplusplus
}
#endif
