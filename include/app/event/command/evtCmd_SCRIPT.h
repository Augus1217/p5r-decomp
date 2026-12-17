#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtSlotClearTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pSlot; ///< 0x38
} evtSlotClearTarget;
SIZE_ASSERT(evtSlotClearTarget, 64);
OFFSET_ASSERT(evtSlotClearTarget, unk0, 0);
OFFSET_ASSERT(evtSlotClearTarget, pSlot, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_SCRIPT(evtCommandWork_s *work);
u32 evtCommandUpdate_SCRIPT(evtCommandWork_s *work);
void evtCommandDestroy_SCRIPT(evtCommandWork_s *work);
void evtSlotClear(s64 a0, evtSlotClearTarget *a1);
#ifdef __cplusplus
}
#endif
