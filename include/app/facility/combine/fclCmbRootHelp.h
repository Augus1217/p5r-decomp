#pragma once

#include "types.h"
#include "forward.h"
#include "app/facility/combine/fclCmbRoot.h"

/// Size 0x60.
typedef struct fclCmbRootMenuCellData_tag
{
    u8 unk0[56]; ///< 0x0
    fldCmbSprite sprite; ///< 0x38
    s64 pNode; ///< 0x58
} fclCmbRootMenuCellData;
SIZE_ASSERT(fclCmbRootMenuCellData, 96);
OFFSET_ASSERT(fclCmbRootMenuCellData, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuCellData, sprite, 56);
OFFSET_ASSERT(fclCmbRootMenuCellData, pNode, 88);

/// Size 0x38.
typedef struct fclCmbRootMenuSyncSlot_tag
{
    fclCmbRootMenuSyncTarget *pSyncTarget; ///< 0x0
    s64 cellWork; ///< 0x8
    u8 unk10[34]; ///< 0x10
    s16 stateNo; ///< 0x32
    u8 pad_34[4]; ///< 0x34
} fclCmbRootMenuSyncSlot;
SIZE_ASSERT(fclCmbRootMenuSyncSlot, 56);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot, pSyncTarget, 0);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot, cellWork, 8);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot, unk10, 16);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot, stateNo, 50);

/// Size 0x50.
typedef struct fclCmbRootMenuSyncTarget_tag
{
    u8 unk0[72]; ///< 0x0
    fclCmbRootMenuCellData *pCellData; ///< 0x48
} fclCmbRootMenuSyncTarget;
SIZE_ASSERT(fclCmbRootMenuSyncTarget, 80);
OFFSET_ASSERT(fclCmbRootMenuSyncTarget, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuSyncTarget, pCellData, 72);

/// Size 0xC.
typedef struct fclCmbStatus_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
} fclCmbStatus;
SIZE_ASSERT(fclCmbStatus, 12);
OFFSET_ASSERT(fclCmbStatus, unk0, 0);
OFFSET_ASSERT(fclCmbStatus, unk4, 4);
OFFSET_ASSERT(fclCmbStatus, unk8, 8);

/// Size 0x50.
typedef struct fclCmbTalkCtx_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWait; ///< 0x48
} fclCmbTalkCtx;
SIZE_ASSERT(fclCmbTalkCtx, 80);
OFFSET_ASSERT(fclCmbTalkCtx, unk0, 0);
OFFSET_ASSERT(fclCmbTalkCtx, pWait, 72);

/// Size 0x50.
typedef struct fclCmbTalkSprCtx_tag
{
    u8 unk0[72]; ///< 0x0
    fldCmbSprite *pSprite; ///< 0x48
} fclCmbTalkSprCtx;
SIZE_ASSERT(fclCmbTalkSprCtx, 80);
OFFSET_ASSERT(fclCmbTalkSprCtx, unk0, 0);
OFFSET_ASSERT(fclCmbTalkSprCtx, pSprite, 72);

/// Size 0x10.
typedef struct fclCmbVoiceDelayRange_tag
{
    f32 delayMin; ///< 0x0
    f32 delayMax; ///< 0x4
    f32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
} fclCmbVoiceDelayRange_t;
SIZE_ASSERT(fclCmbVoiceDelayRange_t, 16);
OFFSET_ASSERT(fclCmbVoiceDelayRange_t, delayMin, 0);
OFFSET_ASSERT(fclCmbVoiceDelayRange_t, delayMax, 4);
OFFSET_ASSERT(fclCmbVoiceDelayRange_t, unk8, 8);
OFFSET_ASSERT(fclCmbVoiceDelayRange_t, unkc, 12);

/// Size 0x8.
typedef struct fclCmbVoiceState_tag
{
    f32 timeLeft; ///< 0x0
    s32 voiceId; ///< 0x4
} fclCmbVoiceState_t;
SIZE_ASSERT(fclCmbVoiceState_t, 8);
OFFSET_ASSERT(fclCmbVoiceState_t, timeLeft, 0);
OFFSET_ASSERT(fclCmbVoiceState_t, voiceId, 4);

/// Size 0x60.
typedef struct fclKeyHelpItemRecord_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pItem; ///< 0x58
} fclKeyHelpItemRecord;
SIZE_ASSERT(fclKeyHelpItemRecord, 96);
OFFSET_ASSERT(fclKeyHelpItemRecord, unk0, 0);
OFFSET_ASSERT(fclKeyHelpItemRecord, pItem, 88);

