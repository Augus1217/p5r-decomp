#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 scrCommand_FLAG_DATA_INPUT(void);
s64 scrCommand_FLAG_DATA_INPUT_SYNC(void);
s64 fldLocalReturnZero(void) HIDDEN;
s64 fldLocalReturnNone(void) HIDDEN;
#ifdef __cplusplus
}
#endif
