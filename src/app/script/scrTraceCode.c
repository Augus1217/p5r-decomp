#include "include_asm.h"
#include "app/script/scrTraceCode.h"
#include "app/script/scrCommandTable.h"
#include "app/script/scrLogger.h"

#ifdef NON_MATCHING
// 28/56 words differ
s32 scrTraceCode(scrTaskWork_s *pwork)
{
    for (;;)
    {
        u16 *code = (u16 *)pwork->Code;
        u16 op = (((scrCodeIfBranch *)pwork->Header)->flags & 1) ? __builtin_bswap16(code[pwork->CP * 2])
                                                                   : code[pwork->CP * 2];
        u32 logId = scrLoggerAddLogPre(pwork);
        u32 result = ((s32 (*)(scrTaskWork_s *))scrTraceCodeFuncTable[(s16)op])(pwork);
        scrLoggerAddLogPost(pwork, logId, result);
        if (result == 1)
        {
            pwork->CommandTimer = 0;
        }
        else if (result == 2)
        {
            pwork->CommandTimer++;
            pwork->ScriptTimer++;
            return 1;
        }
        else if (result == 0)
        {
            pwork->CommandTimer = 0;
            return 2;
        }
    }
}

#else
#ifdef NON_MATCHING
// 28/56 words differ
s32 scrTraceCode(scrTaskWork_s *pwork)
{
    u32 result;
    for (;;) {
        for (;;) {
            u16 *code = (u16 *)pwork->Code;
            s16 flags = ((scrCodeIfBranch *)pwork->Header)->flags;
            u16 op = code[pwork->CP * 2];
            if (flags & 1) {
                op = __builtin_bswap16(op);
            }
            u32 logId = scrLoggerAddLogPre(pwork);
            result = ((s32 (*)(scrTaskWork_s *))scrTraceCodeFuncTable[(s16)op])(pwork);
            scrLoggerAddLogPost(pwork, logId, result);
            if (result != 1) {
                break;
            }
            pwork->CommandTimer = 0;
        }
        if (result == 2) {
            break;
        }
        if (result == 0) {
            pwork->CommandTimer = 0;
            return 2;
        }
    }
    pwork->CommandTimer++;
    pwork->ScriptTimer++;
    return 1;
}

#else
INCLUDE_ASM(scrTraceCode);
#endif

#endif

INCLUDE_ASM(scrGetIntPara);
INCLUDE_ASM(scrGetFloatPara);
INCLUDE_ASM(scrGetStrPara);
void scrSetIntReturnValue(s32 i)
{
    scrTaskWork_s *work = nowpwork;

    work->StackType[47] = 0;
    work->StackData[47] = i;
}

void scrSetFloatReturnValue(f32 f)
{
    scrTaskWork_s *work = nowpwork;

    work->StackType[47] = 1;
    *(f32 *)&work->StackData[47] = f;
}

s32 scrGetCodePointer(void)
{
    if (nowpwork != NULL)
    {
        return nowpwork->ScriptTimer;
    }
    return 0;
}

s32 scrGetScriptTimer(void)
{
    if (nowpwork != NULL)
    {
        return nowpwork->CommandTimer;
    }
    return 0;
}

void scrSetUserTimer(f32 timer)
{
    if (nowpwork != NULL)
    {
        *(f32 *)&nowpwork->UserTimer = timer;
    }
}

INCLUDE_ASM(scrGetUserTimer);
s32 scrGetMessageID(void)
{
    if (nowpwork != NULL)
    {
        return nowpwork->MessageID;
    }
    return 0;
}

INCLUDE_ASM(scrGetScriptHandle);
void *scrGetActiveUserData(void)
{
    if (nowpwork != NULL)
    {
        return nowpwork->UserData;
    }
    return NULL;
}

void *scrGetActiveUserDataEx(s32 index)
{
    if (nowpwork != NULL)
    {
        return nowpwork->UserDataEx[index];
    }
    return NULL;
}

INCLUDE_ASM(CodeFunc_PushI);
#ifdef NON_MATCHING
// 19/20 words differ
s32 CodeFunc_PushF(scrTaskWork_s *pwork)
{
    s32 sp = pwork->SP;
    s64 cp = pwork->CP + 1;
    pwork->CP = cp;
    s32 value = ((s32 *)pwork->Code)[cp];
    if (((scrCodeIfBranch *)pwork->Header)->flags & 1)
    {
        value = __builtin_bswap32(value);
    }
    pwork->StackType[sp] = 1;
    s64 sp2 = pwork->SP;
    *(s32 *)&pwork->StackData[sp2] = value;
    pwork->SP = sp2 + 1;
    return 1;
}

