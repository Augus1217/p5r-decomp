#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 wslay_frame_context_init(s64 *a1, u64 *a2, s64 a3);
void wslay_frame_context_free(wslay_frame_context *a0);
s64 wslay_frame_send(wslay_frame_context *a0, wslay_frame_iocb *a1);
s64 wslay_frame_recv(wslay_frame_context *a0, wslay_frame_iocb *a1);
#ifdef __cplusplus
}
#endif
