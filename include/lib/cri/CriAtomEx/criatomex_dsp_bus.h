#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomEx_CalculateWorkSizeForDspBusSetting(s32 a0, CriAtomConfigObjTag *a1);
void criAtomEx_AttachDspBusSetting(char *a0, void *a1, s32 a2);
#ifdef __cplusplus
}
#endif
