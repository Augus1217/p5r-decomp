#include "include_asm.h"
#include "target/core/src/utility/gfdStreamWrite.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/animation/gfdAnimationKey.h"

INCLUDE_ASM(gfdStreamReadTransform);
s64 gfdStreamWriteTransform(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    sum += gfdStreamWriteFloat(a1, a2[3]);
    sum += gfdStreamWriteFloat(a1, a2[4]);
    sum += gfdStreamWriteFloat(a1, a2[5]);
    sum += gfdStreamWriteFloat(a1, a2[6]);
    return sum;
}

INCLUDE_ASM(gfdTransformAngleDist);
INCLUDE_ASM(gfdStreamReadPose);
s32 gfdStreamWritePose(gfdStream *a0, gfdPose *a1)
{
    s32 sum = gfdStreamWriteFloat(a0, a1->posX);
    sum += gfdStreamWriteFloat(a0, a1->posY);
    sum += gfdStreamWriteFloat(a0, a1->posZ);
    sum += gfdStreamWriteFloat(a0, a1->rotX);
    sum += gfdStreamWriteFloat(a0, a1->rotY);
    sum += gfdStreamWriteFloat(a0, a1->rotZ);
    sum += gfdStreamWriteFloat(a0, a1->rotW);
    sum += gfdStreamWriteFloat(a0, a1->scaleX);
    sum += gfdStreamWriteFloat(a0, a1->scaleY);
    sum += gfdStreamWriteFloat(a0, a1->scaleZ);
    return sum;
}

INCLUDE_ASM(gfdPoseDistance);
void gfdStreamReadVec3(gfdStream *a1, f32 *a2)
{
    a2[0] = gfdStreamReadFloat(a1);
    a2[1] = gfdStreamReadFloat(a1);
    a2[2] = gfdStreamReadFloat(a1);
}

s64 gfdStreamWriteVec3(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    return sum;
}

f32 gfdVec3Compare(gfdEPLVector3 *a, gfdEPLVector3 *b)
{
    if (a->x == b->x && a->y == b->y && a->z == b->z)
    {
        return 0.0f;
    }
    return 3.4028231e38f;
}

void gfdStreamReadVec4(gfdStream *a1, f32 *a2)
{
    a2[0] = gfdStreamReadFloat(a1);
    a2[1] = gfdStreamReadFloat(a1);
    a2[2] = gfdStreamReadFloat(a1);
    a2[3] = gfdStreamReadFloat(a1);
}

s64 gfdStreamWriteVec4(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    sum += gfdStreamWriteFloat(a1, a2[3]);
    return sum;
}

f32 gfdFadeRectCompare(gfdFadeRect *a, gfdFadeRect *b)
{
    if (a->posX == b->posX && a->posY == b->posY && a->width == b->width && a->height == b->height) {
        return 0.0f;
    }
    return 3.4028231e38f;
}

void gfdStreamReadScalar(gfdStream *a1, f32 *a2)
{
    *a2 = gfdStreamReadFloat(a1);
}

#ifdef NON_MATCHING
// 4/7 words differ
s32 gfdStreamWriteScalar(gfdStream *a1, f32 *a2)
{
    return gfdStreamWriteFloat(a1, *a2);
}

#else
INCLUDE_ASM(gfdStreamWriteScalar);
#endif

f32 gfdFloatAbsDiff(f32 *a, f32 *b)
{
    return __builtin_fabsf(*b - *a);
}

INCLUDE_ASM(gfdStreamReadFloat5);
s64 gfdStreamWriteFloat5(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    sum += gfdStreamWriteFloat(a1, a2[3]);
    sum += gfdStreamWriteFloat(a1, a2[4]);
    return sum;
}

INCLUDE_ASM(gfdValue5Compare);
INCLUDE_ASM(gfdWordCopy);
void gfdStreamReadFloatOut(gfdStream *a1, f32 *a2)
{
    *a2 = gfdStreamReadFloat(a1);
}

#ifdef NON_MATCHING
// 4/7 words differ
s32 gfdStreamWriteFloatOut(gfdStream *a1, f32 *a2)
{
    return gfdStreamWriteFloat(a1, *a2);
}

#else
INCLUDE_ASM(gfdStreamWriteFloatOut);
#endif

f32 gfdFloatAbsDelta(f32 *a, f32 *b)
{
    return __builtin_fabsf(*b - *a);
}

INCLUDE_ASM(gfdTrackApply);
INCLUDE_ASM(gfdStreamReadRecord);
INCLUDE_ASM(gfdStreamWritePoseFlagged);
INCLUDE_ASM(gfdPoseDistanceOffset);
INCLUDE_ASM(gfdTweenUpdate);
INCLUDE_ASM(gfdTweenRead);
INCLUDE_ASM(gfdTweenWrite);
f32 gfdVec3EqualDist(gfdVec3Key *a, gfdVec3Key *b)
{
    if (a->x == b->x && a->y == b->y && a->z == b->z)
    {
        return 0.0f;
    }
    return 3.4028231e38f;
}

INCLUDE_ASM(gfdEaseUpdate);
#ifdef NON_MATCHING
// 5/15 words differ
s32 gfdStreamReadFlaggedFloat(gfdStream *a1, gfdAnimationShape *a2)
{
    a2->weight = gfdStreamReadFloat(a1);
    s32 flags = gfdStreamReadUInt8(a1);
    a2->flags = flags & 0xff;
    return flags;
}

#else
INCLUDE_ASM(gfdStreamReadFlaggedFloat);
#endif

INCLUDE_ASM(gfdStreamWriteFlaggedFloat);
INCLUDE_ASM(gfdFloatDist);
INCLUDE_ASM(gfdIdTableCopy);
INCLUDE_ASM(gfdStreamReadFloats);
s64 gfdStreamWriteFloats(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    sum += gfdStreamWriteFloat(a1, a2[3]);
    sum += gfdStreamWriteFloat(a1, a2[4]);
    return sum;
}

#ifdef NON_MATCHING
// 4/5 words differ
f32 gfdGetFloatMax(void)
{
    return 3.4028231e38f;
}

#else
INCLUDE_ASM(gfdGetFloatMax);
#endif

s64 gfdMemCopyRecord(s64 a1, s64 a2)
{
    return gfdDevMemCopy(a1, a2, 48);
}
