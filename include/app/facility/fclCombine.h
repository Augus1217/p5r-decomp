#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbFileData_t
{
    u8 Cache;
    u8 msgID[2];
    u8 unk3[5];
    void *pMsgData[2];
    void *pSprM[5];
    void *pPlg[1];
    void *pFile[8];
    void *pHCFile;
};
SIZE_ASSERT(fclCmbFileData_t, 144);
OFFSET_ASSERT(fclCmbFileData_t, Cache, 0);
OFFSET_ASSERT(fclCmbFileData_t, msgID, 1);
OFFSET_ASSERT(fclCmbFileData_t, unk3, 3);
OFFSET_ASSERT(fclCmbFileData_t, pMsgData, 8);
OFFSET_ASSERT(fclCmbFileData_t, pSprM, 24);
OFFSET_ASSERT(fclCmbFileData_t, pPlg, 64);
OFFSET_ASSERT(fclCmbFileData_t, pFile, 72);
OFFSET_ASSERT(fclCmbFileData_t, pHCFile, 136);

struct fclCmbMenuAllocSlot_tag
{
    u8 unk0[16];
    s64 pAllocFn;
};
SIZE_ASSERT(fclCmbMenuAllocSlot_tag, 24);
OFFSET_ASSERT(fclCmbMenuAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMenuAllocSlot_tag, pAllocFn, 16);

struct fclCmbMenuAllocator_tag
{
    fclCmbMenuAllocSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbMenuAllocator_tag, 8);
OFFSET_ASSERT(fclCmbMenuAllocator_tag, pSlot, 0);

struct fclCmbMenuInput_tag
{
    u8 unk0[8];
    fclCmbMenuAllocator_tag *pAllocator;
    s64 pRefCounted;
};
SIZE_ASSERT(fclCmbMenuInput_tag, 24);
OFFSET_ASSERT(fclCmbMenuInput_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMenuInput_tag, pAllocator, 8);
OFFSET_ASSERT(fclCmbMenuInput_tag, pRefCounted, 16);

struct fclCmbMiscSpreadSlots_tag
{
    u8 slotFlags[100];
    u8 count;
    u8 dirty;
};
SIZE_ASSERT(fclCmbMiscSpreadSlots_tag, 102);
OFFSET_ASSERT(fclCmbMiscSpreadSlots_tag, slotFlags, 0);
OFFSET_ASSERT(fclCmbMiscSpreadSlots_tag, count, 100);
OFFSET_ASSERT(fclCmbMiscSpreadSlots_tag, dirty, 101);

struct fclCmbRootFadeTask_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[552];
    s64 pFadeWork;
};
SIZE_ASSERT(fclCmbRootFadeTask_tag, 576);
OFFSET_ASSERT(fclCmbRootFadeTask_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootFadeTask_tag, unk8, 8);
OFFSET_ASSERT(fclCmbRootFadeTask_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootFadeTask_tag, pFadeWork, 568);

struct fclCmbRootHelpTask_tag
{
    u8 unk0[40];
    s64 pHelpWork;
    u8 enabled;
    u8 pad_31[7];
};
SIZE_ASSERT(fclCmbRootHelpTask_tag, 56);
OFFSET_ASSERT(fclCmbRootHelpTask_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpTask_tag, pHelpWork, 40);
OFFSET_ASSERT(fclCmbRootHelpTask_tag, enabled, 48);

struct fclCmbSkillEffectState_tag
{
    u8 unk0[32];
    u8 active;
};
SIZE_ASSERT(fclCmbSkillEffectState_tag, 33);
OFFSET_ASSERT(fclCmbSkillEffectState_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSkillEffectState_tag, active, 32);

struct fclCmbSkillEffectTask_tag
{
    u8 unk0[16];
    fclCmbSkillEffectState_tag *pState;
};
SIZE_ASSERT(fclCmbSkillEffectTask_tag, 24);
OFFSET_ASSERT(fclCmbSkillEffectTask_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSkillEffectTask_tag, pState, 16);

#ifdef __cplusplus
struct fclCmbTalkHolder
{
    fclCmbTalkHolderOwner_tag *pOwner;
    s64 pRef;
    virtual ~fclCmbTalkHolder();
};
#else
struct fclCmbTalkHolder
{
    fclCmbTalkHolder_vtbl *__vftable;
    fclCmbTalkHolderOwner_tag *pOwner;
    s64 pRef;
};
#endif
SIZE_ASSERT(fclCmbTalkHolder, 24);
OFFSET_ASSERT(fclCmbTalkHolder, pOwner, 8);
OFFSET_ASSERT(fclCmbTalkHolder, pRef, 16);

