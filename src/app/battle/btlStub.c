#include "include_asm.h"
#include "app/battle/btlStub.h"

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseA(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlStubFalseA);
#endif

s64 btlStubTrueA()
{
    return 1;
}

s64 btlStubTrueB()
{
    return 1;
}

s64 btlArg0SetValue(btlActionSkillData *a0, s32 a1)
{
    a0->kind = a1;
    return (s64)a0;
}

s64 btlArg0GetValue(btlArg0Value *a0)
{
    return (u32)a0->value;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseB(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlStubFalseB);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s32 btlStubFalseC(void)
{
    return 0;
}
#else
INCLUDE_ASM(btlStubFalseC);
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
INCLUDE_ASM(btlStubFalseD);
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
INCLUDE_ASM(btlStubFalseE);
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
INCLUDE_ASM(btlTruncToU16);
#endif

#endif
