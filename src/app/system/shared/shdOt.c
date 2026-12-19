#include "include_asm.h"
#include "app/system/shared/shdOt.h"

INCLUDE_ASM(shdOtInit);
INCLUDE_ASM(shdOtRelease);
INCLUDE_ASM(shdOtAllocatePacket);
INCLUDE_ASM(shdOtClear);
INCLUDE_ASM(shdOtLink);
INCLUDE_ASM(itfCallbackListRun);
#ifdef NON_MATCHING
// 22/32 words differ
f32 *itfVec2Normalize(fldVec2Dir *out, fldVec2Dir *in)
{
    f32 len = __builtin_sqrtf(__builtin_fmaxf(in->x * in->x + in->y * in->y, 0.0f));
    if (len > 0.0f) {
        out->x = in->x / len;
        out->y = in->y / len;
    } else {
        out->x = 0.0f;
        out->y = 0.0f;
    }
    return &out->x;
}

#else
INCLUDE_ASM(itfVec2Normalize);
#endif

INCLUDE_ASM(itfVec3Normalize);
