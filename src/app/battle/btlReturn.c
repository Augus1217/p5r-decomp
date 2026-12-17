#include "include_asm.h"
#include "app/battle/btlReturn.h"

INCLUDE_ASM(btlReturnArg); // __int64 btlReturnArg(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZero(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZero); // __int64 btlReturnZero()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroB(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroB); // __int64 btlReturnZeroB()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroC(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroC); // __int64 btlReturnZeroC()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroD(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroD); // __int64 btlReturnZeroD()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroE(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroE); // __int64 btlReturnZeroE()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroF(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroF); // __int64 btlReturnZeroF()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroG(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroG); // __int64 btlReturnZeroG()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroH(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroH); // __int64 btlReturnZeroH()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroI(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroI); // __int64 btlReturnZeroI()
#endif
void btlNoopThisB(s64 s64)
{
}
s64 btlReturnOne()
{
    return 1;
}
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroJ(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroJ); // __int64 btlReturnZeroJ()
#endif
#ifdef NON_MATCHING
// 1/2 words differ
s64 btlReturnZeroK(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlReturnZeroK); // __int64 btlReturnZeroK()
#endif
s64 btlReturnOneB()
{
    return 1;
}
INCLUDE_ASM(btlReturnZeroL); // __int64 btlReturnZeroL()
s64 btlReturnOneC()
{
    return 1;
}
INCLUDE_ASM(btlReturnZeroM); // __int64 btlReturnZeroM()
s64 btlReturnOneD()
{
    return 1;
}
