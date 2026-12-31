#include "include_asm.h"
#include "target/core/src/utility/gfdStreamWrite.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "lib/nn/gfx/detail.h"

void gfdStreamReadTransform(gfdStream *pStream, f32 *pValues)
{
    pValues[0] = gfdStreamReadFloat(pStream);
    pValues[1] = gfdStreamReadFloat(pStream);
    pValues[2] = gfdStreamReadFloat(pStream);
    pValues[3] = gfdStreamReadFloat(pStream);
    pValues[4] = gfdStreamReadFloat(pStream);
    pValues[5] = gfdStreamReadFloat(pStream);
    pValues[6] = gfdStreamReadFloat(pStream);
}

s64 gfdStreamWriteTransform(gfdStream *pStream, f32 *pValues)
{
    u32 sum = gfdStreamWriteFloat(pStream, pValues[0]);
    sum += gfdStreamWriteFloat(pStream, pValues[1]);
    sum += gfdStreamWriteFloat(pStream, pValues[2]);
    sum += gfdStreamWriteFloat(pStream, pValues[3]);
    sum += gfdStreamWriteFloat(pStream, pValues[4]);
    sum += gfdStreamWriteFloat(pStream, pValues[5]);
    sum += gfdStreamWriteFloat(pStream, pValues[6]);
    return sum;
}

INCLUDE_ASM(gfdTransformAngleDist);
void gfdStreamReadPose(gfdStream *pStream, f32 *pValues)
{
    pValues[0] = gfdStreamReadFloat(pStream);
    pValues[1] = gfdStreamReadFloat(pStream);
    pValues[2] = gfdStreamReadFloat(pStream);
    pValues[3] = gfdStreamReadFloat(pStream);
    pValues[4] = gfdStreamReadFloat(pStream);
    pValues[5] = gfdStreamReadFloat(pStream);
    pValues[6] = gfdStreamReadFloat(pStream);
    pValues[7] = gfdStreamReadFloat(pStream);
    pValues[8] = gfdStreamReadFloat(pStream);
    pValues[9] = gfdStreamReadFloat(pStream);
}

s32 gfdStreamWritePose(gfdStream *pStream, gfdPose *pPose)
{
    s32 sum = gfdStreamWriteFloat(pStream, pPose->posX);
    sum += gfdStreamWriteFloat(pStream, pPose->posY);
    sum += gfdStreamWriteFloat(pStream, pPose->posZ);
    sum += gfdStreamWriteFloat(pStream, pPose->rotX);
    sum += gfdStreamWriteFloat(pStream, pPose->rotY);
    sum += gfdStreamWriteFloat(pStream, pPose->rotZ);
    sum += gfdStreamWriteFloat(pStream, pPose->rotW);
    sum += gfdStreamWriteFloat(pStream, pPose->scaleX);
    sum += gfdStreamWriteFloat(pStream, pPose->scaleY);
    sum += gfdStreamWriteFloat(pStream, pPose->scaleZ);
    return sum;
}

#ifdef NON_MATCHING
// 62/124 words differ
f32 gfdPoseDistance(gfdPose *a, gfdPose *b)
{
    f32 aX = a->rotX;
    f32 aY = a->rotY;
    f32 aZ = a->rotZ;
    f32 aW = a->rotW;
    f32 bX = b->rotX;
    f32 bY = b->rotY;
    f32 bZ = b->rotZ;
    f32 bW = b->rotW;
    f32 qx = aZ * bY + (aX * bW - aW * bX - aY * bZ);
    f32 qy = aX * bZ + (aY * bW - aW * bY - aZ * bX);
    f32 qz = aY * bX + (aZ * bW - aW * bZ - aX * bY);
    f32 qw = aZ * bZ + (aY * bY + (aX * bX + aW * bW));
    f32 cosHalf = 1.0f / sqrtf(fmaxf(qw * qw + (qz * qz + (qx * qx + qy * qy)), 0.0f)) * qw;
    f32 clamped = 1.0f;
    if (cosHalf <= 1.0f)
    {
        clamped = cosHalf;
        if (cosHalf < -1.0f)
        {
            clamped = -1.0f;
        }
    }
    f32 angle = j_acosf_got(clamped);
    angle = angle + angle;
    if (angle < 0.0f)
    {
        angle = -angle;
    }
    f32 dz = a->posZ - b->posZ;
    f32 dist = angle * 100.0f + 0.0f + sqrtf(fmaxf((a->posX - b->posX) * (a->posX - b->posX) + (a->posY - b->posY) * (a->posY - b->posY) + dz * dz, 0.0f));
    f32 sz = a->scaleZ - b->scaleZ;
    return dist + sqrtf(fmaxf((a->scaleX - b->scaleX) * (a->scaleX - b->scaleX) + (a->scaleY - b->scaleY) * (a->scaleY - b->scaleY) + sz * sz, 0.0f));
}
#else
INCLUDE_ASM(gfdPoseDistance);
#endif

void gfdStreamReadVec3(gfdStream *pStream, f32 *pValues)
{
    pValues[0] = gfdStreamReadFloat(pStream);
    pValues[1] = gfdStreamReadFloat(pStream);
    pValues[2] = gfdStreamReadFloat(pStream);
}

