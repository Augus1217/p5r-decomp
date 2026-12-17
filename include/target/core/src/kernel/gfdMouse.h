#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdMouseInitialize(void);
void gfdNop(void);
void gfdMouseUpdate(void);
s64 gfdGetExtraFlag(void);
s64 gfdIsSkipCheckActive(void);
void gfdDataResetMode(void);
s64 gfdGetDataFlag(void);
void gfdDataSetMode(s64 a0);
s64 fldIsEntityFlagged(s64 slot);
s64 gameIsBaseFlagSet(s64 a1);
s64 gameIsOverrideFlagSet(s64 a1);
void gfdMouseSetEnable(s64 a0);
#ifdef __cplusplus
}
#endif
