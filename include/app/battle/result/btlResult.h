#pragma once

#include "types.h"
#include "forward.h"

struct btlResultDetailArg_tag
{
    u8 header[72];
    btlResultDetailState_tag *pState;
};
SIZE_ASSERT(btlResultDetailArg_tag, 80);
OFFSET_ASSERT(btlResultDetailArg_tag, header, 0);
OFFSET_ASSERT(btlResultDetailArg_tag, pState, 72);

struct btlResultDetailDrawParam_tag
{
    u8 unk0[184];
    u8 flags;
    u8 unkb9[3935];
    s64 pFadeTexture;
};
SIZE_ASSERT(btlResultDetailDrawParam_tag, 4128);
OFFSET_ASSERT(btlResultDetailDrawParam_tag, unk0, 0);
OFFSET_ASSERT(btlResultDetailDrawParam_tag, flags, 184);
OFFSET_ASSERT(btlResultDetailDrawParam_tag, unkb9, 185);
OFFSET_ASSERT(btlResultDetailDrawParam_tag, pFadeTexture, 4120);

struct btlResultDetailState_tag
{
    u8 unk0[66];
    u8 detailState;
};
SIZE_ASSERT(btlResultDetailState_tag, 67);
OFFSET_ASSERT(btlResultDetailState_tag, unk0, 0);
OFFSET_ASSERT(btlResultDetailState_tag, detailState, 66);

struct btlResultReleasedQuery_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(btlResultReleasedQuery_tag, 80);
OFFSET_ASSERT(btlResultReleasedQuery_tag, unk0, 0);
OFFSET_ASSERT(btlResultReleasedQuery_tag, pWork, 72);

struct btlResultStateSlot_tag
{
    u8 unk0[172];
    s32 state;
};
SIZE_ASSERT(btlResultStateSlot_tag, 176);
OFFSET_ASSERT(btlResultStateSlot_tag, unk0, 0);
OFFSET_ASSERT(btlResultStateSlot_tag, state, 172);

struct btlResultState_tag
{
    u8 unk0[72];
    btlResultStateSlot_tag *pSlot;
};
SIZE_ASSERT(btlResultState_tag, 80);
OFFSET_ASSERT(btlResultState_tag, unk0, 0);
OFFSET_ASSERT(btlResultState_tag, pSlot, 72);

struct btlResultTaskContext_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(btlResultTaskContext_tag, 80);
OFFSET_ASSERT(btlResultTaskContext_tag, unk0, 0);
OFFSET_ASSERT(btlResultTaskContext_tag, pWork, 72);

struct btlResultWork_tag
{
    u8 unk0[80];
    s64 pTaskRoot;
    u8 unk58[8];
    s64 pPersonaTask;
    s64 pExitCtx;
    s64 pItemTask;
    s64 pHeroLvUp;
    s64 pHeroPsLvUp;
    s64 pFriendPsLvUp;
    s64 pPsObtain;
    s64 pPsOverflow;
    s64 pBonus;
    u8 unka8[4];
    s32 resultState;
    u8 unkb0[32];
    s32 scoreFirst;
    s32 scoreSecond;
    s32 scoreThird;
    s32 scoreFourth;
    u8 unke0[9];
    u8 bFinished;
    u8 unkea[6];
    s32 resultCount;
    u8 unkf4[3868];
    u8 bNoInput;
    u8 bAutoSkip;
    u8 unk1012[6];
};
SIZE_ASSERT(btlResultWork_tag, 4120);
OFFSET_ASSERT(btlResultWork_tag, unk0, 0);
OFFSET_ASSERT(btlResultWork_tag, pTaskRoot, 80);
OFFSET_ASSERT(btlResultWork_tag, unk58, 88);
OFFSET_ASSERT(btlResultWork_tag, pPersonaTask, 96);
OFFSET_ASSERT(btlResultWork_tag, pExitCtx, 104);
OFFSET_ASSERT(btlResultWork_tag, pItemTask, 112);
OFFSET_ASSERT(btlResultWork_tag, pHeroLvUp, 120);
OFFSET_ASSERT(btlResultWork_tag, pHeroPsLvUp, 128);
OFFSET_ASSERT(btlResultWork_tag, pFriendPsLvUp, 136);
OFFSET_ASSERT(btlResultWork_tag, pPsObtain, 144);
OFFSET_ASSERT(btlResultWork_tag, pPsOverflow, 152);
OFFSET_ASSERT(btlResultWork_tag, pBonus, 160);
OFFSET_ASSERT(btlResultWork_tag, unka8, 168);
OFFSET_ASSERT(btlResultWork_tag, resultState, 172);
OFFSET_ASSERT(btlResultWork_tag, unkb0, 176);
OFFSET_ASSERT(btlResultWork_tag, scoreFirst, 208);
OFFSET_ASSERT(btlResultWork_tag, scoreSecond, 212);
OFFSET_ASSERT(btlResultWork_tag, scoreThird, 216);
OFFSET_ASSERT(btlResultWork_tag, scoreFourth, 220);
OFFSET_ASSERT(btlResultWork_tag, unke0, 224);
OFFSET_ASSERT(btlResultWork_tag, bFinished, 233);
OFFSET_ASSERT(btlResultWork_tag, unkea, 234);
OFFSET_ASSERT(btlResultWork_tag, resultCount, 240);
OFFSET_ASSERT(btlResultWork_tag, unkf4, 244);
OFFSET_ASSERT(btlResultWork_tag, bNoInput, 4112);
OFFSET_ASSERT(btlResultWork_tag, bAutoSkip, 4113);
OFFSET_ASSERT(btlResultWork_tag, unk1012, 4114);

