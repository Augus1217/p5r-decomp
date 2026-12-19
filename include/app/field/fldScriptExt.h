#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldScript_FLD_CASINO_WORK_INIT(void);
s64 fldScript_FLD_CASINO_GAME_DEAL(void);
s64 fldScript_FLD_CASINO_GAME_CHECK_PLAY(void);
extern s32 fldCasinoDealRates[12] HIDDEN;
extern void *datUnitGameData HIDDEN;
#ifdef __cplusplus
}
#endif
