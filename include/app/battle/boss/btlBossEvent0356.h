#pragma once

#include "types.h"
#include "forward.h"

struct btlBossActionPrepareCtx_tag
{
    u8 unk0[304];
    s64 pRefList;
};
SIZE_ASSERT(btlBossActionPrepareCtx_tag, 312);
OFFSET_ASSERT(btlBossActionPrepareCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionPrepareCtx_tag, pRefList, 304);

struct btlBossActionQueueCtx_tag
{
    u8 unk0[304];
    btlBossPrepareLinks_tag *pRefList;
};
SIZE_ASSERT(btlBossActionQueueCtx_tag, 312);
OFFSET_ASSERT(btlBossActionQueueCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossActionQueueCtx_tag, pRefList, 304);

struct btlBossCutsceneUnitList_tag
{
    u8 unk0[304];
    btlBossCutsceneNode_tag *pNode;
};
SIZE_ASSERT(btlBossCutsceneUnitList_tag, 312);
OFFSET_ASSERT(btlBossCutsceneUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneUnitList_tag, pNode, 304);

struct btlBossEvent0356_fields
{
    u8 m_unk8[48];
};
SIZE_ASSERT(btlBossEvent0356_fields, 48);
OFFSET_ASSERT(btlBossEvent0356_fields, m_unk8, 0);

struct btlBossEvent0356
{
    btlBossEvent0356_fields fields;
    virtual ~btlBossEvent0356();
    virtual s64 Initialize();
    virtual s64 SortOrder(long a0, btlBossUnitList_tag*a1);
    virtual void OnReset();
    virtual s64 RunTurn(void*a0, btlBossActionParam_tag*a1);
    virtual void OnTurnEnd();
    virtual void ResetSupport(btlBossResetArg_tag*a0);
    virtual s64 ResetSupportAll();
    virtual datUnit_tag **UpdateTurnAction(btlBossTurnArg_tag*a0, btlBossActionData_tag*a1);
    virtual s64 GetFlag();
    virtual s64 IsEnabled();
    virtual s64 PrepareAction(btlBossActionUnitListArg_tag*a0, btlBossCheckState_tag*a1);
    virtual s64 MakeCylinder(float*a0, btlBossCylinderState_tag*a3);
    virtual s64 GetMask();
    virtual s64 IsHeroDown(btlBossHeroDownArg_tag*a0);
    virtual s64 QueueAction(btlBossPrepareArg_tag*a0, void*a1);
    virtual void CreateCutscene(btlBossCutsceneUnitListArg_tag*a0);
    virtual s64 GetOption();
};
SIZE_ASSERT(btlBossEvent0356, 56);
OFFSET_ASSERT(btlBossEvent0356, fields, 8);

