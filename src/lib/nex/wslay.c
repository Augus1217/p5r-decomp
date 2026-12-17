#include "include_asm.h"
#include "lib/nex/wslay.h"

INCLUDE_ASM(wslay_malloc); // void *wslay_malloc(unsigned __int64 a1)
INCLUDE_ASM(nnwebsocket_wslay_free); // void nnwebsocket_wslay_free(void *a1)
INCLUDE_ASM(wslay_extra_mem_init); // __int64 (*wslay_extra_mem_init(__int64 (*result)(), __int64 (*a2)()))()
INCLUDE_ASM(wslay_extra_is_mem_callback_set); // __int64 wslay_extra_is_mem_callback_set()
