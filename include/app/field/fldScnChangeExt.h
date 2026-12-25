#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 j_fldScnChangeCallSync(s64 a1, s64 a2);
s64 j_fldScnChangeQueryReady(void);
s64 fadeRenderOT(s64 a1, s64 a2) HIDDEN;
#ifdef __cplusplus
}
#endif
