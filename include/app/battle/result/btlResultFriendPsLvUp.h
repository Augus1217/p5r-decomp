#pragma once

#include "types.h"
#include "forward.h"

struct btlResultFriendPsLvUpData_tag
{
    u8 unk0[4];
    s32 lvUpType;
};
SIZE_ASSERT(btlResultFriendPsLvUpData_tag, 8);
OFFSET_ASSERT(btlResultFriendPsLvUpData_tag, unk0, 0);
OFFSET_ASSERT(btlResultFriendPsLvUpData_tag, lvUpType, 4);

struct btlResultFriendPsLvUpRenderArg_tag
{
    u8 unk0[24];
    s64 pTask;
};
SIZE_ASSERT(btlResultFriendPsLvUpRenderArg_tag, 32);
OFFSET_ASSERT(btlResultFriendPsLvUpRenderArg_tag, unk0, 0);
OFFSET_ASSERT(btlResultFriendPsLvUpRenderArg_tag, pTask, 24);

struct btlResultFriendPsLvUp_tag
{
    u8 unk0[72];
    btlResultFriendPsLvUpData_tag *pData;
};
SIZE_ASSERT(btlResultFriendPsLvUp_tag, 80);
OFFSET_ASSERT(btlResultFriendPsLvUp_tag, unk0, 0);
OFFSET_ASSERT(btlResultFriendPsLvUp_tag, pData, 72);

struct btlResultUpdateSkipArg_tag
{
    u8 header[72];
    btlResultUpdateSkipState_tag *pState;
};
SIZE_ASSERT(btlResultUpdateSkipArg_tag, 80);
OFFSET_ASSERT(btlResultUpdateSkipArg_tag, header, 0);
OFFSET_ASSERT(btlResultUpdateSkipArg_tag, pState, 72);

struct btlResultUpdateSkipState_tag
{
    u8 unk0[56];
    u8 flags;
};
SIZE_ASSERT(btlResultUpdateSkipState_tag, 57);
OFFSET_ASSERT(btlResultUpdateSkipState_tag, unk0, 0);
OFFSET_ASSERT(btlResultUpdateSkipState_tag, flags, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultFriendPsLvUpStart(gfdTask_tag *a0);
s64 btlResultFriendPsLvUpProc(gfdTask_tag *id, f32 deltaTime);
void btlResultFriendPsLvUpShutdown(gfdTask_tag *proc);
void btlResultFriendPsLvUpSetEndState(btlResultFriendPsLvUp_tag *a0);
s64 btlResultFriendPsLvUpCheckRun(btlResultFriendPsLvUp_tag *a0);
void btlResultFriendPsLvUpRenderCallback(void *pData, btlResultFriendPsLvUpRenderArg_tag *a1);
s64 btlResultIsUpdateSkipped(btlResultUpdateSkipArg_tag *a0);
#ifdef __cplusplus
}
#endif
