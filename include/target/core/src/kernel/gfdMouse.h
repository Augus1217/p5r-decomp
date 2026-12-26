#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdMouseInitialize(void);
void gfdNop(void);
void gfdMouseUpdate(void);
s32 gfdGetExtraFlag(void);
bool gfdIsSkipCheckActive(void);
void gfdDataResetMode(void);
s32 gfdGetDataFlag(void);
void gfdDataSetMode(s32 mode);
s32 fldIsEntityFlagged(s64 slot);
s32 gameIsBaseFlagSet(s64 a1);
s32 gameIsOverrideFlagSet(s64 a1);
void gfdMouseSetEnable(bool enable);
extern u8 fldSkipCheckFlag HIDDEN;
extern u8 gfdDataFlag HIDDEN;
extern s32 gfdDataMode HIDDEN;
extern s32 *gfdOverrideFlagTable HIDDEN;
extern s32 *gfdMouseExtraFlagPtr HIDDEN;
extern u8 fldExtraFlagEnabled HIDDEN;
#ifdef __cplusplus
}
#endif
