#include "include_asm.h"
#include "lib/wslay/wslay_frame.h"

INCLUDE_ASM(wslay_frame_context_init); // __int64 wslay_frame_context_init(__int64 *a1, _QWORD *a2, __int64 a3)
INCLUDE_ASM(wslay_frame_context_free); // void wslay_frame_context_free(struct wslay_frame_context *)
INCLUDE_ASM(wslay_frame_send); // __int64 wslay_frame_send(struct wslay_frame_context *, struct wslay_frame_iocb *)
INCLUDE_ASM(wslay_frame_recv); // __int64 wslay_frame_recv(struct wslay_frame_context *, struct wslay_frame_iocb *)
