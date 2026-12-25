#include "include_asm.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"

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
    gfdRandState *pState = (gfdRandState *)appResrcSysBase + 718;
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
    gfdRandState *pState = (gfdRandState *)appResrcSysBase + 718;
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
    gfdRandState *pState = (gfdRandState *)appResrcSysBase + 718;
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
    gfdRandState *pState = (gfdRandState *)appResrcSysBase + 718;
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

INCLUDE_ASM(gfdQuatMakeFromM3);
