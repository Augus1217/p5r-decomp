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

INCLUDE_ASM(appKhGetDictionary);
s32 appKhStubReturnFalse(void)
{
    return 0;
}
