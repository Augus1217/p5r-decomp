#pragma once

#include "types.h"
#include "forward.h"

struct fldEnemyListTaskEntries_tag
{
    u8 unk0[248];
    s64 pEntries;
    s32 entryCount;
    u8 pad_104[4];
};
SIZE_ASSERT(fldEnemyListTaskEntries_tag, 264);
OFFSET_ASSERT(fldEnemyListTaskEntries_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyListTaskEntries_tag, pEntries, 248);
OFFSET_ASSERT(fldEnemyListTaskEntries_tag, entryCount, 256);

struct fldEnemyListTaskEvent_tag
{
    u8 unk0[169];
    u8 flags;
    u8 eventFlags;
    u8 unkab[89];
    s32 index;
};
SIZE_ASSERT(fldEnemyListTaskEvent_tag, 264);
OFFSET_ASSERT(fldEnemyListTaskEvent_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyListTaskEvent_tag, flags, 169);
OFFSET_ASSERT(fldEnemyListTaskEvent_tag, eventFlags, 170);
OFFSET_ASSERT(fldEnemyListTaskEvent_tag, unkab, 171);
OFFSET_ASSERT(fldEnemyListTaskEvent_tag, index, 260);

struct fldEnemyListTaskStart_tag
{
    u8 unk0[169];
    u8 flags;
    u8 unkaa[6];
    s64 callbacks;
    s64 unkb8;
    s64 unkc0;
    u8 unkc8;
    u8 unkc9[7];
    s64 unkd0;
    s64 unkd8;
    s64 unke0;
    u8 unke8;
    u8 unke9[7];
    u8 unkf0;
    u8 unkf1[7];
    s64 pEntries;
    s32 entryCount;
    u8 pad_104[4];
};
SIZE_ASSERT(fldEnemyListTaskStart_tag, 264);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, flags, 169);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkaa, 170);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, callbacks, 176);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkb8, 184);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkc0, 192);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkc8, 200);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkc9, 201);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkd0, 208);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkd8, 216);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unke0, 224);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unke8, 232);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unke9, 233);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkf0, 240);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, unkf1, 241);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, pEntries, 248);
OFFSET_ASSERT(fldEnemyListTaskStart_tag, entryCount, 256);

#ifdef __cplusplus
extern "C" {
#endif
void fldEnemyListTaskStart(fldEnemyListTaskStart_tag *a0, s64 a1, s32 a2);
s64 fldEnemyListTaskEventProc(fldEnemyListTaskEvent_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void fldEnemyListTaskUpdate(s64 a0);
s64 fldEnemyListTaskIsClosed(fldMenuTaskState_tag *a0);
s64 fldEnemyListTaskInitEntries(fldEnemyListTaskEntries_tag *a0);
#ifdef __cplusplus
}
#endif
