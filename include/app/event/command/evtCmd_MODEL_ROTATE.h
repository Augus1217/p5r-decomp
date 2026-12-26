#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtCommandArgDestroyRotate_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandMoverState *pMoverState; ///< 0x38
} evtCommandArgDestroyRotate;
SIZE_ASSERT(evtCommandArgDestroyRotate, 64);
OFFSET_ASSERT(evtCommandArgDestroyRotate, unk0, 0);
OFFSET_ASSERT(evtCommandArgDestroyRotate, pMoverState, 56);

/// Size 0x48.
typedef struct evtCommandMoverState_tag
{
    u8 unk0[64]; ///< 0x0
    utlMoverWork_s *pMover; ///< 0x40
} evtCommandMoverState;
SIZE_ASSERT(evtCommandMoverState, 72);
OFFSET_ASSERT(evtCommandMoverState, unk0, 0);
OFFSET_ASSERT(evtCommandMoverState, pMover, 64);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MODEL_ROTATE(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ROTATE(evtCommandWork_s *work);
void evtCommandDestroy_MODEL_ROTATE(evtCommandArgDestroyRotate *pCommandArgDestroyRotate);
#ifdef __cplusplus
}
#endif
