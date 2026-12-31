#include "include_asm.h"
#include "target/core/src/kernel/gfdKey.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdStreamHalf.h"
#include "target/core/src/animation/gfdAnimationKey.h"

void gfdKeyMOTIONStreamRead(gfdStream *pStream, gfdKeyMotionEntry *pEntry)
{
    pEntry->frame = gfdStreamReadUInt32(pStream);
    pEntry->time = gfdStreamReadUInt32(pStream);
    pEntry->flags = gfdStreamReadUInt16(pStream);
    pEntry->valueX = gfdStreamReadFloat(pStream);
    pEntry->valueY = gfdStreamReadFloat(pStream);
    pEntry->valueZ = gfdStreamReadFloat(pStream);
    pEntry->count = gfdStreamReadUInt32(pStream);
    pEntry->interp = gfdStreamReadUInt16(pStream);
    pEntry->tangentX = gfdStreamReadFloat(pStream);
    pEntry->tangentY = gfdStreamReadFloat(pStream);
    pEntry->tangentZ = gfdStreamReadFloat(pStream);
    pEntry->mode = (u8)gfdStreamReadUInt8(pStream);
}

s32 gfdKeyMOTIONStreamWrite(gfdStream *pStream, gfdKeyMotionEntry *pEntry)
{
    s32 total = gfdStreamWriteUInt32(pStream, pEntry->frame);
    total += gfdStreamWriteUInt32(pStream, pEntry->time);
    total += gfdStreamWriteUInt16(pStream, pEntry->flags);
    total += gfdStreamWriteFloat(pStream, pEntry->valueX);
    total += gfdStreamWriteFloat(pStream, pEntry->valueY);
    total += gfdStreamWriteFloat(pStream, pEntry->valueZ);
    total += gfdStreamWriteUInt32(pStream, pEntry->count);
    total += gfdStreamWriteUInt16(pStream, pEntry->interp);
    total += gfdStreamWriteFloat(pStream, pEntry->tangentX);
    total += gfdStreamWriteFloat(pStream, pEntry->tangentY);
    total += gfdStreamWriteFloat(pStream, pEntry->tangentZ);
    total += gfdStreamWriteUInt8(pStream, pEntry->mode);
    return total;
}

INCLUDE_ASM(gfdGetFloatMaxAlt);
INCLUDE_ASM(gfdHalfQuatSlerp);
#ifdef NON_MATCHING
// 178/268 words differ
f32 gfdHalfPosRotSlerp(f32 *pOut, gfdHalfTransform *pFrom, gfdHalfTransform *pTo, f32 ratio)
{
    f32 from[8];
    f32 to[8];
    f32 value;

    value = 0.0f;
    if (pFrom->x) {
        u32 bits = (((u16)pFrom->x << 16) & 0x80000000) | (((pFrom->x & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->x >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[0] = value;
    value = 0.0f;
    if (pFrom->y) {
        u32 bits = (((u16)pFrom->y << 16) & 0x80000000) | (((pFrom->y & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->y >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[1] = value;
    value = 0.0f;
    if (pFrom->z) {
        u32 bits = (((u16)pFrom->z << 16) & 0x80000000) | (((pFrom->z & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->z >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[2] = value;
    value = 0.0f;
    if (pFrom->w) {
        u32 bits = (((u16)pFrom->w << 16) & 0x80000000) | (((pFrom->w & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->w >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[3] = value;
    value = 0.0f;
    if (pFrom->u) {
        u32 bits = (((u16)pFrom->u << 16) & 0x80000000) | (((pFrom->u & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->u >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[4] = value;
    value = 0.0f;
    if (pFrom->v) {
        u32 bits = (((u16)pFrom->v << 16) & 0x80000000) | (((pFrom->v & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->v >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[5] = value;
    value = 0.0f;
    if (pFrom->s) {
        u32 bits = (((u16)pFrom->s << 16) & 0x80000000) | (((pFrom->s & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pFrom->s >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    from[6] = value;
    value = 0.0f;
    if (pTo->x) {
        u32 bits = (((u16)pTo->x << 16) & 0x80000000) | (((pTo->x & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->x >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[0] = value;
    value = 0.0f;
    if (pTo->y) {
        u32 bits = (((u16)pTo->y << 16) & 0x80000000) | (((pTo->y & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->y >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[1] = value;
    value = 0.0f;
    if (pTo->z) {
        u32 bits = (((u16)pTo->z << 16) & 0x80000000) | (((pTo->z & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->z >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[2] = value;
    value = 0.0f;
    if (pTo->w) {
        u32 bits = (((u16)pTo->w << 16) & 0x80000000) | (((pTo->w & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->w >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[3] = value;
    value = 0.0f;
    if (pTo->u) {
        u32 bits = (((u16)pTo->u << 16) & 0x80000000) | (((pTo->u & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->u >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[4] = value;
    value = 0.0f;
    if (pTo->v) {
        u32 bits = (((u16)pTo->v << 16) & 0x80000000) | (((pTo->v & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->v >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[5] = value;
    value = 0.0f;
    if (pTo->s) {
        u32 bits = (((u16)pTo->s << 16) & 0x80000000) | (((pTo->s & 0x3FF) << 13) & 0xF07FFFFF) | ((((u16)pTo->s >> 10) & 0x1F) << 23);
        value = __builtin_bit_cast(f32, bits + 0x38000000);
    }
    to[6] = value;
    gfdPosRotSlerp((gfdPosRot *)pOut, (gfdTransformFrom *)from, (gfdTransformTo *)to, ratio);
}
#else
INCLUDE_ASM(gfdHalfPosRotSlerp);
#endif

INCLUDE_ASM(gfdHalfVecExpand);
