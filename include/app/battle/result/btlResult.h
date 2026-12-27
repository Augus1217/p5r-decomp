#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/result/btlResultData.h"

/// Size 0x50.
typedef struct btlResultDetailArg_tag
{
    u8 header[72]; ///< 0x0
    btlResultDetailState *pState; ///< 0x48
} btlResultDetailArg;
SIZE_ASSERT(btlResultDetailArg, 80);
OFFSET_ASSERT(btlResultDetailArg, header, 0);
OFFSET_ASSERT(btlResultDetailArg, pState, 72);

/// Size 0x1020.
typedef struct btlResultDetailDrawParam_tag
{
    u8 unk0[184]; ///< 0x0
    u32 flags; ///< 0xB8
    u8 unkbc[3932]; ///< 0xBC
    gfdTexture *pFadeTexture; ///< 0x1018
} btlResultDetailDrawParam;
SIZE_ASSERT(btlResultDetailDrawParam, 4128);
OFFSET_ASSERT(btlResultDetailDrawParam, unk0, 0);
OFFSET_ASSERT(btlResultDetailDrawParam, flags, 184);
OFFSET_ASSERT(btlResultDetailDrawParam, unkbc, 188);
OFFSET_ASSERT(btlResultDetailDrawParam, pFadeTexture, 4120);

/// Size 0x43.
typedef struct btlResultDetailState_tag
{
    u8 unk0[66]; ///< 0x0
    u8 detailState; ///< 0x42
} btlResultDetailState;
SIZE_ASSERT(btlResultDetailState, 67);
OFFSET_ASSERT(btlResultDetailState, unk0, 0);
OFFSET_ASSERT(btlResultDetailState, detailState, 66);

/// Size 0x10.
typedef struct btlResultPakRef_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlResultPakRef;
SIZE_ASSERT(btlResultPakRef, 16);
OFFSET_ASSERT(btlResultPakRef, unk0, 0);
OFFSET_ASSERT(btlResultPakRef, unk8, 8);

/// Size 0x50.
typedef struct btlResultReleasedQuery_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} btlResultReleasedQuery;
SIZE_ASSERT(btlResultReleasedQuery, 80);
OFFSET_ASSERT(btlResultReleasedQuery, unk0, 0);
OFFSET_ASSERT(btlResultReleasedQuery, pWork, 72);

/// Size 0xB0.
typedef struct btlResultStateSlot_tag
{
    u8 unk0[172]; ///< 0x0
    s32 state; ///< 0xAC
} btlResultStateSlot;
SIZE_ASSERT(btlResultStateSlot, 176);
OFFSET_ASSERT(btlResultStateSlot, unk0, 0);
OFFSET_ASSERT(btlResultStateSlot, state, 172);

/// Size 0x50.
typedef struct btlResultState_tag
{
    u8 unk0[72]; ///< 0x0
    btlResultStateSlot *pSlot; ///< 0x48
} btlResultState;
SIZE_ASSERT(btlResultState, 80);
OFFSET_ASSERT(btlResultState, unk0, 0);
OFFSET_ASSERT(btlResultState, pSlot, 72);

/// Size 0x50.
typedef struct btlResultTaskContext_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} btlResultTaskContext;
SIZE_ASSERT(btlResultTaskContext, 80);
OFFSET_ASSERT(btlResultTaskContext, unk0, 0);
OFFSET_ASSERT(btlResultTaskContext, pWork, 72);

