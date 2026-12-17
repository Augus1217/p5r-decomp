#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 Curl_state_new(void);
void Curl_state_abort(void);
void Curl_noop_0(void);
#ifdef __cplusplus
}
#endif
