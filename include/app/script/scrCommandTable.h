#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 scrCommandTableIsValid(s64 a1);
s64(*scrCommandTableGetCommandFunc(u16 a1))(void);
s32 scrCommandTableGetArgc(s32 id);
s64(*scrCommandTableGetCommandName(u16 a1))(void);
#ifdef __cplusplus
}
#endif
