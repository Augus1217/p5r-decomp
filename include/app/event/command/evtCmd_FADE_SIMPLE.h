#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_FADE_SIMPLE(evtCommandWork_s *work);
u32 evtCommandUpdate_FADE_SIMPLE(evtCommandWork_s *work);
#ifdef __cplusplus
}
#endif
