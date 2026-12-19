#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct evtFileDDDecoEntry_tag
{
    s16 group; ///< 0x0
    s16 index; ///< 0x2
    s16 subGroup; ///< 0x4
    s16 subId; ///< 0x6
} evtFileDDDecoEntry;
SIZE_ASSERT(evtFileDDDecoEntry, 8);
OFFSET_ASSERT(evtFileDDDecoEntry, group, 0);
OFFSET_ASSERT(evtFileDDDecoEntry, index, 2);
OFFSET_ASSERT(evtFileDDDecoEntry, subGroup, 4);
OFFSET_ASSERT(evtFileDDDecoEntry, subId, 6);

#ifdef __cplusplus
extern "C" {
#endif
void *evtGetWipeSpr(void);
void *evtGetWipeMesh(void);
void *evtGetWipeEpl(void);
evtFileDDDecoEntry *evtFindCondEntry(u16 key, u16 index);
s64 evtStartInitRead(gfdTask *a1);
s32 evtLeadingTaskUpdate(gfdTask *task, f32 dt);
s64 evtFreeWorkDataC(gfdTask *a0);
extern void *evtSkipWipeSpr HIDDEN;
extern void *evtSkipWipeMesh HIDDEN;
extern void *evtSkipWipeEpl HIDDEN;
extern void *evtLeadingDataLoad HIDDEN;
extern evtCondTable *evtLeadingDataTable HIDDEN;
#ifdef __cplusplus
}
#endif
