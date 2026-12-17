#pragma once

#include "types.h"
#include "forward.h"

struct btlBossBattle_fields
{
    u8 m_unk8[44];
    u8 m_bInitialized;
    u8 m_unk35[11];
};
SIZE_ASSERT(btlBossBattle_fields, 56);
OFFSET_ASSERT(btlBossBattle_fields, m_unk8, 0);
OFFSET_ASSERT(btlBossBattle_fields, m_bInitialized, 44);
OFFSET_ASSERT(btlBossBattle_fields, m_unk35, 45);

struct btlBossBattle
{
    btlBossBattle_fields fields;
    virtual ~btlBossBattle();
    virtual s64 HideModel();
    virtual void Initialize(btlBossInitArg_tag*a0);
    virtual s64 SortOrder(btl_Package*a0, btlBossUnitList_tag*a1);
    virtual void OnUpdate();
    virtual void SetupBattle(btl_Package*a0);
    virtual s64 IsInitialized();
    virtual s64 OnDefeated();
    virtual void OnReset();
    virtual void BuildTargetList(long a0, btlBossActionData_tag*a1);
    virtual s64 HasValidTarget(long a0, btlAISelectAnchor_tag*a1);
    virtual bool IsTargetValid();
    virtual void ClearTargets();
    virtual f64 GetTargetRate();
    virtual s64 GetTargetCount();
    virtual s64 GetTargetLimit();
    virtual s64 AddTargetFlags(long a0, btlBossFlagQueryArg_tag*a1, unsigned int a2);
    virtual bool MatchTarget(btlBossMatchArg_tag*a0);
    virtual s64 GetTargetResult();
    virtual s64 IsEnemyTarget(btlBossTargetQueryArg_tag*a0);
    virtual s64 GetTargetPriority(long a0, btlBossResultQueryArg_tag*a1);
    virtual void PlayEventCutscene(btlBossCutsceneArg_tag*arg);
};
SIZE_ASSERT(btlBossBattle, 64);
OFFSET_ASSERT(btlBossBattle, fields, 8);

