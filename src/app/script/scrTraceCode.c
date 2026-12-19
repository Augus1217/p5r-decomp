#include "include_asm.h"
#include "app/script/scrTraceCode.h"

INCLUDE_ASM(scrTraceCode);
INCLUDE_ASM(scrGetIntPara);
INCLUDE_ASM(scrGetFloatPara);
INCLUDE_ASM(scrGetStrPara);
INCLUDE_ASM(scrSetIntReturnValue);
INCLUDE_ASM(scrSetFloatReturnValue);
INCLUDE_ASM(scrGetCodePointer);
INCLUDE_ASM(scrGetScriptTimer);
INCLUDE_ASM(scrSetUserTimer);
INCLUDE_ASM(scrGetUserTimer);
INCLUDE_ASM(scrGetMessageID);
INCLUDE_ASM(scrGetScriptHandle);
INCLUDE_ASM(scrGetActiveUserData);
INCLUDE_ASM(scrGetActiveUserDataEx);
INCLUDE_ASM(CodeFunc_PushI);
INCLUDE_ASM(CodeFunc_PushF);
INCLUDE_ASM(CodeFunc_PushIX);
INCLUDE_ASM(CodeFunc_PushFX);
INCLUDE_ASM(CodeFunc_PushReg);
INCLUDE_ASM(CodeFunc_PopIX);
INCLUDE_ASM(CodeFunc_PopFX);
s32 CodeFunc_Proc(scrTaskWork_s *pwork)
{
    pwork->CP++;
    return 1;
}

INCLUDE_ASM(CodeFunc_Comm);
INCLUDE_ASM(CodeFunc_End);
INCLUDE_ASM(CodeFunc_Jump);
INCLUDE_ASM(CodeFunc_Call);
s32 CodeFunc_Run(scrTaskWork_s *pwork)
{
    pwork->CP++;
    return 1;
}

INCLUDE_ASM(CodeFunc_Goto);
INCLUDE_ASM(CodeFunc_Add);
INCLUDE_ASM(CodeFunc_Sub);
s32 CodeFunc_Mul(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 2u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_Div(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 3u);
    ++pwork->CP;
    return 1;
}

INCLUDE_ASM(CodeFunc_Minus);
INCLUDE_ASM(scrCodeNot);
s32 CodeFunc_Or(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 4u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_And(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 5u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_EQ(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 6u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_NEQ(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 7u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_S(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 8u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_L(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 9u);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_SE(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 10);
    pwork->CP++;
    return 1;
}

s32 CodeFunc_LE(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 11);
    pwork->CP++;
    return 1;
}

INCLUDE_ASM(scrCodeIf);
INCLUDE_ASM(CodeFunc_PushIS);
INCLUDE_ASM(CodeFunc_PushLIX);
INCLUDE_ASM(CodeFunc_PushLFX);
INCLUDE_ASM(CodeFunc_PopLIX);
INCLUDE_ASM(CodeFunc_PopLFX);
INCLUDE_ASM(CodeFunc_PushSTR);
INCLUDE_ASM(CodeFunc_2Operation);