/// Size 0x1018.
typedef struct btlResultWork_tag
{
    u8 unk0[67]; ///< 0x0
    u8 detailIndex; ///< 0x43
    u8 hasDetailA; ///< 0x44
    u8 hasMsgDataA; ///< 0x45
    u8 msgState; ///< 0x46
    u8 hasMsgDataB; ///< 0x47
    u8 hasDetailB; ///< 0x48
    u8 hasMsgDataC; ///< 0x49
    u8 unk4a[6]; ///< 0x4A
    s64 pTaskRoot; ///< 0x50
    u8 unk58[8]; ///< 0x58
    btlResultPersonaTask *pPersonaTask; ///< 0x60
    s64 pExitCtx; ///< 0x68
    s64 pItemTask; ///< 0x70
    s64 pHeroLvUp; ///< 0x78
    s64 pHeroPsLvUp; ///< 0x80
    s64 pFriendPsLvUp; ///< 0x88
    s64 pPsObtain; ///< 0x90
    s64 pPsOverflow; ///< 0x98
    s64 pBonus; ///< 0xA0
    u8 unka8[4]; ///< 0xA8
    s32 resultState; ///< 0xAC
    u8 unkb0[32]; ///< 0xB0
    s32 scoreFirst; ///< 0xD0
    s32 scoreSecond; ///< 0xD4
    s32 scoreThird; ///< 0xD8
    s32 scoreFourth; ///< 0xDC
    void **pMsgWork; ///< 0xE0
    u8 msgId; ///< 0xE8
    u8 bFinished; ///< 0xE9
    u8 unkea[6]; ///< 0xEA
    s32 resultCount; ///< 0xF0
    u8 unkf4[3400]; ///< 0xF4
    btlResultData_t eventData; ///< 0xE3C
    u8 unke94[20]; ///< 0xE94
    sub_677AF0_ret_t *pPlayerMesh[9]; ///< 0xEA8
    u8 unkef0[72]; ///< 0xEF0
    s64 pBannerMesh; ///< 0xF38
    gfdNode *pBannerNode; ///< 0xF40
    s64 pExpMesh; ///< 0xF48
    gfdNode *pExpNode; ///< 0xF50
    s64 pMoneyMesh; ///< 0xF58
    s64 pItemMesh; ///< 0xF60
    s64 pBonusMesh; ///< 0xF68
    s64 pBonusIconMesh; ///< 0xF70
    u8 unkf78[112]; ///< 0xF78
    s64 pFrameMesh; ///< 0xFE8
    s64 pSprite; ///< 0xFF0
    s64 pBackPlateHandle; ///< 0xFF8
    u8 unk1000[16]; ///< 0x1000
    u8 bNoInput; ///< 0x1010
    u8 bAutoSkip; ///< 0x1011
    u8 unk1012[6]; ///< 0x1012
} btlResultWork_t;
SIZE_ASSERT(btlResultWork_t, 4120);
OFFSET_ASSERT(btlResultWork_t, unk0, 0);
OFFSET_ASSERT(btlResultWork_t, detailIndex, 67);
OFFSET_ASSERT(btlResultWork_t, hasDetailA, 68);
OFFSET_ASSERT(btlResultWork_t, hasMsgDataA, 69);
OFFSET_ASSERT(btlResultWork_t, msgState, 70);
OFFSET_ASSERT(btlResultWork_t, hasMsgDataB, 71);
OFFSET_ASSERT(btlResultWork_t, hasDetailB, 72);
OFFSET_ASSERT(btlResultWork_t, hasMsgDataC, 73);
OFFSET_ASSERT(btlResultWork_t, unk4a, 74);
OFFSET_ASSERT(btlResultWork_t, pTaskRoot, 80);
OFFSET_ASSERT(btlResultWork_t, unk58, 88);
OFFSET_ASSERT(btlResultWork_t, pPersonaTask, 96);
OFFSET_ASSERT(btlResultWork_t, pExitCtx, 104);
OFFSET_ASSERT(btlResultWork_t, pItemTask, 112);
OFFSET_ASSERT(btlResultWork_t, pHeroLvUp, 120);
OFFSET_ASSERT(btlResultWork_t, pHeroPsLvUp, 128);
OFFSET_ASSERT(btlResultWork_t, pFriendPsLvUp, 136);
OFFSET_ASSERT(btlResultWork_t, pPsObtain, 144);
OFFSET_ASSERT(btlResultWork_t, pPsOverflow, 152);
OFFSET_ASSERT(btlResultWork_t, pBonus, 160);
OFFSET_ASSERT(btlResultWork_t, unka8, 168);
OFFSET_ASSERT(btlResultWork_t, resultState, 172);
OFFSET_ASSERT(btlResultWork_t, unkb0, 176);
OFFSET_ASSERT(btlResultWork_t, scoreFirst, 208);
OFFSET_ASSERT(btlResultWork_t, scoreSecond, 212);
OFFSET_ASSERT(btlResultWork_t, scoreThird, 216);
OFFSET_ASSERT(btlResultWork_t, scoreFourth, 220);
OFFSET_ASSERT(btlResultWork_t, pMsgWork, 224);
OFFSET_ASSERT(btlResultWork_t, msgId, 232);
OFFSET_ASSERT(btlResultWork_t, bFinished, 233);
OFFSET_ASSERT(btlResultWork_t, unkea, 234);
OFFSET_ASSERT(btlResultWork_t, resultCount, 240);
OFFSET_ASSERT(btlResultWork_t, unkf4, 244);
OFFSET_ASSERT(btlResultWork_t, eventData, 3644);
OFFSET_ASSERT(btlResultWork_t, unke94, 3732);
OFFSET_ASSERT(btlResultWork_t, pPlayerMesh, 3752);
OFFSET_ASSERT(btlResultWork_t, unkef0, 3824);
OFFSET_ASSERT(btlResultWork_t, pBannerMesh, 3896);
OFFSET_ASSERT(btlResultWork_t, pBannerNode, 3904);
OFFSET_ASSERT(btlResultWork_t, pExpMesh, 3912);
OFFSET_ASSERT(btlResultWork_t, pExpNode, 3920);
OFFSET_ASSERT(btlResultWork_t, pMoneyMesh, 3928);
OFFSET_ASSERT(btlResultWork_t, pItemMesh, 3936);
OFFSET_ASSERT(btlResultWork_t, pBonusMesh, 3944);
OFFSET_ASSERT(btlResultWork_t, pBonusIconMesh, 3952);
OFFSET_ASSERT(btlResultWork_t, unkf78, 3960);
OFFSET_ASSERT(btlResultWork_t, pFrameMesh, 4072);
OFFSET_ASSERT(btlResultWork_t, pSprite, 4080);
OFFSET_ASSERT(btlResultWork_t, pBackPlateHandle, 4088);
OFFSET_ASSERT(btlResultWork_t, unk1000, 4096);
OFFSET_ASSERT(btlResultWork_t, bNoInput, 4112);
OFFSET_ASSERT(btlResultWork_t, bAutoSkip, 4113);
OFFSET_ASSERT(btlResultWork_t, unk1012, 4114);