struct btlBossBattle_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    void(*BossPlayEventSe)(btlResidentDataBossParam_tag *);
    s64(*BossIsActive)(void);
    s64(*HideModel)(void);
    void(*Initialize)(btlBossInitParam_tag *);
    s64(*SortOrder)(btl_Package *, btlBossUnitList_tag *);
    void(*StartCharacterOrder)(btl_Package *, void *);
    btl_CameraController *(*ResetCamera)(btl_Package *);
    void(*CreateFormationFilename)(char *, btl_Package *);
    s64(*OnUpdate)(void);
    s64(*NopUpdate)(void);
    void(*SetupBattle)(btl_Package *);
    s64(*IsInitialized)(void);
    s64(*OnDefeated)(void);
    s64(*NopReset)(void);
    s64(*NopInit)(void);
    s64(*Load)(void);
    s64(*IsReady)(btlBossReadyState_tag *);
    s64(*Update)(void);
    s64(*NopFinish)(void);
    s64(*NopPause)(void);
    s64(*OnReset)(void);
    s64(*NopStart)(void);
    s64(*ObjectCallIfFlag)(btlActorFlags_tag *);
    s64(*NopStop)(void);
    void(*BuildTargetList)(s64, btlBossActionData_tag *);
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
    s64(*HasValidTarget)(s64, btlAISelectAnchor_tag *);
    s64(*IsTargetValid)(void);
    s64(*ClearTargets)(void);
    s64(*IsShowChantEffect)(void);
    f64(*GetTargetRate)(void);
    s64(*IsLoadExtension)(void);
    s64(*NopTick)(void);
    s64(*OnEnterNoop)(void);
    s64(*GetFlagOff)(void);
    s64(*GetTargetCount)(void);
    s64(*GetTargetLimit)(void);
    s64(*GetKindNone)(void);
    s64(*GetIndexNone)(void);
    s64(*AddTargetFlags)(s64, btlBossFlagQueryRequest_tag *, u32);
    s64(*OnExitNoop)(void);
    s64(*IsAvailable)(void);
    s64(*GetInvalidId)(void);
    s64(*GetFormationNone)(void);
    s64(*GetInvalidCollisionType)(void);
    s64(*OnDrawNoop)(void);
    bool(*MatchTarget)(btlBossMatchTargetList_tag *);
    s64(*IsVisible)(void);
    s64(*GetTargetResult)(void);
    s64(*GetSlotNone)(void);
    s64(*GetUnitNone)(void);
    s64(*OnUpdateNoop)(void);
    s64(*GetResultNone)(void);
    s64(*NoopThis)(void);
    s64(*ReturnArg)(s64, s64, s64);
    s64(*ReturnZero)(void);
    s64(*ReturnZeroB)(void);
    s64(*ReturnZeroC)(void);
    s64(*IsEnemyTarget)(btlBossEnemyTargetRequest_tag *);
    s64(*ReturnZeroE)(void);
    s64(*ReturnZeroF)(void);
    s64(*ReturnZeroG)(void);
    s64(*GetTargetPriority)(s64, btlBossTargetPriorityRequest_tag *);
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
    void(*PlayEventCutscene)(btlBossCutsceneRequest_tag *);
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
    s64(*StubTrueA)(void);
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
SIZE_ASSERT(btlBossBattle_vtbl, 1064);
OFFSET_ASSERT(btlBossBattle_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossBattle_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossBattle_vtbl, BossPlayEventSe, 16);
OFFSET_ASSERT(btlBossBattle_vtbl, BossIsActive, 24);
OFFSET_ASSERT(btlBossBattle_vtbl, HideModel, 32);
OFFSET_ASSERT(btlBossBattle_vtbl, Initialize, 40);
OFFSET_ASSERT(btlBossBattle_vtbl, SortOrder, 48);
OFFSET_ASSERT(btlBossBattle_vtbl, StartCharacterOrder, 56);
OFFSET_ASSERT(btlBossBattle_vtbl, ResetCamera, 64);
OFFSET_ASSERT(btlBossBattle_vtbl, CreateFormationFilename, 72);
OFFSET_ASSERT(btlBossBattle_vtbl, OnUpdate, 80);
OFFSET_ASSERT(btlBossBattle_vtbl, NopUpdate, 88);
OFFSET_ASSERT(btlBossBattle_vtbl, SetupBattle, 96);
OFFSET_ASSERT(btlBossBattle_vtbl, IsInitialized, 104);
OFFSET_ASSERT(btlBossBattle_vtbl, OnDefeated, 112);
OFFSET_ASSERT(btlBossBattle_vtbl, NopReset, 120);
OFFSET_ASSERT(btlBossBattle_vtbl, NopInit, 128);
OFFSET_ASSERT(btlBossBattle_vtbl, Load, 136);
OFFSET_ASSERT(btlBossBattle_vtbl, IsReady, 144);
OFFSET_ASSERT(btlBossBattle_vtbl, Update, 152);
OFFSET_ASSERT(btlBossBattle_vtbl, NopFinish, 160);
OFFSET_ASSERT(btlBossBattle_vtbl, NopPause, 168);
OFFSET_ASSERT(btlBossBattle_vtbl, OnReset, 176);
OFFSET_ASSERT(btlBossBattle_vtbl, NopStart, 184);
OFFSET_ASSERT(btlBossBattle_vtbl, ObjectCallIfFlag, 192);
OFFSET_ASSERT(btlBossBattle_vtbl, NopStop, 200);
OFFSET_ASSERT(btlBossBattle_vtbl, BuildTargetList, 208);
OFFSET_ASSERT(btlBossBattle_vtbl, Finalize, 216);
OFFSET_ASSERT(btlBossBattle_vtbl, ApplyStage, 224);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionStandby, 232);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionAIStart, 240);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionAIEnd, 248);
OFFSET_ASSERT(btlBossBattle_vtbl, BossProsecutorCalcEfficacy, 256);
OFFSET_ASSERT(btlBossBattle_vtbl, SetSkillLastAffect, 264);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionEndTurn, 272);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionEndInterrupt, 280);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionDispatch, 288);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionPrepare, 296);
OFFSET_ASSERT(btlBossBattle_vtbl, ActionReinforcement, 304);
OFFSET_ASSERT(btlBossBattle_vtbl, IsExtensionCheckHoldUp, 312);
OFFSET_ASSERT(btlBossBattle_vtbl, IsOccurrenceHoldUp, 320);
OFFSET_ASSERT(btlBossBattle_vtbl, IsMiss, 328);
OFFSET_ASSERT(btlBossBattle_vtbl, IsRecoveryDown, 336);
OFFSET_ASSERT(btlBossBattle_vtbl, IsPersonaPreparationAppearance, 344);
OFFSET_ASSERT(btlBossBattle_vtbl, SkillLookTarget, 352);
OFFSET_ASSERT(btlBossBattle_vtbl, SkillLookEmploy, 360);
OFFSET_ASSERT(btlBossBattle_vtbl, CreateSkillBEDEffectAndSEFilename, 368);
OFFSET_ASSERT(btlBossBattle_vtbl, IsLookingTargetOnCommandview, 376);
OFFSET_ASSERT(btlBossBattle_vtbl, NopClear, 384);
OFFSET_ASSERT(btlBossBattle_vtbl, HasValidTarget, 392);
OFFSET_ASSERT(btlBossBattle_vtbl, IsTargetValid, 400);
OFFSET_ASSERT(btlBossBattle_vtbl, ClearTargets, 408);
OFFSET_ASSERT(btlBossBattle_vtbl, IsShowChantEffect, 416);
OFFSET_ASSERT(btlBossBattle_vtbl, GetTargetRate, 424);
OFFSET_ASSERT(btlBossBattle_vtbl, IsLoadExtension, 432);
OFFSET_ASSERT(btlBossBattle_vtbl, NopTick, 440);
OFFSET_ASSERT(btlBossBattle_vtbl, OnEnterNoop, 448);
OFFSET_ASSERT(btlBossBattle_vtbl, GetFlagOff, 456);
OFFSET_ASSERT(btlBossBattle_vtbl, GetTargetCount, 464);
OFFSET_ASSERT(btlBossBattle_vtbl, GetTargetLimit, 472);
OFFSET_ASSERT(btlBossBattle_vtbl, GetKindNone, 480);
OFFSET_ASSERT(btlBossBattle_vtbl, GetIndexNone, 488);
OFFSET_ASSERT(btlBossBattle_vtbl, AddTargetFlags, 496);
OFFSET_ASSERT(btlBossBattle_vtbl, OnExitNoop, 504);
OFFSET_ASSERT(btlBossBattle_vtbl, IsAvailable, 512);
OFFSET_ASSERT(btlBossBattle_vtbl, GetInvalidId, 520);
OFFSET_ASSERT(btlBossBattle_vtbl, GetFormationNone, 528);
OFFSET_ASSERT(btlBossBattle_vtbl, GetInvalidCollisionType, 536);
OFFSET_ASSERT(btlBossBattle_vtbl, OnDrawNoop, 544);
OFFSET_ASSERT(btlBossBattle_vtbl, MatchTarget, 552);
OFFSET_ASSERT(btlBossBattle_vtbl, IsVisible, 560);
OFFSET_ASSERT(btlBossBattle_vtbl, GetTargetResult, 568);
OFFSET_ASSERT(btlBossBattle_vtbl, GetSlotNone, 576);
OFFSET_ASSERT(btlBossBattle_vtbl, GetUnitNone, 584);
OFFSET_ASSERT(btlBossBattle_vtbl, OnUpdateNoop, 592);
OFFSET_ASSERT(btlBossBattle_vtbl, GetResultNone, 600);
OFFSET_ASSERT(btlBossBattle_vtbl, NoopThis, 608);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnArg, 616);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZero, 624);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroB, 632);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroC, 640);
OFFSET_ASSERT(btlBossBattle_vtbl, IsEnemyTarget, 648);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroE, 656);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroF, 664);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroG, 672);
OFFSET_ASSERT(btlBossBattle_vtbl, GetTargetPriority, 680);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroI, 688);
OFFSET_ASSERT(btlBossBattle_vtbl, NoopThisB, 696);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnOne, 704);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroJ, 712);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroK, 720);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnOneB, 728);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroL, 736);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnOneC, 744);
OFFSET_ASSERT(btlBossBattle_vtbl, IsUnitEnemyFlagClear, 752);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnZeroM, 760);
OFFSET_ASSERT(btlBossBattle_vtbl, ReturnOneD, 768);
OFFSET_ASSERT(btlBossBattle_vtbl, IsFlagUnset, 776);
OFFSET_ASSERT(btlBossBattle_vtbl, EmptyStrInitA, 784);
OFFSET_ASSERT(btlBossBattle_vtbl, EmptyStrInitB, 792);
OFFSET_ASSERT(btlBossBattle_vtbl, EmptyStrInitC, 800);
OFFSET_ASSERT(btlBossBattle_vtbl, EmptyStrInitD, 808);
OFFSET_ASSERT(btlBossBattle_vtbl, EmptyStrInitE, 816);
OFFSET_ASSERT(btlBossBattle_vtbl, EmptyStrInitF, 824);
OFFSET_ASSERT(btlBossBattle_vtbl, BossProsecutorIsEnemyEncounter, 832);
OFFSET_ASSERT(btlBossBattle_vtbl, PlayEventCutscene, 840);
OFFSET_ASSERT(btlBossBattle_vtbl, HoldUpResult, 848);
OFFSET_ASSERT(btlBossBattle_vtbl, Crossfade, 856);
OFFSET_ASSERT(btlBossBattle_vtbl, CalculateCamera, 864);
OFFSET_ASSERT(btlBossBattle_vtbl, GetCameraCollision, 872);
OFFSET_ASSERT(btlBossBattle_vtbl, ConvertCameraInvisibleFlags, 880);
OFFSET_ASSERT(btlBossBattle_vtbl, UpdateLocation, 888);
OFFSET_ASSERT(btlBossBattle_vtbl, IsAttackMovable, 896);
OFFSET_ASSERT(btlBossBattle_vtbl, IsFormationFree, 904);
OFFSET_ASSERT(btlBossBattle_vtbl, GetFormationData, 912);
OFFSET_ASSERT(btlBossBattle_vtbl, GetCollisionType, 920);
OFFSET_ASSERT(btlBossBattle_vtbl, AffectSkillEfficacy, 928);
OFFSET_ASSERT(btlBossBattle_vtbl, IsVictory, 936);
OFFSET_ASSERT(btlBossBattle_vtbl, IsResult, 944);
OFFSET_ASSERT(btlBossBattle_vtbl, PlayInfoSupport_Command, 952);
OFFSET_ASSERT(btlBossBattle_vtbl, StubFalseA, 960);
OFFSET_ASSERT(btlBossBattle_vtbl, StubTrueA, 968);
OFFSET_ASSERT(btlBossBattle_vtbl, StubTrueB, 976);
OFFSET_ASSERT(btlBossBattle_vtbl, Arg0SetValue, 984);
OFFSET_ASSERT(btlBossBattle_vtbl, Arg0GetValue, 992);
OFFSET_ASSERT(btlBossBattle_vtbl, StubFalseB, 1000);
OFFSET_ASSERT(btlBossBattle_vtbl, StubFalseC, 1008);
OFFSET_ASSERT(btlBossBattle_vtbl, StubVoidA, 1016);
OFFSET_ASSERT(btlBossBattle_vtbl, StubFalseD, 1024);
OFFSET_ASSERT(btlBossBattle_vtbl, StubVoidB, 1032);
OFFSET_ASSERT(btlBossBattle_vtbl, StubFalseE, 1040);
OFFSET_ASSERT(btlBossBattle_vtbl, TruncToU16, 1048);
OFFSET_ASSERT(btlBossBattle_vtbl, Summon, 1056);

