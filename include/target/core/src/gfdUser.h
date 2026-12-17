#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdUserInitialize(s64 a1);
s64 gfdUserRelease(void);
s64 gfdUserUpdate(void);
s64 gfdEntryGetRow(s32 index);
#ifdef __cplusplus
}
#endif
