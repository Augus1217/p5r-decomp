#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcLoadKfEvent(void);
s64 fldLocalFindKfEvent(s64 a1, s64 a1_, s64 a3);
s64 appResrcKfEventFindLink(s32 a1, s32 a1_, s32 a3, u32 *a4, u32 *a5, u32 *a6);
s64 appResrcGetKfEventCount(void);
s64 appResrcGetKfEventEntry(s64 a1);
#ifdef __cplusplus
}
#endif