/// Size 0x50.
typedef struct fclKeyHelpOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fclKeyHelpItemRecord *pSource; ///< 0x48
} fclKeyHelpOwner;
SIZE_ASSERT(fclKeyHelpOwner, 80);
OFFSET_ASSERT(fclKeyHelpOwner, unk0, 0);
OFFSET_ASSERT(fclKeyHelpOwner, pSource, 72);

/// Size 0x10.
typedef struct fclResrcTranslate_tag
{
    s32 lookX; ///< 0x0
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    s32 posZ; ///< 0xC
} fclResrcTranslate;
SIZE_ASSERT(fclResrcTranslate, 16);
OFFSET_ASSERT(fclResrcTranslate, lookX, 0);
OFFSET_ASSERT(fclResrcTranslate, posX, 4);
OFFSET_ASSERT(fclResrcTranslate, posY, 8);
OFFSET_ASSERT(fclResrcTranslate, posZ, 12);

/// Size 0x8.
struct sub_96D780_ret_t
{
    s32 flags; ///< 0x0
    s32 unk4; ///< 0x4
};
SIZE_ASSERT(sub_96D780_ret_t, 8);
OFFSET_ASSERT(sub_96D780_ret_t, flags, 0);
OFFSET_ASSERT(sub_96D780_ret_t, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbRootSetInputLock(gfdTask *pTask, u32 bLock);
void fclCmbRootCopyStatus(s64 a0, fclCmbStatus *a1);
s64 fclCmbRootQuery(void);
void fclCmbRootSetFlag(s64 a1, s64 a2);
s64 fclCmbTaskStart(gfdTask *a1);
s64 fclCmbSceneApply(gfdTask *a0);
s64 fclCmbRootResumeAnim(void);
s32 fclCmbTestScriptStart(gfdTask *pTask);
void fclCmbRootCreateMenu(gfdTask **ppTask, s32 a1);
s64 fclCmbRootMenuSyncUpdate(s64 a0, fclCmbRootMenuSyncSlot *a1, s32 a2, s32 a3, s32 a4, s32 a5) HIDDEN;
s64 fclCmbRootSetMode(gfdTask *a1, u32 a2);
f32 *fclCmbTalkUpdateWait(fclCmbTalkCtx *a0);
s64 fclCmbTaskSetFlag(gfdTask *result, char a1);
s64 fclCmbRootSetHelpMessage(gfdTask *a1, s64 a2);
s64 fclCmbRootSetHelpMessageFlag(gfdTask *a1, s64 a2, bool a3);
s64 fclCmbRootSetHelpVisible(gfdTask *result, bool a1);
s64 fclCmbRootSetHelpValue(gfdTask *result, s32 a1);
s64 fclCmbSetButtonStateBit(gfdTask *result, char a1, char a3);
s64 fclCmbRootSetCancelFlag(gfdTask *result);
f32 *fclCmbTalkSetSprNo(fclCmbTalkSprCtx *a0, u32 a1);
s64 fclCmbTaskSetTableNo(gfdTask *a1, s32 a2);
s64 fclCmbTaskReset(gfdTask *a1);
sub_96D780_ret_t *fclKeyHelpGetSource(fclKeyHelpOwner *pKeyHelpOwner);
s64 fclCmbTalkSetTimer(gfdTask *a0, u64 a1, f32 a2);
s64 fclCmbTalkSetTableNo(gfdTask *a0, u64 a1, u64 a2, f32 a3, f32 a4);
s64 fclCmbRootSetInScene(s64 a1, s64 a2);
s64 fclCmbRootSetMenuTableNoTime(gfdTask *a1, u32 a2, u32 a3, f32 a4);
s64 fclCmbRootSetMenuTableNo(gfdTask *a1, u32 a2, u32 a3);
s64 fclCmbRootSetParam(s64 a1, s64 a2, s64 a3, s64 a4);
s64 fclCmbRootUpdate(void);
void fclCmbRootUpdateIdleVoice(void);
void fclCmbPlayVoice(s32 a1, s32 a2, s32 a3);
s64 fclCmbGetSoundTime(void);
s64 fclCmbStopSoundGroup2(void);
s64 fclCmbResrcAnimSet(u64 a0, u64 a1, fclResrcTranslate *a2, u64 a3, _VmathVector3 *a4, _VmathQuat *a5, long double a6, long double a7);
extern u32 cnvSprNoTable__fclCmbTalk[38] HIDDEN;
extern fclCmbVoiceDelayRange_t fclCmbVoiceDelayRange HIDDEN;
extern fclCmbVoiceState_t fclCmbVoiceState HIDDEN;
extern fclCmbRootState stateName__fclCmbRoot HIDDEN;
#ifdef __cplusplus
}
#endif
