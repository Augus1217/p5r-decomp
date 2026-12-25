#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"
#include "app/facility/combine/fclCmbQuery.h"

/// Size 0x90.
struct fclCmbFileData_t
{
    u8 Cache; ///< 0x0
    u8 msgID[2]; ///< 0x1
    u8 unk3[5]; ///< 0x3
    void *pMsgData[2]; ///< 0x8
    void *pSprM[5]; ///< 0x18
    void *pPlg[1]; ///< 0x40
    void *pFile[8]; ///< 0x48
    void *pHCFile; ///< 0x88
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

/// Size 0x18.
typedef struct fclCmbMenuAllocSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFn; ///< 0x10
} fclCmbMenuAllocSlot;
SIZE_ASSERT(fclCmbMenuAllocSlot, 24);
OFFSET_ASSERT(fclCmbMenuAllocSlot, unk0, 0);
OFFSET_ASSERT(fclCmbMenuAllocSlot, pAllocFn, 16);

/// Size 0x8.
typedef struct fclCmbMenuAllocator_tag
{
    fclCmbMenuAllocSlot *pSlot; ///< 0x0
} fclCmbMenuAllocator;
SIZE_ASSERT(fclCmbMenuAllocator, 8);
OFFSET_ASSERT(fclCmbMenuAllocator, pSlot, 0);

/// Size 0x18.
typedef struct fclCmbMenuInput_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbMenuAllocator *pAllocator; ///< 0x8
    s64 pRefCounted; ///< 0x10
} fclCmbMenuInput;
SIZE_ASSERT(fclCmbMenuInput, 24);
OFFSET_ASSERT(fclCmbMenuInput, unk0, 0);
OFFSET_ASSERT(fclCmbMenuInput, pAllocator, 8);
OFFSET_ASSERT(fclCmbMenuInput, pRefCounted, 16);

/// Size 0x66.
typedef struct fclCmbMiscSpreadSlots_tag
{
    u8 slotFlags[100]; ///< 0x0
    u8 count; ///< 0x64
    u8 dirty; ///< 0x65
} fclCmbMiscSpreadSlots;
SIZE_ASSERT(fclCmbMiscSpreadSlots, 102);
OFFSET_ASSERT(fclCmbMiscSpreadSlots, slotFlags, 0);
OFFSET_ASSERT(fclCmbMiscSpreadSlots, count, 100);
OFFSET_ASSERT(fclCmbMiscSpreadSlots, dirty, 101);

/// Size 0x240.
typedef struct fclCmbRootFadeTask_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[552]; ///< 0x10
    s64 pFadeWork; ///< 0x238
} fclCmbRootFadeTask;
SIZE_ASSERT(fclCmbRootFadeTask, 576);
OFFSET_ASSERT(fclCmbRootFadeTask, unk0, 0);
OFFSET_ASSERT(fclCmbRootFadeTask, unk8, 8);
OFFSET_ASSERT(fclCmbRootFadeTask, unk10, 16);
OFFSET_ASSERT(fclCmbRootFadeTask, pFadeWork, 568);

/// Size 0x38.
typedef struct fclCmbRootHelpTask_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pHelpWork; ///< 0x28
    u8 enabled; ///< 0x30
    u8 pad_31[7]; ///< 0x31
} fclCmbRootHelpTask;
SIZE_ASSERT(fclCmbRootHelpTask, 56);
OFFSET_ASSERT(fclCmbRootHelpTask, unk0, 0);
OFFSET_ASSERT(fclCmbRootHelpTask, pHelpWork, 40);
OFFSET_ASSERT(fclCmbRootHelpTask, enabled, 48);

/// Size 0x21.
typedef struct fclCmbSkillEffectState_tag
{
    u8 unk0[32]; ///< 0x0
    u8 active; ///< 0x20
} fclCmbSkillEffectState;
SIZE_ASSERT(fclCmbSkillEffectState, 33);
OFFSET_ASSERT(fclCmbSkillEffectState, unk0, 0);
OFFSET_ASSERT(fclCmbSkillEffectState, active, 32);

