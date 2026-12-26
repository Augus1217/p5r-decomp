#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdEffectInitialize(void);
s64 gfdEffectAllocCallback(s64 a1, s64 size) HIDDEN;
void gfdEffectFreeCallback(void *user, void *p) HIDDEN;
void gfdEffectRelease(void);
extern u8 bes_bkst_GFS_data[9559] HIDDEN;
extern u8 bes_en_ent01_EPT_data[8454] HIDDEN;
extern void *gfdEffectBuffer HIDDEN;
#ifdef __cplusplus
}
#endif
