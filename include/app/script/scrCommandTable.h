#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 scrCommandTableIsValid(s64 a1);
s64(*scrCommandTableGetCommandFunc(u16 id))(void);
s32 scrCommandTableGetArgc(u16 id);
const char *scrCommandTableGetCommandName(u16 id);
#ifdef __cplusplus
}
#endif
