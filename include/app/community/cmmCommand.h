#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmCommand_CHAT_SET_SEL(void);
s64 cmmCommand_CHAT_GET_SEL(void);
s64 cmmCommand_CHAT_WAIT_PAD(void);
s64 cmmCommand_CHAT_SEL_LINE(void);
s64 cmmCommand_CHAT_CHECK_ARRIVAL(void);
s64 cmmCommand_CHAT_CHECK_READ(void);
s64 cmmCommand_CHAT_SET_READ(void);
#ifdef __cplusplus
}
#endif
