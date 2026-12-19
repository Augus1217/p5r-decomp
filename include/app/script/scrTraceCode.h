#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1A.
typedef struct scrCodeIfBranch_tag
{
    u8 unk0[24]; ///< 0x0
    s16 flags; ///< 0x18
} scrCodeIfBranch;
SIZE_ASSERT(scrCodeIfBranch, 26);
OFFSET_ASSERT(scrCodeIfBranch, unk0, 0);
OFFSET_ASSERT(scrCodeIfBranch, flags, 24);

/// Size 0x208.
typedef struct scrCodeIfContext_tag
{
    u8 unk0[40]; ///< 0x0
    s32 codePointer; ///< 0x28
    s32 stackCount; ///< 0x2C
    u8 unk30[48]; ///< 0x30
    s64 stack[48]; ///< 0x60
    scrCodeIfBranch *pBranch; ///< 0x1E0
    u8 unk1e8[16]; ///< 0x1E8
    s64 pBranchTable; ///< 0x1F8
    s64 pCodeWords; ///< 0x200
} scrCodeIfContext;
SIZE_ASSERT(scrCodeIfContext, 520);
OFFSET_ASSERT(scrCodeIfContext, unk0, 0);
OFFSET_ASSERT(scrCodeIfContext, codePointer, 40);
OFFSET_ASSERT(scrCodeIfContext, stackCount, 44);
OFFSET_ASSERT(scrCodeIfContext, unk30, 48);
OFFSET_ASSERT(scrCodeIfContext, stack, 96);
OFFSET_ASSERT(scrCodeIfContext, pBranch, 480);
OFFSET_ASSERT(scrCodeIfContext, unk1e8, 488);
OFFSET_ASSERT(scrCodeIfContext, pBranchTable, 504);
OFFSET_ASSERT(scrCodeIfContext, pCodeWords, 512);

/// Size 0x30.
typedef struct scrCodeNotContext_tag
{
    s64 stack[5]; ///< 0x0
    s32 codePointer; ///< 0x28
    s32 stackCount; ///< 0x2C
} scrCodeNotContext;
SIZE_ASSERT(scrCodeNotContext, 48);
OFFSET_ASSERT(scrCodeNotContext, stack, 0);
OFFSET_ASSERT(scrCodeNotContext, codePointer, 40);
OFFSET_ASSERT(scrCodeNotContext, stackCount, 44);

/// Size 0x2A0.
struct scrGetActiveUserDataEx_ret_t
{
    u8 unk0[88]; ///< 0x0
    scrGetActiveUserDataEx_ret_t_58_t *pScriptNode; ///< 0x58
    scrGetActiveUserDataEx_ret_t_60_t *pScriptOwner; ///< 0x60
    u8 unk68[380]; ///< 0x68
    s32 status; ///< 0x1E4
    u8 unk1e8[112]; ///< 0x1E8
    s32 resultCode; ///< 0x258
    u8 unk25c[60]; ///< 0x25C
    s32 resultIndex; ///< 0x298
    s32 resultCount; ///< 0x29C
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t, 672);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, pScriptNode, 88);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, pScriptOwner, 96);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, unk68, 104);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, status, 484);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, unk1e8, 488);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, resultCode, 600);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, unk25c, 604);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, resultIndex, 664);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t, resultCount, 668);

/// Size 0x10.
struct scrGetActiveUserDataEx_ret_t_58_t
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_58_t, 16);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_58_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_58_t, pData, 8);

/// Size 0x38.
struct scrGetActiveUserDataEx_ret_t_60_t
{
    u8 unk0[40]; ///< 0x0
    scrGetActiveUserDataEx_ret_t_60_t_28_t *unk28; ///< 0x28
    scrGetActiveUserDataEx_ret_t_60_t_30_t *unk30; ///< 0x30
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, 56);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, unk28, 40);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, unk30, 48);

/// Size 0x10.
struct scrGetActiveUserDataEx_ret_t_60_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_28_t, 16);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_28_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_28_t, unk8, 8);

