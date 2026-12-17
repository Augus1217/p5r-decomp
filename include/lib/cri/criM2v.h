#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criM2v_NopInit(void);
void criM2v_NopDone(void);
void criM2v_NopReset(void);
void criM2v_NopStep(void);
void criM2v_NopGetInfo(void);
void criM2v_NopSetParam(void);
void criM2v_NopGetParam(void);
void criM2v_NopSync(void);
#ifdef __cplusplus
}
#endif
