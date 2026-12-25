#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct evtCondTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} evtCondTable;
SIZE_ASSERT(evtCondTable, 16);
OFFSET_ASSERT(evtCondTable, unk0, 0);
OFFSET_ASSERT(evtCondTable, count, 8);
OFFSET_ASSERT(evtCondTable, unkc, 12);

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
s32 evtLeadingTaskUpdate(gfdTask *task, f32 dt) HIDDEN;
s64 evtFreeWorkDataC(gfdTask *a0) HIDDEN;
extern void *evtSkipWipeSpr HIDDEN;
extern void *evtSkipWipeMesh HIDDEN;
extern void *evtSkipWipeEpl HIDDEN;
extern void *evtLeadingDataLoad HIDDEN;
extern evtCondTable *evtLeadingDataTable HIDDEN;
#ifdef __cplusplus
}
#endif
