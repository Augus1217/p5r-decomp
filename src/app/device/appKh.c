#include "include_asm.h"
#include "app/device/appKh.h"

INCLUDE_ASM(appKeyHelpInitMutexArray);

s64 appImeIsAvailable()
{
    return 1;
}

s32 appImeIsInitDone()
{
    return 1;
}

s64 appImeIsEndReady()
{
    return 1;
}

s32 appImeIsEndDone()
{
    return 1;
}

s64 appKhStubReturnTrueA()
{
    return 1;
}

s64 appKhStubReturnTrueB()
{
    return 1;
}

s64 appKhStubReturnTrueC()
{
    return 1;
}

s64 appKhStubReturnTrueD()
{
    return 1;
}

s64 appKhStubReturnTrueE()
{
    return 1;
}

s64 appKhStubReturnTrueF()
{
    return 1;
}

#ifdef NON_MATCHING
// 8/8 words differ
const void *appKhGetDictionary(u16 *pOutA, u16 *pOutB)
{
    if (pOutA)
    {
        *pOutA = 0;
    }
    if (pOutB)
    {
        *pOutB = 0;
    }
    return appKhDictionary;
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
const void *appKhGetDictionary(u16 *pOutA, u16 *pOutB)
{
    if (pOutA != NULL)
    {
        *pOutA = 0;
    }
    if (pOutB != NULL)
    {
        *pOutB = 0;
    }
    return appKhDictionary;
}
#else
INCLUDE_ASM(appKhGetDictionary);
#endif

#endif

s32 appKhStubReturnFalse(void)
{
    return 0;
}
