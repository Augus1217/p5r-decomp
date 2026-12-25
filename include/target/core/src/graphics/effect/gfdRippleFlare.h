#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdCallbackList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
} gfdCallbackList;
SIZE_ASSERT(gfdCallbackList, 16);
OFFSET_ASSERT(gfdCallbackList, unk0, 0);
OFFSET_ASSERT(gfdCallbackList, pHead, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdRippleFlareRequest(_VmathMatrix4 *pMatrix, gfdRippleFlareParams_t *pParams);
void gfdRippleFlareUpdate(f32 deltaTime);
s64 j_gfdChipFree(s64 a1) HIDDEN;
void gfdRippleFlareFiltering(s32 a1);
void gfdCallbackListRelease(gfdCallbackList *a0);
extern void *gfdRippleFlareParams HIDDEN;
extern void *gfdRippleFlareState HIDDEN;
#ifdef __cplusplus
}
#endif
