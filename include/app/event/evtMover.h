#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
utlMoverWork_s *evtMoverCreateHandle(void);
s32 evtMoverUpdate(utlMoverWork_s *pMover);
s64 evtFileStartMover(utlMoverWork_s *a1, f32 a2, s64 a3, s64 a4, evtFileWork_s *a5);
#ifdef __cplusplus
}
#endif
