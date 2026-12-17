#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void ResrcBltInitialize(void);
appResrcBltHold_tag *ResrcBltObjectCreate(s32 a0, u16 a1);
void ResrcBltObjectDestroy(appResrcBltHold_tag *pObject);
#ifdef __cplusplus
}
#endif
