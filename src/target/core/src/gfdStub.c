#include "include_asm.h"
#include "target/core/src/gfdStub.h"

s64 gfdStubReturnZero(void)
{
    return 0;
}

void gfdStubVoid(s64 arg)
{
}

s64 gfdStubReturnZeroSecond(void)
{
    return 0;
}

void gfdStubVoidSecond(s64 arg)
{
}

void gfdStubVoidThird(s64 arg)
{
}

void gfdStubVoidFourth(s64 arg)
{
}

void gfdStubVoidFifth(s64 arg)
{
}

void gfdStubVoidSixth(s64 arg)
{
}

void gfdStubVoidSeventh(s64 arg)
{
}

s64 gfdStubReturnTwo(void)
{
    return 2;
}

const void *gfdStubReturnDataPtr(void)
{
    return "ポイント";
}

void gfdStubVoidEighth(s64 arg)
{
}

s64 gfdStubReturnZeroThird(void)
{
    return 0;
}

s64 gfdStubReturnZeroFourth(void)
{
    return 0;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 gfdStubReturnZeroFifth(void)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s32 gfdStubReturnZeroFifth(void)
{
    return 0;
}

#else
s32 gfdStubReturnZeroFifth()
{
    return 0;
}

#endif

#endif