struct sub_677A50_ret_t
{
    u8 unk0[4];
    s32 startExp;
    u8 unk8[1742];
    u8 unk6d6;
    u8 unk6d7[1519];
    s16 bonusPoint;
    u8 unkcc8[62];
    s16 bonusSkill;
};
SIZE_ASSERT(sub_677A50_ret_t, 3336);
OFFSET_ASSERT(sub_677A50_ret_t, unk0, 0);
OFFSET_ASSERT(sub_677A50_ret_t, startExp, 4);
OFFSET_ASSERT(sub_677A50_ret_t, unk8, 8);
OFFSET_ASSERT(sub_677A50_ret_t, unk6d6, 1750);
OFFSET_ASSERT(sub_677A50_ret_t, unk6d7, 1751);
OFFSET_ASSERT(sub_677A50_ret_t, bonusPoint, 3270);
OFFSET_ASSERT(sub_677A50_ret_t, unkcc8, 3272);
OFFSET_ASSERT(sub_677A50_ret_t, bonusSkill, 3334);

struct sub_677AF0_ret_t
{
    u8 unk0[40];
    s64 pHierarchy;
};
SIZE_ASSERT(sub_677AF0_ret_t, 48);
OFFSET_ASSERT(sub_677AF0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_677AF0_ret_t, pHierarchy, 40);

struct sub_677C20_ret_t
{
    u8 unk0[40];
    s64 pNodeRoot;
};
SIZE_ASSERT(sub_677C20_ret_t, 48);
OFFSET_ASSERT(sub_677C20_ret_t, unk0, 0);
OFFSET_ASSERT(sub_677C20_ret_t, pNodeRoot, 40);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *btlResultCreate(gfdTask_tag *a_parentTaskID, btlResultParam_tag *a_pParam);
s64 btlResultUpdate(gfdTask_tag *id, f32 deltaTime);
s64 btlResultShutdown(gfdTask_tag *a0);
void btlResultLoad(gfdTask_tag *a_taskID);
s64 btlResultLoadSync(btlResultTaskContext_tag *a0);
bool btlResultIsExitState(btlResultState_tag *a0);
s64 btlResultReleaseEntry(btlResultTaskContext_tag *a0);
char btlResultExitAnimRequest(gfdTask_tag *a_taskID);
void btlResultSetupNextSeq(btlResultWork_tag *a_pWork);
s64 btlResultIsReleased(btlResultReleasedQuery_tag *a0);
void btlResultRelease(btlResultReleasedQuery_tag *a0);
s64 btlResultGetDetailState(btlResultDetailArg_tag *a0);
s64 btlResultGetDetailIndex(gfdTask_tag *a1);
bool btlResultHasDetail(gfdTask_tag *a1);
bool btlResultHasMsgData(gfdTask_tag *a1);
s64 btlResultGetMsgState(gfdTask_tag *a1);
sub_677A50_ret_t *btlResultGetLvUpState(gfdTask_tag *a1);
btlResultData_tag *btlResultGetData(gfdTask_tag *a_taskID);
datPersonaWork_tag *btlResultGetPersonaWork(gfdTask_tag *a1);
char btlResultGetMsgID(gfdTask_tag *a_taskID);
s64 btlResultTaskStart(gfdTask_tag *a1);
bool btlResultTaskIsBusy(gfdTask_tag *a1);
sub_677AF0_ret_t *btlResultGetPlayerMesh(gfdTask_tag *a1, u32 a1_);
s64 btlResultGetPartyMesh(gfdTask_tag *a1, u32 a1_);
gfdNode_tag *btlResultGetPlayerNode(gfdTask_tag *a1, u32 a1_);
gfdNode_tag *btlResultGetPartyNode(gfdTask_tag *a1, u32 a1_);
s64 btlResultGetBannerMesh(gfdTask_tag *a1);
gfdNode_tag *btlResultGetBannerNode(gfdTask_tag *a1);
s64 btlResultGetExpMesh(gfdTask_tag *a1);
gfdNode_tag *btlResultGetExpNode(gfdTask_tag *a1);
s64 btlResultGetMoneyMesh(gfdTask_tag *a1);
s64 btlResultGetItemMesh(gfdTask_tag *a1);
s64 btlResultGetBonusMesh(gfdTask_tag *a1);
s64 btlResultGetBonusIconMesh(gfdTask_tag *a1);
s64 btlResultGetFrameMesh(gfdTask_tag *a1);
s64 btlResultSetLevelUpMesh(gfdTask_tag *result, s64 a1, u32 a3);
s64 btlResultGetLevelUpMesh(gfdTask_tag *a1, u32 a1_);
s64 btlResultGetSprite(gfdTask_tag *a1);
s64 btlResultGetBackPlateHandle(gfdTask_tag *a1);
s64 btlResultGetPrimHandleA(gfdTask_tag *a1);
s64 btlResultGetPrimHandleB(gfdTask_tag *a1);
sub_677C20_ret_t *btlResultGetModel(gfdTask_tag *a1, u32 a1_);
gfdNode_tag *btlResultGetModelNode(gfdTask_tag *a1, u32 a1_);
s64 btlResultLvUpSetFlag(gfdTask_tag *result);
s64 btlResultLvUpGetFlag(gfdTask_tag *a1);
void btlResultExitFadeStart(void);
void *btlResultExitFadeProc(gfdTask_tag *id, f32 deltaTime);
s64 btlResultExitFadeShutdown(gfdTask_tag *a0);
char btlResultExitFadeCheckEnd(void);
f32 btlResultGetStringScale(void);
void btlResultRenderFade(__n128 a0, void *a1, btlResultDetailDrawParam_tag *a2);
void btlResultExitFadeDrawCallback(void *pData, void *pUserdata);
#ifdef __cplusplus
}
#endif
