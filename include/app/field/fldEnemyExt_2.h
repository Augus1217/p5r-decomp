#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/utlCallback.h"

/// Size 0xE0.
typedef struct fldEnemyListTaskEntry_tag
{
    u8 unk0[0xC0]; ///< 0x0
    s32 unkC0; ///< 0xC0
    u8 pad_c4[0x1C]; ///< 0xC4
} fldEnemyListTaskEntry;
SIZE_ASSERT(fldEnemyListTaskEntry, 224);

/// Size 0x108.
typedef struct fldEnemyListTaskEntries_tag
{
    u8 unk0[0xF8]; ///< 0x0
    fldEnemyListTaskEntry *pEntries; ///< 0xF8
    s32 entryCount; ///< 0x100
    u8 pad_104[4]; ///< 0x104
} fldEnemyListTaskEntries;
SIZE_ASSERT(fldEnemyListTaskEntries, 264);
OFFSET_ASSERT(fldEnemyListTaskEntries, unk0, 0);
OFFSET_ASSERT(fldEnemyListTaskEntries, pEntries, 248);
OFFSET_ASSERT(fldEnemyListTaskEntries, entryCount, 256);

/// Size 0x108.
typedef struct fldEnemyListTaskEvent_tag
{
    u8 unk0[169]; ///< 0x0
    u8 flags; ///< 0xA9
    u8 eventFlags; ///< 0xAA
    u8 unkab[5]; ///< 0xAB
    fldMenuCallbackSet callbackSet; ///< 0xB0
    u8 unkf8[12]; ///< 0xF8
    s32 index; ///< 0x104
} fldEnemyListTaskEvent;
SIZE_ASSERT(fldEnemyListTaskEvent, 264);
OFFSET_ASSERT(fldEnemyListTaskEvent, unk0, 0);
OFFSET_ASSERT(fldEnemyListTaskEvent, flags, 169);
OFFSET_ASSERT(fldEnemyListTaskEvent, eventFlags, 170);
OFFSET_ASSERT(fldEnemyListTaskEvent, unkab, 171);
OFFSET_ASSERT(fldEnemyListTaskEvent, callbackSet, 176);
OFFSET_ASSERT(fldEnemyListTaskEvent, unkf8, 248);
OFFSET_ASSERT(fldEnemyListTaskEvent, index, 260);

/// Size 0x108.
typedef struct fldEnemyListTaskStart_tag
{
    u8 unk0[169]; ///< 0x0
    u8 flags; ///< 0xA9
    u8 unkaa[6]; ///< 0xAA
    s64 callbacks; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    u8 unkc8; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
    u8 unkf0; ///< 0xF0
    u8 unkf1[7]; ///< 0xF1
    fldEnemyListTaskEntry *pEntries; ///< 0xF8
    s32 entryCount; ///< 0x100
    u8 pad_104[4]; ///< 0x104
} fldEnemyListTaskStart_t;
SIZE_ASSERT(fldEnemyListTaskStart_t, 264);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unk0, 0);
OFFSET_ASSERT(fldEnemyListTaskStart_t, flags, 169);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkaa, 170);
OFFSET_ASSERT(fldEnemyListTaskStart_t, callbacks, 176);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkb8, 184);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkc0, 192);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkc8, 200);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkc9, 201);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkd0, 208);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkd8, 216);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unke0, 224);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unke8, 232);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unke9, 233);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkf0, 240);
OFFSET_ASSERT(fldEnemyListTaskStart_t, unkf1, 241);
OFFSET_ASSERT(fldEnemyListTaskStart_t, pEntries, 248);
OFFSET_ASSERT(fldEnemyListTaskStart_t, entryCount, 256);
void fldEnemyListTaskUpdate(fldEnemyListTaskEvent *a0);
#ifdef __cplusplus
extern "C" {
#endif
void fldEnemyListTaskStart(fldEnemyListTaskStart_t *a0, s64 a1, s32 a2);
s64 fldEnemyListTaskEventProc(fldEnemyListTaskEvent *task, fldTaskEvent *evt, utlTaskResult *result);
extern u8 fldEnemyListTaskStartCallback[] __attribute__((visibility("hidden")));
extern u8 fldEnemyListTaskCallbackTarget[] __attribute__((visibility("hidden")));
extern u8 fldEnemyListTaskEventCallback[] __attribute__((visibility("hidden")));
void fldEnemyListTaskUpdate(fldEnemyListTaskEvent *a0);
s32 fldEnemyListTaskIsClosed(fldMenuTaskState *a0);
s64 fldEnemyListTaskInitEntries(fldEnemyListTaskEntries *entries);
#ifdef __cplusplus
}
#endif
