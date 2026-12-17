#pragma once

#include "types.h"
#include "forward.h"

struct evtClearCtx_tag
{
    u8 unk0[56];
    s64 pRec;
};
SIZE_ASSERT(evtClearCtx_tag, 64);
OFFSET_ASSERT(evtClearCtx_tag, unk0, 0);
OFFSET_ASSERT(evtClearCtx_tag, pRec, 56);

struct evtLoadIdsCtx_tag
{
    u8 unk0[56];
    s64 pRec;
};
SIZE_ASSERT(evtLoadIdsCtx_tag, 64);
OFFSET_ASSERT(evtLoadIdsCtx_tag, unk0, 0);
OFFSET_ASSERT(evtLoadIdsCtx_tag, pRec, 56);

struct evtOutputCommand_tag
{
    u8 unk0[56];
    s64 pOutput;
};
SIZE_ASSERT(evtOutputCommand_tag, 64);
OFFSET_ASSERT(evtOutputCommand_tag, unk0, 0);
OFFSET_ASSERT(evtOutputCommand_tag, pOutput, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_ICON(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ICON(evtCommandWork_s *work);
void evtNoOpHook(s64 a0);
void evtStateClear(s64 a0, evtClearCtx_tag *a1);
s64 evtParamLoadIds(evtLoadIdsCtx_tag *a0, void *a1, s64 a2);
void evtLocalOutputUInt32(void *a0, evtOutputCommand_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
