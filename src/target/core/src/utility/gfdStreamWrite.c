#include "include_asm.h"
#include "target/core/src/utility/gfdStreamWrite.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/animation/gfdAnimationKey.h"

void gfdStreamReadTransform(gfdStream *a1, f32 *a2)
{
    a2[0] = gfdStreamReadFloat(a1);
    a2[1] = gfdStreamReadFloat(a1);
    a2[2] = gfdStreamReadFloat(a1);
    a2[3] = gfdStreamReadFloat(a1);
    a2[4] = gfdStreamReadFloat(a1);
    a2[5] = gfdStreamReadFloat(a1);
    a2[6] = gfdStreamReadFloat(a1);
}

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
void gfdStreamReadPose(gfdStream *a1, f32 *a2)
{
    a2[0] = gfdStreamReadFloat(a1);
    a2[1] = gfdStreamReadFloat(a1);
    a2[2] = gfdStreamReadFloat(a1);
    a2[3] = gfdStreamReadFloat(a1);
    a2[4] = gfdStreamReadFloat(a1);
    a2[5] = gfdStreamReadFloat(a1);
    a2[6] = gfdStreamReadFloat(a1);
    a2[7] = gfdStreamReadFloat(a1);
    a2[8] = gfdStreamReadFloat(a1);
    a2[9] = gfdStreamReadFloat(a1);
}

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

s32 gfdStreamWriteScalar(gfdStream *a1, f32 *a2)
{
    return gfdStreamWriteFloat(a1, *a2);
}


f32 gfdFloatAbsDiff(f32 *a, f32 *b)
{
    return __builtin_fabsf(*b - *a);
}

void gfdStreamReadFloat5(gfdStream *a1, f32 *a2)
{
    a2[0] = gfdStreamReadFloat(a1);
    a2[1] = gfdStreamReadFloat(a1);
    a2[2] = gfdStreamReadFloat(a1);
    a2[3] = gfdStreamReadFloat(a1);
    a2[4] = gfdStreamReadFloat(a1);
}

s64 gfdStreamWriteFloat5(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    sum += gfdStreamWriteFloat(a1, a2[3]);
    sum += gfdStreamWriteFloat(a1, a2[4]);
    return sum;
}

f32 gfdValue5Compare(gfdFadeParams *a, gfdFadeParams *b)
{
    if (a->alpha == b->alpha && a->scale == b->scale && a->offsetX == b->offsetX && a->offsetY == b->offsetY
        && a->time == b->time)
    {
        return 0.0f;
    }
    return 3.40282306e+38f;
}

u32 *gfdWordCopy(u32 *dst, u32 *src)
{
    *dst = *src;
    return dst;
}

void gfdStreamReadFloatOut(gfdStream *a1, f32 *a2)
{
    *a2 = gfdStreamReadFloat(a1);
}

s32 gfdStreamWriteFloatOut(gfdStream *a1, f32 *a2)
{
    return gfdStreamWriteFloat(a1, *a2);
}


f32 gfdFloatAbsDelta(f32 *a, f32 *b)
{
    return __builtin_fabsf(*b - *a);
}

INCLUDE_ASM(gfdTrackApply);
INCLUDE_ASM(gfdStreamReadRecord);
INCLUDE_ASM(gfdStreamWritePoseFlagged);
f32 gfdPoseDistanceOffset(void *a, void *b)
{
    return gfdPoseDistance((gfdPose *)&((gfdTransform *)a)->posX, (gfdPose *)&((gfdTransform *)b)->posX);
}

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
s32 gfdStreamReadFlaggedFloat(gfdStream *a1, gfdAnimationShape *a2)
{
    a2->weight = gfdStreamReadFloat(a1);
    s32 flags = gfdStreamReadUInt8(a1);
    a2->flags = flags & 0xff;
    return flags;
}


INCLUDE_ASM(gfdStreamWriteFlaggedFloat);
f32 gfdFloatDist(gfdFloatFrom *a0, gfdFloatTo *a1)
{
    return fabsf(a1->value - a0->value);
}

#ifdef NON_MATCHING
// 5/5 words differ
s32 *gfdIdTableCopy(gfdIdTable *dst, gfdIdTable *src)
{
    dst->id = src->id;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
    dst->unkc = src->unkc;
    dst->unk10 = src->unk10;
    return &dst->id;
}
#else
INCLUDE_ASM(gfdIdTableCopy);
#endif

void gfdStreamReadFloats(gfdStream *a1, f32 *a2)
{
    a2[0] = gfdStreamReadFloat(a1);
    a2[1] = gfdStreamReadFloat(a1);
    a2[2] = gfdStreamReadFloat(a1);
    a2[3] = gfdStreamReadFloat(a1);
    a2[4] = gfdStreamReadFloat(a1);
}

s64 gfdStreamWriteFloats(gfdStream *a1, f32 *a2)
{
    u32 sum = gfdStreamWriteFloat(a1, a2[0]);
    sum += gfdStreamWriteFloat(a1, a2[1]);
    sum += gfdStreamWriteFloat(a1, a2[2]);
    sum += gfdStreamWriteFloat(a1, a2[3]);
    sum += gfdStreamWriteFloat(a1, a2[4]);
    return sum;
}

f32 gfdGetFloatMax(void)
{
    return 3.4028231e38f;
}


s64 gfdMemCopyRecord(s64 a1, s64 a2)
{
    return gfdDevMemCopy(a1, a2, 48);
}
