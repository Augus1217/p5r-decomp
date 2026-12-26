#include "include_asm.h"
#include "target/core/src/utility/gfdStreamHalf.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdStreamWrite.h"

INCLUDE_ASM(gfdStreamReadU16s);
s64 gfdStreamWriteU16s(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    size += gfdStreamWriteUInt16(pStream, pValues[3]);
    size += gfdStreamWriteUInt16(pStream, pValues[4]);
    size += gfdStreamWriteUInt16(pStream, pValues[5]);
    size += gfdStreamWriteUInt16(pStream, pValues[6]);
    return size;
}

INCLUDE_ASM(gfdHalfTransformDist);
INCLUDE_ASM(gfdHalfTransformSlerp);
INCLUDE_ASM(gfdHalfTransformSlerpFloats);
INCLUDE_ASM(gfdFloatBlockFromHalf);
INCLUDE_ASM(gfdStreamReadU16Table);
s64 gfdStreamWriteU16Table(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    size += gfdStreamWriteUInt16(pStream, pValues[3]);
    size += gfdStreamWriteUInt16(pStream, pValues[4]);
    size += gfdStreamWriteUInt16(pStream, pValues[5]);
    size += gfdStreamWriteUInt16(pStream, pValues[6]);
    size += gfdStreamWriteUInt16(pStream, pValues[7]);
    size += gfdStreamWriteUInt16(pStream, pValues[8]);
    size += gfdStreamWriteUInt16(pStream, pValues[9]);
    return size;
}

INCLUDE_ASM(gfdHalfPoseDistance);
INCLUDE_ASM(gfdHalfVec3Lerp);
INCLUDE_ASM(gfdVec3LerpFromHalf);
INCLUDE_ASM(gfdVec3HalfLoad);
INCLUDE_ASM(gfdStreamReadUInt16Vec3);
s64 gfdStreamWriteUInt16Vec3(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    return size;
}

INCLUDE_ASM(gfdVec3HalfDistance);
INCLUDE_ASM(gfdQuatHalfSlerp);
INCLUDE_ASM(gfdQuatHalfSlerpFloat);
INCLUDE_ASM(gfdQuatHalfLoad);
INCLUDE_ASM(gfdStreamReadUInt16Vec4);
s64 gfdStreamWriteUInt16Vec4(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    size += gfdStreamWriteUInt16(pStream, pValues[3]);
    return size;
}

INCLUDE_ASM(gfdQuatHalfAngle);
INCLUDE_ASM(gfdVec3HalfLerp);
INCLUDE_ASM(gfdVec3HalfLerpFloat);
INCLUDE_ASM(gfdVec3HalfLoadCopy);
INCLUDE_ASM(gfdStreamReadUInt16Vec3Copy);
s64 gfdStreamWriteUInt16Vec3Copy(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    return size;
}

INCLUDE_ASM(gfdVec3HalfDistanceCopy);
INCLUDE_ASM(gfdHalfPairLerp);
INCLUDE_ASM(gfdHalfPairLerpFloat);
INCLUDE_ASM(gfdHalfPairLoad);
INCLUDE_ASM(gfdStreamReadUInt16Pair);
s64 gfdStreamWriteUInt16Array6(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    size += gfdStreamWriteUInt16(pStream, pValues[3]);
    size += gfdStreamWriteUInt16(pStream, pValues[4]);
    size += gfdStreamWriteUInt16(pStream, pValues[5]);
    return size;
}

INCLUDE_ASM(gfdHalfPointDistance);
INCLUDE_ASM(gfdPoseHalfBlend);
INCLUDE_ASM(gfdPoseBlend);
INCLUDE_ASM(gfdPoseHalfToFloat);
INCLUDE_ASM(gfdStreamReadUInt16Array7);
s64 gfdStreamWriteUInt16Array7(gfdStream *pStream, u16 *pValues)
{
    u32 size = gfdStreamWriteUInt16(pStream, pValues[0]);
    size += gfdStreamWriteUInt16(pStream, pValues[1]);
    size += gfdStreamWriteUInt16(pStream, pValues[2]);
    size += gfdStreamWriteUInt16(pStream, pValues[3]);
    size += gfdStreamWriteUInt16(pStream, pValues[4]);
    size += gfdStreamWriteUInt16(pStream, pValues[5]);
    size += gfdStreamWriteUInt16(pStream, pValues[6]);
    return size;
}

INCLUDE_ASM(gfdPoseHalfDistance);
INCLUDE_ASM(gfdQuatSlerp);
