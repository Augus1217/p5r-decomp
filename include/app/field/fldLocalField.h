#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalPosEnvMatchCheck(fldMapPos_tag *pos, u16 envMajor, s16 envMinor, s16 envSub);
s64 fldLocalSavedFieldStart(void);
s64 fldLocalFieldResume(void);
#ifdef __cplusplus
}
#endif