#else
#ifdef NON_MATCHING
// 19/24 words differ
s32 CodeFunc_PushF(scrTaskWork_s *pwork)
{
    u8 *pType = &pwork->StackType[pwork->SP];
    u32 *code = (u32 *)pwork->Code;
    s64 cp = pwork->CP + 1LL;
    u32 value;
    u32 swapped;
    s64 sp;

    pwork->CP = cp;
    value = code[cp];
    swapped = __builtin_bswap32(value);
    if (pwork->Header->flags & 1)
    {
        value = swapped;
    }
    *pType = 1;
    sp = pwork->SP;
    *(u32 *)&pwork->StackData[sp] = value;
    pwork->CP += 1;
    pwork->SP = sp + 1;
    return 1;
}
#else
INCLUDE_ASM(CodeFunc_PushF);
#endif

#endif

INCLUDE_ASM(CodeFunc_PushIX);
s32 CodeFunc_PushFX(scrTaskWork_s *pwork)
{
    u32 *code = (u32 *)pwork->Code;
    s16 index = ((u16 *)(code + pwork->CP))[1];

    if (((scrCodeIfBranch *)pwork->Header)->flags & 1)
    {
        index = __builtin_bswap16(index);
    }
    s32 value = ((s32 *)scrFloatVarTable)[index];
    pwork->StackType[pwork->SP] = 1;
    s64 sp = pwork->SP;
    *(s32 *)&pwork->StackData[sp] = value;
    pwork->SP = sp + 1;
    ++pwork->CP;
    return 1;
}

#ifdef NON_MATCHING
// 7/14 words differ
s32 CodeFunc_PushReg(scrTaskWork_s *pwork)
{
    pwork->StackType[pwork->SP] = pwork->StackType[47];
    pwork->StackData[pwork->SP] = pwork->StackData[47];
    s32 sp = pwork->SP + 1;
    pwork->SP = sp;
    pwork->CP++;
    return 1;
}

#else
#ifdef NON_MATCHING
// 7/16 words differ
s32 CodeFunc_PushReg(scrTaskWork_s *pwork)
{
    pwork->StackType[pwork->SP] = pwork->StackType[47];
    pwork->StackData[pwork->SP] = pwork->StackData[47];
    pwork->SP += 1;
    pwork->CP += 1;
    return 1;
}
#else
INCLUDE_ASM(CodeFunc_PushReg);
#endif

#endif

INCLUDE_ASM(CodeFunc_PopIX);
INCLUDE_ASM(CodeFunc_PopFX);
s32 CodeFunc_Proc(scrTaskWork_s *pwork)
{
    pwork->CP++;
    return 1;
}