struct fclCmbTalkHolderLink_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fclCmbTalkHolderLink_tag, 32);
OFFSET_ASSERT(fclCmbTalkHolderLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTalkHolderLink_tag, pNext, 24);

struct fclCmbTalkHolderOwner_tag
{
    fclCmbTalkHolderLink_tag *pLink;
};
SIZE_ASSERT(fclCmbTalkHolderOwner_tag, 8);
OFFSET_ASSERT(fclCmbTalkHolderOwner_tag, pLink, 0);

struct fclCmbTalkHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(fclCmbTalkHolder_vtbl, 16);
OFFSET_ASSERT(fclCmbTalkHolder_vtbl, dtor, 0);
OFFSET_ASSERT(fclCmbTalkHolder_vtbl, dtor_del, 8);

struct fclCombineMainWork_tag
{
    u8 unk0[8];
    s64 pRootTask;
    u8 unk10[8];
    s64 pStatusTask;
    u8 unk20[8];
    s64 pResultWork;
    u8 unk30[4];
    s16 state;
    s16 prevState;
    u8 unk38[432];
    u8 waitMessage;
    u8 unk1e9[207];
    s32 growthLevel;
    s32 resultRate;
    u8 hasGrowth;
    u8 unk2c1[1];
    s16 cellCountX;
    s16 cellCountY;
    u8 unk2c6[2];
    s32 resultBonus;
    u8 unk2cc[48];
    u8 growth;
    u8 unk2fd[139];
    s64 pCellLists;
    u8 unk390[1912];
    s32 unkb08;
    u8 unkb0c[4];
};
SIZE_ASSERT(fclCombineMainWork_tag, 2832);
OFFSET_ASSERT(fclCombineMainWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineMainWork_tag, pRootTask, 8);
OFFSET_ASSERT(fclCombineMainWork_tag, unk10, 16);
OFFSET_ASSERT(fclCombineMainWork_tag, pStatusTask, 24);
OFFSET_ASSERT(fclCombineMainWork_tag, unk20, 32);
OFFSET_ASSERT(fclCombineMainWork_tag, pResultWork, 40);
OFFSET_ASSERT(fclCombineMainWork_tag, unk30, 48);
OFFSET_ASSERT(fclCombineMainWork_tag, state, 52);
OFFSET_ASSERT(fclCombineMainWork_tag, prevState, 54);
OFFSET_ASSERT(fclCombineMainWork_tag, unk38, 56);
OFFSET_ASSERT(fclCombineMainWork_tag, waitMessage, 488);
OFFSET_ASSERT(fclCombineMainWork_tag, unk1e9, 489);
OFFSET_ASSERT(fclCombineMainWork_tag, growthLevel, 696);
OFFSET_ASSERT(fclCombineMainWork_tag, resultRate, 700);
OFFSET_ASSERT(fclCombineMainWork_tag, hasGrowth, 704);
OFFSET_ASSERT(fclCombineMainWork_tag, unk2c1, 705);
OFFSET_ASSERT(fclCombineMainWork_tag, cellCountX, 706);
OFFSET_ASSERT(fclCombineMainWork_tag, cellCountY, 708);
OFFSET_ASSERT(fclCombineMainWork_tag, unk2c6, 710);
OFFSET_ASSERT(fclCombineMainWork_tag, resultBonus, 712);
OFFSET_ASSERT(fclCombineMainWork_tag, unk2cc, 716);
OFFSET_ASSERT(fclCombineMainWork_tag, growth, 764);
OFFSET_ASSERT(fclCombineMainWork_tag, unk2fd, 765);
OFFSET_ASSERT(fclCombineMainWork_tag, pCellLists, 904);
OFFSET_ASSERT(fclCombineMainWork_tag, unk390, 912);
OFFSET_ASSERT(fclCombineMainWork_tag, unkb08, 2824);
OFFSET_ASSERT(fclCombineMainWork_tag, unkb0c, 2828);