struct btlBossEnemyTargetRequest_tag
{
    u8 unk0[24];
    btlBossTargetQueryUnit_tag *pQuery;
};
SIZE_ASSERT(btlBossEnemyTargetRequest_tag, 32);
OFFSET_ASSERT(btlBossEnemyTargetRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossEnemyTargetRequest_tag, pQuery, 24);

struct btlBossFlagListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossFlagListNode_tag, 16);
OFFSET_ASSERT(btlBossFlagListNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossFlagListNode_tag, pNext, 8);

struct btlBossFlagQueryRequest_tag
{
    u8 unk0[24];
    btlBossFlagQueryUnit_tag *pQuery;
};
SIZE_ASSERT(btlBossFlagQueryRequest_tag, 32);
OFFSET_ASSERT(btlBossFlagQueryRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossFlagQueryRequest_tag, pQuery, 24);

struct btlBossFlagQueryUnit_tag
{
    u8 unk0[40];
    btlBossFlagListNode_tag *pFlagList;
};
SIZE_ASSERT(btlBossFlagQueryUnit_tag, 48);
OFFSET_ASSERT(btlBossFlagQueryUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossFlagQueryUnit_tag, pFlagList, 40);

struct btlBossMatchEntry_tag
{
    u8 unk0[32];
    btlBossMatchListNode_tag *pRefOwner;
};
SIZE_ASSERT(btlBossMatchEntry_tag, 40);
OFFSET_ASSERT(btlBossMatchEntry_tag, unk0, 0);
OFFSET_ASSERT(btlBossMatchEntry_tag, pRefOwner, 32);

