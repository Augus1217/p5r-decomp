#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultHeroLvUpWorkInit(s64 a1);
s64 btlResultHeroLvUpProc(gfdTask_tag *id, f32 deltaTime);
void btlResultHeroLvUpShutdown(gfdTask_tag *id);
#ifdef __cplusplus
}
#endif
