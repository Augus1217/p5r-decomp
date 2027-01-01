#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void gfdRippleFlareRequest(_VmathMatrix4 *pMatrix, gfdRippleFlareParams *pParams);
void gfdRippleFlareUpdate(f32 deltaTime);
s64 j_gfdChipFree(s64 a1) HIDDEN;
void gfdRippleFlareFiltering(s32 a1);
void gfdCallbackListRelease(gfdExtension *pExtension);
#ifdef __cplusplus
}
#endif