/// Size 0x18.
typedef struct fclCmbSkillEffectTask_tag
{
    u8 unk0[16]; ///< 0x0
    fclCmbSkillEffectState *pState; ///< 0x10
} fclCmbSkillEffectTask;
SIZE_ASSERT(fclCmbSkillEffectTask, 24);
OFFSET_ASSERT(fclCmbSkillEffectTask, unk0, 0);
OFFSET_ASSERT(fclCmbSkillEffectTask, pState, 16);

#ifdef __cplusplus
/// Size 0x18.
class fclCmbTalkHolder
{
public:
    fclCmbTalkHolderOwner *pOwner; ///< 0x8
    s64 pRef; ///< 0x10

    virtual ~fclCmbTalkHolder();
};
SIZE_ASSERT(fclCmbTalkHolder, 24);
OFFSET_ASSERT(fclCmbTalkHolder, pOwner, 8);
OFFSET_ASSERT(fclCmbTalkHolder, pRef, 16);
#endif

/// Size 0x20.
typedef struct fclCmbTalkHolderLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNext; ///< 0x18
} fclCmbTalkHolderLink;
SIZE_ASSERT(fclCmbTalkHolderLink, 32);
OFFSET_ASSERT(fclCmbTalkHolderLink, unk0, 0);
OFFSET_ASSERT(fclCmbTalkHolderLink, pNext, 24);

/// Size 0x8.
typedef struct fclCmbTalkHolderOwner_tag
{
    fclCmbTalkHolderLink *pLink; ///< 0x0
} fclCmbTalkHolderOwner;
SIZE_ASSERT(fclCmbTalkHolderOwner, 8);
OFFSET_ASSERT(fclCmbTalkHolderOwner, pLink, 0);

/// Size 0xB10.
typedef struct fclCombineMainWork_tag
{
    s64 pWork; ///< 0x0
    s64 pRootTask; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pStatusTask; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pResultWork; ///< 0x28
    u8 unk30[4]; ///< 0x30
    s16 state; ///< 0x34
    s16 prevState; ///< 0x36
    u8 unk38[432]; ///< 0x38
    u8 waitMessage; ///< 0x1E8
    u8 unk1e9[207]; ///< 0x1E9
    s32 growthLevel; ///< 0x2B8
    s32 resultRate; ///< 0x2BC
    u8 hasGrowth; ///< 0x2C0
    u8 unk2c1[1]; ///< 0x2C1
    s16 cellCountX; ///< 0x2C2
    s16 cellCountY; ///< 0x2C4
    u8 unk2c6[2]; ///< 0x2C6
    s32 resultBonus; ///< 0x2C8
    u8 unk2cc[48]; ///< 0x2CC
    u8 growth; ///< 0x2FC
    u8 unk2fd[139]; ///< 0x2FD
    s64 pCellLists; ///< 0x388
    u8 unk390[1912]; ///< 0x390
    s32 unkb08; ///< 0xB08
    u8 unkb0c[4]; ///< 0xB0C
} fclCombineMainWork;
SIZE_ASSERT(fclCombineMainWork, 2832);
OFFSET_ASSERT(fclCombineMainWork, pWork, 0);
OFFSET_ASSERT(fclCombineMainWork, pRootTask, 8);
OFFSET_ASSERT(fclCombineMainWork, unk10, 16);
OFFSET_ASSERT(fclCombineMainWork, pStatusTask, 24);
OFFSET_ASSERT(fclCombineMainWork, unk20, 32);
OFFSET_ASSERT(fclCombineMainWork, pResultWork, 40);
OFFSET_ASSERT(fclCombineMainWork, unk30, 48);
OFFSET_ASSERT(fclCombineMainWork, state, 52);
OFFSET_ASSERT(fclCombineMainWork, prevState, 54);
OFFSET_ASSERT(fclCombineMainWork, unk38, 56);
OFFSET_ASSERT(fclCombineMainWork, waitMessage, 488);
OFFSET_ASSERT(fclCombineMainWork, unk1e9, 489);
OFFSET_ASSERT(fclCombineMainWork, growthLevel, 696);
OFFSET_ASSERT(fclCombineMainWork, resultRate, 700);
OFFSET_ASSERT(fclCombineMainWork, hasGrowth, 704);
OFFSET_ASSERT(fclCombineMainWork, unk2c1, 705);
OFFSET_ASSERT(fclCombineMainWork, cellCountX, 706);
OFFSET_ASSERT(fclCombineMainWork, cellCountY, 708);
OFFSET_ASSERT(fclCombineMainWork, unk2c6, 710);
OFFSET_ASSERT(fclCombineMainWork, resultBonus, 712);
OFFSET_ASSERT(fclCombineMainWork, unk2cc, 716);
OFFSET_ASSERT(fclCombineMainWork, growth, 764);
OFFSET_ASSERT(fclCombineMainWork, unk2fd, 765);
OFFSET_ASSERT(fclCombineMainWork, pCellLists, 904);
OFFSET_ASSERT(fclCombineMainWork, unk390, 912);
OFFSET_ASSERT(fclCombineMainWork, unkb08, 2824);
OFFSET_ASSERT(fclCombineMainWork, unkb0c, 2828);