/// Size 0x8.
typedef struct btlTacticsCursorPos_tag
{
    u8 isValid; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 posX; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 posY; ///< 0x6
} btlTacticsCursorPos;
SIZE_ASSERT(btlTacticsCursorPos, 8);
OFFSET_ASSERT(btlTacticsCursorPos, isValid, 0);
OFFSET_ASSERT(btlTacticsCursorPos, unk1, 1);
OFFSET_ASSERT(btlTacticsCursorPos, posX, 2);
OFFSET_ASSERT(btlTacticsCursorPos, unk4, 4);
OFFSET_ASSERT(btlTacticsCursorPos, posY, 6);

/// Size 0xD08.
struct sub_677A50_ret_t
{
    u8 unk0[4]; ///< 0x0
    s32 startExp; ///< 0x4
    u8 unk8[56]; ///< 0x8
    u8 personaParamUp; ///< 0x40
    u8 unk41[1547]; ///< 0x41
    btlTacticsCursorPos lvUpEntry; ///< 0x64C
    u8 unk654[130]; ///< 0x654
    u8 unk6d6; ///< 0x6D6
    u8 unk6d7[1519]; ///< 0x6D7
    s16 bonusPoint; ///< 0xCC6
    u8 unkcc8[62]; ///< 0xCC8
    s16 bonusSkill; ///< 0xD06
};
SIZE_ASSERT(sub_677A50_ret_t, 3336);
OFFSET_ASSERT(sub_677A50_ret_t, unk0, 0);
OFFSET_ASSERT(sub_677A50_ret_t, startExp, 4);
OFFSET_ASSERT(sub_677A50_ret_t, unk8, 8);
OFFSET_ASSERT(sub_677A50_ret_t, personaParamUp, 64);
OFFSET_ASSERT(sub_677A50_ret_t, unk41, 65);
OFFSET_ASSERT(sub_677A50_ret_t, lvUpEntry, 1612);
OFFSET_ASSERT(sub_677A50_ret_t, unk654, 1620);
OFFSET_ASSERT(sub_677A50_ret_t, unk6d6, 1750);
OFFSET_ASSERT(sub_677A50_ret_t, unk6d7, 1751);
OFFSET_ASSERT(sub_677A50_ret_t, bonusPoint, 3270);
OFFSET_ASSERT(sub_677A50_ret_t, unkcc8, 3272);
OFFSET_ASSERT(sub_677A50_ret_t, bonusSkill, 3334);

