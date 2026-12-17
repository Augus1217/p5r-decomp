#pragma once

#include "types.h"
#include "forward.h"

struct evtLetterBoxInitTarget_tag
{
    u8 unk0[56];
    s64 pState;
};
SIZE_ASSERT(evtLetterBoxInitTarget_tag, 64);
OFFSET_ASSERT(evtLetterBoxInitTarget_tag, unk0, 0);
OFFSET_ASSERT(evtLetterBoxInitTarget_tag, pState, 56);

struct evtLetterBoxParseFloatState_tag
{
    u8 unk0[56];
    s64 pParams;
};
SIZE_ASSERT(evtLetterBoxParseFloatState_tag, 64);
OFFSET_ASSERT(evtLetterBoxParseFloatState_tag, unk0, 0);
OFFSET_ASSERT(evtLetterBoxParseFloatState_tag, pParams, 56);

struct evtMiscMoverWriteSrc_tag
{
    u8 unk0[56];
    s64 pMoverRecord;
};
SIZE_ASSERT(evtMiscMoverWriteSrc_tag, 64);
OFFSET_ASSERT(evtMiscMoverWriteSrc_tag, unk0, 0);
OFFSET_ASSERT(evtMiscMoverWriteSrc_tag, pMoverRecord, 56);

struct evtMiscObjectWriteSrc_tag
{
    u8 unk0[56];
    s64 pObjectRecord;
};
SIZE_ASSERT(evtMiscObjectWriteSrc_tag, 64);
OFFSET_ASSERT(evtMiscObjectWriteSrc_tag, unk0, 0);
OFFSET_ASSERT(evtMiscObjectWriteSrc_tag, pObjectRecord, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtLetterBoxDestroyMovers(evtMoverPfx_tag *a0);
void evtLetterBoxInitParams(s64 a0, evtLetterBoxInitTarget_tag *a1);
s64 evtLetterBoxParseFloatParams(evtLetterBoxParseFloatState_tag *a0, void *a1, s64 a2);
void evtMiscWriteObjectRecord(void *a0, evtMiscObjectWriteSrc_tag *a1, char a2);
s64 evtCommandRequestPfxWater(evtCommandArgPfx_tag *a0);
bool evtLetterBoxUpdateMovers(evtMoverPfx_tag *a0);
void evtLetterBoxFinishMovers(evtMoverPfx_tag *a0);
void evtLetterBoxResetState(s64 a0, evtCmdWork_tag *a1);
s64 evtLetterBoxParseFloatArgs(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtMiscWriteMoverRecord(void *a0, evtMiscMoverWriteSrc_tag *a1, char a2);
#ifdef __cplusplus
}
#endif
