#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtMoverCommand_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pMover; ///< 0x38
} evtMoverCommand;
SIZE_ASSERT(evtMoverCommand, 64);
OFFSET_ASSERT(evtMoverCommand, unk0, 0);
OFFSET_ASSERT(evtMoverCommand, pMover, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_LIGHT(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_LIGHT(evtCommandWork_s *work);
void evtMoverDestroyHandle(evtMoverCommand *pMoverCommand);
f32 evtLightGetColors(evtFileWork_s *hFile, evtCommandArgModelAlphaInit *pCommandArgModelAlphaInit);
#ifdef __cplusplus
}
#endif
