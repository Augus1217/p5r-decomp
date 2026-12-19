#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtClearCtx_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRec; ///< 0x38
} evtClearCtx;
SIZE_ASSERT(evtClearCtx, 64);
OFFSET_ASSERT(evtClearCtx, unk0, 0);
OFFSET_ASSERT(evtClearCtx, pRec, 56);

/// Size 0x40.
typedef struct evtLoadIdsCtx_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pRec; ///< 0x38
} evtLoadIdsCtx;
SIZE_ASSERT(evtLoadIdsCtx, 64);
OFFSET_ASSERT(evtLoadIdsCtx, unk0, 0);
OFFSET_ASSERT(evtLoadIdsCtx, pRec, 56);

/// Size 0x40.
typedef struct evtOutputCommand_tag
{
    u8 unk0[56]; ///< 0x0
    u32 *pOutput; ///< 0x38
} evtOutputCommand;
SIZE_ASSERT(evtOutputCommand, 64);
OFFSET_ASSERT(evtOutputCommand, unk0, 0);
OFFSET_ASSERT(evtOutputCommand, pOutput, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_ICON(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ICON(evtCommandWork_s *work);
void evtNoOpHook(s64 a0);
void evtStateClear(s64 a0, evtClearCtx *a1);
u32 evtParamLoadIds(evtLoadIdsCtx *pCtx, void *pBuffer, u8 endianType);
void evtLocalOutputUInt32(void *pBuffer, evtOutputCommand *pCmd, u8 endianType);
#ifdef __cplusplus
}
#endif
