#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtLetterBoxInitTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pState; ///< 0x38
} evtLetterBoxInitTarget;
SIZE_ASSERT(evtLetterBoxInitTarget, 64);
OFFSET_ASSERT(evtLetterBoxInitTarget, unk0, 0);
OFFSET_ASSERT(evtLetterBoxInitTarget, pState, 56);

/// Size 0x40.
typedef struct evtLetterBoxParseFloatState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pParams; ///< 0x38
} evtLetterBoxParseFloatState;
SIZE_ASSERT(evtLetterBoxParseFloatState, 64);
OFFSET_ASSERT(evtLetterBoxParseFloatState, unk0, 0);
OFFSET_ASSERT(evtLetterBoxParseFloatState, pParams, 56);

/// Size 0x40.
typedef struct evtMiscMoverWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pMoverRecord; ///< 0x38
} evtMiscMoverWriteSrc;
SIZE_ASSERT(evtMiscMoverWriteSrc, 64);
OFFSET_ASSERT(evtMiscMoverWriteSrc, unk0, 0);
OFFSET_ASSERT(evtMiscMoverWriteSrc, pMoverRecord, 56);

/// Size 0x40.
typedef struct evtMiscObjectWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pObjectRecord; ///< 0x38
} evtMiscObjectWriteSrc;
SIZE_ASSERT(evtMiscObjectWriteSrc, 64);
OFFSET_ASSERT(evtMiscObjectWriteSrc, unk0, 0);
OFFSET_ASSERT(evtMiscObjectWriteSrc, pObjectRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtLetterBoxDestroyMovers(evtMoverPfx *a0);
void evtLetterBoxInitParams(s64 a0, evtLetterBoxInitTarget *a1);
s64 evtLetterBoxParseFloatParams(evtLetterBoxParseFloatState *a0, void *a1, s64 a2);
void evtMiscWriteObjectRecord(void *a0, evtMiscObjectWriteSrc *a1, char a2);
s64 evtCommandRequestPfxWater(evtCommandArgPfx *a0);
bool evtLetterBoxUpdateMovers(evtMoverPfx *a0);
void evtLetterBoxFinishMovers(evtMoverPfx *a0);
void evtLetterBoxResetState(s64 a0, evtCmdWork *a1);
s64 evtLetterBoxParseFloatArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteMoverRecord(void *a0, evtMiscMoverWriteSrc *a1, char a2);
#ifdef __cplusplus
}
#endif
