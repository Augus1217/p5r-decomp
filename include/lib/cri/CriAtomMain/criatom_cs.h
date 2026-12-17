#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomCs_Initialize(void);
void criAtomCs_Finalize(void);
void criAtomCs_Lock(void);
void criAtom_LeaveLock(void);
#ifdef __cplusplus
}
#endif
