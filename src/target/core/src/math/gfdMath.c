#include "include_asm.h"
#include "target/core/src/math/gfdMath.h"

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

INCLUDE_ASM(gfdRand);
INCLUDE_ASM(gfdUnitRand);
INCLUDE_ASM(gfdSymmetricRand);
INCLUDE_ASM(gfdRandInitialize);
INCLUDE_ASM(gfdQuatMakeFromM3);
