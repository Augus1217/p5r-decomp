#include "include_asm.h"
#include "app/battle/btlStub.h"

INCLUDE_ASM(btlStubFalseA); // __int64 btlStubFalseA()
s64 btlStubTrueA()
{
    return 1;
}
s64 btlStubTrueB()
{
    return 1;
}
INCLUDE_ASM(btlArg0SetValue); // __int64 btlArg0SetValue(btlActionSkillData *, int)
INCLUDE_ASM(btlArg0GetValue); // __int64 btlArg0GetValue(btlArg0Value *)
INCLUDE_ASM(btlStubFalseB); // __int64 btlStubFalseB()
INCLUDE_ASM(btlStubFalseC); // __int64 btlStubFalseC()
void btlStubVoidA(s64 s64)
{
}
INCLUDE_ASM(btlStubFalseD); // __int64 btlStubFalseD()
void btlStubVoidB(s64 s64)
{
}
INCLUDE_ASM(btlStubFalseE); // __int64 btlStubFalseE()
INCLUDE_ASM(btlTruncToU16); // __int64 btlTruncToU16(__int64 a1, __int64 a2)