/// Size 0x1F0.
typedef struct fclCombineMenuWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRootTask; ///< 0x8
    u8 unk10[472]; ///< 0x10
    u8 waitMessage; ///< 0x1E8
    u8 unk1e9[7]; ///< 0x1E9
} fclCombineMenuWork;
SIZE_ASSERT(fclCombineMenuWork, 496);
OFFSET_ASSERT(fclCombineMenuWork, unk0, 0);
OFFSET_ASSERT(fclCombineMenuWork, pRootTask, 8);
OFFSET_ASSERT(fclCombineMenuWork, unk10, 16);
OFFSET_ASSERT(fclCombineMenuWork, waitMessage, 488);
OFFSET_ASSERT(fclCombineMenuWork, unk1e9, 489);

/// Size 0x390.
typedef struct fclCombineRenderArg_tag
{
    u8 unk0[24]; ///< 0x0
    gfdTask *pStatusTask; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pFlags; ///< 0x28
    u8 enabled; ///< 0x30
    u8 unk31[855]; ///< 0x31
    fclIconInfo *pIcon; ///< 0x388
} fclCombineRenderArg;
SIZE_ASSERT(fclCombineRenderArg, 912);
OFFSET_ASSERT(fclCombineRenderArg, unk0, 0);
OFFSET_ASSERT(fclCombineRenderArg, pStatusTask, 24);
OFFSET_ASSERT(fclCombineRenderArg, unk20, 32);
OFFSET_ASSERT(fclCombineRenderArg, pFlags, 40);
OFFSET_ASSERT(fclCombineRenderArg, enabled, 48);
OFFSET_ASSERT(fclCombineRenderArg, unk31, 49);
OFFSET_ASSERT(fclCombineRenderArg, pIcon, 904);

/// Size 0x1F0.
typedef struct fclCombineResultTalkWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRootTask; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pTalkTarget; ///< 0x20
    u8 unk28[448]; ///< 0x28
    u8 waitMessage; ///< 0x1E8
    u8 unk1e9[7]; ///< 0x1E9
} fclCombineResultTalkWork;
SIZE_ASSERT(fclCombineResultTalkWork, 496);
OFFSET_ASSERT(fclCombineResultTalkWork, unk0, 0);
OFFSET_ASSERT(fclCombineResultTalkWork, pRootTask, 8);
OFFSET_ASSERT(fclCombineResultTalkWork, unk10, 16);
OFFSET_ASSERT(fclCombineResultTalkWork, pTalkTarget, 32);
OFFSET_ASSERT(fclCombineResultTalkWork, unk28, 40);
OFFSET_ASSERT(fclCombineResultTalkWork, waitMessage, 488);
OFFSET_ASSERT(fclCombineResultTalkWork, unk1e9, 489);

