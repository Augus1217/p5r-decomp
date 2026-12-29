#include "include_asm.h"
#include "target/core/src/debug/gfdDbgInfo.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/data/datItemPrice.h"

#ifdef NON_MATCHING
// 54/76 words differ
void gfdDbgInfoVisible(u32 flags)
{
    gfdTime time;
    u32 hash;
    u32 i;

    gfdLocalTime(&time);
    datRandState[1] = ((u16)time.sec + 60 * ((u16)time.min + 60 * ((u16)time.hour + 24 * (31 * (u16)time.mon + 365 * time.year + (u16)time.mday))) + 211142144) | 0x9A319039;
    for (i = 1; i < 624; i++)
    {
        u32 prev = datRandState[i];

        datRandState[i + 1] = 1812433253 * (prev ^ (prev >> 30)) + i;
    }
    datRandState[0] = 624;
    hash = (datRandState[4] & 0x13C9E684) | (datRandState[1] & 1);
    hash ^= (datRandState[4] & 0x13C9E684) >> 16;
    hash ^= hash >> 8;
    hash ^= hash >> 4;
    hash ^= hash >> 2;
    hash ^= hash >> 1;
    if (!(hash & 1))
    {
        datRandState[1] ^= 1;
    }
}

#else
#ifdef NON_MATCHING
// 63/76 words differ
void gfdDbgInfoVisible(u32 flags)
{
    gfdTime time;
    u32 hash;
    u32 i;

    gfdLocalTime(&time);
    datRandState[1] = ((u16)time.sec + 60 * ((u16)time.min + 60 * ((u16)time.hour + 24 * (31 * (u16)time.mon + 365 * time.year + (u16)time.mday))) + 211142144) | 0x9A319039;
    for (i = 1; i < 624; i++)
    {
        u32 prev = datRandState[i];

        datRandState[i + 1] = 1812433253 * (prev ^ (prev >> 30)) + i;
    }
    datRandState[0] = 624;
    hash = (datRandState[4] & 0x13C9E684) | (datRandState[1] & 1);
    hash ^= (datRandState[4] & 0x13C9E684) >> 16;
    hash ^= hash >> 8;
    hash ^= hash >> 4;
    hash ^= hash >> 2;
    hash ^= hash >> 1;
    if (!(hash & 1))
    {
        datRandState[1] ^= 1;
    }
}
#else
INCLUDE_ASM(gfdDbgInfoVisible);
#endif

#endif