struct btlBossEvent0356_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*NopEnter)(void);
    s64(*Initialize)(void);
    s64(*SortOrder)(s64, btlBossUnitList_tag *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    s64(*OnReset)(void);
    s64(*NopUpdate)(void);
    s64(*NopDraw)(void);
    s64(*btlIsEnabled)(void);
    s64(*PhaseBeginning)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*RunTurn)(void *, btlBossActionParam_tag *);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    s64(*NopFinish)(void);
    s64(*NopPause)(void);
    s64(*OnTurnEnd)(void);
    void(*ResetSupport)(btlBossEventReset_tag *);
    s64(*ResetSupportAll)(void);
    s64(*NopStop)(void);
    datUnit_tag **(*UpdateTurnAction)(btlBossTurnActionCtx_tag *, btlBossActionData_tag *);
    s64(*Finalize)(void);
    s64(*ApplyStage)(void);
    s64(*ActionStandby)(void);
    s64(*ActionAIStart)(void);
    s64(*ActionAIEnd)(void);
    s64(*BossProsecutorCalcEfficacy)(void);
    s64(*SetSkillLastAffect)(void);
    s64(*ActionEndTurn)(void);
    s64(*ActionEndInterrupt)(void);
    s64(*ActionDispatch)(void);
    s64(*ActionPrepare)(void);
    s64(*ActionReinforcement)(void);
    s64(*IsExtensionCheckHoldUp)(void);
    s64(*IsOccurrenceHoldUp)(void);
    s64(*IsMiss)(void);
    s64(*IsRecoveryDown)(void);
    s64(*IsPersonaPreparationAppearance)(void);
    s64(*SkillLookTarget)(void);
    s64(*SkillLookEmploy)(void);
    s64(*CreateSkillBEDEffectAndSEFilename)(void);
    s64(*IsLookingTargetOnCommandview)(void);
    s64(*NopClear)(void);
    s64(*IsSwitchToChantSkillExtensionAnimation)(void);
    s64(*GetFlag)(void);
    s64(*ChangeSkillExtensionAnimation)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetSkillShotTiming)(void);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*IsEnabled)(void);
    s64(*PrepareAction)(btlBossActionPrepareCtx_tag *, btlBossCheckState_tag *);
    s64(*GetKindNone)(void);
    bool(*MakeCylinder)(f32 *, btlBossCylinderState_tag *);
    s64(*PassThroughU32)(s64, s64, s64);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetMask)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnDrawNoop)(void);
    s64(*IsHeroDown)(btlBossHeroDownCheckCtx_tag *);
    s64(*IsVisible)(void);
    s64(*IsEnabledAlways)(void);
    s64(*GetSlotNone)(void);
    s64(*QueueAction)(btlBossActionQueueCtx_tag *, void *);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*ReturnArg)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    s64(*ReturnZeroD)(void);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*ReturnZeroH)(void);
    s64(*ReturnZeroI)(void);
    s64(*NoopThisB)(void);
    s64(*ReturnOne)(void);
    s64(*ReturnZeroJ)(void);
    s64(*ReturnZeroK)(void);
    s64(*ReturnOneB)(void);
    s64(*ReturnZeroL)(void);
    s64(*ReturnOneC)(void);
    bool(*IsUnitEnemyFlagClear)(s64, btlBossActionData_tag *);
    s64(*ReturnZeroM)(void);
    s64(*ReturnOneD)(void);
    bool(*IsFlagUnset)(btlActor_tag *);
    void *EmptyStrInitA;
    void *EmptyStrInitB;
    void *EmptyStrInitC;
    void *EmptyStrInitD;
    void *EmptyStrInitE;
    void *EmptyStrInitF;
    s64(*BossProsecutorIsEnemyEncounter)(btlBossProsecutorEncountTable_tag *, btlBossProsecutorUpdateWork_tag *);
    void(*CreateCutscene)(btlBossCutsceneUnitList_tag *);
    s64(*HoldUpResult)(void);
    s64(*Crossfade)(void);
    s64(*CalculateCamera)(void);
    s64(*GetCameraCollision)(void);
    s64(*ConvertCameraInvisibleFlags)(void);
    s64(*UpdateLocation)(void);
    s64(*IsAttackMovable)(void);
    s64(*IsFormationFree)(s64, s32, s32);
    s64(*GetFormationData)(void);
    s64(*GetCollisionType)(void);
    s64(*AffectSkillEfficacy)(s64, s64, s64);
    f64(*IsVictory)(void);
    s64(*IsResult)(void);
    s64(*PlayInfoSupport_Command)(void);
    s64(*StubFalseA)(void);
    s64(*GetOption)(void);
    s64(*StubTrueB)(void);
    s64(*Arg0SetValue)(s32);
    s64(*Arg0GetValue)(void);
    s64(*StubFalseB)(void);
    s64(*StubFalseC)(void);
    s64(*StubVoidA)(void);
    s64(*StubFalseD)(void);
    s64(*StubVoidB)(void);
    s64(*StubFalseE)(void);
    s64(*TruncToU16)(s64);
    s64(*Summon)(void);
};
SIZE_ASSERT(btlBossEvent0356_vtbl, 1064);
OFFSET_ASSERT(btlBossEvent0356_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossEvent0356_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossEvent0356_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossEvent0356_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopEnter, 32);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossEvent0356_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossEvent0356_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossEvent0356_vtbl, OnReset, 80);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopDraw, 96);
OFFSET_ASSERT(btlBossEvent0356_vtbl, btlIsEnabled, 104);
OFFSET_ASSERT(btlBossEvent0356_vtbl, PhaseBeginning, 112);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossEvent0356_vtbl, RunTurn, 136);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Update, 152);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopFinish, 160);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossEvent0356_vtbl, OnTurnEnd, 176);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ResetSupport, 184);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ResetSupportAll, 192);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossEvent0356_vtbl, UpdateTurnAction, 208);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossEvent0356_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossEvent0356_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossEvent0356_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossEvent0356_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossEvent0356_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsSwitchToChantSkillExtensionAnimation, 392);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetFlag, 400);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ChangeSkillExtensionAnimation, 408);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetSkillShotTiming, 424);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossEvent0356_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsEnabled, 464);
OFFSET_ASSERT(btlBossEvent0356_vtbl, PrepareAction, 472);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossEvent0356_vtbl, MakeCylinder, 488);
OFFSET_ASSERT(btlBossEvent0356_vtbl, PassThroughU32, 496);
OFFSET_ASSERT(btlBossEvent0356_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetMask, 520);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossEvent0356_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsHeroDown, 552);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsEnabledAlways, 568);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossEvent0356_vtbl, QueueAction, 584);
OFFSET_ASSERT(btlBossEvent0356_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroD, 648);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroH, 680);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossEvent0356_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossEvent0356_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossEvent0356_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossEvent0356_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossEvent0356_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossEvent0356_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossEvent0356_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossEvent0356_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossEvent0356_vtbl, CreateCutscene, 840);
OFFSET_ASSERT(btlBossEvent0356_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossEvent0356_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossEvent0356_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossEvent0356_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossEvent0356_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossEvent0356_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossEvent0356_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossEvent0356_vtbl, GetOption, 968);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossEvent0356_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossEvent0356_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossEvent0356_vtbl, Summon, 1056);