/// Size 0x1F8.
typedef struct fclCombineSelectWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRootTask; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pSelected; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 flags; ///< 0x30
    u8 unk34[436]; ///< 0x34
    u8 waitMessage; ///< 0x1E8
    u8 unk1e9[1]; ///< 0x1E9
    fclCombineQueryWork query; ///< 0x1EA
    u8 unk1f2[4]; ///< 0x1F2
    u8 isActive; ///< 0x1F6
    u8 unk1f7[1]; ///< 0x1F7
} fclCombineSelectWork;
SIZE_ASSERT(fclCombineSelectWork, 504);
OFFSET_ASSERT(fclCombineSelectWork, unk0, 0);
OFFSET_ASSERT(fclCombineSelectWork, pRootTask, 8);
OFFSET_ASSERT(fclCombineSelectWork, unk10, 16);
OFFSET_ASSERT(fclCombineSelectWork, pSelected, 32);
OFFSET_ASSERT(fclCombineSelectWork, unk28, 40);
OFFSET_ASSERT(fclCombineSelectWork, flags, 48);
OFFSET_ASSERT(fclCombineSelectWork, unk34, 52);
OFFSET_ASSERT(fclCombineSelectWork, waitMessage, 488);
OFFSET_ASSERT(fclCombineSelectWork, unk1e9, 489);
OFFSET_ASSERT(fclCombineSelectWork, query, 490);
OFFSET_ASSERT(fclCombineSelectWork, unk1f2, 498);
OFFSET_ASSERT(fclCombineSelectWork, isActive, 502);
OFFSET_ASSERT(fclCombineSelectWork, unk1f7, 503);

/// Size 0x30.
typedef struct fclCombineSkillAddTask_tag
{
    u8 unk0[8]; ///< 0x0
    gfdTask *pRootTask; ///< 0x8
    u8 unk10[8]; ///< 0x10
    fclPersonaStatusTask *pStatusTask; ///< 0x18
    u8 unk20[8]; ///< 0x20
    fclSkillAddWork *pSkillWork; ///< 0x28
} fclCombineSkillAddTask;
SIZE_ASSERT(fclCombineSkillAddTask, 48);
OFFSET_ASSERT(fclCombineSkillAddTask, unk0, 0);
OFFSET_ASSERT(fclCombineSkillAddTask, pRootTask, 8);
OFFSET_ASSERT(fclCombineSkillAddTask, unk10, 16);
OFFSET_ASSERT(fclCombineSkillAddTask, pStatusTask, 24);
OFFSET_ASSERT(fclCombineSkillAddTask, unk20, 32);
OFFSET_ASSERT(fclCombineSkillAddTask, pSkillWork, 40);

/// Size 0x18.
typedef struct fclPersonaStatusSkillEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pEnableFn; ///< 0x10
} fclPersonaStatusSkillEntry;
SIZE_ASSERT(fclPersonaStatusSkillEntry, 24);
OFFSET_ASSERT(fclPersonaStatusSkillEntry, unk0, 0);
OFFSET_ASSERT(fclPersonaStatusSkillEntry, pEnableFn, 16);

/// Size 0x8.
typedef struct fclPersonaStatusSkillPanel_tag
{
    fclPersonaStatusSkillEntry *pEntry; ///< 0x0
} fclPersonaStatusSkillPanel;
SIZE_ASSERT(fclPersonaStatusSkillPanel, 8);
OFFSET_ASSERT(fclPersonaStatusSkillPanel, pEntry, 0);

/// Size 0x58.
typedef struct fclPersonaStatusTask_tag
{
    u8 unk0[80]; ///< 0x0
    fclPersonaStatusSkillPanel *pPanel; ///< 0x50
} fclPersonaStatusTask;
SIZE_ASSERT(fclPersonaStatusTask, 88);
OFFSET_ASSERT(fclPersonaStatusTask, unk0, 0);
OFFSET_ASSERT(fclPersonaStatusTask, pPanel, 80);

