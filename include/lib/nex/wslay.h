#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *wslay_malloc(u64 a1);
void nnwebsocket_wslay_free(void *a1);
s64(*wslay_extra_mem_init(s64(*result)(void), s64(*a1)(void)))(void);
s64 wslay_extra_is_mem_callback_set(void);
#ifdef __cplusplus
}
#endif
