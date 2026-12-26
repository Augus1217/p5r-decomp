#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 fldLocalPosEnvMatchCheck(fldMapPos_t *pos, u16 envMajor, s16 envMinor, s16 envSub);
bool fldLocalSavedFieldStart(void);
bool fldLocalFieldResume(void);
#ifdef __cplusplus
}
#endif