struct fclCombineMenuWork_tag
{
    u8 unk0[8];
    s64 pRootTask;
    u8 unk10[472];
    u8 waitMessage;
    u8 unk1e9[7];
};
SIZE_ASSERT(fclCombineMenuWork_tag, 496);
OFFSET_ASSERT(fclCombineMenuWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineMenuWork_tag, pRootTask, 8);
OFFSET_ASSERT(fclCombineMenuWork_tag, unk10, 16);
OFFSET_ASSERT(fclCombineMenuWork_tag, waitMessage, 488);
OFFSET_ASSERT(fclCombineMenuWork_tag, unk1e9, 489);

struct fclCombineRenderArg_tag
{
    u8 unk0[24];
    s64 pStatusTask;
    u8 unk20[8];
    s64 pFlags;
    u8 enabled;
    u8 unk31[855];
    s64 pIcon;
};
SIZE_ASSERT(fclCombineRenderArg_tag, 912);
OFFSET_ASSERT(fclCombineRenderArg_tag, unk0, 0);
OFFSET_ASSERT(fclCombineRenderArg_tag, pStatusTask, 24);
OFFSET_ASSERT(fclCombineRenderArg_tag, unk20, 32);
OFFSET_ASSERT(fclCombineRenderArg_tag, pFlags, 40);
OFFSET_ASSERT(fclCombineRenderArg_tag, enabled, 48);
OFFSET_ASSERT(fclCombineRenderArg_tag, unk31, 49);
OFFSET_ASSERT(fclCombineRenderArg_tag, pIcon, 904);

struct fclCombineResultTalkWork_tag
{
    u8 unk0[8];
    s64 pRootTask;
    u8 unk10[16];
    s64 pTalkTarget;
    u8 unk28[448];
    u8 waitMessage;
    u8 unk1e9[7];
};
SIZE_ASSERT(fclCombineResultTalkWork_tag, 496);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, pRootTask, 8);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, unk10, 16);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, pTalkTarget, 32);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, unk28, 40);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, waitMessage, 488);
OFFSET_ASSERT(fclCombineResultTalkWork_tag, unk1e9, 489);

struct fclCombineSelectWork_tag
{
    u8 unk0[8];
    s64 pRootTask;
    u8 unk10[16];
    s64 pSelected;
    u8 unk28[8];
    s32 flags;
    u8 unk34[436];
    u8 waitMessage;
    u8 unk1e9[13];
    u8 isActive;
    u8 unk1f7[1];
};
SIZE_ASSERT(fclCombineSelectWork_tag, 504);
OFFSET_ASSERT(fclCombineSelectWork_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSelectWork_tag, pRootTask, 8);
OFFSET_ASSERT(fclCombineSelectWork_tag, unk10, 16);
OFFSET_ASSERT(fclCombineSelectWork_tag, pSelected, 32);
OFFSET_ASSERT(fclCombineSelectWork_tag, unk28, 40);
OFFSET_ASSERT(fclCombineSelectWork_tag, flags, 48);
OFFSET_ASSERT(fclCombineSelectWork_tag, unk34, 52);
OFFSET_ASSERT(fclCombineSelectWork_tag, waitMessage, 488);
OFFSET_ASSERT(fclCombineSelectWork_tag, unk1e9, 489);
OFFSET_ASSERT(fclCombineSelectWork_tag, isActive, 502);
OFFSET_ASSERT(fclCombineSelectWork_tag, unk1f7, 503);

struct fclCombineSkillAddTask_tag
{
    u8 unk0[8];
    s64 pRootTask;
    u8 unk10[8];
    fclPersonaStatusTask_tag *pStatusTask;
    u8 unk20[8];
    s64 pSkillWork;
};
SIZE_ASSERT(fclCombineSkillAddTask_tag, 48);
OFFSET_ASSERT(fclCombineSkillAddTask_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSkillAddTask_tag, pRootTask, 8);
OFFSET_ASSERT(fclCombineSkillAddTask_tag, unk10, 16);
OFFSET_ASSERT(fclCombineSkillAddTask_tag, pStatusTask, 24);
OFFSET_ASSERT(fclCombineSkillAddTask_tag, unk20, 32);
OFFSET_ASSERT(fclCombineSkillAddTask_tag, pSkillWork, 40);

struct fclPersonaStatusSkillEntry_tag
{
    u8 unk0[16];
    s64 pEnableFn;
};
SIZE_ASSERT(fclPersonaStatusSkillEntry_tag, 24);
OFFSET_ASSERT(fclPersonaStatusSkillEntry_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaStatusSkillEntry_tag, pEnableFn, 16);