s64 gfdStreamWriteVec3(gfdStream *pStream, f32 *pValues)
{
    u32 sum = gfdStreamWriteFloat(pStream, pValues[0]);
    sum += gfdStreamWriteFloat(pStream, pValues[1]);
    sum += gfdStreamWriteFloat(pStream, pValues[2]);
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

void gfdStreamReadVec4(gfdStream *pStream, f32 *pValues)
{
    pValues[0] = gfdStreamReadFloat(pStream);
    pValues[1] = gfdStreamReadFloat(pStream);
    pValues[2] = gfdStreamReadFloat(pStream);
    pValues[3] = gfdStreamReadFloat(pStream);
}

s64 gfdStreamWriteVec4(gfdStream *pStream, f32 *pValues)
{
    u32 sum = gfdStreamWriteFloat(pStream, pValues[0]);
    sum += gfdStreamWriteFloat(pStream, pValues[1]);
    sum += gfdStreamWriteFloat(pStream, pValues[2]);
    sum += gfdStreamWriteFloat(pStream, pValues[3]);
    return sum;
}

f32 gfdFadeRectCompare(gfdFadeRect *a, gfdFadeRect *b)
{
    if (a->posX == b->posX && a->posY == b->posY && a->width == b->width && a->height == b->height) {
        return 0.0f;
    }
    return 3.4028231e38f;
}

void gfdStreamReadScalar(gfdStream *pStream, f32 *pValues)
{
    *pValues = gfdStreamReadFloat(pStream);
}

s32 gfdStreamWriteScalar(gfdStream *pStream, f32 *pValue)
{
    return gfdStreamWriteFloat(pStream, *pValue);
}


f32 gfdFloatAbsDiff(f32 *a, f32 *b)
{
    return __builtin_fabsf(*b - *a);
}

void gfdStreamReadFloat5(gfdStream *pStream, f32 *pValues)
{
    pValues[0] = gfdStreamReadFloat(pStream);
    pValues[1] = gfdStreamReadFloat(pStream);
    pValues[2] = gfdStreamReadFloat(pStream);
    pValues[3] = gfdStreamReadFloat(pStream);
    pValues[4] = gfdStreamReadFloat(pStream);
}

s64 gfdStreamWriteFloat5(gfdStream *pStream, f32 *pValues)
{
    u32 sum = gfdStreamWriteFloat(pStream, pValues[0]);
    sum += gfdStreamWriteFloat(pStream, pValues[1]);
    sum += gfdStreamWriteFloat(pStream, pValues[2]);
    sum += gfdStreamWriteFloat(pStream, pValues[3]);
    sum += gfdStreamWriteFloat(pStream, pValues[4]);
    return sum;
}

f32 gfdValue5Compare(gfdFadeParams *a, gfdFadeParams *b)
{
    if (a->v[0] == b->v[0] && a->v[1] == b->v[1] && a->v[2] == b->v[2] && a->v[3] == b->v[3] && a->v[4] == b->v[4])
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

void gfdStreamReadFloatOut(gfdStream *pStream, f32 *pValues)
{
    *pValues = gfdStreamReadFloat(pStream);
}

s32 gfdStreamWriteFloatOut(gfdStream *pStream, f32 *pValue)
{
    return gfdStreamWriteFloat(pStream, *pValue);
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
s32 gfdStreamReadFlaggedFloat(gfdStream *pStream, gfdAnimationShape *pShape)
{
    pShape->weight = gfdStreamReadFloat(pStream);
    s32 flags = gfdStreamReadUInt8(pStream);
    pShape->flags = flags & 0xff;
    return flags;
}


INCLUDE_ASM(gfdStreamWriteFlaggedFloat);
f32 gfdFloatDist(gfdFloatFrom *pFrom, gfdFloatTo *pTo)
{
    return fabsf(pTo->value - pFrom->value);
}

s32 *gfdIdTableCopy(gfdIdTable *dst, gfdIdTable *src)
{
    dst->id = src->id;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
    dst->unkc = src->unkc;
    dst->unk10 = src->unk10;
    return &dst->id;
}

void gfdStreamReadFloats(gfdStream *pStream, f32 *pValues)
{
    pValues[0] = gfdStreamReadFloat(pStream);
    pValues[1] = gfdStreamReadFloat(pStream);
    pValues[2] = gfdStreamReadFloat(pStream);
    pValues[3] = gfdStreamReadFloat(pStream);
    pValues[4] = gfdStreamReadFloat(pStream);
}

s64 gfdStreamWriteFloats(gfdStream *pStream, f32 *pValues)
{
    u32 sum = gfdStreamWriteFloat(pStream, pValues[0]);
    sum += gfdStreamWriteFloat(pStream, pValues[1]);
    sum += gfdStreamWriteFloat(pStream, pValues[2]);
    sum += gfdStreamWriteFloat(pStream, pValues[3]);
    sum += gfdStreamWriteFloat(pStream, pValues[4]);
    return sum;
}

f32 gfdGetFloatMax(void)
{
    return 3.4028231e38f;
}


s64 gfdMemCopyRecord(s64 dst, s64 src)
{
    return gfdDevMemCopy(dst, src, 48);
}
