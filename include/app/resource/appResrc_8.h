#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 appResrcLoadKfEvent(void);
s64 fldLocalFindKfEvent(s64 a1, s64 a2, s64 a3);
s32 appResrcKfEventFindLink(s32 major, s32 minor, s32 no, u32 *pLinkId, u32 *pLinkSub, u32 *pLinkNo);
s32 appResrcGetKfEventCount(void);
s64 appResrcGetKfEventEntry(s64 a1);
extern s32 appResrcKfEventCount HIDDEN;
extern void *appResrcKfEventTable HIDDEN;
#ifdef __cplusplus
}
#endif
