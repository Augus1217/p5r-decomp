#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_MESSAGE_REF(evtCommandWork_s *work);
u32 evtCommandUpdate_MESSAGE_REF(evtCommandWork_s *work);
void evtCommandDestroy_MESSAGE_REF(evtCommandWork_s *work);
#ifdef __cplusplus
}
#endif
