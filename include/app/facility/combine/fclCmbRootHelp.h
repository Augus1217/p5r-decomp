#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbRootMenuCellData_tag
{
    u8 unk0[88];
    s64 pNode;
};
SIZE_ASSERT(fclCmbRootMenuCellData_tag, 96);
OFFSET_ASSERT(fclCmbRootMenuCellData_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuCellData_tag, pNode, 88);

struct fclCmbRootMenuSyncSlot_tag
{
    fclCmbRootMenuSyncTarget_tag *pSyncTarget;
    s64 cellWork;
    u8 unk10[34];
    s16 stateNo;
    u8 pad_34[4];
};
SIZE_ASSERT(fclCmbRootMenuSyncSlot_tag, 56);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot_tag, pSyncTarget, 0);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot_tag, cellWork, 8);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootMenuSyncSlot_tag, stateNo, 50);

struct fclCmbRootMenuSyncTarget_tag
{
    u8 unk0[72];
    fclCmbRootMenuCellData_tag *pCellData;
};
SIZE_ASSERT(fclCmbRootMenuSyncTarget_tag, 80);
OFFSET_ASSERT(fclCmbRootMenuSyncTarget_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootMenuSyncTarget_tag, pCellData, 72);

struct fclCmbStatus_tag
{
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
SIZE_ASSERT(fclCmbStatus_tag, 12);
OFFSET_ASSERT(fclCmbStatus_tag, unk0, 0);
OFFSET_ASSERT(fclCmbStatus_tag, unk4, 4);
OFFSET_ASSERT(fclCmbStatus_tag, unk8, 8);

struct fclCmbTalkCtx_tag
{
    u8 unk0[72];
    s64 pWait;
};
SIZE_ASSERT(fclCmbTalkCtx_tag, 80);
OFFSET_ASSERT(fclCmbTalkCtx_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTalkCtx_tag, pWait, 72);

struct fclCmbTalkSprCtx_tag
{
    u8 unk0[72];
    s64 pSprite;
};
SIZE_ASSERT(fclCmbTalkSprCtx_tag, 80);
OFFSET_ASSERT(fclCmbTalkSprCtx_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTalkSprCtx_tag, pSprite, 72);

struct fclKeyHelpItemRecord_tag
{
    u8 unk0[88];
    s64 pItem;
};
SIZE_ASSERT(fclKeyHelpItemRecord_tag, 96);
OFFSET_ASSERT(fclKeyHelpItemRecord_tag, unk0, 0);
OFFSET_ASSERT(fclKeyHelpItemRecord_tag, pItem, 88);

struct fclKeyHelpOwner_tag
{
    u8 unk0[72];
    fclKeyHelpItemRecord_tag *pSource;
};
SIZE_ASSERT(fclKeyHelpOwner_tag, 80);
OFFSET_ASSERT(fclKeyHelpOwner_tag, unk0, 0);
OFFSET_ASSERT(fclKeyHelpOwner_tag, pSource, 72);

struct fclResrcTranslate_tag
{
    u8 unk0[4];
    s32 posX;
    s32 posY;
    u8 unkc[4];
};
SIZE_ASSERT(fclResrcTranslate_tag, 16);
OFFSET_ASSERT(fclResrcTranslate_tag, unk0, 0);
OFFSET_ASSERT(fclResrcTranslate_tag, posX, 4);
OFFSET_ASSERT(fclResrcTranslate_tag, posY, 8);
OFFSET_ASSERT(fclResrcTranslate_tag, unkc, 12);

struct sub_96D780_ret_t
{
    s32 flags;
    s32 unk4;
};
SIZE_ASSERT(sub_96D780_ret_t, 8);
OFFSET_ASSERT(sub_96D780_ret_t, flags, 0);
OFFSET_ASSERT(sub_96D780_ret_t, unk4, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbRootSetInputLock(gfdTask_tag *a0, u64 a1);
void fclCmbRootCopyStatus(s64 a0, fclCmbStatus_tag *a1);
s64 fclCmbRootQuery(void);
void fclCmbRootSetFlag(s64 a1, s64 a1_);
s64 fclCmbTaskStart(gfdTask_tag *a1);
s64 fclCmbSceneApply(gfdTask_tag *a0, long double a1);
s64 fclCmbRootResumeAnim(void);
s64 fclCmbTestScriptStart(gfdTask_tag *a1);
void fclCmbRootCreateMenu(gfdTask_tag **a0, s32 a1);
s64 fclCmbRootMenuSyncUpdate(s64 a0, fclCmbRootMenuSyncSlot_tag *a1, s32 a2, s32 a3, s32 a4, s32 a5);
s64 fclCmbRootSetMode(gfdTask_tag *a1, u32 a1_);
f32 *fclCmbTalkUpdateWait(fclCmbTalkCtx_tag *a0);
s64 fclCmbTaskSetFlag(gfdTask_tag *result, char a1);
s64 fclCmbRootSetHelpMessage(gfdTask_tag *a1, s64 a1_);
s64 fclCmbRootSetHelpMessageFlag(gfdTask_tag *a1, s64 a1_, char a3);
s64 fclCmbRootSetHelpVisible(gfdTask_tag *result, char a1);
s64 fclCmbRootSetHelpValue(gfdTask_tag *result, s32 a1);
s64 fclCmbSetButtonStateBit(gfdTask_tag *result, char a1, char a3);
s64 fclCmbRootSetCancelFlag(gfdTask_tag *result);
f32 *fclCmbTalkSetSprNo(fclCmbTalkSprCtx_tag *a0, u32 a1);
s64 fclCmbTaskSetTableNo(gfdTask_tag *a1, s32 a1_);
s64 fclCmbTaskReset(gfdTask_tag *a1);
sub_96D780_ret_t *fclKeyHelpGetSource(fclKeyHelpOwner_tag *a0);
s64 fclCmbTalkSetTimer(gfdTask_tag *a0, u64 a1, f32 a2);
s64 fclCmbTalkSetTableNo(gfdTask_tag *a0, u64 a1, u64 a2, f32 a3, f32 a4);
s64 fclCmbRootSetInScene(s64 a1, s64 a1_);
s64 fclCmbRootSetMenuTableNoTime(gfdTask_tag *a1, u32 a1_, u32 a3, f32 a4);
s64 fclCmbRootSetMenuTableNo(gfdTask_tag *a1, u32 a1_, u32 a3);
s64 fclCmbRootSetParam(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fclCmbRootUpdate(void);
void fclCmbRootUpdateIdleVoice(void);
void fclCmbPlayVoice(s64 a1, s64 a1_, s64 a3);
s64 fclCmbGetSoundTime(void);
s64 fclCmbStopSoundGroup2(void);
s64 fclCmbResrcAnimSet(u64 a0, u64 a1, fclResrcTranslate_tag *a2, u64 a3, _VmathVector3 *a4, _VmathQuat *a5, long double a6, long double a7);
#ifdef __cplusplus
}
#endif