/// Size 0x10.
struct scrGetActiveUserDataEx_ret_t_60_t_30_t
{
    u8 unk0[8]; ///< 0x0
    scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t *unk8; ///< 0x8
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t, 16);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t, unk8, 8);

/// Size 0xC.
struct scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t, 12);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t, unk8, 8);

/// Size 0x270.
struct scrTaskWork_s
{
    u8 Name[40]; ///< 0x0
    s32 CP; ///< 0x28
    s32 SP; ///< 0x2C
    u8 StackType[48]; ///< 0x30
    s64 StackData[48]; ///< 0x60
    scrTaskWork_s_1E0_t *Header; ///< 0x1E0
    void *TypeTable; ///< 0x1E8
    void *ProcTable; ///< 0x1F0
    void *LabelTable; ///< 0x1F8
    void *Code; ///< 0x200
    void *MessageData; ///< 0x208
    void *StringData; ///< 0x210
    s32 StartProc; ///< 0x218
    s32 MessageID; ///< 0x21C
    s32 ScriptTimer; ///< 0x220
    s32 CommandTimer; ///< 0x224
    s32 UserTimer; ///< 0x228
    u8 unk22c[4]; ///< 0x22C
    void *MemHandle; ///< 0x230
    void *LocalInt; ///< 0x238
    void *LocalFloat; ///< 0x240
    scrTaskWork_s_248_t *TaskID; ///< 0x248
    void *prev; ///< 0x250
    void *next; ///< 0x258
    void *UserData; ///< 0x260
    void *UserDataEx[1]; ///< 0x268
};
SIZE_ASSERT(scrTaskWork_s, 624);
OFFSET_ASSERT(scrTaskWork_s, Name, 0);
OFFSET_ASSERT(scrTaskWork_s, CP, 40);
OFFSET_ASSERT(scrTaskWork_s, SP, 44);
OFFSET_ASSERT(scrTaskWork_s, StackType, 48);
OFFSET_ASSERT(scrTaskWork_s, StackData, 96);
OFFSET_ASSERT(scrTaskWork_s, Header, 480);
OFFSET_ASSERT(scrTaskWork_s, TypeTable, 488);
OFFSET_ASSERT(scrTaskWork_s, ProcTable, 496);
OFFSET_ASSERT(scrTaskWork_s, LabelTable, 504);
OFFSET_ASSERT(scrTaskWork_s, Code, 512);
OFFSET_ASSERT(scrTaskWork_s, MessageData, 520);
OFFSET_ASSERT(scrTaskWork_s, StringData, 528);
OFFSET_ASSERT(scrTaskWork_s, StartProc, 536);
OFFSET_ASSERT(scrTaskWork_s, MessageID, 540);
OFFSET_ASSERT(scrTaskWork_s, ScriptTimer, 544);
OFFSET_ASSERT(scrTaskWork_s, CommandTimer, 548);
OFFSET_ASSERT(scrTaskWork_s, UserTimer, 552);
OFFSET_ASSERT(scrTaskWork_s, unk22c, 556);
OFFSET_ASSERT(scrTaskWork_s, MemHandle, 560);
OFFSET_ASSERT(scrTaskWork_s, LocalInt, 568);
OFFSET_ASSERT(scrTaskWork_s, LocalFloat, 576);
OFFSET_ASSERT(scrTaskWork_s, TaskID, 584);
OFFSET_ASSERT(scrTaskWork_s, prev, 592);
OFFSET_ASSERT(scrTaskWork_s, next, 600);
OFFSET_ASSERT(scrTaskWork_s, UserData, 608);
OFFSET_ASSERT(scrTaskWork_s, UserDataEx, 616);

struct scrTaskWork_s_1E0_t
{
};

/// Size 0xC0.
struct scrTaskWork_s_248_t
{
    u8 unk0[184]; ///< 0x0
    s64 taskId; ///< 0xB8
};
SIZE_ASSERT(scrTaskWork_s_248_t, 192);
OFFSET_ASSERT(scrTaskWork_s_248_t, unk0, 0);
OFFSET_ASSERT(scrTaskWork_s_248_t, taskId, 184);

