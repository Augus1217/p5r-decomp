#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 evtCommandUpdate_INTERVENTION(evtCommandWork_s *work);
void evtCommandRender_INTERVENTION(evtCommandWork_s *work);
void evtCommandDestroy_INTERVENTION(evtCommandWork_s *work);
extern u8 evtInterventionMessage[22] HIDDEN;
extern u8 evtInterventionTimeLabel[10] HIDDEN;
#ifdef __cplusplus
}
#endif