/// Size 0x88.
typedef struct fclSkillAddWork_tag
{
    u8 unk0[32]; ///< 0x0
    datPersonaWork personaWork; ///< 0x20
    u8 unk50[12]; ///< 0x50
    s32 skillCount; ///< 0x5C
    u8 skillIds[32]; ///< 0x60
    s32 skillState; ///< 0x80
    u8 unk84[4]; ///< 0x84
} fclSkillAddWork;
SIZE_ASSERT(fclSkillAddWork, 136);
OFFSET_ASSERT(fclSkillAddWork, unk0, 0);
OFFSET_ASSERT(fclSkillAddWork, personaWork, 32);
OFFSET_ASSERT(fclSkillAddWork, unk50, 80);
OFFSET_ASSERT(fclSkillAddWork, skillCount, 92);
OFFSET_ASSERT(fclSkillAddWork, skillIds, 96);
OFFSET_ASSERT(fclSkillAddWork, skillState, 128);
OFFSET_ASSERT(fclSkillAddWork, unk84, 132);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclCombineCreateInputResult(fclCmbMenuInput *a0);
u32 *fclCombineCreateInputResultNetwork(fclCmbMenuInput *a0);
u32 *fclCombineCreateInputResultShort(fclCmbMenuInput *a0);
u32 *fclCombineCreateInputKousyukei(fclCmbMenuInput *a0);
u32 *fclCombineCreateInputItem(fclCmbMenuInput *a0);
u32 *fclCombineCreateInputSetumei(fclCmbMenuInput *a0);
bool fclCmbSkillEffectCheckActive(fclCmbSkillEffectTask *a0);
s64 fclCmbMiscSetResultFlag(gfdTask *result, s32 a1);
u32 fclCmbMiscTestResultFlag(gfdTask *result, u32 a1);
s64 fclCmbMiscClearResultFlag(gfdTask *result, s32 a1);
s32 fclCombineGetMsgID(gfdTask *ParentTaskID, fclCmbFileData_t *pFileData);
s64 fclCombineSetStateTask(gfdTask *a1, s32 a2, u32 a3, u32 a4);
void fclCombineSetState(fclCombineMainWork *a0, s32 a1, u32 a2, s32 a3);
s64 fclCombineHomeEnd(gfdTask *a0);
s64 fclCombineStart(gfdTask *a0);
s64 fclCombineMain(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fclCombineDrawMain(gfdTask *id, f32 deltaTime) HIDDEN;
void *fclCombineSearchMain(gfdTask *proc, f32 deltaTime) HIDDEN;
void fclCombineSetSpecialMode(s64 a1);
bool fclCmbCheckTableFlag(void);
s32 fclCmbMiscNop(void);
s32 fclCmbMiscSchedulerStub(void);
s64 fclCmbMiscGetBaseChance(void);
s64 fclCombineAddSpecialGauge(s64 a1);
s64 fclCmbMiscGetCount(void);
void fclCmbMiscSetGlobalCount(s32 count);
s64 fclCmbMiscRollSpreadSlots(fclCmbMiscSpreadSlots *a0);
void fclCmbMiscSchedulerHook(void);
u32 *fclCombineCreateMenuSelect(fclModelPair *a0, s32 a1);
void fclCombineCreateMenuResult(fclCombineMenuWork *a0, s32 a1);
s64 fclCombineResultTalkUpdate(s64 a0, fclCombineResultTalkWork *a1, s32 a2, s32 a3, s32 a4, s32 a5) HIDDEN;
s64 fclCombineSelectTalkUpdate(s64 a0, fclCombineSelectWork *a1, s32 a2, void *a3, s32 a4, s32 a5) HIDDEN;
s64 fclCombineSuggestInit(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 j_fclCmbLowSpreadStart(s64 a1, s64 a2);
s64 j_fclCmbHighSpreadStart(s64 a1, s64 a2);
s64 j_fclCmbGallStart(s64 a1, s64 a2);
s64 j_fclCmbElectStart(s64 a1, s64 a2);
s64 j_fclCmbPublicStart(s64 a1, s64 a2);
s64 fclCombinePersonaViewStart(fclCombineSkillAddTask *a0, u32 a1);
void fclCombineSkillAddStatusInit(fclCombineSkillAddTask *a0);
gfdTask *fclCmbRootFadeDraw(s64 a0, fclCmbRootFadeTask *a1) HIDDEN;
void fclCombineRenderCallbackLow(void *pData, fclCombineRenderArg *a1) HIDDEN;
void fclCombineRenderCallbackHigh(void *pData, fclCombineRenderArg *a1) HIDDEN;
gfdTask *fclCmbRootHelpTaskDraw(s64 a0, fclCmbRootHelpTask *a1) HIDDEN;
extern fclMsPanelAnimTarget fclCombineNetworkLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineSetumeiLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineResultLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineMenuLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineResultItemLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineItemLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineItemListLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineKousyukeiLayout HIDDEN;
extern fclMsPanelAnimTarget fclCombineResultCombineLayout HIDDEN;
extern u64 fclCombineStateMap[6] HIDDEN;
extern s64(*fclCombineEndFunc)(gfdTask *) HIDDEN;
extern gfdTask *fclCombineMenuTask HIDDEN;
#ifdef __cplusplus
}
#endif