struct fclPersonaStatusSkillPanel_tag
{
    fclPersonaStatusSkillEntry_tag *pEntry;
};
SIZE_ASSERT(fclPersonaStatusSkillPanel_tag, 8);
OFFSET_ASSERT(fclPersonaStatusSkillPanel_tag, pEntry, 0);

struct fclPersonaStatusTask_tag
{
    u8 unk0[80];
    fclPersonaStatusSkillPanel_tag *pPanel;
};
SIZE_ASSERT(fclPersonaStatusTask_tag, 88);
OFFSET_ASSERT(fclPersonaStatusTask_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaStatusTask_tag, pPanel, 80);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclCombineCreateInputResult(fclCmbMenuInput_tag *a0);
u32 *fclCombineCreateInputResultNetwork(fclCmbMenuInput_tag *a0);
u32 *fclCombineCreateInputResultShort(fclCmbMenuInput_tag *a0);
u32 *fclCombineCreateInputKousyukei(fclCmbMenuInput_tag *a0);
u32 *fclCombineCreateInputItem(fclCmbMenuInput_tag *a0);
u32 *fclCombineCreateInputSetumei(fclCmbMenuInput_tag *a0);
bool fclCmbSkillEffectCheckActive(fclCmbSkillEffectTask_tag *a0);
s64 fclCmbMiscSetResultFlag(gfdTask_tag *result, s32 a1);
s64 fclCmbMiscTestResultFlag(gfdTask_tag *result, u32 a1);
s64 fclCmbMiscClearResultFlag(gfdTask_tag *result, s32 a1);
s32 fclCombineGetMsgID(gfdTask_tag *ParentTaskID, fclCmbFileData_t *pFileData);
s64 fclCombineSetStateTask(gfdTask_tag *a1, s32 a1_, u32 a3, u32 a4);
void fclCombineSetState(fclCombineMainWork_tag *a0, s32 a1, u32 a2, s32 a3);
s64 fclCombineHomeEnd(gfdTask_tag *a0);
s64 fclCombineStart(gfdTask_tag *a0);
s64 fclCombineMain(gfdTask_tag *id, f32 deltaTime);
s64 fclCombineDrawMain(gfdTask_tag *id, f32 deltaTime);
void *fclCombineSearchMain(gfdTask_tag *proc, f32 deltaTime);
void fclCombineSetSpecialMode(s64 a1);
s64 fclCmbCheckTableFlag(void);
s64 fclCmbMiscNop(void);
s64 fclCmbMiscSchedulerStub(void);
s64 fclCmbMiscGetBaseChance(void);
s64 fclCombineAddSpecialGauge(s64 a1);
s64 fclCmbMiscGetCount(void);
s64 fclCmbMiscRollSpreadSlots(fclCmbMiscSpreadSlots_tag *a0);
void fclCmbMiscSchedulerHook(void);
u32 *fclCombineCreateMenuSelect(fclModelPair_tag *a0, s32 a1);
void fclCombineCreateMenuResult(fclCombineMenuWork_tag *a0, s32 a1);
s64 fclCombineResultTalkUpdate(s64 a0, fclCombineResultTalkWork_tag *a1, s32 a2, s32 a3, s32 a4, s32 a5);
s64 fclCombineSelectTalkUpdate(s64 a0, fclCombineSelectWork_tag *a1, s32 a2, void *a3, s32 a4, s32 a5);
s64 fclCombineSuggestInit(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 j_fclCmbLowSpreadStart(s64 a1, s64 a1_);
s64 j_fclCmbHighSpreadStart(s64 a1, s64 a1_);
s64 j_fclCmbGallStart(s64 a1, s64 a1_);
s64 j_fclCmbElectStart(s64 a1, s64 a1_);
s64 j_fclCmbPublicStart(s64 a1, s64 a1_);
s64 fclCombinePersonaViewStart(fclCombineSkillAddTask_tag *a0, u32 a1);
void fclCombineSkillAddStatusInit(fclCombineSkillAddTask_tag *a0);
gfdTask_tag *fclCmbRootFadeDraw(s64 a0, fclCmbRootFadeTask_tag *a1);
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg_tag *a1);
void fclCombineRenderCallbackHigh(void *pData, fclCombineRenderArg_tag *a1);
gfdTask_tag *fclCmbRootHelpTaskDraw(s64 a0, fclCmbRootHelpTask_tag *a1);
#ifdef __cplusplus
}
#endif