struct btlBossEventReset_tag
{
    u8 unk0[304];
    btlBossResetNode_tag *pNode;
};
SIZE_ASSERT(btlBossEventReset_tag, 312);
OFFSET_ASSERT(btlBossEventReset_tag, unk0, 0);
OFFSET_ASSERT(btlBossEventReset_tag, pNode, 304);

struct btlBossHeroDownCheckCtx_tag
{
    u8 unk0[272];
    btlBossHeroInfo_tag *pHeroInfo;
    u8 unk118[24];
    s64 pRefNode;
    u8 unk138[308];
    u8 pad_26c[4];
    s64 unk26c;
};
SIZE_ASSERT(btlBossHeroDownCheckCtx_tag, 632);
OFFSET_ASSERT(btlBossHeroDownCheckCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossHeroDownCheckCtx_tag, pHeroInfo, 272);
OFFSET_ASSERT(btlBossHeroDownCheckCtx_tag, unk118, 280);
OFFSET_ASSERT(btlBossHeroDownCheckCtx_tag, pRefNode, 304);
OFFSET_ASSERT(btlBossHeroDownCheckCtx_tag, unk138, 312);
OFFSET_ASSERT(btlBossHeroDownCheckCtx_tag, unk26c, 624);

struct btlBossHeroInfoLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossHeroInfoLink_tag, 16);
OFFSET_ASSERT(btlBossHeroInfoLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossHeroInfoLink_tag, unk8, 8);

struct btlBossHeroInfo_tag
{
    u8 unk0[32];
    btlBossHeroInfoLink_tag *unk20;
};
SIZE_ASSERT(btlBossHeroInfo_tag, 40);
OFFSET_ASSERT(btlBossHeroInfo_tag, unk0, 0);
OFFSET_ASSERT(btlBossHeroInfo_tag, unk20, 32);

