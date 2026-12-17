#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcEvaIsRequestPending(void);
s64 appResrcEvaIsRequestDone(void);
s64 appResrcEvaIsUpdateReady(void);
void fldEvaFree(fldEvaData_tag *pEva);
s64 appResrcEvaHasNoError(void);
#ifdef __cplusplus
}
#endif
