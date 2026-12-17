#pragma once

#include "types.h"
#include "forward.h"

struct evtMoverCommand_tag
{
    u8 unk0[56];
    s64 pMover;
};
SIZE_ASSERT(evtMoverCommand_tag, 64);
OFFSET_ASSERT(evtMoverCommand_tag, unk0, 0);
OFFSET_ASSERT(evtMoverCommand_tag, pMover, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_LIGHT(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_LIGHT(evtCommandWork_s *work);
void evtMoverDestroyHandle(evtMoverCommand_tag *a0);
f32 evtLightGetColors(evtFileWork_s *a0, evtCommandArgModelAlphaInit_tag *a1);
#ifdef __cplusplus
}
#endif
