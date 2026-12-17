#pragma once

#include "types.h"
#include "forward.h"

struct gfdCallbackList_tag
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(gfdCallbackList_tag, 16);
OFFSET_ASSERT(gfdCallbackList_tag, unk0, 0);
OFFSET_ASSERT(gfdCallbackList_tag, pHead, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdRippleFlareRequest(_VmathMatrix4 *pMatrix, gfdRippleFlareParams_tag *pParams);
void gfdRippleFlareUpdate(f32 deltaTime);
s64 j_gfdChipFree(s64 a1);
void gfdRippleFlareFiltering(s32 a1);
void gfdCallbackListRelease(gfdCallbackList_tag *a0);
#ifdef __cplusplus
}
#endif
