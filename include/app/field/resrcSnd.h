#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void resrcSndBgenvCueIdSelectorLabelPlay(appResrcUnit *pRes, s32 cueId);
void sub_E2EE20(u64 *a0, s32 a1, char *a2, char *a3);
void resrcSndBgenvCueIdSelectorLabelFadeOut(appResrcUnit *pRes, s32 cueId, u32 fadeFrame);
void sub_E2EFC0(appResrcUnit *pRes, s32 cueId, char *pSelector, char *pLabel, s32 fadeFrame);
s64 resrcSndBgenvCueIdSelectorLabelStop(appResrcUnit *pRes, s32 cueId);
s64 sub_E2F130(u64 a0, u64 a1, u64 a2, u64 a3);
char resrcSndBgEnvCueIdSelectorLabelCheckPlay(appResrcUnit *pRes, s32 cueId);
char sub_E2F2A0(u64 a0, u64 a1, u64 a2, u64 a3);
void fldSoundEnvUpdate(appResrcUnit *pRes, s64 a1);
#ifdef __cplusplus
}
#endif
