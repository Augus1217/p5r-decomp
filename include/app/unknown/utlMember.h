#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 utlMemberPtrCall(s64 pObj, char **pMemberPtr, void *pArg);
#ifdef __cplusplus
}
#endif
