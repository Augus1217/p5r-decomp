#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 evtCommandUpdate_INTERVENTION(evtCommandWork_s *work);
void evtCommandRender_INTERVENTION(evtCommandWork_s *work);
void evtCommandDestroy_INTERVENTION(evtCommandWork_s *work);
#ifdef __cplusplus
}
#endif
