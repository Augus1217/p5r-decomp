#include "include_asm.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/event/evtMath.h"
#include "app/field/fldMisc.h"
#include "lib/nn/gfx/detail.h"

u32 gfdRandNextU32(u32 *pState)
{
    u32 x = pState[0];
    u32 y = pState[1];
    u32 z = pState[2];
    u32 w = pState[3];
    u32 next = ((z >> 31) | (w << 1)) ^ ((x >> 30) | (y << 2));
    pState[0] = next;
    pState[1] = x;
    pState[2] = y;
    pState[3] = z;
    return next;
}

f32 gfdRandNextFloat(gfdRandState *pState)
{
    u32 x = pState->x;
    u32 y = pState->y;
    u32 z = pState->z;
    u32 w = pState->w;
    u32 next = ((z >> 31) | (w << 1)) ^ ((x >> 30) | (y << 2));
    pState->x = next;
    pState->y = x;
    pState->z = y;
    pState->w = z;
    return (f32)(next & 0xFFFFFF) * 5.9604645e-8f;
}

f32 gfdRandNextSignedFloat(gfdRandState *pState)
{
    u32 x = pState->x;
    u32 y = pState->y;
    u32 z = pState->z;
    u32 w = pState->w;
    u32 next = ((z >> 31) | (w << 1)) ^ ((x >> 30) | (y << 2));
    pState->x = next;
    pState->y = x;
    pState->z = y;
    pState->w = z;
    f32 value = (f32)(next & 0xFFFFFF) * 5.9604645e-8f;
    return (value + value) + -1.0f;
}

s32 *gfdRandSeed(gfdRandState *state, s32 seed)
{
    u32 x = seed ^ 0xAED1A0C;
    u32 y = (x >> 8) | (x << 24);
    state->x = x;
    state->y = y;
    u32 z = y ^ 0xAA5A02FE;
    z = (z >> 8) | (z << 24);
    u32 w = z ^ 0x11BE81C7;
    w = (w >> 8) | (w << 24);
    state->z = z;
    state->w = w;
    return &state->x;
}

u32 gfdRand(void)
{
    gfdRandState *pState = (gfdRandState *)&gfdGlb + 718;
    u32 x = pState->x;
    u32 y = pState->y;
    u32 z = pState->z;
    u32 w = pState->w;
    u32 a = (x >> 30) | (y << 2);
    u32 b = (z >> 31) | (w << 1);
    u32 next = b ^ a;
    pState->x = next;
    pState->y = x;
    pState->z = y;
    pState->w = z;
    return next;
}

f32 gfdUnitRand(void)
{
    gfdRandState *pState = (gfdRandState *)&gfdGlb + 718;
    u32 x = pState->x;
    u32 y = pState->y;
    u32 z = pState->z;
    u32 w = pState->w;
    u32 a = (x >> 30) | (y << 2);
    u32 b = (z >> 31) | (w << 1);
    u32 next = b ^ a;
    pState->x = next;
    pState->y = x;
    pState->z = y;
    pState->w = z;
    return (f32)(next & 0xFFFFFF) * 5.9604645e-8f;
}

f32 gfdSymmetricRand(void)
{
    gfdRandState *pState = (gfdRandState *)&gfdGlb + 718;
    u32 x = pState->x;
    u32 y = pState->y;
    u32 z = pState->z;
    u32 w = pState->w;
    u32 a = (x >> 30) | (y << 2);
    u32 b = (z >> 31) | (w << 1);
    u32 next = b ^ a;
    pState->x = next;
    pState->y = x;
    pState->z = y;
    pState->w = z;
    f32 value = (f32)(next & 0xFFFFFF) * 5.9604645e-8f;
    return (value + value) + -1.0f;
}

#ifdef NON_MATCHING
// 29/45 words differ
void gfdRandInitialize(void)
{
    gfdTime time;
    gfdLocalTime(&time);
    u32 days = 31 * (u16)time.mon + 365 * time.year + (u16)time.mday;
    u32 secs = (u16)time.sec + 60 * ((u16)time.min + 60 * ((u16)time.hour + 24 * days));
    u32 x = (secs + 211142144) ^ 0xAED1A0C;
    gfdRandState *pState = (gfdRandState *)&gfdGlb + 718;
    pState->x = x;
    u32 y = (x >> 8) | (x << 24);
    pState->y = y;
    u32 z = y ^ 0xAA5A02FE;
    z = (z >> 8) | (z << 24);
    pState->z = z;
    u32 w = z ^ 0x11BE81C7;
    w = (w >> 8) | (w << 24);
    pState->w = w;
}

#else
INCLUDE_ASM(gfdRandInitialize);
#endif

#ifdef NON_MATCHING
// 93/136 words differ
void gfdQuatMakeFromM3(_VmathQuat *result, VmathMatrix3 *mat)
{
    f32 m00 = mat->col0.x;
    f32 m01 = mat->col0.y;
    f32 m02 = mat->col0.z;
    f32 m10 = mat->col1.x;
    f32 m11 = mat->col1.y;
    f32 m12 = mat->col1.z;
    f32 m20 = mat->col2.x;
    f32 m21 = mat->col2.y;
    f32 m22 = mat->col2.z;
    f32 *pComp[4];
    f32 radicand[4];
    f32 q[4];

    radicand[0] = m00 - m11 - m22 + 1.0f;
    radicand[1] = m11 - m00 - m22 + 1.0f;
    radicand[2] = -m00 - m11 + m22 + 1.0f;
    radicand[3] = m00 + m11 + m22 + 1.0f;
    u32 idx = radicand[1] > radicand[0];
    if (radicand[2] > radicand[idx])
    {
        idx = 2;
    }
    if (radicand[3] > radicand[idx])
    {
        idx = 3;
    }
    f32 largest = radicand[idx];
    if (largest < 0.0f)
    {
        result->x = 0.0f;
        result->y = 0.0f;
        result->z = 0.0f;
        result->w = 1.0f;
        return;
    }
    pComp[0] = &q[3];
    pComp[1] = &q[2];
    pComp[2] = &q[1];
    pComp[3] = &q[0];
    f32 root = sqrtf(fmaxf(largest, 0.0f)) * 0.5f;
    *pComp[idx] = root;
    f32 scale = 0.25f / root;
    switch (idx)
    {
    case 0:
        q[2] = (m01 + m10) * scale;
        q[1] = (m02 + m20) * scale;
        q[0] = (m12 - m21) * scale;
        break;
    case 1:
        q[3] = (m01 + m10) * scale;
        q[1] = (m12 + m21) * scale;
        q[0] = (m20 - m02) * scale;
        break;
    case 2:
        q[3] = (m02 + m20) * scale;
        q[2] = (m12 + m21) * scale;
        q[0] = (m01 - m10) * scale;
        break;
    case 3:
        q[3] = (m12 - m21) * scale;
        q[2] = (m20 - m02) * scale;
        q[1] = (m01 - m10) * scale;
        break;
    default:
        __builtin_unreachable();
    }
    result->x = q[3];
    result->y = q[2];
    result->z = q[1];
    result->w = q[0];
}
#else
INCLUDE_ASM(gfdQuatMakeFromM3);
#endif
