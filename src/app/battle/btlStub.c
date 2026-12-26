#include "include_asm.h"
#include "app/battle/btlStub.h"

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseA(void)
{
    return 0;
}

#else
s32 btlStubFalseA()
{
    return false;
}

#endif

s64 btlStubTrueA()
{
    return 1;
}

s64 btlStubTrueB()
{
    return 1;
}

s64 btlArg0SetValue(btlActionSkillData *pData, s32 value)
{
    pData->kind = value;
    return (s64)pData;
}

s64 btlArg0GetValue(btlArg0Value *pArg)
{
    return (u32)pArg->value;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseB(void)
{
    return 0;
}

#else
s32 btlStubFalseB()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseC(void)
{
    return 0;
}

#else
s32 btlStubFalseC()
{
    return false;
}

#endif

void btlStubVoidA(s64 arg)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseD(void)
{
    return 0;
}

#else
s32 btlStubFalseD()
{
    return false;
}

#endif

void btlStubVoidB(s64 arg)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseE(void)
{
    return 0;
}

#else
s32 btlStubFalseE()
{
    return false;
}

#endif

#ifdef NON_MATCHING
// 1/2 words differ
u32 btlTruncToU16(s32 a1, u16 a2)
{
    u32 value = a2;

    return value & 0xFFFF;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
u32 btlTruncToU16(s32 a1, u16 value)
{
    return value;
}

#else
u32 btlTruncToU16(s32 a1, u16 value)
{
    return value;
}

#endif

#endif
