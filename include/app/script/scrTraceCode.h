#pragma once

#include "types.h"
#include "forward.h"

struct scrCodeIfBranch_tag
{
    u8 unk0[24];
    s16 flags;
};
SIZE_ASSERT(scrCodeIfBranch_tag, 26);
OFFSET_ASSERT(scrCodeIfBranch_tag, unk0, 0);
OFFSET_ASSERT(scrCodeIfBranch_tag, flags, 24);

struct scrCodeIfContext_tag
{
    u8 unk0[40];
    s32 codePointer;
    s32 stackCount;
    u8 unk30[432];
    scrCodeIfBranch_tag *pBranch;
    u8 unk1e8[16];
    s64 pBranchTable;
    s64 pCodeWords;
};
SIZE_ASSERT(scrCodeIfContext_tag, 520);
OFFSET_ASSERT(scrCodeIfContext_tag, unk0, 0);
OFFSET_ASSERT(scrCodeIfContext_tag, codePointer, 40);
OFFSET_ASSERT(scrCodeIfContext_tag, stackCount, 44);
OFFSET_ASSERT(scrCodeIfContext_tag, unk30, 48);
OFFSET_ASSERT(scrCodeIfContext_tag, pBranch, 480);
OFFSET_ASSERT(scrCodeIfContext_tag, unk1e8, 488);
OFFSET_ASSERT(scrCodeIfContext_tag, pBranchTable, 504);
OFFSET_ASSERT(scrCodeIfContext_tag, pCodeWords, 512);

struct scrCodeNotContext_tag
{
    u8 unk0[40];
    s32 codePointer;
    s32 stackCount;
};
SIZE_ASSERT(scrCodeNotContext_tag, 48);
OFFSET_ASSERT(scrCodeNotContext_tag, unk0, 0);
OFFSET_ASSERT(scrCodeNotContext_tag, codePointer, 40);
OFFSET_ASSERT(scrCodeNotContext_tag, stackCount, 44);

struct scrGetActiveUserDataEx_ret_t
{
    u8 unk0[88];
    scrGetActiveUserDataEx_ret_t_58_t *pScriptNode;
    scrGetActiveUserDataEx_ret_t_60_t *pScriptOwner;
    u8 unk68[380];
    s32 status;
    u8 unk1e8[112];
    s32 resultCode;
    u8 unk25c[60];
    s32 resultIndex;
    s32 resultCount;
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

struct scrGetActiveUserDataEx_ret_t_58_t
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_58_t, 16);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_58_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_58_t, pData, 8);

struct scrGetActiveUserDataEx_ret_t_60_t
{
    u8 unk0[40];
    scrGetActiveUserDataEx_ret_t_60_t_28_t *unk28;
    scrGetActiveUserDataEx_ret_t_60_t_30_t *unk30;
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, 56);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, unk28, 40);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t, unk30, 48);

struct scrGetActiveUserDataEx_ret_t_60_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_28_t, 16);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_28_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_28_t, unk8, 8);

struct scrGetActiveUserDataEx_ret_t_60_t_30_t
{
    u8 unk0[8];
    scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t *unk8;
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t, 16);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t, unk8, 8);

struct scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t, 12);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t, unk0, 0);
OFFSET_ASSERT(scrGetActiveUserDataEx_ret_t_60_t_30_t_8_t, unk8, 8);

struct scrTaskWork_s
{
    u8 Name[40];
    s32 CP;
    s32 SP;
    u8 StackType[48];
    s64 StackData[48];
    scrTaskWork_s_1E0_t *Header;
    void *TypeTable;
    void *ProcTable;
    void *LabelTable;
    void *Code;
    void *MessageData;
    void *StringData;
    s32 StartProc;
    s32 MessageID;
    s32 ScriptTimer;
    s32 CommandTimer;
    s32 UserTimer;
    u8 unk22c[4];
    void *MemHandle;
    void *LocalInt;
    void *LocalFloat;
    scrTaskWork_s_248_t *TaskID;
    void *prev;
    void *next;
    void *UserData;
    void *UserDataEx[1];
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

struct scrTaskWork_s_248_t
{
    u8 unk0[184];
    s64 taskId;
};
SIZE_ASSERT(scrTaskWork_s_248_t, 192);
OFFSET_ASSERT(scrTaskWork_s_248_t, unk0, 0);
OFFSET_ASSERT(scrTaskWork_s_248_t, taskId, 184);

struct scrTraceCodeCounter_tag
{
    u8 unk0[40];
    s32 count;
    s32 lastValue;
};
SIZE_ASSERT(scrTraceCodeCounter_tag, 48);
OFFSET_ASSERT(scrTraceCodeCounter_tag, unk0, 0);
OFFSET_ASSERT(scrTraceCodeCounter_tag, count, 40);
OFFSET_ASSERT(scrTraceCodeCounter_tag, lastValue, 44);

#ifdef __cplusplus
extern "C" {
#endif
s64 scrTraceCode(scrTaskWork_s *a0);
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
s64 CodeFunc_End(scrTraceCodeCounter_tag *a0);
s32 CodeFunc_Jump(scrTaskWork_s *pwork);
s32 CodeFunc_Call(scrTaskWork_s *pwork);
s32 CodeFunc_Run(scrTaskWork_s *pwork);
s32 CodeFunc_Goto(scrTaskWork_s *pwork);
s32 CodeFunc_Add(scrTaskWork_s *pwork);
s32 CodeFunc_Sub(scrTaskWork_s *pwork);
s32 CodeFunc_Mul(scrTaskWork_s *pwork);
s32 CodeFunc_Div(scrTaskWork_s *pwork);
s32 CodeFunc_Minus(scrTaskWork_s *pwork);
s64 scrCodeNot(scrCodeNotContext_tag *a0);
s32 CodeFunc_Or(scrTaskWork_s *pwork);
s32 CodeFunc_And(scrTaskWork_s *pwork);
s32 CodeFunc_EQ(scrTaskWork_s *pwork);
s32 CodeFunc_NEQ(scrTaskWork_s *pwork);
s32 CodeFunc_S(scrTaskWork_s *pwork);
s32 CodeFunc_L(scrTaskWork_s *pwork);
s32 CodeFunc_SE(scrTaskWork_s *pwork);
s32 CodeFunc_LE(scrTaskWork_s *pwork);
s64 scrCodeIf(scrCodeIfContext_tag *a0);
s32 CodeFunc_PushIS(scrTaskWork_s *pwork);
s32 CodeFunc_PushLIX(scrTaskWork_s *pwork);
s32 CodeFunc_PushLFX(scrTaskWork_s *pwork);
s32 CodeFunc_PopLIX(scrTaskWork_s *pwork);
s32 CodeFunc_PopLFX(scrTaskWork_s *pwork);
s64 CodeFunc_PushSTR(scrTaskWork_s *a0);
s64 CodeFunc_2Operation(scrTaskWork_s *a0, u32 a1);
#ifdef __cplusplus
}
#endif
