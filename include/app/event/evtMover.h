#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
utlMoverWork_s *evtMoverCreateHandle(void);
s32 evtMoverUpdate(utlMoverWork_s *pMover);
s64 evtFileStartMover(utlMoverWork_s *pMoverWork, f32 timeMax, s64 interpParam, s64 userType, evtFileWork_s *hFile);
#ifdef __cplusplus
}
#endif
