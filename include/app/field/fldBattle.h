#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldBattleFlagHost_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCtx; ///< 0x48
} fldBattleFlagHost;
SIZE_ASSERT(fldBattleFlagHost, 80);
OFFSET_ASSERT(fldBattleFlagHost, unk0, 0);
OFFSET_ASSERT(fldBattleFlagHost, pCtx, 72);

/// Size 0x24.
typedef struct fldBattleFlagTargetInfo_tag
{
    u8 unk0[34]; ///< 0x0
    s16 flags; ///< 0x22
} fldBattleFlagTargetInfo;
SIZE_ASSERT(fldBattleFlagTargetInfo, 36);
OFFSET_ASSERT(fldBattleFlagTargetInfo, unk0, 0);
OFFSET_ASSERT(fldBattleFlagTargetInfo, flags, 34);

/// Size 0x50.
typedef struct fldBattleFlagTarget_tag
{
    u8 unk0[72]; ///< 0x0
    fldBattleFlagTargetInfo *pInfo; ///< 0x48
} fldBattleFlagTarget;
SIZE_ASSERT(fldBattleFlagTarget, 80);
OFFSET_ASSERT(fldBattleFlagTarget, unk0, 0);
OFFSET_ASSERT(fldBattleFlagTarget, pInfo, 72);

/// Size 0x24.
typedef struct fldBattleFlag_tag
{
    u8 unk0[34]; ///< 0x0
    s16 flags; ///< 0x22
} fldBattleFlag;
SIZE_ASSERT(fldBattleFlag, 36);
OFFSET_ASSERT(fldBattleFlag, unk0, 0);
OFFSET_ASSERT(fldBattleFlag, flags, 34);

/// Size 0x70.
typedef struct fldBattleState_tag
{
    u8 unk0[72]; ///< 0x0
    fldBattleFlag *pFlag; ///< 0x48
    u8 unk50[32]; ///< 0x50
} fldBattleState;
SIZE_ASSERT(fldBattleState, 112);
OFFSET_ASSERT(fldBattleState, unk0, 0);
OFFSET_ASSERT(fldBattleState, pFlag, 72);
OFFSET_ASSERT(fldBattleState, unk50, 80);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldBattleStart(gfdTask *parent, void *pData);
s64 fldBattleUpdate(gfdTask *id, f32 deltaTime);
s64 fldBattleShutdown(gfdTask *a0);
__n128 fldBattleCopyFlagBlock(fldBattleFlagHost *a0, s64 a1);
void fldBattleSetFlagBit(fldBattleFlagHost *a0, bool a1);
void fldBattleSetAtkFlag(fldBattleFlagTarget *a0);
void fldBattleSetLockFlag(fldBattleFlagHost *a0, bool a1);
s32 fldBattleSetEndFlag(fldBattleState *a0);
gfdTask *fldBtlEndEffCreate(u8 *a1);
s64 swapScene(fldBattleFlagHost *a0, long double a1);
void fldBtlEndEffShutdown(gfdTask *id);
void fldBtlEndEffStart(void);
char fldBtlEndEffCheckReady(void);
s32 fldLocalSetupWaitUpdate(gfdTask *a0, u64 a1);
s64 btlGetFieldInfoValue(void);
s64 btlEncountGetInfoField10(void);
s64 btlEncountGetInfoField11(void);
s32 btlEncountGetInfoField11Copy(void);
s64 btlEncountGetInfoField12(void);
#ifdef __cplusplus
}
#endif