struct btlBossOrderState_tag
{
    u8 unk0[48];
    s32 active;
    u8 unk34[36];
    s32 commandId;
    u8 unk5c[80];
    s16 cmdCount;
    u8 unkae[2];
};
SIZE_ASSERT(btlBossOrderState_tag, 176);
OFFSET_ASSERT(btlBossOrderState_tag, unk0, 0);
OFFSET_ASSERT(btlBossOrderState_tag, active, 48);
OFFSET_ASSERT(btlBossOrderState_tag, unk34, 52);
OFFSET_ASSERT(btlBossOrderState_tag, commandId, 88);
OFFSET_ASSERT(btlBossOrderState_tag, unk5c, 92);
OFFSET_ASSERT(btlBossOrderState_tag, cmdCount, 172);
OFFSET_ASSERT(btlBossOrderState_tag, unkae, 174);

struct btlBossPrepareChainNode_tag
{
    u8 unk0[120];
    s64 nextNode;
};
SIZE_ASSERT(btlBossPrepareChainNode_tag, 128);
OFFSET_ASSERT(btlBossPrepareChainNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossPrepareChainNode_tag, nextNode, 120);

struct btlBossPrepareChain_tag
{
    btlBossPrepareChainNode_tag *pNode;
};
SIZE_ASSERT(btlBossPrepareChain_tag, 8);
OFFSET_ASSERT(btlBossPrepareChain_tag, pNode, 0);

struct btlBossPrepareLinks_tag
{
    u8 unk0[32];
    btlBossPrepareSlot_tag *pSlot;
    btlBossPrepareChain_tag *pChain;
};
SIZE_ASSERT(btlBossPrepareLinks_tag, 48);
OFFSET_ASSERT(btlBossPrepareLinks_tag, unk0, 0);
OFFSET_ASSERT(btlBossPrepareLinks_tag, pSlot, 32);
OFFSET_ASSERT(btlBossPrepareLinks_tag, pChain, 40);

struct btlBossPrepareSlot_tag
{
    u8 unk0[8];
    s64 nextSlot;
};
SIZE_ASSERT(btlBossPrepareSlot_tag, 16);
OFFSET_ASSERT(btlBossPrepareSlot_tag, unk0, 0);
OFFSET_ASSERT(btlBossPrepareSlot_tag, nextSlot, 8);

struct btlBossResetNode_tag
{
    u8 unk0[32];
    btlBossResetRef_tag *pRef;
};
SIZE_ASSERT(btlBossResetNode_tag, 40);
OFFSET_ASSERT(btlBossResetNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetNode_tag, pRef, 32);

struct btlBossResetRef_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossResetRef_tag, 16);
OFFSET_ASSERT(btlBossResetRef_tag, unk0, 0);
OFFSET_ASSERT(btlBossResetRef_tag, unk8, 8);

struct btlBossTurnActionCtx_tag
{
    u8 unk0[304];
    btlBossTurnInfo_tag *pTurnInfo;
};
SIZE_ASSERT(btlBossTurnActionCtx_tag, 312);
OFFSET_ASSERT(btlBossTurnActionCtx_tag, unk0, 0);
OFFSET_ASSERT(btlBossTurnActionCtx_tag, pTurnInfo, 304);

struct btlBossTurnInfoChain_tag
{
    u8 unk0[40];
    btlBossTurnInfoTail_tag *unk28;
};
SIZE_ASSERT(btlBossTurnInfoChain_tag, 48);
OFFSET_ASSERT(btlBossTurnInfoChain_tag, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfoChain_tag, unk28, 40);

struct btlBossTurnInfoLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTurnInfoLink_tag, 16);
OFFSET_ASSERT(btlBossTurnInfoLink_tag, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfoLink_tag, unk8, 8);

struct btlBossTurnInfoTail_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossTurnInfoTail_tag, 16);
OFFSET_ASSERT(btlBossTurnInfoTail_tag, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfoTail_tag, unk8, 8);

struct btlBossTurnInfo_tag
{
    u8 unk0[32];
    btlBossTurnInfoLink_tag *unk20;
    btlBossTurnInfoChain_tag *unk28;
};
SIZE_ASSERT(btlBossTurnInfo_tag, 48);
OFFSET_ASSERT(btlBossTurnInfo_tag, unk0, 0);
OFFSET_ASSERT(btlBossTurnInfo_tag, unk20, 32);
OFFSET_ASSERT(btlBossTurnInfo_tag, unk28, 40);
