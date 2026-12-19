#include "include_asm.h"
#include "app/battle/btlStub.h"

INCLUDE_ASM(btlStubFalseA);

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

INCLUDE_ASM(btlStubFalseB);
INCLUDE_ASM(btlStubFalseC);

void btlStubVoidA(s64 arg)
{
}

INCLUDE_ASM(btlStubFalseD);

void btlStubVoidB(s64 arg)
{
}

INCLUDE_ASM(btlStubFalseE);
#ifdef NON_MATCHING
// 1/2 words differ
u16 btlTruncToU16(s32 a1, u16 a2)
{
    u32 value = a2;

    return value & 0xFFFF;
}

#else
INCLUDE_ASM(btlTruncToU16);
#endif
