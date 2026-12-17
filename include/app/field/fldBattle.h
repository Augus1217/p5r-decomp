#pragma once

#include "types.h"
#include "forward.h"

struct fldBattleFlagHost_tag
{
    u8 unk0[72];
    s64 pCtx;
};
SIZE_ASSERT(fldBattleFlagHost_tag, 80);
OFFSET_ASSERT(fldBattleFlagHost_tag, unk0, 0);
OFFSET_ASSERT(fldBattleFlagHost_tag, pCtx, 72);

struct fldBattleFlagTargetInfo_tag
{
    u8 unk0[34];
    s16 flags;
};
SIZE_ASSERT(fldBattleFlagTargetInfo_tag, 36);
OFFSET_ASSERT(fldBattleFlagTargetInfo_tag, unk0, 0);
OFFSET_ASSERT(fldBattleFlagTargetInfo_tag, flags, 34);

struct fldBattleFlagTarget_tag
{
    u8 unk0[72];
    fldBattleFlagTargetInfo_tag *pInfo;
};
SIZE_ASSERT(fldBattleFlagTarget_tag, 80);
OFFSET_ASSERT(fldBattleFlagTarget_tag, unk0, 0);
OFFSET_ASSERT(fldBattleFlagTarget_tag, pInfo, 72);

struct fldBattleFlag_tag
{
    u8 unk0[34];
    s16 flags;
};
SIZE_ASSERT(fldBattleFlag_tag, 36);
OFFSET_ASSERT(fldBattleFlag_tag, unk0, 0);
OFFSET_ASSERT(fldBattleFlag_tag, flags, 34);

struct fldBattleState_tag
{
    u8 unk0[72];
    fldBattleFlag_tag *pFlag;
    u8 unk50[32];
};
SIZE_ASSERT(fldBattleState_tag, 112);
OFFSET_ASSERT(fldBattleState_tag, unk0, 0);
OFFSET_ASSERT(fldBattleState_tag, pFlag, 72);
OFFSET_ASSERT(fldBattleState_tag, unk50, 80);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldBattleStart(gfdTask_tag *parent, void *pData);
s64 fldBattleUpdate(gfdTask_tag *id, f32 deltaTime);
s64 fldBattleShutdown(gfdTask_tag *a0);
__n128 fldBattleCopyFlagBlock(fldBattleFlagHost_tag *a0, s64 a1);
void fldBattleSetFlagBit(fldBattleFlagHost_tag *a0, char a1);
void fldBattleSetAtkFlag(fldBattleFlagTarget_tag *a0);
void fldBattleSetLockFlag(fldBattleFlagHost_tag *a0, char a1);
s64 fldBattleSetEndFlag(fldBattleState_tag *a0);
gfdTask_tag *fldBtlEndEffCreate(u8 *a1);
s64 swapScene(fldBattleFlagHost_tag *a0, long double a1);
void fldBtlEndEffShutdown(gfdTask_tag *id);
void fldBtlEndEffStart(void);
char fldBtlEndEffCheckReady(void);
s64 fldLocalSetupWaitUpdate(gfdTask_tag *a0, u64 a1);
s64 btlGetFieldInfoValue(void);
s64 btlEncountGetInfoField10(void);
s64 btlEncountGetInfoField11(void);
s64 btlEncountGetInfoField11Copy(void);
s64 btlEncountGetInfoField12(void);
#ifdef __cplusplus
}
#endif
