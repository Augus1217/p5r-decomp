#include "include_asm.h"
#include "app/battle/btlReturn.h"

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlReturnArg(s32 a1, s32 a2, s32 a3, s32 value)
{
    return value;
}

#else
s32 btlReturnArg(s32 a1, s32 a2, s32 a3, s32 value)
{
    return value;
}

#endif

s32 btlReturnZero(void)
{
    return 0;
}

s32 btlReturnZeroB(void)
{
    return 0;
}

s32 btlReturnZeroC(void)
{
    return 0;
}

s32 btlReturnZeroD(void)
{
    return 0;
}

s32 btlReturnZeroE(void)
{
    return 0;
}

s32 btlReturnZeroF(void)
{
    return 0;
}

s32 btlReturnZeroG(void)
{
    return 0;
}

s32 btlReturnZeroH(void)
{
    return 0;
}

s32 btlReturnZeroI(void)
{
    return 0;
}

void btlNoopThisB(s64 arg)
{
}

s64 btlReturnOne()
{
    return 1;
}

s32 btlReturnZeroJ(void)
{
    return 0;
}

s32 btlReturnZeroK(void)
{
    return 0;
}

s64 btlReturnOneB()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlReturnZeroL(void)
{
    return 0;
}

#else
s32 btlReturnZeroL()
{
    return false;
}

#endif

s64 btlReturnOneC()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlReturnZeroM(void)
{
    return 0;
}

#else
s32 btlReturnZeroM()
{
    return false;
}

#endif

s64 btlReturnOneD()
{
    return 1;
}
