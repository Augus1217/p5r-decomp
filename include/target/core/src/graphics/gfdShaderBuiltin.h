#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdShaderInitBuiltinHHNeedle(void);
s64 gfdShaderInitBuiltinFromBlobs(void);
void gfdShaderNop(void);
#ifdef __cplusplus
}
#endif
