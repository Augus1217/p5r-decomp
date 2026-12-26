#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct evtArgValues_tag
{
    s32 field_0; ///< 0x0
    s32 first; ///< 0x4
    s32 second; ///< 0x8
    s32 third; ///< 0xC
} evtArgValues;
SIZE_ASSERT(evtArgValues, 16);
OFFSET_ASSERT(evtArgValues, field_0, 0);
OFFSET_ASSERT(evtArgValues, first, 4);
OFFSET_ASSERT(evtArgValues, second, 8);
OFFSET_ASSERT(evtArgValues, third, 12);

/// Size 0x28.
typedef struct evtCldDoneQueryContext_tag
{
    u8 unk0[32]; ///< 0x0
    evtCldQueryTarget *pTarget; ///< 0x20
} evtCldDoneQueryContext;
SIZE_ASSERT(evtCldDoneQueryContext, 40);
OFFSET_ASSERT(evtCldDoneQueryContext, unk0, 0);
OFFSET_ASSERT(evtCldDoneQueryContext, pTarget, 32);

/// Size 0x40.
typedef struct evtCldQueryTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} evtCldQueryTarget;
SIZE_ASSERT(evtCldQueryTarget, 64);
OFFSET_ASSERT(evtCldQueryTarget, unk0, 0);
OFFSET_ASSERT(evtCldQueryTarget, pData, 56);

/// Size 0x40.
typedef struct evtCldRunLink_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pState; ///< 0x38
} evtCldRunLink;
SIZE_ASSERT(evtCldRunLink, 64);
OFFSET_ASSERT(evtCldRunLink, unk0, 0);
OFFSET_ASSERT(evtCldRunLink, pState, 56);

/// Size 0x28.
typedef struct evtCldRunParam_tag
{
    u8 unk0[32]; ///< 0x0
    evtCldRunLink *pLink; ///< 0x20
} evtCldRunParam;
SIZE_ASSERT(evtCldRunParam, 40);
OFFSET_ASSERT(evtCldRunParam, unk0, 0);
OFFSET_ASSERT(evtCldRunParam, pLink, 32);

/// Size 0x40.
typedef struct evtGameSettingLink_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} evtGameSettingLink;
SIZE_ASSERT(evtGameSettingLink, 64);
OFFSET_ASSERT(evtGameSettingLink, unk0, 0);
OFFSET_ASSERT(evtGameSettingLink, pData, 56);

/// Size 0x28.
typedef struct evtGameSettingParam_tag
{
    u8 unk0[32]; ///< 0x0
    evtGameSettingLink *pLink; ///< 0x20
} evtGameSettingParam;
SIZE_ASSERT(evtGameSettingParam, 40);
OFFSET_ASSERT(evtGameSettingParam, unk0, 0);
OFFSET_ASSERT(evtGameSettingParam, pLink, 32);

/// Size 0x40.
typedef struct evtSaveArgCopy_tag
{
    u8 unk0[56]; ///< 0x0
    evtArgValues *pArgs; ///< 0x38
} evtSaveArgCopy;
SIZE_ASSERT(evtSaveArgCopy, 64);
OFFSET_ASSERT(evtSaveArgCopy, unk0, 0);
OFFSET_ASSERT(evtSaveArgCopy, pArgs, 56);

/// Size 0x40.
typedef struct evtSaveArgSync_tag
{
    u8 unk0[56]; ///< 0x0
    evtArgValues *pArgs; ///< 0x38
} evtSaveArgSync;
SIZE_ASSERT(evtSaveArgSync, 64);
OFFSET_ASSERT(evtSaveArgSync, unk0, 0);
OFFSET_ASSERT(evtSaveArgSync, pArgs, 56);

/// Size 0x40.
typedef struct evtWorkSaveCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtArgValues *pArgValues; ///< 0x38
} evtWorkSaveCmd;
SIZE_ASSERT(evtWorkSaveCmd, 64);
OFFSET_ASSERT(evtWorkSaveCmd, unk0, 0);
OFFSET_ASSERT(evtWorkSaveCmd, pArgValues, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtWorkReset(s64 a0, evtCmdWork *pWork);
s64 evtWorkLoadArgs(evtCmdWork *a0, void *a1, s64 a2);
void evtWorkSaveArgs(void *pBuffer, evtWorkSaveCmd *pWorkSaveCmd, u8 endianType);
s64 evtGameSettingApply(evtGameSettingParam *a0);
s64 evtInterfaceIsReady(void);
void evtCommandEmptyB(s64 a0);
void evtWorkResetHead(s64 a0, evtCmdWork *pWork);
s64 evtWorkLoadArgsCopy(evtCmdWork *a0, void *a1, s64 a2);
void evtWorkSaveArgsCopy(void *pBuffer, evtSaveArgCopy *pSaveArgCopy, u8 endianType);
s64 evtBattleStart(evtFileTaskContext *a0);
s64 evtBattleIsIdle(void);
s64 j_cmmEventPoemRequestFadeOut(void);
void evtWorkResetInit(s64 a0, evtCmdWork *pWork);
s64 evtWorkLoadArgsSync(evtCmdWork *a0, void *a1, s64 a2);
void evtWorkSaveArgsSync(void *pBuffer, evtSaveArgSync *pSaveArgSync, u8 endianType);
s64 evtCldRun(evtCldRunParam *a0);
bool evtCldIsDone(evtCldDoneQueryContext *pCldDoneQueryContext);
void evtNoopCopy(s64 a0);
void evtWorkResetAll(s64 a0, evtCmdWork *pWork);
s64 evtWorkLoadArgsTyped(evtCmdWork *a0, void *a1, s64 a2);
#ifdef __cplusplus
}
#endif
