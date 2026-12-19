#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcLoadKfEvent(void);
s64 fldLocalFindKfEvent(s64 a1, s64 a2, s64 a3);
s32 appResrcKfEventFindLink(s32 a1, s32 a2, s32 a3, u32 *a4, u32 *a5, u32 *a6);
s32 appResrcGetKfEventCount(void);
s64 appResrcGetKfEventEntry(s64 a1);
extern void *appResrcKfEventTable HIDDEN;
#ifdef __cplusplus
}
#endif
