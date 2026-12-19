#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 evtCommandGetLowFlag(u32 *pFlags);
s32 evtCommandGetHighFlag(u8 *pFlags);
evtCommandInfo_t *evtGetCommandInfo_PFX_BLUR_STRAIGHT(void);
extern evtCommandInfo_t s_CommandInfo_PFX_BLUR_STRAIGHT HIDDEN;
#ifdef __cplusplus
}
#endif
