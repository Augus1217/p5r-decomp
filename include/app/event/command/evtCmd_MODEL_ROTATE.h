#pragma once

#include "types.h"
#include "forward.h"

struct evtCommandArgDestroyRotate_tag
{
    u8 unk0[56];
    evtCommandMoverState_tag *pMoverState;
};
SIZE_ASSERT(evtCommandArgDestroyRotate_tag, 64);
OFFSET_ASSERT(evtCommandArgDestroyRotate_tag, unk0, 0);
OFFSET_ASSERT(evtCommandArgDestroyRotate_tag, pMoverState, 56);

struct evtCommandMoverState_tag
{
    u8 unk0[64];
    s64 pMover;
};
SIZE_ASSERT(evtCommandMoverState_tag, 72);
OFFSET_ASSERT(evtCommandMoverState_tag, unk0, 0);
OFFSET_ASSERT(evtCommandMoverState_tag, pMover, 64);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_ROTATE(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ROTATE(evtCommandWork_s *work);
void evtCommandDestroy_MODEL_ROTATE(evtCommandArgDestroyRotate_tag *a0);
#ifdef __cplusplus
}
#endif