struct btlBossMatchListNode_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlBossMatchListNode_tag, 16);
OFFSET_ASSERT(btlBossMatchListNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossMatchListNode_tag, pLink, 8);

struct btlBossMatchTargetList_tag
{
    u8 unk0[304];
    btlBossMatchEntry_tag *pUnitList;
};
SIZE_ASSERT(btlBossMatchTargetList_tag, 312);
OFFSET_ASSERT(btlBossMatchTargetList_tag, unk0, 0);
OFFSET_ASSERT(btlBossMatchTargetList_tag, pUnitList, 304);

struct btlBossResultListNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossResultListNode_tag, 16);
OFFSET_ASSERT(btlBossResultListNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultListNode_tag, unk8, 8);

struct btlBossResultQueryUnitDetail_tag
{
    u8 unk0[48];
    s32 unk30;
};
SIZE_ASSERT(btlBossResultQueryUnitDetail_tag, 52);
OFFSET_ASSERT(btlBossResultQueryUnitDetail_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnitDetail_tag, unk30, 48);

struct btlBossResultQueryUnitHeader_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlBossResultQueryUnitHeader_tag, 16);
OFFSET_ASSERT(btlBossResultQueryUnitHeader_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnitHeader_tag, unk8, 8);

struct btlBossResultQueryUnit_tag
{
    u8 unk0[40];
    btlBossResultListNode_tag *pFlagList;
    u8 unk30[32];
    btlBossResultQueryUnitHeader_tag *pUnitList;
    btlBossResultQueryUnitDetail_tag *pResultObj;
};
SIZE_ASSERT(btlBossResultQueryUnit_tag, 96);
OFFSET_ASSERT(btlBossResultQueryUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnit_tag, pFlagList, 40);
OFFSET_ASSERT(btlBossResultQueryUnit_tag, unk30, 48);
OFFSET_ASSERT(btlBossResultQueryUnit_tag, pUnitList, 80);
OFFSET_ASSERT(btlBossResultQueryUnit_tag, pResultObj, 88);

struct btlBossTargetListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlBossTargetListNode_tag, 16);
OFFSET_ASSERT(btlBossTargetListNode_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetListNode_tag, pNext, 8);

struct btlBossTargetPriorityRequest_tag
{
    u8 unk0[24];
    btlBossResultQueryUnit_tag *pQuery;
};
SIZE_ASSERT(btlBossTargetPriorityRequest_tag, 32);
OFFSET_ASSERT(btlBossTargetPriorityRequest_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetPriorityRequest_tag, pQuery, 24);

struct btlBossTargetQueryUnit_tag
{
    u8 unk0[40];
    btlBossTargetListNode_tag *pTargetList;
};
SIZE_ASSERT(btlBossTargetQueryUnit_tag, 48);
OFFSET_ASSERT(btlBossTargetQueryUnit_tag, unk0, 0);
OFFSET_ASSERT(btlBossTargetQueryUnit_tag, pTargetList, 40);
