#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void ResrcBltInitialize(void);
appResrcBltHold *ResrcBltObjectCreate(s32 a0, u16 a1);
void ResrcBltObjectDestroy(appResrcBltHold *pObject);
#ifdef __cplusplus
}
#endif
