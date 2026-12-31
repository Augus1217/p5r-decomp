#include "include_asm.h"
#include "app/battle/btlStub.h"

s32 btlStubFalseA()
{
    return false;
}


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

s32 btlStubFalseB()
{
    return false;
}


s32 btlStubFalseC()
{
    return false;
}


void btlStubVoidA(s64 arg)
{
}

s32 btlStubFalseD()
{
    return false;
}


void btlStubVoidB(s64 arg)
{
}

s32 btlStubFalseE()
{
    return false;
}


u32 btlTruncToU16(s32 a1, u16 value)
{
    return value;
}

