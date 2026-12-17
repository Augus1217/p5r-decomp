#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 nxNetSetThreadFlag(char a1);
s64 nxNetGetHandlerStatus(void);
bool nxNetIsHandlerReady(void);
s64 nxNetGetHandlerResult(void);
s64 nxNetOpenErrorDialog(void);
bool nxNetIsErrorDialogDone(void);
s64 nxNetConstructGlobalState(void);
nn_mem_StandardAllocator *nxNetFinalizeAllocator(nn_mem_StandardAllocator *result);
#ifdef __cplusplus
}
#endif