/// Size 0x30.
struct sub_677AF0_ret_t
{
    u8 unk0[40]; ///< 0x0
    s64 pHierarchy; ///< 0x28
};
SIZE_ASSERT(sub_677AF0_ret_t, 48);
OFFSET_ASSERT(sub_677AF0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_677AF0_ret_t, pHierarchy, 40);

/// Size 0x30.
struct sub_677C20_ret_t
{
    u8 unk0[40]; ///< 0x0
    s64 pNodeRoot; ///< 0x28
};
SIZE_ASSERT(sub_677C20_ret_t, 48);
OFFSET_ASSERT(sub_677C20_ret_t, unk0, 0);
OFFSET_ASSERT(sub_677C20_ret_t, pNodeRoot, 40);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlResultCreate(gfdTask *a_parentTaskID, btlResultParam_t *a_pParam);
s64 btlResultUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 btlResultShutdown(gfdTask *a0) HIDDEN;
void btlResultLoad(gfdTask *pTask);
s32 btlResultLoadSync(btlResultTaskContext *a0);
bool btlResultIsExitState(btlResultState *a0);
s64 btlResultReleaseEntry(btlResultTaskContext *a0);
char btlResultExitAnimRequest(gfdTask *a_taskID);
void btlResultSetupNextSeq(btlResultWork_t *a_pWork);
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery);
void btlResultRelease(btlResultReleasedQuery *a0);
s32 btlResultGetDetailState(btlResultDetailArg *a0);
s32 btlResultGetDetailIndex(gfdTask *pTask);
bool btlResultHasDetail(gfdTask *pTask);
bool btlResultHasMsgData(gfdTask *pTask);
s32 btlResultGetMsgState(gfdTask *pTask);
sub_677A50_ret_t *btlResultGetLvUpState(gfdTask *a1);
btlResultData_t *btlResultGetData(gfdTask *a_taskID);
datPersonaWork *btlResultGetPersonaWork(gfdTask *pTask);
char btlResultGetMsgID(gfdTask *pTask);
s64 btlResultTaskStart(gfdTask *a1);
bool btlResultTaskIsBusy(gfdTask *a1);
sub_677AF0_ret_t *btlResultGetPlayerMesh(gfdTask *pTask, u32 index);
s64 btlResultGetPartyMesh(gfdTask *a1, u32 a2);
gfdNode *btlResultGetPlayerNode(gfdTask *a1, u32 a2);
gfdNode *btlResultGetPartyNode(gfdTask *a1, u32 a2);
s64 btlResultGetBannerMesh(gfdTask *pTask);
gfdNode *btlResultGetBannerNode(gfdTask *pTask);
s64 btlResultGetExpMesh(gfdTask *pTask);
gfdNode *btlResultGetExpNode(gfdTask *pTask);
s64 btlResultGetMoneyMesh(gfdTask *pTask);
s64 btlResultGetItemMesh(gfdTask *pTask);
s64 btlResultGetBonusMesh(gfdTask *pTask);
s64 btlResultGetBonusIconMesh(gfdTask *pTask);
s64 btlResultGetFrameMesh(gfdTask *pTask);
s64 btlResultSetLevelUpMesh(gfdTask *result, s64 a1, u32 a3);
s64 btlResultGetLevelUpMesh(gfdTask *a1, u32 a2);
s64 btlResultGetSprite(gfdTask *pTask);
s64 btlResultGetBackPlateHandle(gfdTask *pTask);
s64 btlResultGetPrimHandleA(gfdTask *a1);
s64 btlResultGetPrimHandleB(gfdTask *a1);
sub_677C20_ret_t *btlResultGetModel(gfdTask *a1, u32 a2);
gfdNode *btlResultGetModelNode(gfdTask *a1, u32 a2);
s64 btlResultLvUpSetFlag(gfdTask *result);
s32 btlResultLvUpGetFlag(gfdTask *pTask);
void btlResultExitFadeStart(void);
s64 btlResultExitFadeProc(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultExitFadeShutdown(gfdTask *pTask) HIDDEN;
char btlResultExitFadeCheckEnd(void);
f32 btlResultGetStringScale(void);
void btlResultRenderFade(void *pData, btlResultDetailDrawParam *pParam) HIDDEN;
void btlResultExitFadeDrawCallback(void *pData, void *pUserdata) HIDDEN;
extern btlResultPakRef btlResultPakPath HIDDEN;
extern char btlResultExitFadeTaskName[15] HIDDEN;
#ifdef __cplusplus
}
#endif
