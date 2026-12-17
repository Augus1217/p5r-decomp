#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char *datPlayerGetLastName(u16 id);
char *datPlayerGetName(u16 id);
char *datPlayerGetFirstName(u16 id);
char datPlayerIsEnableMove(u16 id, u32 type);
u16 datPlayerGetHumanLevel(u16 id);
#ifdef __cplusplus
}
#endif
