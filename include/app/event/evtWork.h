#pragma once

#include "types.h"
#include "forward.h"

struct evtCldDoneQueryContext_tag
{
    u8 unk0[32];
    evtCldQueryTarget_tag *pTarget;
};
SIZE_ASSERT(evtCldDoneQueryContext_tag, 40);
OFFSET_ASSERT(evtCldDoneQueryContext_tag, unk0, 0);
OFFSET_ASSERT(evtCldDoneQueryContext_tag, pTarget, 32);

struct evtCldQueryTarget_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtCldQueryTarget_tag, 64);
OFFSET_ASSERT(evtCldQueryTarget_tag, unk0, 0);
OFFSET_ASSERT(evtCldQueryTarget_tag, pData, 56);

struct evtCldRunLink_tag
{
    u8 unk0[56];
    s64 pState;
};
SIZE_ASSERT(evtCldRunLink_tag, 64);
OFFSET_ASSERT(evtCldRunLink_tag, unk0, 0);
OFFSET_ASSERT(evtCldRunLink_tag, pState, 56);

struct evtCldRunParam_tag
{
    u8 unk0[32];
    evtCldRunLink_tag *pLink;
};
SIZE_ASSERT(evtCldRunParam_tag, 40);
OFFSET_ASSERT(evtCldRunParam_tag, unk0, 0);
OFFSET_ASSERT(evtCldRunParam_tag, pLink, 32);

struct evtGameSettingLink_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(evtGameSettingLink_tag, 64);
OFFSET_ASSERT(evtGameSettingLink_tag, unk0, 0);
OFFSET_ASSERT(evtGameSettingLink_tag, pData, 56);

struct evtGameSettingParam_tag
{
    u8 unk0[32];
    evtGameSettingLink_tag *pLink;
};
SIZE_ASSERT(evtGameSettingParam_tag, 40);
OFFSET_ASSERT(evtGameSettingParam_tag, unk0, 0);
OFFSET_ASSERT(evtGameSettingParam_tag, pLink, 32);

struct evtSaveArgCopy_tag
{
    u8 unk0[56];
    s64 pArgs;
};
SIZE_ASSERT(evtSaveArgCopy_tag, 64);
OFFSET_ASSERT(evtSaveArgCopy_tag, unk0, 0);
OFFSET_ASSERT(evtSaveArgCopy_tag, pArgs, 56);

struct evtSaveArgSync_tag
{
    u8 unk0[56];
    s64 pArgs;
};
SIZE_ASSERT(evtSaveArgSync_tag, 64);
OFFSET_ASSERT(evtSaveArgSync_tag, unk0, 0);
OFFSET_ASSERT(evtSaveArgSync_tag, pArgs, 56);

struct evtWorkSaveCmd_tag
{
    u8 unk0[56];
    s64 pArgValues;
};
SIZE_ASSERT(evtWorkSaveCmd_tag, 64);
OFFSET_ASSERT(evtWorkSaveCmd_tag, unk0, 0);
OFFSET_ASSERT(evtWorkSaveCmd_tag, pArgValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtWorkReset(s64 a0, evtCmdWork_tag *a1);
s64 evtWorkLoadArgs(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtWorkSaveArgs(void *a0, evtWorkSaveCmd_tag *a1, u8 a2);
s64 evtGameSettingApply(evtGameSettingParam_tag *a0);
s64 evtInterfaceIsReady(void);
void evtCommandEmptyB(s64 a0);
void evtWorkResetHead(s64 a0, evtCmdWork_tag *a1);
s64 evtWorkLoadArgsCopy(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtWorkSaveArgsCopy(void *a0, evtSaveArgCopy_tag *a1, u8 a2);
s64 evtBattleStart(evtFileTaskContext_tag *a0);
s64 evtBattleIsIdle(void);
s64 j_cmmEventPoemRequestFadeOut(void);
void evtWorkResetInit(s64 a0, evtCmdWork_tag *a1);
s64 evtWorkLoadArgsSync(evtCmdWork_tag *a0, void *a1, s64 a2);
void evtWorkSaveArgsSync(void *a0, evtSaveArgSync_tag *a1, u8 a2);
s64 evtCldRun(evtCldRunParam_tag *a0);
bool evtCldIsDone(evtCldDoneQueryContext_tag *a0);
void evtNoopCopy(s64 a0);
void evtWorkResetAll(s64 a0, evtCmdWork_tag *a1);
s64 evtWorkLoadArgsTyped(evtCmdWork_tag *a0, void *a1, s64 a2);
#ifdef __cplusplus
}
#endif