/// Size 0x30.
typedef struct scrTraceCodeCounter_tag
{
    s64 values[5]; ///< 0x0
    s32 count; ///< 0x28
    s32 lastValue; ///< 0x2C
} scrTraceCodeCounter;
SIZE_ASSERT(scrTraceCodeCounter, 48);
OFFSET_ASSERT(scrTraceCodeCounter, values, 0);
OFFSET_ASSERT(scrTraceCodeCounter, count, 40);
OFFSET_ASSERT(scrTraceCodeCounter, lastValue, 44);

#ifdef __cplusplus
extern "C" {
#endif
s32 scrTraceCode(scrTaskWork_s *a0);
s32 scrGetIntPara(s32 n);
f32 scrGetFloatPara(s32 n);
char *scrGetStrPara(s32 n);
void scrSetIntReturnValue(s32 i);
void scrSetFloatReturnValue(f32 f);
s32 scrGetCodePointer(void);
s32 scrGetScriptTimer(void);
void scrSetUserTimer(f32 a1);
f64 scrGetUserTimer(void);
s32 scrGetMessageID(void);
scrTaskWork_s *scrGetScriptHandle(void);
void *scrGetActiveUserData(void);
scrGetActiveUserDataEx_ret_t *scrGetActiveUserDataEx(s32 index);
s64 CodeFunc_PushI(scrTaskWork_s *a0);
s32 CodeFunc_PushF(scrTaskWork_s *pwork);
s32 CodeFunc_PushIX(scrTaskWork_s *pwork);
s32 CodeFunc_PushFX(scrTaskWork_s *pwork);
s32 CodeFunc_PushReg(scrTaskWork_s *pwork);
s32 CodeFunc_PopIX(scrTaskWork_s *pwork);
s32 CodeFunc_PopFX(scrTaskWork_s *pwork);
s32 CodeFunc_Proc(scrTaskWork_s *pwork);
s32 CodeFunc_Comm(scrTaskWork_s *pwork);
s64 CodeFunc_End(scrTraceCodeCounter *a0);
s32 CodeFunc_Jump(scrTaskWork_s *pwork);
s32 CodeFunc_Call(scrTaskWork_s *pwork);
s32 CodeFunc_Run(scrTaskWork_s *pwork);
s32 CodeFunc_Goto(scrTaskWork_s *pwork);
s32 CodeFunc_Add(scrTaskWork_s *pwork);
s32 CodeFunc_Sub(scrTaskWork_s *pwork);
s32 CodeFunc_Mul(scrTaskWork_s *pwork);
s32 CodeFunc_Div(scrTaskWork_s *pwork);
s32 CodeFunc_Minus(scrTaskWork_s *pwork);
s64 scrCodeNot(scrCodeNotContext *a0);
s32 CodeFunc_Or(scrTaskWork_s *pwork);
s32 CodeFunc_And(scrTaskWork_s *pwork);
s32 CodeFunc_EQ(scrTaskWork_s *pwork);
s32 CodeFunc_NEQ(scrTaskWork_s *pwork);
s32 CodeFunc_S(scrTaskWork_s *pwork);
s32 CodeFunc_L(scrTaskWork_s *pwork);
s32 CodeFunc_SE(scrTaskWork_s *pwork);
s32 CodeFunc_LE(scrTaskWork_s *pwork);
s64 scrCodeIf(scrCodeIfContext *a0);
s32 CodeFunc_PushIS(scrTaskWork_s *pwork);
s32 CodeFunc_PushLIX(scrTaskWork_s *pwork);
s32 CodeFunc_PushLFX(scrTaskWork_s *pwork);
s32 CodeFunc_PopLIX(scrTaskWork_s *pwork);
s32 CodeFunc_PopLFX(scrTaskWork_s *pwork);
s64 CodeFunc_PushSTR(scrTaskWork_s *a0);
s64 CodeFunc_2Operation(scrTaskWork_s *a0, u32 a1);
extern void(*scrTraceCodeFuncTable[35])(void) HIDDEN;
extern f32 *scrFloatVarTable HIDDEN;
extern scrTaskWork_s *nowpwork HIDDEN;
#ifdef __cplusplus
}
#endif
