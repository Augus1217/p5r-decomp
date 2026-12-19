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
#ifdef __cplusplus
u64 nxNetFinalizeAllocator(nn::mem::StandardAllocator *pAllocator);
#else
u64 nxNetFinalizeAllocator(void *pAllocator);
#endif
extern void(*nxNetGlobalStateDtor)(u64 *) HIDDEN;
#ifdef __cplusplus
}
#endif
