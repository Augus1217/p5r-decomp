#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcEvaIsRequestPending(void);
s64 appResrcEvaIsRequestDone(void);
s32 appResrcEvaIsUpdateReady(void);
void fldEvaFree(fldEvaData_t *pEva);
s64 appResrcEvaHasNoError(void);
#ifdef __cplusplus
}
#endif
