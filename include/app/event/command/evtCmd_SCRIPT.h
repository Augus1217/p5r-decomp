#pragma once

#include "types.h"
#include "forward.h"

struct evtSlotClearTarget_tag
{
    u8 unk0[56];
    s64 pSlot;
};
SIZE_ASSERT(evtSlotClearTarget_tag, 64);
OFFSET_ASSERT(evtSlotClearTarget_tag, unk0, 0);
OFFSET_ASSERT(evtSlotClearTarget_tag, pSlot, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_SCRIPT(evtCommandWork_s *work);
u32 evtCommandUpdate_SCRIPT(evtCommandWork_s *work);
void evtCommandDestroy_SCRIPT(evtCommandWork_s *work);
void evtSlotClear(s64 a0, evtSlotClearTarget_tag *a1);
#ifdef __cplusplus
}
#endif