#ifdef NON_MATCHING
// 34/44 words differ
s32 CodeFunc_Comm(scrTaskWork_s *pwork)
{
    s32 cp = pwork->CP;
    s16 flags = ((scrCodeIfBranch *)pwork->Header)->flags;
    u16 id = ((u16 *)((u32 *)pwork->Code + cp))[1];

    pwork->StackType[47] = 6;
    nowpwork = pwork;
    s32 command = (s16)((flags & 1) ? __builtin_bswap16(id) : id);
    s32 result = scrCommandTableGetCommandFunc(command)();
    nowpwork = NULL;
    if (result == 0)
    {
        return 2;
    }
    pwork->SP -= scrCommandTableGetArgc(command);
    if (cp == pwork->CP)
    {
        pwork->CP = cp + 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
s32 CodeFunc_Comm(scrTaskWork_s *pwork)
{
    s32 cp = pwork->CP;
    u16 id = ((u16 *)((u32 *)pwork->Code + cp))[1];
    bool bSwap = (((scrCodeIfBranch *)pwork->Header)->flags & 1) != 0;

    pwork->StackType[47] = 6;
    nowpwork = pwork;
    if (bSwap) {
        id = __builtin_bswap16(id);
    }
    s16 command = id;
    s32 result = scrCommandTableGetCommandFunc(command)();
    nowpwork = NULL;
    if (result == 0) {
        return 2;
    }
    pwork->SP -= scrCommandTableGetArgc(command);
    if (cp == pwork->CP) {
        pwork->CP = cp + 1;
    }
    return 1;
}

#else
INCLUDE_ASM(CodeFunc_Comm);
#endif

#endif

INCLUDE_ASM(CodeFunc_End);
#ifdef NON_MATCHING
// 11/20 words differ
s32 CodeFunc_Jump(scrTaskWork_s *pwork)
{
    u16 *code = (u16 *)((u32 *)pwork->Code + pwork->CP);
    bool bSwap = (pwork->Header->flags & 1) != 0;
    s16 proc = code[1];
    if (bSwap)
    {
        proc = __builtin_bswap16(proc);
    }
    pwork->CP = ((scrCodeNotContext *)pwork->ProcTable)[proc].codePointer;
    return 1;
}
#else
INCLUDE_ASM(CodeFunc_Jump);
#endif

INCLUDE_ASM(CodeFunc_Call);
s32 CodeFunc_Run(scrTaskWork_s *pwork)
{
    pwork->CP++;
    return 1;
}

s32 CodeFunc_Goto(scrTaskWork_s *pwork)
{
    u16 *code = (u16 *)((u32 *)pwork->Code + pwork->CP);
    u16 label = code[1];
    if (pwork->Header->flags & 1)
    {
        label = __builtin_bswap16(label);
    }
    pwork->CP = ((scrCodeNotContext *)pwork->LabelTable)[(s16)label].codePointer;
    return 1;
}

s32 CodeFunc_Add(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 0);
    ++pwork->CP;
    return 1;
}

s32 CodeFunc_Sub(scrTaskWork_s *pwork)
{
    CodeFunc_2Operation(pwork, 1);
    pwork->CP++;
    return 1;
}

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
#ifdef NON_MATCHING
// 10/22 words differ
s32 CodeFunc_PushIS(scrTaskWork_s *pwork)
{
    u32 *code = (u32 *)pwork->Code;
    s16 index = ((u16 *)(code + pwork->CP))[1];
    s16 flags = ((scrCodeIfBranch *)pwork->Header)->flags;
    pwork->StackType[pwork->SP] = 0;
    if (flags & 1)
    {
        index = __builtin_bswap16(index);
    }
    pwork->StackData[pwork->SP] = index;
    s32 sp = pwork->SP + 1;
    pwork->SP = sp;
    pwork->CP++;
    return 1;
}

#else
#ifdef NON_MATCHING
// 14/24 words differ
s32 CodeFunc_PushIS(scrTaskWork_s *pwork)
{
    u8 *pType = &pwork->StackType[pwork->SP];
    u16 *code = (u16 *)((u32 *)pwork->Code + pwork->CP);
    u16 value = code[1];
    bool bSwap = (pwork->Header->flags & 1) != 0;

    *pType = 0;
    if (bSwap)
    {
        value = __builtin_bswap16(value);
    }
    pwork->StackData[pwork->SP] = (s16)value;
    pwork->CP += 1;
    pwork->SP += 1;
    return 1;
}
#else
INCLUDE_ASM(CodeFunc_PushIS);
#endif

#endif

#ifdef NON_MATCHING
// 5/24 words differ
s32 CodeFunc_PushLIX(scrTaskWork_s *pwork)
{
    u32 *code = (u32 *)pwork->Code;
    s16 index = ((u16 *)(code + pwork->CP))[1];

    if (((scrCodeIfBranch *)pwork->Header)->flags & 1)
    {
        index = __builtin_bswap16(index);
    }
    s64 value = ((s64 *)pwork->LocalInt)[index];
    pwork->StackType[pwork->SP] = 0;
    pwork->StackData[pwork->SP] = value;
    s32 sp = pwork->SP + 1;
    pwork->SP = sp;
    pwork->CP++;
    return 1;
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
s32 CodeFunc_PushLIX(scrTaskWork_s *pwork)
{
    u16 *code = (u16 *)((u32 *)pwork->Code + pwork->CP);
    u16 index = code[1];
    s64 value;
    u8 *pType;

    if (pwork->Header->flags & 1)
    {
        index = __builtin_bswap16(index);
    }
    value = ((s64 *)pwork->LocalInt)[(s16)index];
    pType = &pwork->StackType[pwork->SP];
    *pType = 0;
    pwork->StackData[pwork->SP] = value;
    pwork->CP += 1;
    pwork->SP += 1;
    return 1;
}
#else
INCLUDE_ASM(CodeFunc_PushLIX);
#endif

#endif

s32 CodeFunc_PushLFX(scrTaskWork_s *pwork)
{
    u32 *code = (u32 *)pwork->Code;
    s16 index = ((u16 *)(code + pwork->CP))[1];

    if (((scrCodeIfBranch *)pwork->Header)->flags & 1)
    {
        index = __builtin_bswap16(index);
    }
    s32 value = ((s32 *)pwork->LocalFloat)[index];
    pwork->StackType[pwork->SP] = 1;
    s64 sp = pwork->SP;
    *(s32 *)&pwork->StackData[sp] = value;
    pwork->SP = sp + 1;
    ++pwork->CP;
    return 1;
}

INCLUDE_ASM(CodeFunc_PopLIX);
INCLUDE_ASM(CodeFunc_PopLFX);
INCLUDE_ASM(CodeFunc_PushSTR);
INCLUDE_ASM(CodeFunc_2Operation);
